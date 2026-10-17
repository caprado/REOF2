void func_00560be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00560be0: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x00560be4: lui $a0, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x00560be8: sd $ra, 0($sp)
    a0 = 0x0066b0de;  // a0 + -0x4f22                           // 0x00560bec: addiu $a0, $a0, -0x4f22
    a1 = 0;                                                     // 0x00560bf0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00560bf4: jal 0x107c70
    a2 = 0x120;                                                 // 0x00560bf8: addiu $a2, $zero, 0x120
    a0 = 0x67 << 16;                                            // 0x00560bfc: lui $a0, 0x67
    a2 = 0x67 << 16;                                            // 0x00560c00: lui $a2, 0x67
    a0 = 0x0066b0de;  // a0 + -0x4f22                           // 0x00560c04: addiu $a0, $a0, -0x4f22
    a1 = 8;                                                     // 0x00560c08: addiu $a1, $zero, 8
    func_005583f0();  // 5583f0                                 // 0x00560c0c: jal 0x5583f0
    a2 = 0x00671c50;  // a2 + 0x1c50                            // 0x00560c10: addiu $a2, $a2, 0x1c50
    a0 = 0x67 << 16;                                            // 0x00560c14: lui $a0, 0x67
    a1 = 0x10;                                                  // 0x00560c18: addiu $a1, $zero, 0x10
    a0 = 0x0066b0e6;  // a0 + -0x4f1a                           // 0x00560c1c: addiu $a0, $a0, -0x4f1a
    func_005583f0();  // 5583f0                                 // 0x00560c20: jal 0x5583f0
    a2 = v0;                                                    // 0x00560c24: move $a2, $v0
    a0 = 0x67 << 16;                                            // 0x00560c28: lui $a0, 0x67
    a1 = 0x100;                                                 // 0x00560c2c: addiu $a1, $zero, 0x100
    a0 = 0x0066b0fa;  // a0 + -0x4f06                           // 0x00560c30: addiu $a0, $a0, -0x4f06
    func_005583f0();  // 5583f0                                 // 0x00560c34: jal 0x5583f0
    a2 = v0;                                                    // 0x00560c38: move $a2, $v0
    a0 = 0x67 << 16;                                            // 0x00560c3c: lui $a0, 0x67
    a1 = v0;                                                    // 0x00560c40: move $a1, $v0
    func_005582e0();  // 5582e0                                 // 0x00560c44: jal 0x5582e0
    a0 = 0x0066b1fa;  // a0 + -0x4e06                           // 0x00560c48: addiu $a0, $a0, -0x4e06
    a0 = 0x67 << 16;                                            // 0x00560c4c: lui $a0, 0x67
    a1 = v0;                                                    // 0x00560c50: move $a1, $v0
    func_005582e0();  // 5582e0                                 // 0x00560c54: jal 0x5582e0
    a0 = 0x0066b1fb;  // a0 + -0x4e05                           // 0x00560c58: addiu $a0, $a0, -0x4e05
    a0 = 0x67 << 16;                                            // 0x00560c5c: lui $a0, 0x67
    a1 = v0;                                                    // 0x00560c60: move $a1, $v0
    func_005582e0();  // 5582e0                                 // 0x00560c64: jal 0x5582e0
    a0 = 0x0066b1fc;  // a0 + -0x4e04                           // 0x00560c68: addiu $a0, $a0, -0x4e04
    a0 = 0x67 << 16;                                            // 0x00560c6c: lui $a0, 0x67
    a1 = v0;                                                    // 0x00560c70: move $a1, $v0
    func_005582e0();  // 5582e0                                 // 0x00560c74: jal 0x5582e0
    a0 = 0x0066b1fd;  // a0 + -0x4e03                           // 0x00560c78: addiu $a0, $a0, -0x4e03
    a0 = 0x2a;                                                  // 0x00560c7c: addiu $a0, $zero, 0x2a
    func_005578a0();  // 5578a0                                 // 0x00560c80: jal 0x5578a0
    a1 = 0;                                                     // 0x00560c84: move $a1, $zero
    ra = *(int64_t*)(sp);                                       // 0x00560c88: ld $ra, 0($sp)
    return;                                                     // 0x00560c8c: jr $ra
    sp = sp + 0x10;                                             // 0x00560c90: addiu $sp, $sp, 0x10
}