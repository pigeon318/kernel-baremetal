CROSS = aarch64-linux-gnu-
CC = $(CROSS)gcc
AS = $(CROSS)as
LD = $(CROSS)ld
CFLAGS = -ffreestanding -Wall -Wextra -g -Ic/include \
         -mgeneral-regs-only -mstrict-align -fno-pie \
         -fno-stack-protector -fno-asynchronous-unwind-tables \
         -fno-tree-loop-distribute-patterns
OBJS = build/boot.o build/main.o build/uart.o build/mem.o build/str.o build/test.o build/shell.o build/commands.o build/fs.o
all: build/kernel.elf
build:
	mkdir -p build
build/boot.o: boot/boot.s | build
	$(AS) -g $< -o $@
build/%.o: c/src/%.c c/include/uart.h | build
	$(CC) $(CFLAGS) -c $< -o $@
build/kernel.elf: $(OBJS) boot/linker.ld
	$(LD) -T boot/linker.ld $(OBJS) -o $@
run: build/kernel.elf
	qemu-system-aarch64 -M virt -cpu cortex-a57 -m 128M -nographic -kernel $<
clean:
	rm -rf build
.PHONY: all run clean