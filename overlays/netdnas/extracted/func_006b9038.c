void func_006b9038() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b9038: addiu $sp, $sp, -0x10
    v1 = 0x74 << 16;                                            // 0x006b903c: lui $v1, 0x74
    *(uint64_t*)(sp) = ra;                                      // 0x006b9040: sd $ra, 0($sp)
    v1 = 0x00740670;  // v1 + 0x670                             // 0x006b9044: addiu $v1, $v1, 0x670
    v0 = g_00740670;  // Global at 0x00740670                   // 0x006b9048: lw $v0, 0($v1)
    v0 = v0 + -1;                                               // 0x006b904c: addiu $v0, $v0, -1
    if (v0 != 0) goto label_0x6b9070;                           // 0x006b9050: bnez $v0, 0x6b9070
    g_00740670 = v0;  // Global at 0x00740670                   // 0x006b9054: sw $v0, 0($v1)
    v0 = 0x76 << 16;                                            // 0x006b9058: lui $v0, 0x76
    ra = *(int64_t*)(sp);                                       // 0x006b905c: ld $ra, 0($sp)
    a0 = g_00761918;  // Global at 0x00761918                   // 0x006b9060: lw $a0, 0x1918($v0)
    return func_001142f0();  // Tail call                       // 0x006b9064: j 0x1142f0
    sp = sp + 0x10;                                             // 0x006b9068: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006b906c: nop 
label_0x6b9070:
    ra = *(int64_t*)(sp);                                       // 0x006b9070: ld $ra, 0($sp)
    return;                                                     // 0x006b9074: jr $ra
    sp = sp + 0x10;                                             // 0x006b9078: addiu $sp, $sp, 0x10
}