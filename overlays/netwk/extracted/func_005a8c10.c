void func_005a8c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 >= 0) goto label_0x5a8c24;                           // 0x005a8c10: bgez $a1, 0x5a8c24
    /* nop */                                                   // 0x005a8c14: nop 
    v0 = *(int16_t*)((a0) + 0xa);                               // 0x005a8c18: lh $v0, 0xa($a0)
    goto label_0x5a8c38;                                        // 0x005a8c1c: b 0x5a8c38
    a1 = v0 + -1;                                               // 0x005a8c20: addiu $a1, $v0, -1
label_0x5a8c24:
    v0 = *(int16_t*)((a0) + 0xa);                               // 0x005a8c24: lh $v0, 0xa($a0)
    lo = a1 / v0; hi = a1 % v0;                                 // 0x005a8c28: div $zero, $a1, $v0
    /* nop */                                                   // 0x005a8c2c: nop 
    /* nop */                                                   // 0x005a8c30: nop 
    a1 = hi;                                                    // 0x005a8c34: mfhi $a1
label_0x5a8c38:
    return;                                                     // 0x005a8c38: jr $ra
    v0 = a1;                                                    // 0x005a8c3c: move $v0, $a1
}