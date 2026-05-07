`include "Define.v"

module Pc_Reg(

    input wire clk,
    input wire rst,

    input wire Jal_Jump,
    input wire Jalr_Jump,
    input wire Branchy,
    input wire Branchn,
    input wire Branchn_min,
    input wire Branchy_min,
    input wire Branch_u,
    input wire Flag_Zero,
    input wire Flag_Overflow,
    input wire Flag_Carry,

    input wire[`DataBus-1:0] mtvec,
    input wire ecall,
    input wire[`DataBus-1:0] mepc,
    input wire mret,

    input wire [`DataBus-1:0] Imm,
    input wire [`DataBus-1:0] Alu_Result,
    
    output wire [`DataBus-1:0] Pc
);
    
    wire [`DataBus-1:0] Next_Pc;
    
    Next_Pc next_pc (
                    .Jal_Jump(Jal_Jump),
                    .Jalr_Jump(Jalr_Jump),
                    .Branchy(Branchy),
                    .Branchn(Branchn),
                    .Branchn_min(Branchn_min),
                    .Branchy_min(Branchy_min),
                    .Branch_u(Branch_u),
                    .Flag_Zero(Flag_Zero),
                    .Flag_Overflow(Flag_Overflow),
                    .Flag_Carry(Flag_Carry),
                    .Pc(Pc),
                    .Imm(Imm),
                    .Alu_Result(Alu_Result),
                    .Next_Pc(Next_Pc),
                    .mret(mret),
                    .mepc(mepc),
                    .ecall(ecall),
                    .mtvec(mtvec)
                    );
    
    Reg #(`DataBus, `InitIal) pc_reg (clk, rst, Next_Pc, Pc, 1'b1);
    

    import "DPI-C" function void get_pc_dnpc(input int pc, input int dnpc);
    always @(Pc or Next_Pc) begin
        get_pc_dnpc(Pc, Next_Pc);
    end

endmodule

module Next_Pc(

    input wire Jal_Jump,
    input wire Jalr_Jump,
    input wire Branchy,
    input wire Branchn,
    input wire Branchn_min,
    input wire Branchy_min,
    input wire Branch_u,
    input wire Flag_Zero,
    input wire Flag_Overflow,
    input wire Flag_Carry,
    input wire mret,
    input wire [`DataBus-1:0] mepc,
    input wire ecall,
    input wire [`DataBus-1:0] mtvec,

    input wire [`DataBus-1:0] Pc,
    input wire [`DataBus-1:0] Imm,
    input wire [`DataBus-1:0] Alu_Result,

    output wire [`DataBus-1:0] Next_Pc


);
    assign Next_Pc = (Jalr_Jump) ? Alu_Result & ~(32'h1) 
                   : (Jal_Jump)  ? Pc + Imm
                   : (Branchy && Flag_Zero) ? Pc + Imm
                   : (Branchn && ~Flag_Zero) ? Pc + Imm
                   : (~Branch_u && Branchn_min && ~Flag_Overflow) ? Pc + Imm
                   : (Branch_u && Branchn_min && Flag_Carry) ? Pc + Imm
                   : (~Branch_u && Branchy_min && Flag_Overflow && ~Flag_Zero) ? Pc +Imm
                   : (Branch_u && Branchy_min && ~Flag_Carry && ~Flag_Zero) ? Pc + Imm
                   : mret ? mepc
                   : ecall ? mtvec
                   : Pc + 4;
endmodule

