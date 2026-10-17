void func_00560a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00560a80: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x00560a84: lui $a0, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x00560a88: sd $ra, 0($sp)
    a0 = 0x0066b0de;  // a0 + -0x4f22                           // 0x00560a8c: addiu $a0, $a0, -0x4f22
    a1 = 0;                                                     // 0x00560a90: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00560a94: jal 0x107c70
    a2 = 0x120;                                                 // 0x00560a98: addiu $a2, $zero, 0x120
    a0 = 0x67 << 16;                                            // 0x00560a9c: lui $a0, 0x67
    a2 = 0x67 << 16;                                            // 0x00560aa0: lui $a2, 0x67
    a0 = 0x0066b0de;  // a0 + -0x4f22                           // 0x00560aa4: addiu $a0, $a0, -0x4f22
    a1 = 8;                                                     // 0x00560aa8: addiu $a1, $zero, 8
    func_005583f0();  // 5583f0                                 // 0x00560aac: jal 0x5583f0
    a2 = 0x00671c50;  // a2 + 0x1c50                            // 0x00560ab0: addiu $a2, $a2, 0x1c50
    a0 = 0x67 << 16;                                            // 0x00560ab4: lui $a0, 0x67
    a1 = 0x10;                                                  // 0x00560ab8: addiu $a1, $zero, 0x10
    a0 = 0x0066b0e6;  // a0 + -0x4f1a                           // 0x00560abc: addiu $a0, $a0, -0x4f1a
    func_005583f0();  // 5583f0                                 // 0x00560ac0: jal 0x5583f0
    a2 = v0;                                                    // 0x00560ac4: move $a2, $v0
    a0 = 0x67 << 16;                                            // 0x00560ac8: lui $a0, 0x67
    a1 = 0x100;                                                 // 0x00560acc: addiu $a1, $zero, 0x100
    a0 = 0x0066b0fa;  // a0 + -0x4f06                           // 0x00560ad0: addiu $a0, $a0, -0x4f06
    func_005583f0();  // 5583f0                                 // 0x00560ad4: jal 0x5583f0
    a2 = v0;                                                    // 0x00560ad8: move $a2, $v0
    a0 = 0x67 << 16;                                            // 0x00560adc: lui $a0, 0x67
    a1 = v0;                                                    // 0x00560ae0: move $a1, $v0
    func_005582e0();  // 5582e0                                 // 0x00560ae4: jal 0x5582e0
    a0 = 0x0066b1fa;  // a0 + -0x4e06                           // 0x00560ae8: addiu $a0, $a0, -0x4e06
    a0 = 0x67 << 16;                                            // 0x00560aec: lui $a0, 0x67
    a1 = v0;                                                    // 0x00560af0: move $a1, $v0
    func_005582e0();  // 5582e0                                 // 0x00560af4: jal 0x5582e0
    a0 = 0x0066b1fb;  // a0 + -0x4e05                           // 0x00560af8: addiu $a0, $a0, -0x4e05
    a0 = 0x67 << 16;                                            // 0x00560afc: lui $a0, 0x67
    a1 = v0;                                                    // 0x00560b00: move $a1, $v0
    func_005582e0();  // 5582e0                                 // 0x00560b04: jal 0x5582e0
    a0 = 0x0066b1fc;  // a0 + -0x4e04                           // 0x00560b08: addiu $a0, $a0, -0x4e04
    a0 = 0x67 << 16;                                            // 0x00560b0c: lui $a0, 0x67
    a1 = v0;                                                    // 0x00560b10: move $a1, $v0
    func_005582e0();  // 5582e0                                 // 0x00560b14: jal 0x5582e0
    a0 = 0x0066b1fd;  // a0 + -0x4e03                           // 0x00560b18: addiu $a0, $a0, -0x4e03
    a0 = 5;                                                     // 0x00560b1c: addiu $a0, $zero, 5
    func_005578a0();  // 5578a0                                 // 0x00560b20: jal 0x5578a0
    a1 = 0;                                                     // 0x00560b24: move $a1, $zero
    ra = *(int64_t*)(sp);                                       // 0x00560b28: ld $ra, 0($sp)
    return;                                                     // 0x00560b2c: jr $ra
    sp = sp + 0x10;                                             // 0x00560b30: addiu $sp, $sp, 0x10
}