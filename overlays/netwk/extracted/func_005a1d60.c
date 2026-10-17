void func_005a1d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a1d60: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005a1d64: sd $ra, 0($sp)
    func_005b7d50();  // 5b7d50                                 // 0x005a1d68: jal 0x5b7d50
    /* nop */                                                   // 0x005a1d6c: nop 
    if (v0 == 0) goto label_0x5a1db8;                           // 0x005a1d70: beqz $v0, 0x5a1db8
    /* nop */                                                   // 0x005a1d74: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1d78: lw $v1, -0x5ddc($gp)
    v1 = *(uint8_t*)((v1) + 0x160);                             // 0x005a1d7c: lbu $v1, 0x160($v1)
    if (v1 == 0) goto label_0x5a1db8;                           // 0x005a1d80: beqz $v1, 0x5a1db8
    a0 = 1;                                                     // 0x005a1d84: addiu $a0, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x005a1d88: jal 0x1b8010
    /* nop */                                                   // 0x005a1d8c: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1d90: lw $v0, -0x5ddc($gp)
    v0 = *(uint8_t*)((v0) + 0x33);                              // 0x005a1d94: lbu $v0, 0x33($v0)
    if (v0 != 0) goto label_0x5a1db0;                           // 0x005a1d98: bnez $v0, 0x5a1db0
    /* nop */                                                   // 0x005a1d9c: nop 
    func_005a23e0();  // 5a23e0                                 // 0x005a1da0: jal 0x5a23e0
    /* nop */                                                   // 0x005a1da4: nop 
    goto label_0x5a1dbc;                                        // 0x005a1da8: b 0x5a1dbc
    ra = *(int64_t*)(sp);                                       // 0x005a1dac: ld $ra, 0($sp)
label_0x5a1db0:
    func_005b6bf0();  // 5b6bf0                                 // 0x005a1db0: jal 0x5b6bf0
    /* nop */                                                   // 0x005a1db4: nop 
label_0x5a1db8:
    ra = *(int64_t*)(sp);                                       // 0x005a1db8: ld $ra, 0($sp)
label_0x5a1dbc:
    return;                                                     // 0x005a1dbc: jr $ra
    sp = sp + 0x10;                                             // 0x005a1dc0: addiu $sp, $sp, 0x10
}