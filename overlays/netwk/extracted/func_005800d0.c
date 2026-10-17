void func_005800d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005800d0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005800d4: sd $ra, 0($sp)
    func_00586280();  // 586280                                 // 0x005800d8: jal 0x586280
    a0 = a1;                                                    // 0x005800dc: move $a0, $a1
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005800e0: lw $v1, -0x5d74($gp)
    v0 = 0;                                                     // 0x005800e4: move $v0, $zero
    *(uint8_t*)((v1) + 0x17d) = 0;                              // 0x005800e8: sb $zero, 0x17d($v1)
    ra = *(int64_t*)(sp);                                       // 0x005800ec: ld $ra, 0($sp)
    return;                                                     // 0x005800f0: jr $ra
    sp = sp + 0x10;                                             // 0x005800f4: addiu $sp, $sp, 0x10
}