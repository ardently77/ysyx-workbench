`include "Define.v"

module Csr(
    
    input wire clk,

    input wire ecall,

    input wire[`DataBus-1:0] pc,
    
    input wire[`DataBus-1:0] src1,
    input wire[`TypeCsr-1:0] csr_cmd,

    input wire csr_we,
    input wire[`CsrAddr-1:0] csr_addr,

    output wire[`DataBus-1:0] csr_rdata,

    output wire[`DataBus-1:0] mret_mepc,
    output wire[`DataBus-1:0] ecall_mtvec

);

    wire[`DataBus-1:0] csr_wdata;
    assign csr_wdata = (csr_cmd == 1) ? (src1 | csr_rdata) 
                     : (csr_cmd == 2) ? src1
                     : 0;  
    
    reg[`DataBus-1:0] mstatus = 32'h1800;
    reg[`DataBus-1:0] mepc;
    reg[`DataBus-1:0] mcause = 11;
    reg[`DataBus-1:0] mtvec;

    always @(posedge clk) begin
        if(ecall)begin
            mcause <= 32'd11;
            mepc <= pc;
        end
        else if(csr_we)begin
            case (csr_addr)
                12'h300: mstatus <= csr_wdata;
                12'h341: mepc <= csr_wdata;
                12'h342: mcause <= csr_wdata; 
                12'h305: mtvec <= csr_wdata;
                default: ;
            endcase
        end
    end

    assign csr_rdata = (csr_addr == 12'h300) ? mstatus
                     : (csr_addr == 12'h341) ? mepc
                     : (csr_addr == 12'h342) ? mcause
                     : (csr_addr == 12'h305) ? mtvec
                     : 0;
    
    assign mret_mepc = mepc;
    assign ecall_mtvec = mtvec;
endmodule