void func_006f9420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f9420: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x006f9424: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f9428: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f942c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f9430: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006f9434: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 0xfef);                             // 0x006f9438: lbu $a0, 0xfef($a0)
    if (a0 == v1) goto label_0x6f95f0;                          // 0x006f943c: beq $a0, $v1, 0x6f95f0
    s0 = a1;                                                    // 0x006f9440: move $s0, $a1
    if (a0 == 0) goto label_0x6f9454;                           // 0x006f9444: beqz $a0, 0x6f9454
    /* nop */                                                   // 0x006f9448: nop 
    goto label_0x6f965c;                                        // 0x006f944c: b 0x6f965c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f9450: ld $ra, 0x20($sp)
label_0x6f9454:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006f9454: lwc1 $f2, 0x38($s0)
    v0 = 4 << 16;                                               // 0x006f9458: lui $v0, 4
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f945c: lwc1 $f1, 0x3c($s0)
    a1 = s1 + 0xffc;                                            // 0x006f9460: addiu $a1, $s1, 0xffc
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006f9464: lwc1 $f0, 0x40($s0)
    a0 = s1 + 0x38;                                             // 0x006f9468: addiu $a0, $s1, 0x38
    a2 = 0x0004ffff;  // v0 | 0xffff                            // 0x006f946c: ori $a2, $v0, 0xffff
    a3 = 0;                                                     // 0x006f9470: move $a3, $zero
    t0 = sp + 0x3c;                                             // 0x006f9474: addiu $t0, $sp, 0x3c
    *(float*)((s1) + 0xffc) = FPU_F2;  // Store float           // 0x006f9478: swc1 $f2, 0xffc($s1)
    *(float*)((s1) + 0x1000) = FPU_F1;  // Store float          // 0x006f947c: swc1 $f1, 0x1000($s1)
    func_00549a00();  // 549a00                                 // 0x006f9480: jal 0x549a00
    *(float*)((s1) + 0x1004) = FPU_F0;  // Store float          // 0x006f9484: swc1 $f0, 0x1004($s1)
    v1 = 1;                                                     // 0x006f9488: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6f94a4;                          // 0x006f948c: beq $v0, $v1, 0x6f94a4
    /* nop */                                                   // 0x006f9490: nop 
    v1 = *(uint8_t*)((s1) + 0x16c);                             // 0x006f9494: lbu $v1, 0x16c($s1)
    v1 = v1 & 1;                                                // 0x006f9498: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x6f9658;                           // 0x006f949c: beqz $v1, 0x6f9658
    /* nop */                                                   // 0x006f94a0: nop 
