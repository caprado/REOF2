void func_00560de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00560de0: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x00560de4: lui $a0, 0x67
    a2 = 0x67 << 16;                                            // 0x00560de8: lui $a2, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x00560dec: sd $ra, 0($sp)
    a0 = 0x0066be0c;  // a0 + -0x41f4                           // 0x00560df0: addiu $a0, $a0, -0x41f4
    a1 = 8;                                                     // 0x00560df4: addiu $a1, $zero, 8
    func_005583f0();  // 5583f0                                 // 0x00560df8: jal 0x5583f0
    a2 = 0x00671c50;  // a2 + 0x1c50                            // 0x00560dfc: addiu $a2, $a2, 0x1c50
    a0 = 0x67 << 16;                                            // 0x00560e00: lui $a0, 0x67
    a2 = v0;                                                    // 0x00560e04: move $a2, $v0
    a0 = 0x0066be14;  // a0 + -0x41ec                           // 0x00560e08: addiu $a0, $a0, -0x41ec
    func_005583f0();  // 5583f0                                 // 0x00560e0c: jal 0x5583f0
    a1 = 0x300;                                                 // 0x00560e10: addiu $a1, $zero, 0x300
    a0 = 0xc;                                                   // 0x00560e14: addiu $a0, $zero, 0xc
    func_005578a0();  // 5578a0                                 // 0x00560e18: jal 0x5578a0
    a1 = 0;                                                     // 0x00560e1c: move $a1, $zero
    ra = *(int64_t*)(sp);                                       // 0x00560e20: ld $ra, 0($sp)
    return;                                                     // 0x00560e24: jr $ra
    sp = sp + 0x10;                                             // 0x00560e28: addiu $sp, $sp, 0x10
}