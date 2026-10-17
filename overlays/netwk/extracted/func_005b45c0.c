void func_005b45c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b45c0: addiu $sp, $sp, -0x10
    at = 0x33 << 16;                                            // 0x005b45c4: lui $at, 0x33
    *(uint64_t*)(sp) = ra;                                      // 0x005b45c8: sd $ra, 0($sp)
    func_001c92e0();  // 1c92e0                                 // 0x005b45cc: jal 0x1c92e0
    a0 = g_0032be54;  // Global at 0x0032be54                   // 0x005b45d0: lw $a0, -0x41ac($at)
    a0 = 0x33 << 16;                                            // 0x005b45d4: lui $a0, 0x33
    func_001c9310();  // 1c9310                                 // 0x005b45d8: jal 0x1c9310
    a0 = 0x0032be54;  // a0 + -0x41ac                           // 0x005b45dc: addiu $a0, $a0, -0x41ac
    ra = *(int64_t*)(sp);                                       // 0x005b45e0: ld $ra, 0($sp)
    v0 = 2;                                                     // 0x005b45e4: addiu $v0, $zero, 2
    return;                                                     // 0x005b45e8: jr $ra
    sp = sp + 0x10;                                             // 0x005b45ec: addiu $sp, $sp, 0x10
}