label_0x6f94a4:
    v0 = 1;                                                     // 0x006f94a4: addiu $v0, $zero, 1
    a1 = s0 + 0x38;                                             // 0x006f94a8: addiu $a1, $s0, 0x38
    *(uint8_t*)((s1) + 0xfef) = v0;                             // 0x006f94ac: sb $v0, 0xfef($s1)
    func_00343140();  // 343140                                 // 0x006f94b0: jal 0x343140
    a0 = s1 + 0x38;                                             // 0x006f94b4: addiu $a0, $s1, 0x38
    a2 = (int64_t)v0 << 0x30;                                   // 0x006f94b8: dsll32 $a2, $v0, 0x10
    a0 = s1 + 0x38;                                             // 0x006f94bc: addiu $a0, $s1, 0x38
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006f94c0: dsra32 $a2, $a2, 0x10
    func_00610390();  // 610390                                 // 0x006f94c4: jal 0x610390
    a1 = -1;                                                    // 0x006f94c8: addiu $a1, $zero, -1
    a1 = (int64_t)v0 << 0x38;                                   // 0x006f94cc: dsll32 $a1, $v0, 0x18
    a0 = s1 + 0xffc;                                            // 0x006f94d0: addiu $a0, $s1, 0xffc
    func_00610320();  // 610320                                 // 0x006f94d4: jal 0x610320
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006f94d8: dsra32 $a1, $a1, 0x18
    v0 = 4 << 16;                                               // 0x006f94dc: lui $v0, 4
    a0 = s1 + 0x38;                                             // 0x006f94e0: addiu $a0, $s1, 0x38
    a1 = s1 + 0xffc;                                            // 0x006f94e4: addiu $a1, $s1, 0xffc
    a3 = 0;                                                     // 0x006f94e8: move $a3, $zero
    a2 = 0x0004ffff;  // v0 | 0xffff                            // 0x006f94ec: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x006f94f0: jal 0x549a00
    t0 = sp + 0x3c;                                             // 0x006f94f4: addiu $t0, $sp, 0x3c
    v1 = 1;                                                     // 0x006f94f8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6f9594;                          // 0x006f94fc: bne $v0, $v1, 0x6f9594
    v1 = 0x14;                                                  // 0x006f9500: addiu $v1, $zero, 0x14
    a0 = s1 + 0x38;                                             // 0x006f9504: addiu $a0, $s1, 0x38
    func_00610380();  // 610380                                 // 0x006f9508: jal 0x610380
    a1 = -1;                                                    // 0x006f950c: addiu $a1, $zero, -1
    a1 = (int64_t)v0 << 0x38;                                   // 0x006f9510: dsll32 $a1, $v0, 0x18
    a0 = s1 + 0xffc;                                            // 0x006f9514: addiu $a0, $s1, 0xffc
    func_00610320();  // 610320                                 // 0x006f9518: jal 0x610320
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006f951c: dsra32 $a1, $a1, 0x18
    v0 = 4 << 16;                                               // 0x006f9520: lui $v0, 4
    a0 = s1 + 0x38;                                             // 0x006f9524: addiu $a0, $s1, 0x38
    a1 = s1 + 0xffc;                                            // 0x006f9528: addiu $a1, $s1, 0xffc
    a3 = 0;                                                     // 0x006f952c: move $a3, $zero
    a2 = 0x0004ffff;  // v0 | 0xffff                            // 0x006f9530: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x006f9534: jal 0x549a00
    t0 = sp + 0x3c;                                             // 0x006f9538: addiu $t0, $sp, 0x3c
    v1 = 1;                                                     // 0x006f953c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6f9590;                          // 0x006f9540: bne $v0, $v1, 0x6f9590
    /* nop */                                                   // 0x006f9544: nop 
    *(uint8_t*)((s1) + 0xfef) = 0;                              // 0x006f9548: sb $zero, 0xfef($s1)
    v1 = 0x800 << 16;                                           // 0x006f954c: lui $v1, 0x800
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x006f9550: lw $a0, 0xbb8($s1)
    v1 = a0 & v1;                                               // 0x006f9554: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6f9658;                           // 0x006f9558: bnez $v1, 0x6f9658
    /* nop */                                                   // 0x006f955c: nop 
    v1 = *(uint8_t*)((s1) + 0xfd3);                             // 0x006f9560: lbu $v1, 0xfd3($s1)
    if (v1 == 0) goto label_0x6f9580;                           // 0x006f9564: beqz $v1, 0x6f9580
    /* nop */                                                   // 0x006f9568: nop 
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x006f956c: sb $zero, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006f9570: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006f9574: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006f9578: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xfd4) = 0;                              // 0x006f957c: sb $zero, 0xfd4($s1)
label_0x6f9580:
    *(uint8_t*)((s1) + 0xfd3) = 0;                              // 0x006f9580: sb $zero, 0xfd3($s1)
    v1 = 1;                                                     // 0x006f9584: addiu $v1, $zero, 1
    goto label_0x6f9658;                                        // 0x006f9588: b 0x6f9658
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x006f958c: sb $v1, 1($s1)
label_0x6f9590:
    v1 = 0x14;                                                  // 0x006f9590: addiu $v1, $zero, 0x14
