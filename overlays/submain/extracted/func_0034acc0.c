void func_0034acc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0034acc0: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x0034acc4: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x0034acc8: sd $ra, 0($sp)
    v1 = g_003137f5;  // Global at 0x003137f5                   // 0x0034accc: lbu $v1, 0x37f5($at)
    if (v1 == 0) goto label_0x34acf8;                           // 0x0034acd0: beqz $v1, 0x34acf8
    at = 0x31 << 16;                                            // 0x0034acd4: lui $at, 0x31
    func_0019c700();  // 19c700                                 // 0x0034acd8: jal 0x19c700
    a0 = g_00313806;  // Global at 0x00313806                   // 0x0034acdc: lhu $a0, 0x3806($at)
    at = 0x31 << 16;                                            // 0x0034ace0: lui $at, 0x31
    g_003137f5 = 0;  // Global at 0x003137f5                    // 0x0034ace4: sb $zero, 0x37f5($at)
    at = 0x31 << 16;                                            // 0x0034ace8: lui $at, 0x31
    g_00313806 = 0;  // Global at 0x00313806                    // 0x0034acec: sh $zero, 0x3806($at)
    at = 0x31 << 16;                                            // 0x0034acf0: lui $at, 0x31
    g_00313808 = 0;  // Global at 0x00313808                    // 0x0034acf4: sw $zero, 0x3808($at)
label_0x34acf8:
    ra = *(int64_t*)(sp);                                       // 0x0034acf8: ld $ra, 0($sp)
    return;                                                     // 0x0034acfc: jr $ra
    sp = sp + 0x10;                                             // 0x0034ad00: addiu $sp, $sp, 0x10
}