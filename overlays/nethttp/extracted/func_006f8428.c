void func_006f8428() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f8428: addiu $sp, $sp, -0x10
    if (a0 == 0) goto label_0x6f8440;                           // 0x006f842c: beqz $a0, 0x6f8440
    *(uint64_t*)(sp) = ra;                                      // 0x006f8430: sd $ra, 0($sp)
    a1 = *(int32_t*)(a0);                                       // 0x006f8434: lw $a1, 0($a0)
    if (a1 > 0) goto label_0x6f8448;                            // 0x006f8438: bgtz $a1, 0x6f8448
    /* nop */                                                   // 0x006f843c: nop 
label_0x6f8440:
    goto label_0x6f8450;                                        // 0x006f8440: b 0x6f8450
    v0 = 0;                                                     // 0x006f8444: move $v0, $zero
label_0x6f8448:
    func_006f8190();  // 6f8190                                 // 0x006f8448: jal 0x6f8190
    a1 = a1 + -1;                                               // 0x006f844c: addiu $a1, $a1, -1
label_0x6f8450:
    ra = *(int64_t*)(sp);                                       // 0x006f8450: ld $ra, 0($sp)
    return;                                                     // 0x006f8454: jr $ra
    sp = sp + 0x10;                                             // 0x006f8458: addiu $sp, $sp, 0x10
}