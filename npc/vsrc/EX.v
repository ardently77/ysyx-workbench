`include "Define.v"
module EX(

    input wire [`DataBus-1:0] Src1,
    input wire [`DataBus-1:0] Src2,

    input wire [`Ctrl_Alu_Ctrl-1:0] Alu_Ctrl,

    output wire [`DataBus-1:0] Alu_Result,

    input wire Reg_Wr_i,
    input wire [`RegAddr-1:0] Reg_Waddr_i,
    output wire Reg_Wr_o,
    output wire [`RegAddr-1:0] Reg_Waddr_o,
    
    input wire Invilid_i,
    input wire Mem_Wr_i,
    input wire [`MaskBus-1:0] Wmask_i, 
    input wire [`MaskBus-1:0] Rmask_i,
    input wire [`DataBus-1:0] Mem_Wdata_i,
    output wire Invilid_o,
    output wire Mem_Wr_o,
    output wire [`MaskBus-1:0] Wmask_o,
    output wire [`MaskBus-1:0] Rmask_o,
    output wire [`DataBus-1:0] Mem_Wdata_o,
    output wire [`MemAddr-1:0] Mem_Addr,

    input wire Mem_To_Reg_i,
    input wire Next_Pc_To_Reg_i,
    input wire Csr_To_Reg_i,
    output wire Mem_To_Reg_o,
    output wire Next_Pc_To_Reg_o,
    output wire Csr_To_Reg_o,

    output wire Flag_Zero,
    output wire Flag_Overflow,
    output wire Flag_Carry

);

    Alu alu (
       .Src1(Src1),
       .Src2(Src2),
       .Alu_Ctrl(Alu_Ctrl),
       .Alu_Result(Alu_Result),
       .Flag_Zero(Flag_Zero),
       .Flag_Overflow(Flag_Overflow),
       .Flag_Carry(Flag_Carry)
    );

    assign Reg_Wr_o = Reg_Wr_i;
    assign Reg_Waddr_o = Reg_Waddr_i;

    assign Invilid_o = Invilid_i;
    assign Mem_Wr_o = Mem_Wr_i;
    assign Wmask_o = Wmask_i;
    assign Rmask_o = Rmask_i;
    assign Mem_Wdata_o = Mem_Wdata_i;
    assign Mem_Addr = Alu_Result;

    assign Mem_To_Reg_o = Mem_To_Reg_i;
    assign Next_Pc_To_Reg_o = Next_Pc_To_Reg_i;

    assign Csr_To_Reg_o = Csr_To_Reg_i;

endmodule

module Alu (

    input wire [`DataBus-1:0] Src1,
    input wire [`DataBus-1:0] Src2,

    input wire [`Ctrl_Alu_Ctrl-1:0] Alu_Ctrl,

    output wire [`DataBus-1:0] Alu_Result,

    output wire Flag_Zero,
    output wire Flag_Overflow,
    output wire Flag_Carry
);

    wire Op_Add;
    wire Op_SrcB;
    wire Op_Sub;
    wire Op_Sltiu;
    wire Op_Xor;
    wire Op_Or;
    wire Op_Srai;
    wire Op_Andi;
    wire Op_Sll;
    wire Op_Srli;
    wire Op_Slt;

    assign Op_Slt = Alu_Ctrl[10];
    assign Op_Srli = Alu_Ctrl[9];
    assign Op_Sll = Alu_Ctrl[8];
    assign Op_Andi = Alu_Ctrl[7];
    assign Op_Srai = Alu_Ctrl[6];
    assign Op_Or = Alu_Ctrl[5];
    assign Op_Xor = Alu_Ctrl[4];
    assign Op_Sltiu = Alu_Ctrl[3];
    assign Op_Sub = Alu_Ctrl[2];
    assign Op_Add = Alu_Ctrl[1];
    assign Op_SrcB = Alu_Ctrl[0];
    
    wire [`DataBus-1:0] Add_Sub_Result;
    wire [`DataBus-1:0] Lui_Result;
    wire [`DataBus-1:0] Slitu_Result;
    wire [`DataBus-1:0] Xor_Result;
    wire [`DataBus-1:0] Or_Result;
    wire [`DataBus-1:0] Srai_Result;
    wire [`DataBus-1:0] Andi_Result;
    wire [`DataBus-1:0] Sll_Result;
    wire [`DataBus-1:0] Srli_Result;
    wire [`DataBus-1:0] Slt_Result;
    
    wire [`DataBus-1:0] adder_a;
    wire [`DataBus-1:0] adder_b;
    wire adder_cin;
    wire adder_count;
    assign adder_a = Src1;
    assign adder_b = (Op_Sub | Op_Sltiu | Op_Slt) ? ~Src2 : Src2;
    //assign {adder_count, Add_Sub_Result} = adder_a + adder_b;
    assign adder_cin = (Op_Sub | Op_Sltiu | Op_Slt) ? 1'b1 :1'b0;
    assign {adder_count, Add_Sub_Result} = adder_a + adder_b + {31'b0, adder_cin};

    assign Lui_Result = Src2;
    assign Slitu_Result = (adder_count == 1 && ~Flag_Zero) ? {31'b0,1'b0} : {31'b0,1'b1};
    assign Xor_Result = Src1 ^ Src2;
    assign Or_Result = Src1 | Src2;
    assign Srai_Result = {{32{Src1[31]}} << (32 - Src2[5:0])} | (Src1 >> Src2[5:0]);
    assign Andi_Result = Src1 & Src2;
    assign Sll_Result = Src1 << Src2;
    assign Srli_Result = Src1 >> Src2[5:0];
    assign Slt_Result = (Flag_Overflow == 1 && ~Flag_Zero) ? {31'b0,1'b1} : {31'b0,1'b0};

    assign Alu_Result = (Op_Add || Op_Sub) ? Add_Sub_Result 
                      : Op_SrcB ? Lui_Result
                      : Op_Sltiu ? Slitu_Result     
                      : Op_Xor ? Xor_Result 
                      : Op_Or ? Or_Result
                      : Op_Srai ? Srai_Result
                      : Op_Andi ? Andi_Result 
                      : Op_Sll ? Sll_Result
                      : Op_Srli ? Srli_Result
                      : Op_Slt ? Slt_Result
                      : 0;
    
    assign Flag_Zero = (Op_Add || Op_Sub) && (Add_Sub_Result == 0 ? 1'b1 : 1'b0);
    assign Flag_Overflow = ((Src1[31] && ~Src2[31]) || (~(Src1[31] ^ Src2[31]) && Add_Sub_Result[31]));
    assign Flag_Carry = adder_count;
    
endmodule