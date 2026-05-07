INC_PATH += $(NPC_HOME)/csrc/include
INC_PATH += $(NPC_HOME)/csrc/isa/riscv32/local-include
INC_PATH += $(NPC_HOME)/vsrc
INCLUDES = $(addprefix -I, $(INC_PATH))

CXXFLAGS += $(shell llvm-config --cxxflags) -fPIE
LIBS += $(shell llvm-config --libs)

WORK_DIR = $(shell pwd)
BUILD_DIR = $(WORK_DIR)/build
BINARY = $(WORK_DIR)/obj_dir/VNpc

VSRCS = $(WORK_DIR)/vsrc/*.v
CSRCS += $(shell find csrc -type f -name "*.c")
CSRCS += $(WORK_DIR)/csrc/npc-main.cpp
CSRCS += $(WORK_DIR)/csrc/utils/disasm.cc

override ARGS ?= --log=$(BUILD_DIR)/npc-log.txt #-b#--diff=$(NEMU_HOME)/build/riscv32-nemu-interpreter-so

TOP_NAME = Npc

IMG ?=

build:
	$(shell mkdir -p $(BUILD_DIR))
sim0:build
	verilator --trace -cc --top-module $(TOP_NAME) $(VSRCS) --exe $(CSRCS) -CFLAGS $(INCLUDES) -LDFLAGS "-lreadline -lSDL2 $(LIBS)"
sim1:sim0
	make -C ./obj_dir -f VNpc.mk VNpc
run:sim1
	$(BINARY) $(ARGS) $(IMG)
clean:
	rm -rf obj_dir build
	rm wave.vcd

