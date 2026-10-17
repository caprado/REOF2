void func_005605a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005605a0: addiu $sp, $sp, -0x30
    a1 = 0;                                                     // 0x005605a4: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x005605a8: sd $ra, 0($sp)
    a0 = sp + 0x10;                                             // 0x005605ac: addiu $a0, $sp, 0x10
    func_00107c70();  // 107c70                                 // 0x005605b0: jal 0x107c70
    a2 = 0x18;                                                  // 0x005605b4: addiu $a2, $zero, 0x18
    a1 = 0x67 << 16;                                            // 0x005605b8: lui $a1, 0x67
    a0 = sp + 0x10;                                             // 0x005605bc: addiu $a0, $sp, 0x10
    func_00558340();  // 558340                                 // 0x005605c0: jal 0x558340
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x005605c4: addiu $a1, $a1, 0x1c50
    a0 = 0x64 << 16;                                            // 0x005605c8: lui $a0, 0x64
    a1 = v0;                                                    // 0x005605cc: move $a1, $v0
    func_005582f0();  // 5582f0                                 // 0x005605d0: jal 0x5582f0
    a0 = 0x00638cc6;  // a0 + -0x733a                           // 0x005605d4: addiu $a0, $a0, -0x733a
    a0 = 0x64 << 16;                                            // 0x005605d8: lui $a0, 0x64
    a1 = v0;                                                    // 0x005605dc: move $a1, $v0
    func_00558310();  // 558310                                 // 0x005605e0: jal 0x558310
    a0 = 0x00638cc8;  // a0 + -0x7338                           // 0x005605e4: addiu $a0, $a0, -0x7338
    a0 = 0x64 << 16;                                            // 0x005605e8: lui $a0, 0x64
    a1 = v0;                                                    // 0x005605ec: move $a1, $v0
    func_00558310();  // 558310                                 // 0x005605f0: jal 0x558310
    a0 = 0x00638ccc;  // a0 + -0x7334                           // 0x005605f4: addiu $a0, $a0, -0x7334
    a0 = 0x64 << 16;                                            // 0x005605f8: lui $a0, 0x64
    a1 = 0;                                                     // 0x005605fc: move $a1, $zero
    a0 = 0x00638ce4;  // a0 + -0x731c                           // 0x00560600: addiu $a0, $a0, -0x731c
    func_00107c70();  // 107c70                                 // 0x00560604: jal 0x107c70
    a2 = 8;                                                     // 0x00560608: addiu $a2, $zero, 8
    a0 = 0x64 << 16;                                            // 0x0056060c: lui $a0, 0x64
    a1 = sp + 0x10;                                             // 0x00560610: addiu $a1, $sp, 0x10
    a0 = 0x00638ce4;  // a0 + -0x731c                           // 0x00560614: addiu $a0, $a0, -0x731c
    func_00107ab8();  // 107ab8                                 // 0x00560618: jal 0x107ab8
    a2 = 4;                                                     // 0x0056061c: addiu $a2, $zero, 4
    a0 = 0x64 << 16;                                            // 0x00560620: lui $a0, 0x64
    a1 = 0;                                                     // 0x00560624: move $a1, $zero
    a0 = 0x00638cd4;  // a0 + -0x732c                           // 0x00560628: addiu $a0, $a0, -0x732c
    func_00107c70();  // 107c70                                 // 0x0056062c: jal 0x107c70
    a2 = 0x10;                                                  // 0x00560630: addiu $a2, $zero, 0x10
    a0 = 0x64 << 16;                                            // 0x00560634: lui $a0, 0x64
    a1 = sp + 0x14;                                             // 0x00560638: addiu $a1, $sp, 0x14
    a0 = 0x00638cd4;  // a0 + -0x732c                           // 0x0056063c: addiu $a0, $a0, -0x732c
    func_00107ab8();  // 107ab8                                 // 0x00560640: jal 0x107ab8
    a2 = 0xa;                                                   // 0x00560644: addiu $a2, $zero, 0xa
    ra = *(int64_t*)(sp);                                       // 0x00560648: ld $ra, 0($sp)
    return;                                                     // 0x0056064c: jr $ra
    sp = sp + 0x30;                                             // 0x00560650: addiu $sp, $sp, 0x30
}