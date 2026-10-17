void func_006ce430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ce430: addiu $sp, $sp, -0x10
    a0 = 0x38 << 16;                                            // 0x006ce434: lui $a0, 0x38
    *(uint64_t*)(sp) = ra;                                      // 0x006ce438: sd $ra, 0($sp)
    a0 = 0x00387d90;  // a0 + 0x7d90                            // 0x006ce43c: addiu $a0, $a0, 0x7d90
    v1 = g_00387d90;  // Global at 0x00387d90                   // 0x006ce440: lbu $v1, 0($a0)
    if (v1 == 0) goto label_0x6ce468;                           // 0x006ce444: beqz $v1, 0x6ce468
    /* nop */                                                   // 0x006ce448: nop 
    v1 = g_00387d91;  // Global at 0x00387d91                   // 0x006ce44c: lbu $v1, 1($a0)
    if (v1 == 0) goto label_0x6ce460;                           // 0x006ce450: beqz $v1, 0x6ce460
    /* nop */                                                   // 0x006ce454: nop 
    goto label_0x6ce46c;                                        // 0x006ce458: b 0x6ce46c
    ra = *(int64_t*)(sp);                                       // 0x006ce45c: ld $ra, 0($sp)
label_0x6ce460:
    func_006ce480();  // 6ce480                                 // 0x006ce460: jal 0x6ce480
    /* nop */                                                   // 0x006ce464: nop 
label_0x6ce468:
    ra = *(int64_t*)(sp);                                       // 0x006ce468: ld $ra, 0($sp)
label_0x6ce46c:
    return;                                                     // 0x006ce46c: jr $ra
    sp = sp + 0x10;                                             // 0x006ce470: addiu $sp, $sp, 0x10
}