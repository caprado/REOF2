void func_00561630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00561630: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00561634: sd $ra, 0($sp)
    a1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00561638: lw $a1, -0x5d8c($gp)
    v1 = *(uint8_t*)(a1);                                       // 0x0056163c: lbu $v1, 0($a1)
    if (v1 == 0) goto label_0x5616d4;                           // 0x00561640: beqz $v1, 0x5616d4
    a0 = 0x5f << 16;                                            // 0x00561644: lui $a0, 0x5f
    func_0056f110();  // 56f110                                 // 0x00561648: jal 0x56f110
    a0 = 0x005f1848;  // a0 + 0x1848                            // 0x0056164c: addiu $a0, $a0, 0x1848
    if (v0 < 0) goto label_0x5616d4;                            // 0x00561650: bltz $v0, 0x5616d4
    /* nop */                                                   // 0x00561654: nop 
    v1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00561658: lw $v1, -0x5d8c($gp)
    a1 = v1 + 0x11;                                             // 0x0056165c: addiu $a1, $v1, 0x11
    v1 = *(uint8_t*)((v1) + 0x11);                              // 0x00561660: lbu $v1, 0x11($v1)
    if (v1 == 0) goto label_0x5616d4;                           // 0x00561664: beqz $v1, 0x5616d4
    a0 = 0x5f << 16;                                            // 0x00561668: lui $a0, 0x5f
    func_0056f110();  // 56f110                                 // 0x0056166c: jal 0x56f110
    a0 = 0x005f1850;  // a0 + 0x1850                            // 0x00561670: addiu $a0, $a0, 0x1850
    if (v0 < 0) goto label_0x5616d4;                            // 0x00561674: bltz $v0, 0x5616d4
    /* nop */                                                   // 0x00561678: nop 
    v1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056167c: lw $v1, -0x5d8c($gp)
    a1 = v1 + 0x11d;                                            // 0x00561680: addiu $a1, $v1, 0x11d
    v1 = *(uint8_t*)((v1) + 0x11d);                             // 0x00561684: lbu $v1, 0x11d($v1)
    if (v1 == 0) goto label_0x5616d4;                           // 0x00561688: beqz $v1, 0x5616d4
    /* nop */                                                   // 0x0056168c: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561690: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00561694: lui $at, 4
    at = 0x0004f97c;  // at | 0xf97c                            // 0x00561698: ori $at, $at, 0xf97c
    func_005763e0();  // 5763e0                                 // 0x0056169c: jal 0x5763e0
    a0 = v0 + at;                                               // 0x005616a0: addu $a0, $v0, $at
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005616a4: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x005616a8: lui $at, 4
    at = 0x0004f97c;  // at | 0xf97c                            // 0x005616ac: ori $at, $at, 0xf97c
    func_0056f080();  // 56f080                                 // 0x005616b0: jal 0x56f080
    a0 = v0 + at;                                               // 0x005616b4: addu $a0, $v0, $at
    v1 = 1;                                                     // 0x005616b8: addiu $v1, $zero, 1
    g_0024b320 = 0;  // Global at 0x0024b320 (gp-0x5dd0)        // 0x005616bc: sw $zero, -0x5dd0($gp)
    g_0024b328 = v1;  // Global at 0x0024b328 (gp-0x5dc8)       // 0x005616c0: sb $v1, -0x5dc8($gp)
    a0 = 5;                                                     // 0x005616c4: addiu $a0, $zero, 5
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005616c8: lw $v1, -0x5d94($gp)
    goto label_0x5616e0;                                        // 0x005616cc: b 0x5616e0
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x005616d0: sb $a0, 2($v1)
label_0x5616d4:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005616d4: lw $v1, -0x5d94($gp)
    a0 = 2;                                                     // 0x005616d8: addiu $a0, $zero, 2
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x005616dc: sb $a0, 1($v1)
label_0x5616e0:
    ra = *(int64_t*)(sp);                                       // 0x005616e0: ld $ra, 0($sp)
    return;                                                     // 0x005616e4: jr $ra
    sp = sp + 0x10;                                             // 0x005616e8: addiu $sp, $sp, 0x10
}