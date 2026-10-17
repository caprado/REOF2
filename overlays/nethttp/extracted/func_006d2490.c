void func_006d2490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006d2490: move $a2, $a0
    sp = sp + -0x10;                                            // 0x006d2494: addiu $sp, $sp, -0x10
    a0 = 0x6d << 16;                                            // 0x006d2498: lui $a0, 0x6d
    a1 = 0x6d << 16;                                            // 0x006d249c: lui $a1, 0x6d
    *(uint64_t*)(sp) = ra;                                      // 0x006d24a0: sd $ra, 0($sp)
    a0 = 0x006d5aa8;  // a0 + 0x5aa8                            // 0x006d24a4: addiu $a0, $a0, 0x5aa8
    func_006bd970();  // 6bd970                                 // 0x006d24a8: jal 0x6bd970
    a1 = 0x006ce368;  // a1 + -0x1c98                           // 0x006d24ac: addiu $a1, $a1, -0x1c98
    ra = *(int64_t*)(sp);                                       // 0x006d24b0: ld $ra, 0($sp)
    return;                                                     // 0x006d24b4: jr $ra
    sp = sp + 0x10;                                             // 0x006d24b8: addiu $sp, $sp, 0x10
}