label_0x6f9594:
    a0 = 0x800 << 16;                                           // 0x006f9594: lui $a0, 0x800
    *(uint16_t*)((s1) + 0xfd8) = v1;                            // 0x006f9598: sh $v1, 0xfd8($s1)
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x006f959c: lw $v1, 0xbb8($s1)
    v1 = v1 & a0;                                               // 0x006f95a0: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x6f9658;                           // 0x006f95a4: bnez $v1, 0x6f9658
    v1 = 0xff;                                                  // 0x006f95a8: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 0xfd3) = v1;                             // 0x006f95ac: sb $v1, 0xfd3($s1)
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x006f95b0: lw $v1, 0xbb8($s1)
    v1 = v1 & a0;                                               // 0x006f95b4: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x6f9658;                           // 0x006f95b8: bnez $v1, 0x6f9658
    /* nop */                                                   // 0x006f95bc: nop 
    a0 = *(uint8_t*)((s1) + 0xfd3);                             // 0x006f95c0: lbu $a0, 0xfd3($s1)
    v1 = 1;                                                     // 0x006f95c4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6f95e4;                          // 0x006f95c8: beq $a0, $v1, 0x6f95e4
    v1 = 1;                                                     // 0x006f95cc: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x006f95d0: sb $zero, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006f95d4: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006f95d8: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006f95dc: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xfd4) = 0;                              // 0x006f95e0: sb $zero, 0xfd4($s1)
label_0x6f95e4:
    *(uint8_t*)((s1) + 0xfd3) = v1;                             // 0x006f95e4: sb $v1, 0xfd3($s1)
    goto label_0x6f9658;                                        // 0x006f95e8: b 0x6f9658
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x006f95ec: sb $v1, 1($s1)
label_0x6f95f0:
    v0 = 4 << 16;                                               // 0x006f95f0: lui $v0, 4
    a0 = s1 + 0x38;                                             // 0x006f95f4: addiu $a0, $s1, 0x38
    a1 = s1 + 0xffc;                                            // 0x006f95f8: addiu $a1, $s1, 0xffc
    a3 = 0;                                                     // 0x006f95fc: move $a3, $zero
    a2 = 0x0004ffff;  // v0 | 0xffff                            // 0x006f9600: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x006f9604: jal 0x549a00
    t0 = sp + 0x3c;                                             // 0x006f9608: addiu $t0, $sp, 0x3c
    v1 = 1;                                                     // 0x006f960c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6f9628;                          // 0x006f9610: beq $v0, $v1, 0x6f9628
    /* nop */                                                   // 0x006f9614: nop 
    v0 = *(uint8_t*)((s1) + 0x16c);                             // 0x006f9618: lbu $v0, 0x16c($s1)
    v0 = v0 & 1;                                                // 0x006f961c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6f9630;                           // 0x006f9620: beqz $v0, 0x6f9630
    a0 = s1;                                                    // 0x006f9624: move $a0, $s1
label_0x6f9628:
    *(uint8_t*)((s1) + 0xfef) = 0;                              // 0x006f9628: sb $zero, 0xfef($s1)
    a0 = s1;                                                    // 0x006f962c: move $a0, $s1
label_0x6f9630:
    func_00639af0();  // 639af0                                 // 0x006f9630: jal 0x639af0
    a1 = s1 + 0xffc;                                            // 0x006f9634: addiu $a1, $s1, 0xffc
    v1 = 0x41a0 << 16;                                          // 0x006f9638: lui $v1, 0x41a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006f963c: mtc1 $v1, $f1
    /* nop */                                                   // 0x006f9640: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006f9644: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6f9658;                         // 0x006f9648: bc1f 0x6f9658
    /* nop */                                                   // 0x006f964c: nop 
    *(uint8_t*)((s1) + 0xfef) = 0;                              // 0x006f9650: sb $zero, 0xfef($s1)
    *(uint16_t*)((s1) + 0xfd8) = 0;                             // 0x006f9654: sh $zero, 0xfd8($s1)
label_0x6f9658:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f9658: ld $ra, 0x20($sp)
label_0x6f965c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f965c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f9660: lq $s0, 0($sp)
    return;                                                     // 0x006f9664: jr $ra
    sp = sp + 0x40;                                             // 0x006f9668: addiu $sp, $sp, 0x40
}