`include "Define.v"
module ID(

    input wire [`DataBus-1:0] Inst,

    input wire [`DataBus-1:0] Pc,

    output wire [`RegAddr-1:0] Raddr1,
    input wire [`DataBus-1:0] BusA,

    output wire [`RegAddr-1:0] Raddr2,
    input wire [`DataBus-1:0] BusB,

    output wire [`DataBus-1:0] Src1,
    output wire [`DataBus-1:0] Src2,

    output wire Reg_Wr,
    output wire [`RegAddr-1:0] Reg_Waddr,

    output wire Csr_Wr,
    output wire [`CsrAddr-1:0] Csr_Addr,
    output wire [`TypeCsr-1:0] Csr_Cmd,

    output wire Invilid,
    output wire Mem_Wr,
    output wire [`MaskBus-1:0] Wmask, 
    output wire [`MaskBus-1:0] Rmask,
    output wire [`MemAddr-1:0] Mem_Wdata,

    output wire [`Ctrl_Alu_Ctrl-1:0] Alu_Ctrl,
    output wire Mem_To_Reg,
    output wire Next_Pc_To_Reg,
    output wire Csr_To_Reg,
    output wire Jal_Jump,
    output wire Jalr_Jump,
    output wire Branchy,
    output wire Branchn,
    output wire Branchn_min,
    output wire Branchy_min,
    output wire Branch_u,
    output wire mret,

    output wire [`DataBus-1:0] Imm,

    output wire ecall

);

    wire Alu_Asrc_Is_Pc;
    wire Alu_Bsrc_Is_Imm;
    wire Alu_Bsrc_Is_4;

    wire [`OpBus-1:0] op;
    wire [`Funct3-1:0] funct3;
    wire [`Funct7-1:0] funct7;
    wire [`RegAddr-1:0] rs1, rs2, rd;
    wire [`CsrAddr-1:0] csr;
    wire [4:0] judge_ecall_ebreak;

    assign op = Inst[6:0];
    assign funct3 = Inst[14:12];
    assign funct7 = Inst[31:25];
    assign rs1 = Inst[19:15];
    assign rs2 = Inst[24:20];
    assign rd = Inst[11:7];
    assign csr = Inst[31:20];
    assign judge_ecall_ebreak = Inst[24:20];

    Ctrl ctrl(
        .Inst(Inst),
        .op(op),
       .funct3(funct3),
       .funct7(funct7),
       .Alu_Asrc_Is_Pc(Alu_Asrc_Is_Pc),
       .Alu_Bsrc_Is_Imm(Alu_Bsrc_Is_Imm),
       .Alu_Bsrc_Is_4(Alu_Bsrc_Is_4),
       .Alu_Ctrl(Alu_Ctrl),
       .Jal_Jump(Jal_Jump),
       .Jalr_Jump(Jalr_Jump),
       .Branchy(Branchy),
       .Branchn(Branchn),
       .Branchn_min(Branchn_min),
       .Branchy_min(Branchy_min),
       .Branch_u(Branch_u),
       .mret(mret),
       .Invilid(Invilid),
       .Mem_Wr(Mem_Wr),
       .Wmask(Wmask),
       .Rmask(Rmask),
       .Mem_To_Reg(Mem_To_Reg),
       .Next_Pc_To_Reg(Next_Pc_To_Reg),
       .Csr_To_Reg(Csr_To_Reg),
       .Reg_Wr(Reg_Wr),
       .Csr_Wr(Csr_Wr),
       .Csr_Cmd(Csr_Cmd),
       .Imm(Imm),
       .ecall(ecall),
       .judge_ecall_ebreak(judge_ecall_ebreak)
    );
    
    assign Raddr1 = rs1;
    assign Raddr2 = rs2;
    assign Reg_Waddr = rd;
    assign Csr_Addr = csr;

    assign Src1 = Alu_Asrc_Is_Pc ? Pc 
                : BusA;
    assign Src2 = Alu_Bsrc_Is_Imm ? Imm
                : Alu_Bsrc_Is_4 ? 4
                : BusB; 

    assign Mem_Wdata = BusB;
    
