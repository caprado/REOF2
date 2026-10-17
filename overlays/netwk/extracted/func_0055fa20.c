void func_0055fa20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055fa20: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x0055fa24: lui $a0, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x0055fa28: sd $ra, 0($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055fa2c: addiu $a0, $a0, 0x2260
    func_00558650();  // 558650                                 // 0x0055fa30: jal 0x558650
    a1 = 0xa0;                                                  // 0x0055fa34: addiu $a1, $zero, 0xa0
    a0 = 0x67 << 16;                                            // 0x0055fa38: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055fa3c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055fa40: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055fa44: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055fa48: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055fa4c: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)(sp);                                       // 0x0055fa50: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0055fa54: move $v0, $zero
    return;                                                     // 0x0055fa58: jr $ra
    sp = sp + 0x10;                                             // 0x0055fa5c: addiu $sp, $sp, 0x10
}