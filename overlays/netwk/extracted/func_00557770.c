void func_00557770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00557770: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x00557774: lui $a0, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x00557778: sd $ra, 0($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055777c: addiu $a0, $a0, 0x2260
    func_00558650();  // 558650                                 // 0x00557780: jal 0x558650
    a1 = 0x25;                                                  // 0x00557784: addiu $a1, $zero, 0x25
    a0 = 0x67 << 16;                                            // 0x00557788: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055778c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00557790: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00557794: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00557798: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055779c: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)(sp);                                       // 0x005577a0: ld $ra, 0($sp)
    return;                                                     // 0x005577a4: jr $ra
    sp = sp + 0x10;                                             // 0x005577a8: addiu $sp, $sp, 0x10
}