void func_005de340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005de340: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005de344: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005de348: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x005de34c: lw $v0, 0x24($a0)
    if (v0 == 0) goto label_0x5de388;                           // 0x005de350: beqz $v0, 0x5de388
    s0 = a0;                                                    // 0x005de354: move $s0, $a0
    a0 = *(uint8_t*)((s0) + 0xc42);                             // 0x005de358: lbu $a0, 0xc42($s0)
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x005de35c: lbu $v0, 0xc43($s0)
    v1 = a0 << 2;                                               // 0x005de360: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005de364: addu $v1, $v1, $a0
    v0 = v0 << 1;                                               // 0x005de368: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x005de36c: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x005de370: addu $v1, $v1, $s0
    v0 = v0 + v1;                                               // 0x005de374: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x005de378: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x005de37c: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x5de398;                           // 0x005de380: beqz $at, 0x5de398
    /* nop */                                                   // 0x005de384: nop 
label_0x5de388:
    func_005ddf60();  // 5ddf60                                 // 0x005de388: jal 0x5ddf60
    a0 = s0;                                                    // 0x005de38c: move $a0, $s0
    goto label_0x5de4e8;                                        // 0x005de390: b 0x5de4e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005de394: ld $ra, 0x10($sp)
label_0x5de398:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005de398: lbu $v1, 8($s0)
    v0 = 2;                                                     // 0x005de39c: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xbfc) = v1;                             // 0x005de3a0: sb $v1, 0xbfc($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005de3a4: lbu $v1, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v1;                             // 0x005de3a8: sb $v1, 0xbfd($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005de3ac: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005de3b0: sb $zero, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005de3b4: lbu $v1, 0xbfc($s0)
    if (v1 != v0) goto label_0x5de418;                          // 0x005de3b8: bne $v1, $v0, 0x5de418
    a0 = s0;                                                    // 0x005de3bc: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005de3c0: lwc1 $f1, 0xbec($s0)
    v0 = 0x4348 << 16;                                          // 0x005de3c4: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005de3c8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005de3cc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005de3d0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5de414;                         // 0x005de3d4: bc1f 0x5de414
    /* nop */                                                   // 0x005de3d8: nop 
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005de3dc: lh $v0, 0xbf4($s0)
    at = (v0 < 0x2000) ? 1 : 0;                                 // 0x005de3e0: slti $at, $v0, 0x2000
    if (at == 0) goto label_0x5de414;                           // 0x005de3e4: beqz $at, 0x5de414
    at = (v0 < -0x1fff) ? 1 : 0;                                // 0x005de3e8: slti $at, $v0, -0x1fff
    if (at != 0) goto label_0x5de414;                           // 0x005de3ec: bnez $at, 0x5de414
    a0 = 1;                                                     // 0x005de3f0: addiu $a0, $zero, 1
    v0 = 6;                                                     // 0x005de3f4: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005de3f8: sb $a0, 8($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005de3fc: jal 0x1ae5c0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005de400: sb $v0, 9($s0)
    v0 = v0 & 0xffff;                                           // 0x005de404: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x005de408: andi $v0, $v0, 1
    goto label_0x5de4d4;                                        // 0x005de40c: b 0x5de4d4
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x005de410: sb $v0, 0xb($s0)
label_0x5de414:
    a0 = s0;                                                    // 0x005de414: move $a0, $s0
label_0x5de418:
    func_005de0c0();  // 5de0c0                                 // 0x005de418: jal 0x5de0c0
    /* nop */                                                   // 0x005de41c: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005de420: lbu $v0, 0xbfc($s0)
    a0 = 1;                                                     // 0x005de424: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x5de46c;                          // 0x005de428: bne $v0, $a0, 0x5de46c
    /* nop */                                                   // 0x005de42c: nop 
    v0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005de430: lbu $v0, 0xbfd($s0)
    v1 = 4;                                                     // 0x005de434: addiu $v1, $zero, 4
    if (v0 != v1) goto label_0x5de46c;                          // 0x005de438: bne $v0, $v1, 0x5de46c
    /* nop */                                                   // 0x005de43c: nop 
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x005de440: lbu $v0, 8($s0)
    if (v0 != a0) goto label_0x5de46c;                          // 0x005de444: bne $v0, $a0, 0x5de46c
    /* nop */                                                   // 0x005de448: nop 
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005de44c: lbu $v0, 9($s0)
    if (v0 == v1) goto label_0x5de46c;                          // 0x005de450: beq $v0, $v1, 0x5de46c
    /* nop */                                                   // 0x005de454: nop 
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x005de458: sb $v0, 0xb($s0)
    v0 = 5;                                                     // 0x005de45c: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005de460: sb $a0, 8($s0)
    goto label_0x5de4d4;                                        // 0x005de464: b 0x5de4d4
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005de468: sb $v0, 9($s0)
label_0x5de46c:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x005de46c: lbu $a0, 8($s0)
    v0 = 1;                                                     // 0x005de470: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x5de48c;                          // 0x005de474: bne $a0, $v0, 0x5de48c
    /* nop */                                                   // 0x005de478: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005de47c: lbu $v1, 9($s0)
    v0 = 7;                                                     // 0x005de480: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x5de4d4;                          // 0x005de484: beq $v1, $v0, 0x5de4d4
    /* nop */                                                   // 0x005de488: nop 
label_0x5de48c:
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005de48c: lh $v0, 0xbf4($s0)
    at = (v0 < 0x2001) ? 1 : 0;                                 // 0x005de490: slti $at, $v0, 0x2001
    if (at == 0) goto label_0x5de4a4;                           // 0x005de494: beqz $at, 0x5de4a4
    at = (v0 < -0x2000) ? 1 : 0;                                // 0x005de498: slti $at, $v0, -0x2000
    if (at == 0) goto label_0x5de4d4;                           // 0x005de49c: beqz $at, 0x5de4d4
    /* nop */                                                   // 0x005de4a0: nop 
label_0x5de4a4:
    v0 = 2;                                                     // 0x005de4a4: addiu $v0, $zero, 2
    if (a0 != v0) goto label_0x5de4b8;                          // 0x005de4a8: bne $a0, $v0, 0x5de4b8
    v0 = 0xa;                                                   // 0x005de4ac: addiu $v0, $zero, 0xa
    goto label_0x5de4bc;                                        // 0x005de4b0: b 0x5de4bc
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005de4b4: sb $v0, 0xa($s0)
label_0x5de4b8:
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005de4b8: sb $zero, 0xa($s0)
label_0x5de4bc:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005de4bc: lbu $a0, 9($s0)
    v1 = 1;                                                     // 0x005de4c0: addiu $v1, $zero, 1
    v0 = 7;                                                     // 0x005de4c4: addiu $v0, $zero, 7
    *(uint8_t*)((s0) + 0xb) = a0;                               // 0x005de4c8: sb $a0, 0xb($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005de4cc: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005de4d0: sb $v0, 9($s0)
label_0x5de4d4:
    func_005de700();  // 5de700                                 // 0x005de4d4: jal 0x5de700
    a0 = s0;                                                    // 0x005de4d8: move $a0, $s0
    v1 = 1;                                                     // 0x005de4dc: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005de4e0: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005de4e4: ld $ra, 0x10($sp)
label_0x5de4e8:
    s0 = *(vec128_t*)(sp);                                      // 0x005de4e8: lq $s0, 0($sp)
    return;                                                     // 0x005de4ec: jr $ra
    sp = sp + 0x20;                                             // 0x005de4f0: addiu $sp, $sp, 0x20
}