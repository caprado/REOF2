void func_0054c9b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054c9b0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x0054c9b4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x0054c9b8: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x0054c9bc: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054c9c0: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x54c9e0;                          // 0x0054c9c4: beq $a0, $v1, 0x54c9e0
    a0 = 0x63 << 16;                                            // 0x0054c9c8: lui $a0, 0x63
    v0 = 1;                                                     // 0x0054c9cc: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x0054c9d0: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x0054c9d4: addiu $a0, $a0, -0x1c2c
    func_005581a0();  // 5581a0                                 // 0x0054c9d8: jal 0x5581a0
    g_0062e352 = v0;  // Global at 0x0062e352                   // 0x0054c9dc: sb $v0, -0x1cae($at)
label_0x54c9e0:
    ra = *(int64_t*)(sp);                                       // 0x0054c9e0: ld $ra, 0($sp)
    return;                                                     // 0x0054c9e4: jr $ra
    sp = sp + 0x20;                                             // 0x0054c9e8: addiu $sp, $sp, 0x20
}