void func_005cb820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005cb820: addiu $sp, $sp, -0x10
    a1 = 0x36 << 16;                                            // 0x005cb824: lui $a1, 0x36
    *(uint64_t*)(sp) = ra;                                      // 0x005cb828: sd $ra, 0($sp)
    a1 = 0x0035fa80;  // a1 + -0x580                            // 0x005cb82c: addiu $a1, $a1, -0x580
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb830: lw $v0, -0x5c0c($gp)
    a0 = *(int32_t*)((v0) + 0x170);                             // 0x005cb834: lw $a0, 0x170($v0)
    func_00107ab8();  // 107ab8                                 // 0x005cb838: jal 0x107ab8
    a2 = 0x1bec;                                                // 0x005cb83c: addiu $a2, $zero, 0x1bec
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb840: lw $v0, -0x5c0c($gp)
    func_005be510();  // 5be510                                 // 0x005cb844: jal 0x5be510
    a0 = *(int32_t*)((v0) + 0x170);                             // 0x005cb848: lw $a0, 0x170($v0)
    ra = *(int64_t*)(sp);                                       // 0x005cb84c: ld $ra, 0($sp)
    return;                                                     // 0x005cb850: jr $ra
    sp = sp + 0x10;                                             // 0x005cb854: addiu $sp, $sp, 0x10
}