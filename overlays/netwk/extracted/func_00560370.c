void func_00560370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00560370: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x00560374: lui $a0, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x00560378: sd $ra, 0($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0056037c: addiu $a0, $a0, 0x2260
    func_00558650();  // 558650                                 // 0x00560380: jal 0x558650
    a1 = 0xa6;                                                  // 0x00560384: addiu $a1, $zero, 0xa6
    a0 = 0x67 << 16;                                            // 0x00560388: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0056038c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560390: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00560394: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00560398: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0056039c: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)(sp);                                       // 0x005603a0: ld $ra, 0($sp)
    return;                                                     // 0x005603a4: jr $ra
    sp = sp + 0x10;                                             // 0x005603a8: addiu $sp, $sp, 0x10
}