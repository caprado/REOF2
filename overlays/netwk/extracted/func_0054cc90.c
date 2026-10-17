void func_0054cc90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054cc90: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x0054cc94: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x0054cc98: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x0054cc9c: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054cca0: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x54cccc;                          // 0x0054cca4: beq $a0, $v1, 0x54cccc
    v1 = 5;                                                     // 0x0054cca8: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x54cccc;                          // 0x0054ccac: bne $a0, $v1, 0x54cccc
    /* nop */                                                   // 0x0054ccb0: nop 
    a0 = 0x63 << 16;                                            // 0x0054ccb4: lui $a0, 0x63
    func_005581a0();  // 5581a0                                 // 0x0054ccb8: jal 0x5581a0
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x0054ccbc: addiu $a0, $a0, -0x1c2c
    v1 = 2;                                                     // 0x0054ccc0: addiu $v1, $zero, 2
    at = 0x63 << 16;                                            // 0x0054ccc4: lui $at, 0x63
    g_0062e779 = v1;  // Global at 0x0062e779                   // 0x0054ccc8: sb $v1, -0x1887($at)
label_0x54cccc:
    ra = *(int64_t*)(sp);                                       // 0x0054cccc: ld $ra, 0($sp)
    return;                                                     // 0x0054ccd0: jr $ra
    sp = sp + 0x20;                                             // 0x0054ccd4: addiu $sp, $sp, 0x20
}