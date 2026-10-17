void func_005573e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005573e0: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x005573e4: lui $a0, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x005573e8: sd $ra, 0($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005573ec: addiu $a0, $a0, 0x2260
    func_00558650();  // 558650                                 // 0x005573f0: jal 0x558650
    a1 = 0x1a;                                                  // 0x005573f4: addiu $a1, $zero, 0x1a
    a0 = 0x67 << 16;                                            // 0x005573f8: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x005573fc: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00557400: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00557404: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00557408: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055740c: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)(sp);                                       // 0x00557410: ld $ra, 0($sp)
    return;                                                     // 0x00557414: jr $ra
    sp = sp + 0x10;                                             // 0x00557418: addiu $sp, $sp, 0x10
}