void func_006da2b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x006da2b8: move $v0, $a0
    a3 = a1;                                                    // 0x006da2bc: move $a3, $a1
    sp = sp + -0x10;                                            // 0x006da2c0: addiu $sp, $sp, -0x10
    t0 = a2;                                                    // 0x006da2c4: move $t0, $a2
    a0 = 0x70 << 16;                                            // 0x006da2c8: lui $a0, 0x70
    a1 = 0x75 << 16;                                            // 0x006da2cc: lui $a1, 0x75
    *(uint64_t*)(sp) = ra;                                      // 0x006da2d0: sd $ra, 0($sp)
    a0 = 0x00701598;  // a0 + 0x1598                            // 0x006da2d4: addiu $a0, $a0, 0x1598
    a1 = 0x0074d3f8;  // a1 + -0x2c08                           // 0x006da2d8: addiu $a1, $a1, -0x2c08
    func_006da418();  // 6da418                                 // 0x006da2dc: jal 0x6da418
    a2 = v0;                                                    // 0x006da2e0: move $a2, $v0
    ra = *(int64_t*)(sp);                                       // 0x006da2e4: ld $ra, 0($sp)
    return;                                                     // 0x006da2e8: jr $ra
    sp = sp + 0x10;                                             // 0x006da2ec: addiu $sp, $sp, 0x10
}