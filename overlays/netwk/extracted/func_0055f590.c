void func_0055f590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055f590: addiu $sp, $sp, -0x20
    a1 = 0x67 << 16;                                            // 0x0055f594: lui $a1, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x0055f598: sd $ra, 0($sp)
    a0 = sp + 0x10;                                             // 0x0055f59c: addiu $a0, $sp, 0x10
    func_00558340();  // 558340                                 // 0x0055f5a0: jal 0x558340
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055f5a4: addiu $a1, $a1, 0x1c50
    a0 = 0x67 << 16;                                            // 0x0055f5a8: lui $a0, 0x67
    a1 = v0;                                                    // 0x0055f5ac: move $a1, $v0
    func_005582f0();  // 5582f0                                 // 0x0055f5b0: jal 0x5582f0
    a0 = 0x0066aed4;  // a0 + -0x512c                           // 0x0055f5b4: addiu $a0, $a0, -0x512c
    a0 = 0x67 << 16;                                            // 0x0055f5b8: lui $a0, 0x67
    a1 = v0;                                                    // 0x0055f5bc: move $a1, $v0
    func_005582f0();  // 5582f0                                 // 0x0055f5c0: jal 0x5582f0
    a0 = 0x0066aed6;  // a0 + -0x512a                           // 0x0055f5c4: addiu $a0, $a0, -0x512a
    a0 = 0x67 << 16;                                            // 0x0055f5c8: lui $a0, 0x67
    a1 = v0;                                                    // 0x0055f5cc: move $a1, $v0
    func_005582f0();  // 5582f0                                 // 0x0055f5d0: jal 0x5582f0
    a0 = 0x0066aed8;  // a0 + -0x5128                           // 0x0055f5d4: addiu $a0, $a0, -0x5128
    a0 = 0x67 << 16;                                            // 0x0055f5d8: lui $a0, 0x67
    a1 = v0;                                                    // 0x0055f5dc: move $a1, $v0
    func_005582e0();  // 5582e0                                 // 0x0055f5e0: jal 0x5582e0
    a0 = 0x0066aeda;  // a0 + -0x5126                           // 0x0055f5e4: addiu $a0, $a0, -0x5126
    a0 = 0x67 << 16;                                            // 0x0055f5e8: lui $a0, 0x67
    a1 = v0;                                                    // 0x0055f5ec: move $a1, $v0
    func_005582e0();  // 5582e0                                 // 0x0055f5f0: jal 0x5582e0
    a0 = 0x0066aedb;  // a0 + -0x5125                           // 0x0055f5f4: addiu $a0, $a0, -0x5125
    a0 = 0x67 << 16;                                            // 0x0055f5f8: lui $a0, 0x67
    a1 = v0;                                                    // 0x0055f5fc: move $a1, $v0
    func_00558340();  // 558340                                 // 0x0055f600: jal 0x558340
    a0 = 0x0066aedc;  // a0 + -0x5124                           // 0x0055f604: addiu $a0, $a0, -0x5124
    ra = *(int64_t*)(sp);                                       // 0x0055f608: ld $ra, 0($sp)
    return;                                                     // 0x0055f60c: jr $ra
    sp = sp + 0x20;                                             // 0x0055f610: addiu $sp, $sp, 0x20
}