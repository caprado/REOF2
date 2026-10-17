void func_007d2a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x007d2a60: lw $v0, -0x6124($gp)
    a0 = 0x80 << 16;                                            // 0x007d2a64: lui $a0, 0x80
    a2 = 0;                                                     // 0x007d2a68: move $a2, $zero
    a1 = 1;                                                     // 0x007d2a6c: addiu $a1, $zero, 1
    goto label_0x7d2a84;                                        // 0x007d2a70: b 0x7d2a84
    a0 = 0x008054c0;  // a0 + 0x54c0                            // 0x007d2a74: addiu $a0, $a0, 0x54c0
label_0x7d2a78:
    v1 = a0 + a2;                                               // 0x007d2a78: addu $v1, $a0, $a2
    *(uint8_t*)((v1) + 0x38) = a1;                              // 0x007d2a7c: sb $a1, 0x38($v1)
    a2 = a2 + 1;                                                // 0x007d2a80: addiu $a2, $a2, 1
label_0x7d2a84:
    v1 = ((unsigned)a2 < (unsigned)v0) ? 1 : 0;                 // 0x007d2a84: sltu $v1, $a2, $v0
    /* nop */                                                   // 0x007d2a88: nop 
    if (v1 != 0) goto label_0x7d2a78;                           // 0x007d2a8c: bnez $v1, 0x7d2a78
    /* nop */                                                   // 0x007d2a90: nop 
    return;                                                     // 0x007d2a94: jr $ra
}