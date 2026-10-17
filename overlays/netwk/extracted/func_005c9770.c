void func_005c9770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c9770: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x005c9774: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x005c9778: sd $ra, 0($sp)
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c977c: lw $a0, -0x5c0c($gp)
    func_00107c70();  // 107c70                                 // 0x005c9780: jal 0x107c70
    a2 = 0x194;                                                 // 0x005c9784: addiu $a2, $zero, 0x194
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9788: lw $v0, -0x5c0c($gp)
    a0 = v0 + 0x110;                                            // 0x005c978c: addiu $a0, $v0, 0x110
    func_00594410();  // 594410                                 // 0x005c9790: jal 0x594410
    a1 = v0 + 0x150;                                            // 0x005c9794: addiu $a1, $v0, 0x150
    ra = *(int64_t*)(sp);                                       // 0x005c9798: ld $ra, 0($sp)
    return;                                                     // 0x005c979c: jr $ra
    sp = sp + 0x10;                                             // 0x005c97a0: addiu $sp, $sp, 0x10
}