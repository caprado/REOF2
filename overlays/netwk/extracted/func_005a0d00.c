void func_005a0d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a0d00: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005a0d04: sd $ra, 0($sp)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0d08: lw $v1, -0x5ddc($gp)
    v1 = *(uint8_t*)((v1) + 0x33);                              // 0x005a0d0c: lbu $v1, 0x33($v1)
    if (v1 != 0) goto label_0x5a0d44;                           // 0x005a0d10: bnez $v1, 0x5a0d44
    /* nop */                                                   // 0x005a0d14: nop 
    func_005a0ad0();  // 5a0ad0                                 // 0x005a0d18: jal 0x5a0ad0
    /* nop */                                                   // 0x005a0d1c: nop 
    if (v0 == 0) goto label_0x5a0d38;                           // 0x005a0d20: beqz $v0, 0x5a0d38
    /* nop */                                                   // 0x005a0d24: nop 
    func_005b7c30();  // 5b7c30                                 // 0x005a0d28: jal 0x5b7c30
    /* nop */                                                   // 0x005a0d2c: nop 
    goto label_0x5a0d48;                                        // 0x005a0d30: b 0x5a0d48
    ra = *(int64_t*)(sp);                                       // 0x005a0d34: ld $ra, 0($sp)
label_0x5a0d38:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0d38: lw $v0, -0x5ddc($gp)
    func_00553690();  // 553690                                 // 0x005a0d3c: jal 0x553690
    a0 = *(int32_t*)((v0) + 8);                                 // 0x005a0d40: lw $a0, 8($v0)
label_0x5a0d44:
    ra = *(int64_t*)(sp);                                       // 0x005a0d44: ld $ra, 0($sp)
label_0x5a0d48:
    return;                                                     // 0x005a0d48: jr $ra
    sp = sp + 0x10;                                             // 0x005a0d4c: addiu $sp, $sp, 0x10
}