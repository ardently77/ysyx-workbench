
//定义常量
`define ZeroBus 32'b0
`define InitIal 32'h80000000
`define MemAddr 32
`define DataBus 32
`define RegAddr 5
`define MemSize 32
`define MaskBus 32
`define CsrAddr 12
`define TypeCsr 2

//控制信号
`define Ctrl_Extop 3
`define Ctrl_Alu_Ctrl 11

//指令字段
`define OpBus 7
`define Funct3 3
`define Funct7 7
