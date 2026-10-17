void func_006de300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006de300: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006de304: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006de308: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006de30c: sq $s0, 0($sp)
    func_006de810();  // 6de810                                 // 0x006de310: jal 0x6de810
    s0 = a0;                                                    // 0x006de314: move $s0, $a0
    if (v0 == 0) goto label_0x6de328;                           // 0x006de318: beqz $v0, 0x6de328
    /* nop */                                                   // 0x006de31c: nop 
    goto label_0x6de494;                                        // 0x006de320: b 0x6de494
    v0 = 0;                                                     // 0x006de324: move $v0, $zero
label_0x6de328:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x006de328: lwc1 $f1, 0xbec($s0)
    v0 = 0x42f0 << 16;                                          // 0x006de32c: lui $v0, 0x42f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006de330: mtc1 $v0, $f0
    /* nop */                                                   // 0x006de334: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006de338: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6de348;                          // 0x006de33c: bc1t 0x6de348
    v0 = 1;                                                     // 0x006de340: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x006de344: move $v0, $zero
label_0x6de348:
    v0 = v0 ^ 1;                                                // 0x006de348: xori $v0, $v0, 1
    a0 = 1;                                                     // 0x006de34c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006de350: jal 0x1ae5c0
    s1 = v0 & 0xff;                                             // 0x006de354: andi $s1, $v0, 0xff
    v1 = v0 & 0xffff;                                           // 0x006de358: andi $v1, $v0, 0xffff
    a1 = 0x75 << 16;                                            // 0x006de35c: lui $a1, 0x75
    v1 = v1 & 0xf;                                              // 0x006de360: andi $v1, $v1, 0xf
    v0 = s1 & 0xff;                                             // 0x006de364: andi $v0, $s1, 0xff
    g_0024b29c = v1;  // Global at 0x0024b29c (gp-0x5e54)       // 0x006de368: sb $v1, -0x5e54($gp)
    a2 = v0 << 6;                                               // 0x006de36c: sll $a2, $v0, 6
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x006de370: lbu $a0, 4($s0)
    a1 = 0x0074dc50;  // a1 + -0x23b0                           // 0x006de374: addiu $a1, $a1, -0x23b0
    v1 = g_0024b29c;  // Global at 0x0024b29c (gp-0x5e54)       // 0x006de378: lbu $v1, -0x5e54($gp)
    v0 = 0xff;                                                  // 0x006de37c: addiu $v0, $zero, 0xff
    a0 = a0 << 7;                                               // 0x006de380: sll $a0, $a0, 7
    a0 = a1 + a0;                                               // 0x006de384: addu $a0, $a1, $a0
    v1 = v1 << 2;                                               // 0x006de388: sll $v1, $v1, 2
    a0 = a2 + a0;                                               // 0x006de38c: addu $a0, $a2, $a0
    v1 = v1 + a0;                                               // 0x006de390: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006de394: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x6de3c4;                          // 0x006de398: bne $v1, $v0, 0x6de3c4
    /* nop */                                                   // 0x006de39c: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006de3a0: lbu $v1, -0x5f20($gp)
    a0 = 0x3c;                                                  // 0x006de3a4: addiu $a0, $zero, 0x3c
    v0 = 0;                                                     // 0x006de3a8: move $v0, $zero
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006de3ac: div $zero, $a0, $v1
    /* nop */                                                   // 0x006de3b0: nop 
    /* nop */                                                   // 0x006de3b4: nop 
    v1 = lo;                                                    // 0x006de3b8: mflo $v1
    goto label_0x6de494;                                        // 0x006de3bc: b 0x6de494
    *(uint16_t*)((s0) + 0xd60) = v1;                            // 0x006de3c0: sh $v1, 0xd60($s0)
