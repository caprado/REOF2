void func_0056d770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0056d770: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0056d774: sd $ra, 0($sp)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d778: lw $v0, -0x5d94($gp)
    a0 = v0 + 0x55d;                                            // 0x0056d77c: addiu $a0, $v0, 0x55d
    v0 = *(uint8_t*)((v0) + 0x55d);                             // 0x0056d780: lbu $v0, 0x55d($v0)
    if (v0 == 0) goto label_0x56d7b8;                           // 0x0056d784: beqz $v0, 0x56d7b8
    /* nop */                                                   // 0x0056d788: nop 
    func_0010ab20();  // 10ab20                                 // 0x0056d78c: jal 0x10ab20
    a1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056d790: lw $a1, -0x5d8c($gp)
    if (v0 == 0) goto label_0x56d7b8;                           // 0x0056d794: beqz $v0, 0x56d7b8
    /* nop */                                                   // 0x0056d798: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d79c: lw $v0, -0x5d94($gp)
    a0 = 0x5f << 16;                                            // 0x0056d7a0: lui $a0, 0x5f
    a0 = 0x005f1848;  // a0 + 0x1848                            // 0x0056d7a4: addiu $a0, $a0, 0x1848
    func_0056f110();  // 56f110                                 // 0x0056d7a8: jal 0x56f110
    a1 = v0 + 0x55d;                                            // 0x0056d7ac: addiu $a1, $v0, 0x55d
    goto label_0x56d7c8;                                        // 0x0056d7b0: b 0x56d7c8
    /* nop */                                                   // 0x0056d7b4: nop 
label_0x56d7b8:
    a1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056d7b8: lw $a1, -0x5d8c($gp)
    a0 = 0x5f << 16;                                            // 0x0056d7bc: lui $a0, 0x5f
    func_0056f110();  // 56f110                                 // 0x0056d7c0: jal 0x56f110
    a0 = 0x005f1848;  // a0 + 0x1848                            // 0x0056d7c4: addiu $a0, $a0, 0x1848
label_0x56d7c8:
    if (v0 >= 0) goto label_0x56d7d8;                           // 0x0056d7c8: bgez $v0, 0x56d7d8
    /* nop */                                                   // 0x0056d7cc: nop 
    goto label_0x56d820;                                        // 0x0056d7d0: b 0x56d820
    v0 = -1;                                                    // 0x0056d7d4: addiu $v0, $zero, -1
label_0x56d7d8:
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056d7d8: lw $v0, -0x5d8c($gp)
    a0 = 0x5f << 16;                                            // 0x0056d7dc: lui $a0, 0x5f
    a0 = 0x005f1850;  // a0 + 0x1850                            // 0x0056d7e0: addiu $a0, $a0, 0x1850
    func_0056f110();  // 56f110                                 // 0x0056d7e4: jal 0x56f110
    a1 = v0 + 0x11;                                             // 0x0056d7e8: addiu $a1, $v0, 0x11
    if (v0 >= 0) goto label_0x56d7fc;                           // 0x0056d7ec: bgez $v0, 0x56d7fc
    /* nop */                                                   // 0x0056d7f0: nop 
    goto label_0x56d820;                                        // 0x0056d7f4: b 0x56d820
    v0 = -1;                                                    // 0x0056d7f8: addiu $v0, $zero, -1
label_0x56d7fc:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d7fc: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056d800: lui $at, 4
    at = 0x0004f97c;  // at | 0xf97c                            // 0x0056d804: ori $at, $at, 0xf97c
    func_0056f080();  // 56f080                                 // 0x0056d808: jal 0x56f080
    a0 = v0 + at;                                               // 0x0056d80c: addu $a0, $v0, $at
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d810: lw $v1, -0x5d94($gp)
    v0 = 1;                                                     // 0x0056d814: addiu $v0, $zero, 1
    g_0024b328 = v0;  // Global at 0x0024b328 (gp-0x5dc8)       // 0x0056d818: sb $v0, -0x5dc8($gp)
    *(uint8_t*)((v1) + 0x34) = v0;                              // 0x0056d81c: sb $v0, 0x34($v1)
label_0x56d820:
    ra = *(int64_t*)(sp);                                       // 0x0056d820: ld $ra, 0($sp)
    return;                                                     // 0x0056d824: jr $ra
    sp = sp + 0x10;                                             // 0x0056d828: addiu $sp, $sp, 0x10
}