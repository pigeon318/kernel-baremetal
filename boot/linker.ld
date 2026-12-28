ENTRY(_start)
STARTUP(boot.o)

OUTPUT(kernel.bin)
MEMORY {
    RAM (wx) : org = 0x40000000, len = 128M
}

SECTIONS {
    . = ORIGIN(RAM);

    .text : {
        *(.text.boot)
        *(.text*)
    } > RAM

    .rodata : {
        *(.rodata*)
    } > RAM

    .data : {
        *(.data*)
    } > RAM

    .bss : {
        . = ALIGN(8);
        bss_start = .;
        *(.bss*)
        *(COMMON)
        . = ALIGN(8);
        bss_end = .;
    } > RAM

    .stack (NOLOAD) : {
        . = ALIGN(16);
        . += 0x4000;
        stack_top = .;
    } > RAM

    /DISCARD/ : {
        *(.comment)
        *(.note*)
    }
}