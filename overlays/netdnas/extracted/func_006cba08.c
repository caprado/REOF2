void func_006cba08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6cba24;                           // 0x006cba08: beqz $a0, 0x6cba24
    v1 = -1;                                                    // 0x006cba0c: addiu $v1, $zero, -1
    v0 = 1;                                                     // 0x006cba10: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x6cba30;                          // 0x006cba14: beq $a0, $v0, 0x6cba30
    v0 = v1;                                                    // 0x006cba18: move $v0, $v1
    goto label_0x6cba3c;                                        // 0x006cba1c: b 0x6cba3c
    /* nop */                                                   // 0x006cba20: nop 
label_0x6cba24:
    v0 = 0x7c << 16;                                            // 0x006cba24: lui $v0, 0x7c
    goto label_0x6cba38;                                        // 0x006cba28: b 0x6cba38
    v1 = g_007c0b38;  // Global at 0x007c0b38                   // 0x006cba2c: lw $v1, 0xb38($v0)
label_0x6cba30:
    v0 = 0x7c << 16;                                            // 0x006cba30: lui $v0, 0x7c
    v1 = g_007c0b3c;  // Global at 0x007c0b3c                   // 0x006cba34: lw $v1, 0xb3c($v0)
label_0x6cba38:
    v0 = v1;                                                    // 0x006cba38: move $v0, $v1
label_0x6cba3c:
    return;                                                     // 0x006cba3c: jr $ra
}