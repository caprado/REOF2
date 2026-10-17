void func_005612e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005612e0: addiu $sp, $sp, -0x10
    v1 = 4;                                                     // 0x005612e4: addiu $v1, $zero, 4
    *(uint64_t*)(sp) = ra;                                      // 0x005612e8: sd $ra, 0($sp)
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005612ec: lw $a0, -0x5d90($gp)
    a0 = *(uint8_t*)((a0) + 1);                                 // 0x005612f0: lbu $a0, 1($a0)
    if (a0 == v1) goto label_0x5614c8;                          // 0x005612f4: beq $a0, $v1, 0x5614c8
    /* nop */                                                   // 0x005612f8: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005612fc: lw $a0, -0x5d94($gp)
    v1 = 1;                                                     // 0x00561300: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a0) + 1);                                 // 0x00561304: lbu $a0, 1($a0)
    if (a0 != v1) goto label_0x5614c8;                          // 0x00561308: bne $a0, $v1, 0x5614c8
    /* nop */                                                   // 0x0056130c: nop 
    v1 = g_0024b38c;  // Global at 0x0024b38c (gp-0x5d64)       // 0x00561310: lbu $v1, -0x5d64($gp)
    if (v1 == 0) goto label_0x56132c;                           // 0x00561314: beqz $v1, 0x56132c
    /* nop */                                                   // 0x00561318: nop 
    func_00561240();  // 561240                                 // 0x0056131c: jal 0x561240
    /* nop */                                                   // 0x00561320: nop 
    goto label_0x5614cc;                                        // 0x00561324: b 0x5614cc
    ra = *(int64_t*)(sp);                                       // 0x00561328: ld $ra, 0($sp)
label_0x56132c:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056132c: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00561330: lui $at, 7
    at = v1 + at;                                               // 0x00561334: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x7070);                           // 0x00561338: lw $v1, -0x7070($at)
    if (v1 != 0) goto label_0x5614c8;                           // 0x0056133c: bnez $v1, 0x5614c8
    /* nop */                                                   // 0x00561340: nop 
    func_001c8e50();  // 1c8e50                                 // 0x00561344: jal 0x1c8e50
    /* nop */                                                   // 0x00561348: nop 
    v1 = 3;                                                     // 0x0056134c: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x5614c8;                          // 0x00561350: beq $v0, $v1, 0x5614c8
    /* nop */                                                   // 0x00561354: nop 
    if (v0 == 0) goto label_0x5614c8;                           // 0x00561358: beqz $v0, 0x5614c8
    v1 = 2;                                                     // 0x0056135c: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x56137c;                          // 0x00561360: beq $v0, $v1, 0x56137c
    /* nop */                                                   // 0x00561364: nop 
    v1 = 1;                                                     // 0x00561368: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x56137c;                          // 0x0056136c: beq $v0, $v1, 0x56137c
    /* nop */                                                   // 0x00561370: nop 
    goto label_0x5614c8;                                        // 0x00561374: b 0x5614c8
    /* nop */                                                   // 0x00561378: nop 
label_0x56137c:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056137c: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00561380: lui $at, 7
    a0 = 0x5f << 16;                                            // 0x00561384: lui $a0, 0x5f
    v1 = 1;                                                     // 0x00561388: addiu $v1, $zero, 1
    a0 = 0x005f1840;  // a0 + 0x1840                            // 0x0056138c: addiu $a0, $a0, 0x1840
    at = v0 + at;                                               // 0x00561390: addu $at, $v0, $at
    *(uint32_t*)((at) + -0x7070) = v1;                          // 0x00561394: sw $v1, -0x7070($at)
    func_0010ae00();  // 10ae00                                 // 0x00561398: jal 0x10ae00
    g_0024b324 = 0;  // Global at 0x0024b324 (gp-0x5dcc)        // 0x0056139c: sb $zero, -0x5dcc($gp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005613a0: lw $v1, -0x5d98($gp)
    at = 4 << 16;                                               // 0x005613a4: lui $at, 4
    a1 = 0x5f << 16;                                            // 0x005613a8: lui $a1, 0x5f
    at = 0x0004f7a0;  // at | 0xf7a0                            // 0x005613ac: ori $at, $at, 0xf7a0
    a1 = 0x005f1840;  // a1 + 0x1840                            // 0x005613b0: addiu $a1, $a1, 0x1840
    a2 = v0;                                                    // 0x005613b4: move $a2, $v0
    func_0010b0e8();  // 10b0e8                                 // 0x005613b8: jal 0x10b0e8
    a0 = v1 + at;                                               // 0x005613bc: addu $a0, $v1, $at
    if (v0 == 0) goto label_0x5614c8;                           // 0x005613c0: beqz $v0, 0x5614c8
    /* nop */                                                   // 0x005613c4: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005613c8: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005613cc: lui $at, 6
    a1 = 1;                                                     // 0x005613d0: addiu $a1, $zero, 1
    a0 = 2;                                                     // 0x005613d4: addiu $a0, $zero, 2
    at = v1 + at;                                               // 0x005613d8: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdca) = a1;                             // 0x005613dc: sb $a1, 0xdca($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005613e0: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005613e4: lui $at, 7
    at = v1 + at;                                               // 0x005613e8: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717c) = a0;                           // 0x005613ec: sb $a0, -0x717c($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005613f0: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005613f4: lui $at, 6
    at = v1 + at;                                               // 0x005613f8: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdcc) = a0;                             // 0x005613fc: sb $a0, 0xdcc($at)
    v1 = g_0024b394;  // Global at 0x0024b394 (gp-0x5d5c)       // 0x00561400: lbu $v1, -0x5d5c($gp)
    if (v1 == a1) goto label_0x561484;                          // 0x00561404: beq $v1, $a1, 0x561484
    /* nop */                                                   // 0x00561408: nop 
    if (v1 == 0) goto label_0x56141c;                           // 0x0056140c: beqz $v1, 0x56141c
    /* nop */                                                   // 0x00561410: nop 
    goto label_0x5614c8;                                        // 0x00561414: b 0x5614c8
    /* nop */                                                   // 0x00561418: nop 
