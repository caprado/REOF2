void func_0055f780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055f780: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x0055f784: lui $a0, 0x67
    a1 = 0x67 << 16;                                            // 0x0055f788: lui $a1, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x0055f78c: sd $ra, 0($sp)
    a0 = 0x0066aed4;  // a0 + -0x512c                           // 0x0055f790: addiu $a0, $a0, -0x512c
    func_005582f0();  // 5582f0                                 // 0x0055f794: jal 0x5582f0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055f798: addiu $a1, $a1, 0x1c50
    a0 = 0x67 << 16;                                            // 0x0055f79c: lui $a0, 0x67
    a1 = v0;                                                    // 0x0055f7a0: move $a1, $v0
    func_005582f0();  // 5582f0                                 // 0x0055f7a4: jal 0x5582f0
    a0 = 0x0066aed6;  // a0 + -0x512a                           // 0x0055f7a8: addiu $a0, $a0, -0x512a
    a0 = 0x67 << 16;                                            // 0x0055f7ac: lui $a0, 0x67
    a1 = v0;                                                    // 0x0055f7b0: move $a1, $v0
    func_005582f0();  // 5582f0                                 // 0x0055f7b4: jal 0x5582f0
    a0 = 0x0066aed8;  // a0 + -0x5128                           // 0x0055f7b8: addiu $a0, $a0, -0x5128
    a0 = 0x67 << 16;                                            // 0x0055f7bc: lui $a0, 0x67
    a1 = v0;                                                    // 0x0055f7c0: move $a1, $v0
    func_005582e0();  // 5582e0                                 // 0x0055f7c4: jal 0x5582e0
    a0 = 0x0066aedb;  // a0 + -0x5125                           // 0x0055f7c8: addiu $a0, $a0, -0x5125
    ra = *(int64_t*)(sp);                                       // 0x0055f7cc: ld $ra, 0($sp)
    return;                                                     // 0x0055f7d0: jr $ra
    sp = sp + 0x10;                                             // 0x0055f7d4: addiu $sp, $sp, 0x10
}