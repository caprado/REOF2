void func_005a1c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a1c80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005a1c84: sd $ra, 0($sp)
    func_005a25a0();  // 5a25a0                                 // 0x005a1c88: jal 0x5a25a0
    /* nop */                                                   // 0x005a1c8c: nop 
    v1 = 1;                                                     // 0x005a1c90: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a1cbc;                          // 0x005a1c94: bne $v0, $v1, 0x5a1cbc
    /* nop */                                                   // 0x005a1c98: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1c9c: lw $v1, -0x5ddc($gp)
    v1 = *(int8_t*)((v1) + 0x3a);                               // 0x005a1ca0: lb $v1, 0x3a($v1)
    if (v1 != 0) goto label_0x5a1cbc;                           // 0x005a1ca4: bnez $v1, 0x5a1cbc
    /* nop */                                                   // 0x005a1ca8: nop 
    func_005a1d60();  // 5a1d60                                 // 0x005a1cac: jal 0x5a1d60
    /* nop */                                                   // 0x005a1cb0: nop 
    goto label_0x5a1d54;                                        // 0x005a1cb4: b 0x5a1d54
    ra = *(int64_t*)(sp);                                       // 0x005a1cb8: ld $ra, 0($sp)
label_0x5a1cbc:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1cbc: lw $a0, -0x5ddc($gp)
    v1 = *(uint8_t*)((a0) + 0x33);                              // 0x005a1cc0: lbu $v1, 0x33($a0)
    if (v1 != 0) goto label_0x5a1d20;                           // 0x005a1cc4: bnez $v1, 0x5a1d20
    /* nop */                                                   // 0x005a1cc8: nop 
    v1 = *(int8_t*)((a0) + 0x3a);                               // 0x005a1ccc: lb $v1, 0x3a($a0)
    if (v1 == 0) goto label_0x5a1ce8;                           // 0x005a1cd0: beqz $v1, 0x5a1ce8
    /* nop */                                                   // 0x005a1cd4: nop 
    func_005b6c80();  // 5b6c80                                 // 0x005a1cd8: jal 0x5b6c80
    /* nop */                                                   // 0x005a1cdc: nop 
    goto label_0x5a1d50;                                        // 0x005a1ce0: b 0x5a1d50
    /* nop */                                                   // 0x005a1ce4: nop 
label_0x5a1ce8:
    v1 = *(uint8_t*)((a0) + 0x160);                             // 0x005a1ce8: lbu $v1, 0x160($a0)
    if (v1 == 0) goto label_0x5a1d50;                           // 0x005a1cec: beqz $v1, 0x5a1d50
    /* nop */                                                   // 0x005a1cf0: nop 
    func_005b6ac0();  // 5b6ac0                                 // 0x005a1cf4: jal 0x5b6ac0
    /* nop */                                                   // 0x005a1cf8: nop 
    func_005b6990();  // 5b6990                                 // 0x005a1cfc: jal 0x5b6990
    /* nop */                                                   // 0x005a1d00: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1d04: lw $v1, -0x5ddc($gp)
    func_005b7100();  // 5b7100                                 // 0x005a1d08: jal 0x5b7100
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005a1d0c: sw $v0, 0x158($v1)
    func_001b8010();  // 1b8010                                 // 0x005a1d10: jal 0x1b8010
    a0 = 0;                                                     // 0x005a1d14: move $a0, $zero
    goto label_0x5a1d50;                                        // 0x005a1d18: b 0x5a1d50
    /* nop */                                                   // 0x005a1d1c: nop 
label_0x5a1d20:
    func_001b8010();  // 1b8010                                 // 0x005a1d20: jal 0x1b8010
    a0 = 0;                                                     // 0x005a1d24: move $a0, $zero
    func_005a0ab0();  // 5a0ab0                                 // 0x005a1d28: jal 0x5a0ab0
    /* nop */                                                   // 0x005a1d2c: nop 
    if (v0 == 0) goto label_0x5a1d48;                           // 0x005a1d30: beqz $v0, 0x5a1d48
    /* nop */                                                   // 0x005a1d34: nop 
    func_005b7290();  // 5b7290                                 // 0x005a1d38: jal 0x5b7290
    /* nop */                                                   // 0x005a1d3c: nop 
    goto label_0x5a1d50;                                        // 0x005a1d40: b 0x5a1d50
    /* nop */                                                   // 0x005a1d44: nop 
label_0x5a1d48:
    func_005b7400();  // 5b7400                                 // 0x005a1d48: jal 0x5b7400
    /* nop */                                                   // 0x005a1d4c: nop 
label_0x5a1d50:
    ra = *(int64_t*)(sp);                                       // 0x005a1d50: ld $ra, 0($sp)
label_0x5a1d54:
    return;                                                     // 0x005a1d54: jr $ra
    sp = sp + 0x10;                                             // 0x005a1d58: addiu $sp, $sp, 0x10
}