label_0x56141c:
    v0 = g_0024b328;  // Global at 0x0024b328 (gp-0x5dc8)       // 0x0056141c: lbu $v0, -0x5dc8($gp)
    if (v0 == 0) goto label_0x561448;                           // 0x00561420: beqz $v0, 0x561448
    /* nop */                                                   // 0x00561424: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561428: lw $v0, -0x5d94($gp)
    v0 = *(uint8_t*)((v0) + 0x2e);                              // 0x0056142c: lbu $v0, 0x2e($v0)
    if (v0 != a1) goto label_0x561448;                          // 0x00561430: bne $v0, $a1, 0x561448
    a0 = 0xd;                                                   // 0x00561434: addiu $a0, $zero, 0xd
    func_0056da00();  // 56da00                                 // 0x00561438: jal 0x56da00
    /* nop */                                                   // 0x0056143c: nop 
    goto label_0x5614c8;                                        // 0x00561440: b 0x5614c8
    /* nop */                                                   // 0x00561444: nop 
label_0x561448:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561448: lw $v1, -0x5d94($gp)
    v0 = 8;                                                     // 0x0056144c: addiu $v0, $zero, 8
    v1 = *(uint8_t*)((v1) + 0x2e);                              // 0x00561450: lbu $v1, 0x2e($v1)
    if (v1 != v0) goto label_0x56146c;                          // 0x00561454: bne $v1, $v0, 0x56146c
    a0 = 0;                                                     // 0x00561458: move $a0, $zero
    func_0056da00();  // 56da00                                 // 0x0056145c: jal 0x56da00
    a0 = 0xe;                                                   // 0x00561460: addiu $a0, $zero, 0xe
    goto label_0x5614c8;                                        // 0x00561464: b 0x5614c8
    /* nop */                                                   // 0x00561468: nop 
label_0x56146c:
    func_0056d9a0();  // 56d9a0                                 // 0x0056146c: jal 0x56d9a0
    /* nop */                                                   // 0x00561470: nop 
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00561474: lw $v1, -0x5d90($gp)
    a0 = 1;                                                     // 0x00561478: addiu $a0, $zero, 1
    goto label_0x5614c8;                                        // 0x0056147c: b 0x5614c8
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x00561480: sb $a0, 2($v1)
label_0x561484:
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561484: lw $a1, -0x5d94($gp)
    v1 = 5;                                                     // 0x00561488: addiu $v1, $zero, 5
    a0 = *(uint8_t*)((a1) + 2);                                 // 0x0056148c: lbu $a0, 2($a1)
    if (a0 != v1) goto label_0x5614bc;                          // 0x00561490: bne $a0, $v1, 0x5614bc
    a0 = -1;                                                    // 0x00561494: addiu $a0, $zero, -1
    func_005704b0();  // 5704b0                                 // 0x00561498: jal 0x5704b0
    /* nop */                                                   // 0x0056149c: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005614a0: lw $v1, -0x5d94($gp)
    a1 = 1;                                                     // 0x005614a4: addiu $a1, $zero, 1
    a0 = 6;                                                     // 0x005614a8: addiu $a0, $zero, 6
    *(uint8_t*)((v1) + 1) = a1;                                 // 0x005614ac: sb $a1, 1($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005614b0: lw $v1, -0x5d94($gp)
    goto label_0x5614c8;                                        // 0x005614b4: b 0x5614c8
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x005614b8: sb $a0, 2($v1)
label_0x5614bc:
    v1 = 3;                                                     // 0x005614bc: addiu $v1, $zero, 3
    g_0024b320 = a0;  // Global at 0x0024b320 (gp-0x5dd0)       // 0x005614c0: sw $a0, -0x5dd0($gp)
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x005614c4: sb $v1, 1($a1)
label_0x5614c8:
    ra = *(int64_t*)(sp);                                       // 0x005614c8: ld $ra, 0($sp)
label_0x5614cc:
    return;                                                     // 0x005614cc: jr $ra
    sp = sp + 0x10;                                             // 0x005614d0: addiu $sp, $sp, 0x10
}