void func_006d21e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006d21e0: move $a2, $a0
    sp = sp + -0x10;                                            // 0x006d21e4: addiu $sp, $sp, -0x10
    a0 = 0x6d << 16;                                            // 0x006d21e8: lui $a0, 0x6d
    a1 = 0x6d << 16;                                            // 0x006d21ec: lui $a1, 0x6d
    *(uint64_t*)(sp) = ra;                                      // 0x006d21f0: sd $ra, 0($sp)
    a0 = 0x006d5320;  // a0 + 0x5320                            // 0x006d21f4: addiu $a0, $a0, 0x5320
    func_006bdd68();  // 6bdd68                                 // 0x006d21f8: jal 0x6bdd68
    a1 = 0x006ce0b8;  // a1 + -0x1f48                           // 0x006d21fc: addiu $a1, $a1, -0x1f48
    ra = *(int64_t*)(sp);                                       // 0x006d2200: ld $ra, 0($sp)
    return;                                                     // 0x006d2204: jr $ra
    sp = sp + 0x10;                                             // 0x006d2208: addiu $sp, $sp, 0x10
}