label_0x6de3c4:
    *(uint16_t*)((s0) + 0xd60) = 0;                             // 0x006de3c4: sh $zero, 0xd60($s0)
    a2 = a1 + a2;                                               // 0x006de3c8: addu $a2, $a1, $a2
    goto label_0x6de408;                                        // 0x006de3cc: b 0x6de408
    g_0024b2a4 = 0;  // Global at 0x0024b2a4 (gp-0x5e4c)        // 0x006de3d0: sh $zero, -0x5e4c($gp)
label_0x6de3d4:
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x006de3d4: lbu $a0, 4($s0)
    v0 = s0 + a1;                                               // 0x006de3d8: addu $v0, $s0, $a1
    v1 = g_0024b29c;  // Global at 0x0024b29c (gp-0x5e54)       // 0x006de3dc: lbu $v1, -0x5e54($gp)
    a0 = a0 << 7;                                               // 0x006de3e0: sll $a0, $a0, 7
    a0 = a2 + a0;                                               // 0x006de3e4: addu $a0, $a2, $a0
    v1 = v1 << 2;                                               // 0x006de3e8: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x006de3ec: addu $v1, $a0, $v1
    v1 = v1 + a1;                                               // 0x006de3f0: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006de3f4: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x006de3f8: sb $v1, 8($v0)
    v0 = g_0024b2a4;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006de3fc: lh $v0, -0x5e4c($gp)
    v0 = v0 + 1;                                                // 0x006de400: addiu $v0, $v0, 1
    g_0024b2a4 = v0;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006de404: sh $v0, -0x5e4c($gp)
label_0x6de408:
    a1 = g_0024b2a4;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006de408: lh $a1, -0x5e4c($gp)
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x006de40c: slti $v0, $a1, 3
    if (v0 != 0) goto label_0x6de3d4;                           // 0x006de410: bnez $v0, 0x6de3d4
    v1 = 0xff;                                                  // 0x006de414: addiu $v1, $zero, 0xff
    v0 = 2;                                                     // 0x006de418: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006de41c: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006de420: lbu $v1, 8($s0)
    if (v1 != v0) goto label_0x6de450;                          // 0x006de424: bne $v1, $v0, 0x6de450
    a0 = 1;                                                     // 0x006de428: addiu $a0, $zero, 1
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006de42c: lbu $v1, 9($s0)
    v0 = 3;                                                     // 0x006de430: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6de44c;                          // 0x006de434: bne $v1, $v0, 0x6de44c
    /* nop */                                                   // 0x006de438: nop 
    v0 = *(int16_t*)((s0) + 0xd68);                             // 0x006de43c: lh $v0, 0xd68($s0)
    if (v0 == 0) goto label_0x6de44c;                           // 0x006de440: beqz $v0, 0x6de44c
    /* nop */                                                   // 0x006de444: nop 
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006de448: sb $zero, 9($s0)
label_0x6de44c:
    a0 = 1;                                                     // 0x006de44c: addiu $a0, $zero, 1
label_0x6de450:
    func_001ae5c0();  // 1ae5c0                                 // 0x006de450: jal 0x1ae5c0
    /* nop */                                                   // 0x006de454: nop 
    v0 = v0 & 0xffff;                                           // 0x006de458: andi $v0, $v0, 0xffff
    v1 = 0x0024a368;  // gp-0x6d88                              // 0x006de45c: addiu $v1, $gp, -0x6d88
    a0 = v0 & 3;                                                // 0x006de460: andi $a0, $v0, 3
    a0 = a0 << 1;                                               // 0x006de464: sll $a0, $a0, 1
    v0 = 1;                                                     // 0x006de468: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x006de46c: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006de470: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006de474: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x006de478: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006de47c: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006de480: div $zero, $a0, $v1
    /* nop */                                                   // 0x006de484: nop 
    /* nop */                                                   // 0x006de488: nop 
    v1 = lo;                                                    // 0x006de48c: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006de490: sh $v1, 0xe($s0)
label_0x6de494:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006de494: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006de498: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006de49c: lq $s0, 0($sp)
    return;                                                     // 0x006de4a0: jr $ra
    sp = sp + 0x30;                                             // 0x006de4a4: addiu $sp, $sp, 0x30
}