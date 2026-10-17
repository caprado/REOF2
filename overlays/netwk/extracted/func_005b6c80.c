void func_005b6c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b6c80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b6c84: sd $ra, 0($sp)
    func_005a25a0();  // 5a25a0                                 // 0x005b6c88: jal 0x5a25a0
    /* nop */                                                   // 0x005b6c8c: nop 
    v1 = 1;                                                     // 0x005b6c90: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5b6cc4;                          // 0x005b6c94: bne $v0, $v1, 0x5b6cc4
    /* nop */                                                   // 0x005b6c98: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6c9c: lw $v0, -0x5ddc($gp)
    v0 = *(int8_t*)((v0) + 0x3a);                               // 0x005b6ca0: lb $v0, 0x3a($v0)
    if (v0 != 0) goto label_0x5b6cc4;                           // 0x005b6ca4: bnez $v0, 0x5b6cc4
    /* nop */                                                   // 0x005b6ca8: nop 
    func_00553d40();  // 553d40                                 // 0x005b6cac: jal 0x553d40
    /* nop */                                                   // 0x005b6cb0: nop 
    func_001b8010();  // 1b8010                                 // 0x005b6cb4: jal 0x1b8010
    a0 = 1;                                                     // 0x005b6cb8: addiu $a0, $zero, 1
    goto label_0x5b6cec;                                        // 0x005b6cbc: b 0x5b6cec
    ra = *(int64_t*)(sp);                                       // 0x005b6cc0: ld $ra, 0($sp)
label_0x5b6cc4:
    func_005b6ac0();  // 5b6ac0                                 // 0x005b6cc4: jal 0x5b6ac0
    /* nop */                                                   // 0x005b6cc8: nop 
    func_005b6990();  // 5b6990                                 // 0x005b6ccc: jal 0x5b6990
    /* nop */                                                   // 0x005b6cd0: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6cd4: lw $v1, -0x5ddc($gp)
    func_005b7100();  // 5b7100                                 // 0x005b6cd8: jal 0x5b7100
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005b6cdc: sw $v0, 0x158($v1)
    func_001b8010();  // 1b8010                                 // 0x005b6ce0: jal 0x1b8010
    a0 = 0;                                                     // 0x005b6ce4: move $a0, $zero
    ra = *(int64_t*)(sp);                                       // 0x005b6ce8: ld $ra, 0($sp)
label_0x5b6cec:
    return;                                                     // 0x005b6cec: jr $ra
    sp = sp + 0x10;                                             // 0x005b6cf0: addiu $sp, $sp, 0x10
}