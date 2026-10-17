void func_0071a440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0071a440: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0071a444: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0071a448: sd $ra, 8($sp)
    func_0071a248();  // 71a248                                 // 0x0071a44c: jal 0x71a248
    s0 = a0;                                                    // 0x0071a450: move $s0, $a0
    func_0071a248();  // 71a248                                 // 0x0071a454: jal 0x71a248
    a0 = s0 + 4;                                                // 0x0071a458: addiu $a0, $s0, 4
    func_0071a248();  // 71a248                                 // 0x0071a45c: jal 0x71a248
    a0 = s0 + 8;                                                // 0x0071a460: addiu $a0, $s0, 8
    func_0071a248();  // 71a248                                 // 0x0071a464: jal 0x71a248
    a0 = s0 + 0xc;                                              // 0x0071a468: addiu $a0, $s0, 0xc
    v0 = 0;                                                     // 0x0071a46c: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0071a470: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0071a474: ld $ra, 8($sp)
    return;                                                     // 0x0071a478: jr $ra
    sp = sp + 0x10;                                             // 0x0071a47c: addiu $sp, $sp, 0x10
}