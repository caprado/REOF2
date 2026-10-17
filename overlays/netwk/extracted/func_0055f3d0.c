void func_0055f3d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055f3d0: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x0055f3d4: lui $a0, 0x67
    a1 = 0x67 << 16;                                            // 0x0055f3d8: lui $a1, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x0055f3dc: sd $ra, 0($sp)
    a0 = 0x0066ae38;  // a0 + -0x51c8                           // 0x0055f3e0: addiu $a0, $a0, -0x51c8
    func_00558340();  // 558340                                 // 0x0055f3e4: jal 0x558340
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055f3e8: addiu $a1, $a1, 0x1c50
    a0 = 0x67 << 16;                                            // 0x0055f3ec: lui $a0, 0x67
    a1 = v0;                                                    // 0x0055f3f0: move $a1, $v0
    func_00558340();  // 558340                                 // 0x0055f3f4: jal 0x558340
    a0 = 0x0066ae40;  // a0 + -0x51c0                           // 0x0055f3f8: addiu $a0, $a0, -0x51c0
    a0 = 0x67 << 16;                                            // 0x0055f3fc: lui $a0, 0x67
    a1 = v0;                                                    // 0x0055f400: move $a1, $v0
    func_00558340();  // 558340                                 // 0x0055f404: jal 0x558340
    a0 = 0x0066ae54;  // a0 + -0x51ac                           // 0x0055f408: addiu $a0, $a0, -0x51ac
    ra = *(int64_t*)(sp);                                       // 0x0055f40c: ld $ra, 0($sp)
    return;                                                     // 0x0055f410: jr $ra
    sp = sp + 0x10;                                             // 0x0055f414: addiu $sp, $sp, 0x10
}