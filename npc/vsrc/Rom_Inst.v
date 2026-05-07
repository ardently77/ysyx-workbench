`include "Define.v"

module Rom_Inst(

    input wire rst,

    input wire [`DataBus-1:0] Inst_Addr,

    output reg [`DataBus-1:0] Inst
);
    
    import "DPI-C" function int vaddr_read(input int addr);
    import "DPI-C" function void get_inst(input int inst);
    always @(Inst_Addr or rst) begin
        if (!rst) begin
            Inst = vaddr_read(Inst_Addr);
            get_inst(Inst);
        end
        else begin
            Inst = 0;
        end  
    end
    
endmodule