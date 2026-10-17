void func_00660f70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00660f70: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = ra;                                      // 0x00660f74: sd $ra, 0($sp)
    func_001afb50();  // 1afb50                                 // 0x00660f78: jal 0x1afb50
    /* nop */                                                   // 0x00660f7c: nop 
    v1 = 1;                                                     // 0x00660f80: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x660fbc;                          // 0x00660f84: bne $v0, $v1, 0x660fbc
    at = 0x49 << 16;                                            // 0x00660f88: lui $at, 0x49
    func_00660cf0();  // 660cf0                                 // 0x00660f8c: jal 0x660cf0
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00660f90: lbu $a0, 0x12bd($at)
    func_001af6e0();  // 1af6e0                                 // 0x00660f94: jal 0x1af6e0
    /* nop */                                                   // 0x00660f98: nop 
    if (v0 != 0) goto label_0x660fbc;                           // 0x00660f9c: bnez $v0, 0x660fbc
    a0 = 5;                                                     // 0x00660fa0: addiu $a0, $zero, 5
    a3 = 4;                                                     // 0x00660fa4: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x10) = a0;                              // 0x00660fa8: sb $a0, 0x10($sp)
    a1 = sp + 0x10;                                             // 0x00660fac: addiu $a1, $sp, 0x10
    *(uint8_t*)((sp) + 0x11) = a3;                              // 0x00660fb0: sb $a3, 0x11($sp)
    func_001af640();  // 1af640                                 // 0x00660fb4: jal 0x1af640
    a2 = 0;                                                     // 0x00660fb8: move $a2, $zero
label_0x660fbc:
    ra = *(int64_t*)(sp);                                       // 0x00660fbc: ld $ra, 0($sp)
    return;                                                     // 0x00660fc0: jr $ra
    sp = sp + 0x40;                                             // 0x00660fc4: addiu $sp, $sp, 0x40
}