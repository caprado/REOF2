void func_00100358() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00100358: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x0010035c: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x00100360: sd $s7, 0x70($sp)
    fp = 0x25 << 16;                                            // 0x00100364: lui $fp, 0x25
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x00100368: sd $s6, 0x60($sp)
    s7 = 0x1f << 16;                                            // 0x0010036c: lui $s7, 0x1f
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x00100370: sd $s5, 0x50($sp)
    s6 = 0x22 << 16;                                            // 0x00100374: lui $s6, 0x22
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00100378: sd $s4, 0x40($sp)
    s5 = 0x25 << 16;                                            // 0x0010037c: lui $s5, 0x25
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x00100380: sd $s3, 0x30($sp)
    s4 = 0x1f << 16;                                            // 0x00100384: lui $s4, 0x1f
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00100388: sd $s2, 0x20($sp)
    s3 = 0x1f << 16;                                            // 0x0010038c: lui $s3, 0x1f
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00100390: sd $s1, 0x10($sp)
    s2 = 0x25 << 16;                                            // 0x00100394: lui $s2, 0x25
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00100398: sd $ra, 0x90($sp)
    s1 = 0x1f << 16;                                            // 0x0010039c: lui $s1, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x001003a0: sd $s0, 0($sp)
    v0 = 0x1f << 16;                                            // 0x001003a4: lui $v0, 0x1f
label_0x1003a8:
    func_00114320();  // 114320                                 // 0x001003a8: jal 0x114320
    a0 = *(int32_t*)((v0) + -0x20e0);                           // 0x001003ac: lw $a0, -0x20e0($v0)
    v1 = *(int32_t*)((s4) + -0x20a8);                           // 0x001003b0: lw $v1, -0x20a8($s4)
    v0 = -1;                                                    // 0x001003b4: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x1003dc;                          // 0x001003b8: bne $v1, $v0, 0x1003dc
    v0 = *(int32_t*)((s7) + -0x20f0);                           // 0x001003bc: lw $v0, -0x20f0($s7)
    *(uint32_t*)((s3) + -0x20cc) = 0;                           // 0x001003c0: sw $zero, -0x20cc($s3)
    v0 = 0x1f << 16;                                            // 0x001003c4: lui $v0, 0x1f
    *(uint32_t*)((s4) + -0x20a8) = 0;                           // 0x001003c8: sw $zero, -0x20a8($s4)
    g_001edf14 = 0;  // Global at 0x001edf14                    // 0x001003cc: sw $zero, -0x20ec($v0)
    func_00114120();  // 114120                                 // 0x001003d0: jal 0x114120
    *(uint32_t*)((fp) + -0x48ec) = 0;                           // 0x001003d4: sw $zero, -0x48ec($fp)
    v0 = *(int32_t*)((s7) + -0x20f0);                           // 0x001003d8: lw $v0, -0x20f0($s7)
label_0x1003dc:
    if (v0 <= 0) goto label_0x1003f0;                           // 0x001003dc: blez $v0, 0x1003f0
    a0 = s6 + -0x300;                                           // 0x001003e0: addiu $a0, $s6, -0x300
    a1 = *(int32_t*)((s2) + -0x4900);                           // 0x001003e4: lw $a1, -0x4900($s2)
    func_00116508();  // 116508                                 // 0x001003e8: jal 0x116508
    a2 = *(int32_t*)((s1) + -0x20a4);                           // 0x001003ec: lw $a2, -0x20a4($s1)
label_0x1003f0:
    v1 = *(int32_t*)((s2) + -0x4900);                           // 0x001003f0: lw $v1, -0x4900($s2)
    if (v1 == 0) goto label_0x10041c;                           // 0x001003f4: beqz $v1, 0x10041c
    /* nop */                                                   // 0x001003f8: nop 
    v0 = *(int32_t*)((s1) + -0x20a4);                           // 0x001003fc: lw $v0, -0x20a4($s1)
    if (v0 == 0) goto label_0x10041c;                           // 0x00100400: beqz $v0, 0x10041c
    /* nop */                                                   // 0x00100404: nop 
    s0 = gp;                                                    // 0x00100408: move $s0, $gp
    gp = *(int32_t*)((s5) + -0x48fc);                           // 0x0010040c: lw $gp, -0x48fc($s5)
    /* call function at address in v1 */                        // 0x00100410: jalr $v1
    a0 = *(int32_t*)((s1) + -0x20a4);                           // 0x00100414: lw $a0, -0x20a4($s1)
    gp = s0;                                                    // 0x00100418: move $gp, $s0
