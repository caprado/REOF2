void func_00347dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00347dc0: addiu $sp, $sp, -0x10
    a0 = 0x5e;                                                  // 0x00347dc4: addiu $a0, $zero, 0x5e
    *(uint64_t*)(sp) = ra;                                      // 0x00347dc8: sd $ra, 0($sp)
    func_001aefd0();  // 1aefd0                                 // 0x00347dcc: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x00347dd0: addiu $a1, $zero, 0x32
    a0 = 0xd;                                                   // 0x00347dd4: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x00347dd8: jal 0x1aefd0
    a1 = 0;                                                     // 0x00347ddc: move $a1, $zero
    a0 = 0x5f;                                                  // 0x00347de0: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x00347de4: jal 0x1aefd0
    a1 = 5;                                                     // 0x00347de8: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x00347dec: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x00347df0: jal 0x1aefd0
    a1 = 0;                                                     // 0x00347df4: move $a1, $zero
    a0 = 0x67;                                                  // 0x00347df8: addiu $a0, $zero, 0x67
    func_001aefd0();  // 1aefd0                                 // 0x00347dfc: jal 0x1aefd0
    a1 = -1;                                                    // 0x00347e00: addiu $a1, $zero, -1
    a0 = 0x63;                                                  // 0x00347e04: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x00347e08: jal 0x1aefd0
    a1 = 0;                                                     // 0x00347e0c: move $a1, $zero
    a0 = 0x6c;                                                  // 0x00347e10: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00347e14: jal 0x1aefd0
    a1 = 1;                                                     // 0x00347e18: addiu $a1, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x00347e1c: ld $ra, 0($sp)
    return;                                                     // 0x00347e20: jr $ra
    sp = sp + 0x10;                                             // 0x00347e24: addiu $sp, $sp, 0x10
}