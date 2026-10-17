void func_005603b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005603b0: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x005603b4: lui $a0, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x005603b8: sd $ra, 0($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005603bc: addiu $a0, $a0, 0x2260
    func_00558650();  // 558650                                 // 0x005603c0: jal 0x558650
    a1 = 0xad;                                                  // 0x005603c4: addiu $a1, $zero, 0xad
    a0 = 0x67 << 16;                                            // 0x005603c8: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x005603cc: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005603d0: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x005603d4: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x005603d8: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005603dc: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)(sp);                                       // 0x005603e0: ld $ra, 0($sp)
    return;                                                     // 0x005603e4: jr $ra
    sp = sp + 0x10;                                             // 0x005603e8: addiu $sp, $sp, 0x10
}