label_0x10041c:
    *(uint32_t*)((s3) + -0x20cc) = 0;                           // 0x0010041c: sw $zero, -0x20cc($s3)
    goto label_0x1003a8;                                        // 0x00100420: b 0x1003a8
    v0 = 0x1f << 16;                                            // 0x00100424: lui $v0, 0x1f
    sp = sp + -0x60;                                            // 0x00100428: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0010042c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00100430: sd $s1, 0x10($sp)
    s4 = 0x1f << 16;                                            // 0x00100434: lui $s4, 0x1f
    s1 = a0;                                                    // 0x00100438: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x0010043c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00100440: sd $s2, 0x20($sp)
    s3 = 1;                                                     // 0x00100444: addiu $s3, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x00100448: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x0010044c: move $s2, $a1
    a0 = g_001edf14;  // Global at 0x001edf14                   // 0x00100450: lw $a0, -0x20ec($s4)
    s0 = a2;                                                    // 0x00100454: move $s0, $a2
    if (a0 != 0) goto label_0x1004c4;                           // 0x00100458: bnez $a0, 0x1004c4
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0010045c: sd $ra, 0x50($sp)
    func_001141d0();  // 1141d0                                 // 0x00100460: jal 0x1141d0
    /* nop */                                                   // 0x00100464: nop 
    v1 = 0x25 << 16;                                            // 0x00100468: lui $v1, 0x25
    a1 = 0x25 << 16;                                            // 0x0010046c: lui $a1, 0x25
    g_0024b718 = v0;  // Global at 0x0024b718                   // 0x00100470: sw $v0, -0x48e8($v1)
    a0 = v0;                                                    // 0x00100474: move $a0, $v0
    func_001141e0();  // 1141e0                                 // 0x00100478: jal 0x1141e0
    a1 = 0x0024b720;  // a1 + -0x48e0                           // 0x0010047c: addiu $a1, $a1, -0x48e0
    v1 = 0x25 << 16;                                            // 0x00100480: lui $v1, 0x25
    v0 = 0x10 << 16;                                            // 0x00100484: lui $v0, 0x10
    v1 = 0x0024b750;  // v1 + -0x48b0                           // 0x00100488: addiu $v1, $v1, -0x48b0
    v0 = 0x00100358;  // v0 + 0x358                             // 0x0010048c: addiu $v0, $v0, 0x358
    g_0024b75c = s0;  // Global at 0x0024b75c                   // 0x00100490: sw $s0, 0xc($v1)
    a0 = v1;                                                    // 0x00100494: move $a0, $v1
    g_0024b754 = v0;  // Global at 0x0024b754                   // 0x00100498: sw $v0, 4($v1)
    g_0024b758 = s2;  // Global at 0x0024b758                   // 0x0010049c: sw $s2, 8($v1)
    g_0024b764 = s1;  // Global at 0x0024b764                   // 0x001004a0: sw $s1, 0x14($v1)
    func_001140e0();  // 1140e0                                 // 0x001004a4: jal 0x1140e0
    g_0024b760 = 0;  // Global at 0x0024b760                    // 0x001004a8: sw $zero, 0x10($v1)
    a1 = 0;                                                     // 0x001004ac: move $a1, $zero
    g_001edf14 = v0;  // Global at 0x001edf14                   // 0x001004b0: sw $v0, -0x20ec($s4)
    func_00114100();  // 114100                                 // 0x001004b4: jal 0x114100
    a0 = v0;                                                    // 0x001004b8: move $a0, $v0
    goto label_0x1004d4;                                        // 0x001004bc: b 0x1004d4
    v0 = s3;                                                    // 0x001004c0: move $v0, $s3
label_0x1004c4:
    a1 = s1;                                                    // 0x001004c4: move $a1, $s1
    func_00114170();  // 114170                                 // 0x001004c8: jal 0x114170
    s3 = 0;                                                     // 0x001004cc: move $s3, $zero
    v0 = s3;                                                    // 0x001004d0: move $v0, $s3
label_0x1004d4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x001004d4: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x001004d8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x001004dc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x001004e0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x001004e4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001004e8: ld $s0, 0($sp)
    return;                                                     // 0x001004ec: jr $ra
    sp = sp + 0x60;                                             // 0x001004f0: addiu $sp, $sp, 0x60
}