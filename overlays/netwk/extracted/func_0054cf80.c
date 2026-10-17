void func_0054cf80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054cf80: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x0054cf84: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x0054cf88: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x0054cf8c: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054cf90: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x54cfc4;                          // 0x0054cf94: beq $a0, $v1, 0x54cfc4
    v1 = 3;                                                     // 0x0054cf98: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x54cfc4;                          // 0x0054cf9c: bne $a0, $v1, 0x54cfc4
    at = 0x63 << 16;                                            // 0x0054cfa0: lui $at, 0x63
    v1 = g_0062e24c;  // Global at 0x0062e24c                   // 0x0054cfa4: lb $v1, -0x1db4($at)
    if (v1 != 0) goto label_0x54cfc4;                           // 0x0054cfa8: bnez $v1, 0x54cfc4
    a0 = 0x63 << 16;                                            // 0x0054cfac: lui $a0, 0x63
    v0 = 1;                                                     // 0x0054cfb0: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x0054cfb4: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x0054cfb8: addiu $a0, $a0, -0x1c2c
    func_005581a0();  // 5581a0                                 // 0x0054cfbc: jal 0x5581a0
    g_0062e24c = v0;  // Global at 0x0062e24c                   // 0x0054cfc0: sb $v0, -0x1db4($at)
label_0x54cfc4:
    ra = *(int64_t*)(sp);                                       // 0x0054cfc4: ld $ra, 0($sp)
    return;                                                     // 0x0054cfc8: jr $ra
    sp = sp + 0x20;                                             // 0x0054cfcc: addiu $sp, $sp, 0x20
}