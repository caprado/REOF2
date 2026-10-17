void func_006cbcb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6cbcd4;                           // 0x006cbcb8: beqz $a0, 0x6cbcd4
    v1 = -1;                                                    // 0x006cbcbc: addiu $v1, $zero, -1
    v0 = 1;                                                     // 0x006cbcc0: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x6cbce0;                          // 0x006cbcc4: beq $a0, $v0, 0x6cbce0
    v0 = v1;                                                    // 0x006cbcc8: move $v0, $v1
    goto label_0x6cbcec;                                        // 0x006cbccc: b 0x6cbcec
    /* nop */                                                   // 0x006cbcd0: nop 
label_0x6cbcd4:
    v0 = 0x71 << 16;                                            // 0x006cbcd4: lui $v0, 0x71
    goto label_0x6cbce8;                                        // 0x006cbcd8: b 0x6cbce8
    v1 = g_0070f430;  // Global at 0x0070f430                   // 0x006cbcdc: lw $v1, -0xbd0($v0)
label_0x6cbce0:
    v0 = 0x71 << 16;                                            // 0x006cbce0: lui $v0, 0x71
    v1 = g_0070f434;  // Global at 0x0070f434                   // 0x006cbce4: lw $v1, -0xbcc($v0)
label_0x6cbce8:
    v0 = v1;                                                    // 0x006cbce8: move $v0, $v1
label_0x6cbcec:
    return;                                                     // 0x006cbcec: jr $ra
}