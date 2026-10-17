void func_00546420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00546420: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x00546424: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x00546428: sd $ra, 0($sp)
    a0 = 0;                                                     // 0x0054642c: move $a0, $zero
    v0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x00546430: lw $v0, -0x6078($gp)
    v0 = *(int32_t*)((v0) + 0x24);                              // 0x00546434: lw $v0, 0x24($v0)
    func_005485f0();  // 5485f0                                 // 0x00546438: jal 0x5485f0
    g_00311d34 = v0;  // Global at 0x00311d34                   // 0x0054643c: sw $v0, 0x1d34($at)
    a0 = 0x2600;                                                // 0x00546440: addiu $a0, $zero, 0x2600
    func_001d3ae0();  // 1d3ae0                                 // 0x00546444: jal 0x1d3ae0
    a1 = 0x10;                                                  // 0x00546448: addiu $a1, $zero, 0x10
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054644c: lw $v0, -0x607c($gp)
    a0 = *(int32_t*)((v0) + 0x40);                              // 0x00546450: lw $a0, 0x40($v0)
    if (a0 == 0) goto label_0x546464;                           // 0x00546454: beqz $a0, 0x546464
    /* nop */                                                   // 0x00546458: nop 
    func_0018daf0();  // 18daf0                                 // 0x0054645c: jal 0x18daf0
    /* nop */                                                   // 0x00546460: nop 
label_0x546464:
    func_001adbe0();  // 1adbe0                                 // 0x00546464: jal 0x1adbe0
    g_0024b074 = 0;  // Global at 0x0024b074 (gp-0x607c)        // 0x00546468: sw $zero, -0x607c($gp)
    func_001aefe0();  // 1aefe0                                 // 0x0054646c: jal 0x1aefe0
    a0 = 1;                                                     // 0x00546470: addiu $a0, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x00546474: ld $ra, 0($sp)
    return;                                                     // 0x00546478: jr $ra
    sp = sp + 0x10;                                             // 0x0054647c: addiu $sp, $sp, 0x10
}