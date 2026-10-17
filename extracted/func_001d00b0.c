void func_001d00b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001d00b0: addiu $sp, $sp, -0x10
    at = 0x33 << 16;                                            // 0x001d00b4: lui $at, 0x33
    *(uint64_t*)(sp) = ra;                                      // 0x001d00b8: sd $ra, 0($sp)
    v1 = g_0032b9f1;  // Global at 0x0032b9f1                   // 0x001d00bc: lbu $v1, -0x460f($at)
    if (v1 == 0) goto label_0x1d00dc;                           // 0x001d00c0: beqz $v1, 0x1d00dc
    at = 0x33 << 16;                                            // 0x001d00c4: lui $at, 0x33
    a0 = 5;                                                     // 0x001d00c8: addiu $a0, $zero, 5
    g_0032b9f1 = 0;  // Global at 0x0032b9f1                    // 0x001d00cc: sb $zero, -0x460f($at)
    at = 0x33 << 16;                                            // 0x001d00d0: lui $at, 0x33
    func_001d0570();  // 1d0570                                 // 0x001d00d4: jal 0x1d0570
    g_0032b9f0 = a0;  // Global at 0x0032b9f0                   // 0x001d00d8: sb $a0, -0x4610($at)
label_0x1d00dc:
    ra = *(int64_t*)(sp);                                       // 0x001d00dc: ld $ra, 0($sp)
    return;                                                     // 0x001d00e0: jr $ra
    sp = sp + 0x10;                                             // 0x001d00e4: addiu $sp, $sp, 0x10
}