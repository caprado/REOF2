void func_005cb860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005cb860: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005cb864: sd $ra, 0($sp)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb868: lw $v0, -0x5c0c($gp)
    func_005be4d0();  // 5be4d0                                 // 0x005cb86c: jal 0x5be4d0
    a0 = *(int32_t*)((v0) + 0x174);                             // 0x005cb870: lw $a0, 0x174($v0)
    if (v0 == 0) goto label_0x5cb884;                           // 0x005cb874: beqz $v0, 0x5cb884
    /* nop */                                                   // 0x005cb878: nop 
    goto label_0x5cb8a0;                                        // 0x005cb87c: b 0x5cb8a0
    v0 = 1;                                                     // 0x005cb880: addiu $v0, $zero, 1
label_0x5cb884:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb884: lw $v0, -0x5c0c($gp)
    a0 = 0x36 << 16;                                            // 0x005cb888: lui $a0, 0x36
    a0 = 0x0035fa80;  // a0 + -0x580                            // 0x005cb88c: addiu $a0, $a0, -0x580
    a1 = *(int32_t*)((v0) + 0x174);                             // 0x005cb890: lw $a1, 0x174($v0)
    func_00107ab8();  // 107ab8                                 // 0x005cb894: jal 0x107ab8
    a2 = 0x1bec;                                                // 0x005cb898: addiu $a2, $zero, 0x1bec
    v0 = 0;                                                     // 0x005cb89c: move $v0, $zero
label_0x5cb8a0:
    ra = *(int64_t*)(sp);                                       // 0x005cb8a0: ld $ra, 0($sp)
    return;                                                     // 0x005cb8a4: jr $ra
    sp = sp + 0x10;                                             // 0x005cb8a8: addiu $sp, $sp, 0x10
}