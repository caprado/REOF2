void func_005c47b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c47b0: addiu $sp, $sp, -0x30
    a2 = 0x20;                                                  // 0x005c47b4: addiu $a2, $zero, 0x20
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c47b8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c47bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c47c0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005c47c4: move $s1, $a0
    s0 = a1;                                                    // 0x005c47c8: move $s0, $a1
    a0 = 0x75 << 16;                                            // 0x005c47cc: lui $a0, 0x75
    a0 = 0x00755b80;  // a0 + 0x5b80                            // 0x005c47d0: addiu $a0, $a0, 0x5b80
    func_00107c70();  // 107c70                                 // 0x005c47d4: jal 0x107c70
    a1 = 0x88;                                                  // 0x005c47d8: addiu $a1, $zero, 0x88
    a0 = 0x75 << 16;                                            // 0x005c47dc: lui $a0, 0x75
    a1 = 0x88;                                                  // 0x005c47e0: addiu $a1, $zero, 0x88
    a0 = 0x00755b60;  // a0 + 0x5b60                            // 0x005c47e4: addiu $a0, $a0, 0x5b60
    func_00107c70();  // 107c70                                 // 0x005c47e8: jal 0x107c70
    a2 = 0x20;                                                  // 0x005c47ec: addiu $a2, $zero, 0x20
    a2 = (int64_t)s0 << 0x38;                                   // 0x005c47f0: dsll32 $a2, $s0, 0x18
    a0 = 0x75 << 16;                                            // 0x005c47f4: lui $a0, 0x75
    a1 = s1;                                                    // 0x005c47f8: move $a1, $s1
    a2 = (int64_t)a2 >> 0x38;                                   // 0x005c47fc: dsra32 $a2, $a2, 0x18
    a0 = 0x00755b80;  // a0 + 0x5b80                            // 0x005c4800: addiu $a0, $a0, 0x5b80
    g_0024b0d0 = 0;  // Global at 0x0024b0d0 (gp-0x6020)        // 0x005c4804: sb $zero, -0x6020($gp)
    func_00107ab8();  // 107ab8                                 // 0x005c4808: jal 0x107ab8
    g_0024b0cc = 0;  // Global at 0x0024b0cc (gp-0x6024)        // 0x005c480c: sb $zero, -0x6024($gp)
    g_0024b0d0 = s0;  // Global at 0x0024b0d0 (gp-0x6020)       // 0x005c4810: sb $s0, -0x6020($gp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c4814: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c4818: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c481c: lq $s0, 0($sp)
    return;                                                     // 0x005c4820: jr $ra
    sp = sp + 0x30;                                             // 0x005c4824: addiu $sp, $sp, 0x30
}