void func_001657c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x16 << 16;                                            // 0x001657c8: lui $a1, 0x16
    sp = sp + -0x10;                                            // 0x001657cc: addiu $sp, $sp, -0x10
    a2 = 2;                                                     // 0x001657d0: addiu $a2, $zero, 2
    a1 = 0x00165808;  // a1 + 0x5808                            // 0x001657d4: addiu $a1, $a1, 0x5808
    *(uint64_t*)(sp) = s0;                                      // 0x001657d8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001657dc: sd $ra, 8($sp)
    func_00176670();  // 176670                                 // 0x001657e0: jal 0x176670
    s0 = a0;                                                    // 0x001657e4: move $s0, $a0
    ra = *(int64_t*)((sp) + 8);                                 // 0x001657e8: ld $ra, 8($sp)
    a0 = s0;                                                    // 0x001657ec: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x001657f0: ld $s0, 0($sp)
    a1 = 0xf;                                                   // 0x001657f4: addiu $a1, $zero, 0xf
    a2 = 2;                                                     // 0x001657f8: addiu $a2, $zero, 2
    return func_00175120();  // Tail call                       // 0x001657fc: j 0x175120
    sp = sp + 0x10;                                             // 0x00165800: addiu $sp, $sp, 0x10
}