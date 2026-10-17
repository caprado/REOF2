void func_00561770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00561770: addiu $sp, $sp, -0x10
    at = 4 << 16;                                               // 0x00561774: lui $at, 4
    *(uint64_t*)(sp) = ra;                                      // 0x00561778: sd $ra, 0($sp)
    at = 0x0004f97c;  // at | 0xf97c                            // 0x0056177c: ori $at, $at, 0xf97c
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561780: lw $v0, -0x5d98($gp)
    func_0056fe00();  // 56fe00                                 // 0x00561784: jal 0x56fe00
    a0 = v0 + at;                                               // 0x00561788: addu $a0, $v0, $at
    if (v0 == 0) goto label_0x561828;                           // 0x0056178c: beqz $v0, 0x561828
    /* nop */                                                   // 0x00561790: nop 
    g_0024b328 = 0;  // Global at 0x0024b328 (gp-0x5dc8)        // 0x00561794: sb $zero, -0x5dc8($gp)
    v1 = *(int8_t*)((v0) + 4);                                  // 0x00561798: lb $v1, 4($v0)
    if (v1 == 0) goto label_0x5617ac;                           // 0x0056179c: beqz $v1, 0x5617ac
    /* nop */                                                   // 0x005617a0: nop 
    goto label_0x561820;                                        // 0x005617a4: b 0x561820
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005617a8: lw $v1, -0x5d94($gp)
label_0x5617ac:
    a0 = *(int8_t*)((v0) + 5);                                  // 0x005617ac: lb $a0, 5($v0)
    v1 = 9;                                                     // 0x005617b0: addiu $v1, $zero, 9
    if (a0 != v1) goto label_0x561810;                          // 0x005617b4: bne $a0, $v1, 0x561810
    /* nop */                                                   // 0x005617b8: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005617bc: lw $a1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005617c0: lui $at, 6
    a0 = 2;                                                     // 0x005617c4: addiu $a0, $zero, 2
    at = a1 + at;                                               // 0x005617c8: addu $at, $a1, $at
    v1 = *(uint8_t*)((at) + 0xdcc);                             // 0x005617cc: lbu $v1, 0xdcc($at)
    at = 6 << 16;                                               // 0x005617d0: lui $at, 6
    v1 = v1 + 1;                                                // 0x005617d4: addiu $v1, $v1, 1
    at = a1 + at;                                               // 0x005617d8: addu $at, $a1, $at
    *(uint8_t*)((at) + 0xdcc) = v1;                             // 0x005617dc: sb $v1, 0xdcc($at)
    v1 = v1 & 0xff;                                             // 0x005617e0: andi $v1, $v1, 0xff
    if (v1 == a0) goto label_0x561804;                          // 0x005617e4: beq $v1, $a0, 0x561804
    /* nop */                                                   // 0x005617e8: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005617ec: lw $v1, -0x5d94($gp)
    g_0024b320 = 0;  // Global at 0x0024b320 (gp-0x5dd0)        // 0x005617f0: sw $zero, -0x5dd0($gp)
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x005617f4: sb $zero, 1($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005617f8: lw $v1, -0x5d94($gp)
    goto label_0x561828;                                        // 0x005617fc: b 0x561828
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x00561800: sb $zero, 2($v1)
label_0x561804:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561804: lw $v1, -0x5d94($gp)
    goto label_0x561828;                                        // 0x00561808: b 0x561828
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x0056180c: sb $a0, 1($v1)
label_0x561810:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561810: lw $v1, -0x5d94($gp)
    a0 = 2;                                                     // 0x00561814: addiu $a0, $zero, 2
    goto label_0x561828;                                        // 0x00561818: b 0x561828
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x0056181c: sb $a0, 1($v1)
label_0x561820:
    a0 = 2;                                                     // 0x00561820: addiu $a0, $zero, 2
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x00561824: sb $a0, 1($v1)
label_0x561828:
    ra = *(int64_t*)(sp);                                       // 0x00561828: ld $ra, 0($sp)
    return;                                                     // 0x0056182c: jr $ra
    sp = sp + 0x10;                                             // 0x00561830: addiu $sp, $sp, 0x10
}