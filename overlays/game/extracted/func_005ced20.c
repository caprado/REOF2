void func_005ced20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005ced20: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005ced24: sd $ra, 0($sp)
    func_001afb40();  // 1afb40                                 // 0x005ced28: jal 0x1afb40
    /* nop */                                                   // 0x005ced2c: nop 
    v1 = 1;                                                     // 0x005ced30: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5ced68;                          // 0x005ced34: beq $v0, $v1, 0x5ced68
    at = 0x49 << 16;                                            // 0x005ced38: lui $at, 0x49
    v1 = g_00491364;  // Global at 0x00491364                   // 0x005ced3c: lbu $v1, 0x1364($at)
    if (v1 != 0) goto label_0x5ced68;                           // 0x005ced40: bnez $v1, 0x5ced68
    /* nop */                                                   // 0x005ced44: nop 
    func_001b0ce0();  // 1b0ce0                                 // 0x005ced48: jal 0x1b0ce0
    /* nop */                                                   // 0x005ced4c: nop 
    if (v0 != 0) goto label_0x5ced68;                           // 0x005ced50: bnez $v0, 0x5ced68
    at = 0x49 << 16;                                            // 0x005ced54: lui $at, 0x49
    v1 = g_00491364;  // Global at 0x00491364                   // 0x005ced58: lbu $v1, 0x1364($at)
    v1 = v1 ^ 1;                                                // 0x005ced5c: xori $v1, $v1, 1
    at = 0x49 << 16;                                            // 0x005ced60: lui $at, 0x49
    g_00491364 = v1;  // Global at 0x00491364                   // 0x005ced64: sb $v1, 0x1364($at)
label_0x5ced68:
    ra = *(int64_t*)(sp);                                       // 0x005ced68: ld $ra, 0($sp)
    return;                                                     // 0x005ced6c: jr $ra
    sp = sp + 0x10;                                             // 0x005ced70: addiu $sp, $sp, 0x10
}