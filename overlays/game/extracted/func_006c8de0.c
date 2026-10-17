void func_006c8de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c8de0: addiu $sp, $sp, -0x10
    a0 = 0x74 << 16;                                            // 0x006c8de4: lui $a0, 0x74
    *(uint64_t*)(sp) = ra;                                      // 0x006c8de8: sd $ra, 0($sp)
    func_006c5720();  // 6c5720                                 // 0x006c8dec: jal 0x6c5720
    a0 = 0x00740340;  // a0 + 0x340                             // 0x006c8df0: addiu $a0, $a0, 0x340
    a0 = 0x74 << 16;                                            // 0x006c8df4: lui $a0, 0x74
    a1 = v0;                                                    // 0x006c8df8: move $a1, $v0
    a0 = 0x00740340;  // a0 + 0x340                             // 0x006c8dfc: addiu $a0, $a0, 0x340
    func_006c91a0();  // 6c91a0                                 // 0x006c8e00: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c8e04: addiu $a2, $zero, -1
    a0 = 0x6c;                                                  // 0x006c8e08: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006c8e0c: jal 0x1aefd0
    a1 = 1;                                                     // 0x006c8e10: addiu $a1, $zero, 1
    a0 = 4;                                                     // 0x006c8e14: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x006c8e18: jal 0x1aea70
    a1 = 5;                                                     // 0x006c8e1c: addiu $a1, $zero, 5
    ra = *(int64_t*)(sp);                                       // 0x006c8e20: ld $ra, 0($sp)
    return;                                                     // 0x006c8e24: jr $ra
    sp = sp + 0x10;                                             // 0x006c8e28: addiu $sp, $sp, 0x10
}