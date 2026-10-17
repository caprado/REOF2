void func_006fcc40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006fcc40: move $a2, $a0
    a3 = a1;                                                    // 0x006fcc44: move $a3, $a1
    sp = sp + -0x10;                                            // 0x006fcc48: addiu $sp, $sp, -0x10
    a0 = 0x70 << 16;                                            // 0x006fcc4c: lui $a0, 0x70
    a1 = 0x70 << 16;                                            // 0x006fcc50: lui $a1, 0x70
    *(uint64_t*)(sp) = ra;                                      // 0x006fcc54: sd $ra, 0($sp)
    a0 = 0x007017b8;  // a0 + 0x17b8                            // 0x006fcc58: addiu $a0, $a0, 0x17b8
    func_006bd9a8();  // 6bd9a8                                 // 0x006fcc5c: jal 0x6bd9a8
    a1 = 0x00701598;  // a1 + 0x1598                            // 0x006fcc60: addiu $a1, $a1, 0x1598
    ra = *(int64_t*)(sp);                                       // 0x006fcc64: ld $ra, 0($sp)
    return;                                                     // 0x006fcc68: jr $ra
    sp = sp + 0x10;                                             // 0x006fcc6c: addiu $sp, $sp, 0x10
}