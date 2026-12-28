.section .text.boot
.global _start
_start:

    ldr x0, =stack_top
    mov sp, x0
    ldr x1, =bss_start
    ldr x2, =bss_end
    Loop:
        CMP x1,x2
        b.hs done
        str xzr, [x1], #8
        b Loop
        done:
            bl main
            hang:
                wfe
                b hang

        