endmodule

module Ctrl (
    input wire [`DataBus-1:0] Inst,

    input wire [`OpBus-1:0] op,
    input wire [`Funct3-1:0] funct3,
    input wire [`Funct7-1:0] funct7,
    input wire [4:0] judge_ecall_ebreak,

    output wire Alu_Asrc_Is_Pc,
    output wire Alu_Bsrc_Is_Imm,
    output wire Alu_Bsrc_Is_4,
    output wire [`Ctrl_Alu_Ctrl-1:0] Alu_Ctrl,
    output wire Jal_Jump,
    output wire Jalr_Jump,
    output wire Branchy,
    output wire Branchn,
    output wire Branchn_min,
    output wire Branchy_min,
    output wire Branch_u,
    output wire mret,
    output wire Invilid,
    output wire Mem_Wr,
    output wire [`MaskBus-1:0] Wmask,
    output wire [`MaskBus-1:0] Rmask,
    output wire Mem_To_Reg,
    output wire Next_Pc_To_Reg,
    output wire Csr_To_Reg,
    output wire Reg_Wr,
    output wire Csr_Wr,
    output wire [`TypeCsr-1:0] Csr_Cmd,

    output wire [`DataBus-1:0] Imm,

    output wire ecall
);

    import "DPI-C" function void get_judge_ftrace(input jal, input jalr);
    always @(*) begin
        get_judge_ftrace(inst_jal, inst_jalr);
    end

    wire inst_addi;
    wire inst_lui;
    wire inst_auipc;
    wire inst_jalr;
    wire inst_jal;
    wire inst_sw;
    wire inst_beq;
    wire inst_lw;
    wire inst_sub;
    wire inst_add;
    wire inst_sltiu;
    wire inst_bne;
    wire inst_xor;
    wire inst_sltu;
    wire inst_or;
    wire inst_sh;
    wire inst_srai;
    wire inst_lbu;
    wire inst_andi;
    wire inst_sll;
    wire inst_and;
    wire inst_xori;
    wire inst_sb;
    wire inst_bge;
    wire inst_srli;
    wire inst_bgeu;
    wire inst_slli;
    wire inst_blt;
    wire inst_bltu;
    wire inst_slt;
    wire inst_lh;
    wire inst_luh;
    wire inst_sra;
    wire inst_srl;
    wire inst_ori;
    wire inst_slti;
    wire inst_lb;
    wire inst_ebreak;  
    wire inst_csrrs;
    wire inst_csrrw;
    wire inst_ecall;
    wire inst_mret;

    wire TypeU;
    wire TypeJ;
    wire TypeI;
    wire TypeS;
    wire TypeB;
    wire TypeR;

    wire [`DataBus-1:0] immI;
    wire [`DataBus-1:0] immS;
    wire [`DataBus-1:0] immB;
    wire [`DataBus-1:0] immU;
    wire [`DataBus-1:0] immJ;
    wire [`DataBus-1:0] immR;


    assign inst_addi = (op == 7'b0010011) && (funct3 == 3'b000);
    assign inst_lui = (op == 7'b0110111); 
    assign inst_auipc = (op == 7'b0010111);
    assign inst_jalr = (op == 7'b1100111) && (funct3 == 3'b000);
    assign inst_jal = (op == 7'b1101111);
    assign inst_sw = (op == 7'b0100011) && (funct3 == 3'b010);
    assign inst_beq = (op == 7'b1100011) && (funct3 == 3'b000);
    assign inst_lw = ( op == 7'b0000011) && (funct3 == 3'b010);
    assign inst_sub = (op == 7'b0110011) && (funct3 == 3'b000) && (funct7 == 7'b0100000);
    assign inst_add = (op == 7'b0110011) && (funct3 == 3'b000) && (funct7 == 7'b0000000);
    assign inst_sltiu = (op == 7'b0010011) && (funct3 == 3'b011);
    assign inst_bne = (op == 7'b1100011) && (funct3 == 3'b001);
    assign inst_xor = (op == 7'b0110011) && (funct3 == 3'b100) && (funct7 == 7'b0000000);
    assign inst_sltu = (op == 7'b0110011) && (funct3 == 3'b011) && (funct7 == 7'b0000000);
    assign inst_or = (op == 7'b0110011) && (funct3 == 3'b110) && (funct7 == 7'b0000000);
    assign inst_sh = (op == 7'b0100011) && (funct3 == 3'b001);
    assign inst_srai = (op == 7'b0010011) && (funct3 == 3'b101) && (funct7 == 7'b0100000);
    assign inst_lbu = (op == 7'b0000011) && (funct3 == 3'b100);
    assign inst_andi = (op == 7'b0010011) && (funct3 == 3'b111);
    assign inst_sll = (op == 7'b0110011) && (funct3 == 3'b001) && (funct7 == 7'b0000000);
    assign inst_and = (op == 7'b0110011) && (funct3 == 3'b111) && (funct7 == 7'b0000000);
    assign inst_xori = (op == 7'b0010011) && (funct3 == 3'b100);
    assign inst_sb = ( op ==7'b0100011) && (funct3 == 3'b000);
    assign inst_bge = (op == 7'b1100011) && (funct3 == 3'b101);
    assign inst_srli = (op == 7'b0010011) && (funct3 == 3'b101) && (funct7 == 7'b0000000);
    assign inst_bgeu = (op == 7'b1100011) && (funct3 == 3'b111);
    assign inst_slli = (op == 7'b0010011) && (funct3 == 3'b001) && (funct7 == 7'b0000000);
    assign inst_blt = (op ==7'b1100011) && (funct3 == 3'b100);
    assign inst_bltu = (op == 7'b1100011) && (funct3 == 3'b110);
    assign inst_slt = (op == 7'b0110011) && (funct3 == 3'b010) && (funct7 == 7'b0000000);
    assign inst_lh = (op == 7'b0000011) && (funct3 == 3'b001);
    assign inst_luh = (op == 7'b0000011) && (funct3 == 3'b101);
    assign inst_sra = (op == 7'b0110011) && (funct3 == 3'b101) && (funct7 == 7'b0100000);
    assign inst_srl = (op == 7'b0110011) && (funct3 == 3'b101) && (funct7 == 7'b0000000);
    assign inst_ori = (op == 7'b0010011) && (funct3 == 3'b110);
    assign inst_slti = (op == 7'b0010011) && (funct3 == 3'b010);
    assign inst_lb = (op == 7'b0000011) && (funct3 == 3'b000);
    assign inst_ebreak = (op == 7'b1110011) && (funct3 == 3'b000) && (judge_ecall_ebreak == 5'b00001);
    assign inst_csrrs = (op == 7'b1110011) && (funct3 == 3'b010);
    assign inst_csrrw = (op == 7'b1110011) && (funct3 == 3'b001);
    assign inst_ecall = (op == 7'b1110011) && (funct3 == 3'b000) && (judge_ecall_ebreak == 5'b00000);
    assign inst_mret = (op == 7'b1110011) && (funct3 == 3'b000) && (funct7 == 7'b0011000);

    assign TypeU = inst_lui | inst_auipc;
    assign TypeJ = inst_jal;
    assign TypeI = inst_addi | inst_jalr | inst_lw | inst_sltiu | inst_srai | inst_lbu | inst_andi | inst_xori | inst_srli |
                   inst_slli | inst_lh | inst_luh | inst_ori | inst_slti | inst_lb;
    assign TypeS = inst_sw | inst_sh | inst_sb;
    assign TypeB = inst_beq | inst_bne | inst_bge | inst_bgeu | inst_blt | inst_bltu;
    
    assign immI = { {20{Inst[31]}}, Inst[31:20] };
    assign immU = { Inst[31:12], 12'b0 };
    assign immS = { {20{Inst[31]}}, Inst[31:25], Inst[11:7] };
    assign immB = { {20{Inst[31]}}, Inst[7], Inst[30:25], Inst[11:8], 1'b0 };
    assign immJ = { {12{Inst[31]}}, Inst[19:12], Inst[20], Inst[30:21], 1'b0 };

    assign Imm =  TypeU ? immU
                : TypeJ ? immJ
                : TypeI ? immI
                : TypeS ? immS
                : TypeB ? immB
                : 0;

    assign Alu_Asrc_Is_Pc = inst_auipc | inst_jal;
    assign Alu_Bsrc_Is_Imm = inst_auipc | inst_sw | inst_addi | inst_jalr | inst_lui | inst_lw | inst_sltiu | inst_sh | inst_srai | inst_lbu | inst_andi | 
                             inst_xori | inst_sb | inst_srli | inst_slli | inst_lh | inst_luh | inst_ori | inst_slti | inst_lb;
    assign Alu_Bsrc_Is_4 = inst_jal;
    assign Alu_Ctrl[0] = inst_lui;//只有操作数B
    assign Alu_Ctrl[1] = inst_auipc | inst_jal | inst_sw | inst_addi | inst_jalr | inst_lw | inst_add | inst_sh | inst_lbu | inst_sb | inst_lh | inst_luh | inst_lb;//加法操作
    assign Alu_Ctrl[2] = inst_beq | inst_sub | inst_bne | inst_bge | inst_bgeu | inst_blt | inst_bltu;//减法操作
    assign Alu_Ctrl[3] = inst_sltiu | inst_sltu;//无符号比较
    assign Alu_Ctrl[4] = inst_xor | inst_xori;
    assign Alu_Ctrl[5] = inst_or | inst_ori;
    assign Alu_Ctrl[6] = inst_srai | inst_sra;
    assign Alu_Ctrl[7] = inst_andi | inst_and;
    assign Alu_Ctrl[8] = inst_sll | inst_slli;
    assign Alu_Ctrl[9] = inst_srli | inst_srl;
    assign Alu_Ctrl[10] = inst_slt | inst_slti;
    assign Jal_Jump = inst_jal;
    assign Jalr_Jump = inst_jalr;
    assign Branchy = inst_beq;
    assign Branchn = inst_bne;
    assign Branchn_min = inst_bge | inst_bgeu;
    assign Branchy_min = inst_blt | inst_bltu;
    assign Branch_u = inst_bltu | inst_bgeu;
    assign Mem_Wr = inst_sw | inst_sh | inst_sb;
    assign Invilid = inst_lw | inst_lbu | inst_lh | inst_luh | inst_lb;
    assign Mem_To_Reg = inst_lw | inst_lbu | inst_lh | inst_luh | inst_lb;
    assign Next_Pc_To_Reg = inst_jalr;
    assign Reg_Wr = inst_auipc | inst_lui | inst_jal |inst_addi | inst_jalr | 
                    inst_sub | inst_add | inst_sltiu | inst_lw | inst_xor | 
                    inst_sltu | inst_or | inst_srai | inst_lbu | inst_andi |
                    inst_sll | inst_and | inst_xori | inst_srli | inst_slli | 
                    inst_slt | inst_lh | inst_luh | inst_sra | inst_srl | inst_ori | 
                    inst_slti | inst_lb | inst_csrrs | inst_csrrw;
    assign Wmask = inst_sw ? 4 
                 : inst_sh ? 2 
                 : inst_sb ? 1
                 : 4;
    assign Rmask = inst_lbu ? 1
                 : inst_lh ? 2
                 : inst_luh ? 3
                 : inst_lb  ? 4
                 : 0;
    
    assign Csr_Wr = inst_csrrs | inst_csrrw;
    assign Csr_To_Reg = inst_csrrs | inst_csrrw;
    assign Csr_Cmd = inst_csrrs ? 1
                   : inst_csrrw ? 2
                   : 0;

    assign ecall = inst_ecall;
    assign mret = inst_mret;
endmodule