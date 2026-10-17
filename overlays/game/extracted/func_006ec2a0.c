void func_006ec2a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006ec2a0: addiu $sp, $sp, -0xb0
    a2 = 0;                                                     // 0x006ec2a4: move $a2, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ec2a8: sd $ra, 0x50($sp)
    a3 = sp + 0xaf;                                             // 0x006ec2ac: addiu $a3, $sp, 0xaf
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006ec2b0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006ec2b4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006ec2b8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ec2bc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006ec2c0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ec2c4: sq $s1, 0x10($sp)
    a1 = s4 + 8;                                                // 0x006ec2c8: addiu $a1, $s4, 8
    *(vec128_t*)(sp) = s0;                                      // 0x006ec2cc: sq $s0, 0($sp)
    a0 = sp + 0xa0;                                             // 0x006ec2d0: addiu $a0, $sp, 0xa0
    func_006f0260();  // 6f0260                                 // 0x006ec2d4: jal 0x6f0260
    *(uint8_t*)((sp) + 0xaf) = 0;                               // 0x006ec2d8: sb $zero, 0xaf($sp)
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006ec2dc: lb $a2, 0xaf($sp)
    a0 = sp + 0x60;                                             // 0x006ec2e0: addiu $a0, $sp, 0x60
    a1 = v0;                                                    // 0x006ec2e4: move $a1, $v0
    a3 = 4;                                                     // 0x006ec2e8: addiu $a3, $zero, 4
    func_006f00c0();  // 6f00c0                                 // 0x006ec2ec: jal 0x6f00c0
    t0 = sp + 0xaf;                                             // 0x006ec2f0: addiu $t0, $sp, 0xaf
    s0 = v0;                                                    // 0x006ec2f4: move $s0, $v0
    s2 = sp + 0xa4;                                             // 0x006ec2f8: addiu $s2, $sp, 0xa4
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x006ec2fc: lw $v0, 0xa0($sp)
    s1 = sp + 0xa8;                                             // 0x006ec300: addiu $s1, $sp, 0xa8
    a0 = s3;                                                    // 0x006ec304: move $a0, $s3
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x006ec308: sw $v0, 0x10($s3)
    v0 = *(int32_t*)(s2);                                       // 0x006ec30c: lw $v0, 0($s2)
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006ec310: sw $v0, 0x14($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006ec314: lw $v0, 0($s1)
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x006ec318: sw $v0, 0x18($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006ec31c: lw $v0, 0x60($sp)
    *(uint8_t*)((s3) + 0x20) = v0;                              // 0x006ec320: sb $v0, 0x20($s3)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x006ec324: lh $v0, 6($s4)
    *(uint32_t*)((s3) + 0xc) = v0;                              // 0x006ec328: sw $v0, 0xc($s3)
    v0 = *(uint8_t*)((s4) + 0x21);                              // 0x006ec32c: lbu $v0, 0x21($s4)
    *(uint8_t*)((s3) + 7) = v0;                                 // 0x006ec330: sb $v0, 7($s3)
    v0 = *(uint8_t*)((s4) + 0x22);                              // 0x006ec334: lbu $v0, 0x22($s4)
    func_006efe00();  // 6efe00                                 // 0x006ec338: jal 0x6efe00
    *(uint8_t*)((s3) + 0x45) = v0;                              // 0x006ec33c: sb $v0, 0x45($s3)
    if (v0 != 0) goto label_0x6ec350;                           // 0x006ec340: bnez $v0, 0x6ec350
    s3 = v0;                                                    // 0x006ec344: move $s3, $v0
    goto label_0x6ec480;                                        // 0x006ec348: b 0x6ec480
    v0 = 0;                                                     // 0x006ec34c: move $v0, $zero
label_0x6ec350:
    t0 = 0;                                                     // 0x006ec350: move $t0, $zero
label_0x6ec354:
    v1 = t0 & 0xffff;                                           // 0x006ec354: andi $v1, $t0, 0xffff
    v0 = t0 + 1;                                                // 0x006ec358: addiu $v0, $t0, 1
    t0 = v0 & 0xffff;                                           // 0x006ec35c: andi $t0, $v0, 0xffff
    a3 = s4 + v1;                                               // 0x006ec360: addu $a3, $s4, $v1
    v0 = v1 << 1;                                               // 0x006ec364: sll $v0, $v1, 1
    a2 = s3 + v1;                                               // 0x006ec368: addu $a2, $s3, $v1
    v1 = *(uint8_t*)(a3);                                       // 0x006ec36c: lbu $v1, 0($a3)
    a0 = s4 + v0;                                               // 0x006ec370: addu $a0, $s4, $v0
    a1 = s3 + v0;                                               // 0x006ec374: addu $a1, $s3, $v0
    v0 = (t0 < 2) ? 1 : 0;                                      // 0x006ec378: slti $v0, $t0, 2
    *(uint8_t*)((a2) + 8) = v1;                                 // 0x006ec37c: sb $v1, 8($a2)
    v1 = *(uint8_t*)(a3);                                       // 0x006ec380: lbu $v1, 0($a3)
    *(uint8_t*)((a2) + 0xcda) = v1;                             // 0x006ec384: sb $v1, 0xcda($a2)
    v1 = *(int16_t*)((a0) + 2);                                 // 0x006ec388: lh $v1, 2($a0)
    *(uint16_t*)((a1) + 0xc) = v1;                              // 0x006ec38c: sh $v1, 0xc($a1)
    v1 = *(int16_t*)((a0) + 2);                                 // 0x006ec390: lh $v1, 2($a0)
    if (v0 != 0) goto label_0x6ec354;                           // 0x006ec394: bnez $v0, 0x6ec354
    *(uint16_t*)((a1) + 0xcde) = v1;                            // 0x006ec398: sh $v1, 0xcde($a1)
    *(uint8_t*)((s3) + 0xcdc) = 0;                              // 0x006ec39c: sb $zero, 0xcdc($s3)
    a0 = s3;                                                    // 0x006ec3a0: move $a0, $s3
    v0 = *(uint8_t*)((s4) + 3);                                 // 0x006ec3a4: lbu $v0, 3($s4)
    *(uint8_t*)((s3) + 0xcdd) = v0;                             // 0x006ec3a8: sb $v0, 0xcdd($s3)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x006ec3ac: lh $v0, 6($s4)
    *(uint16_t*)((s3) + 0xcd6) = v0;                            // 0x006ec3b0: sh $v0, 0xcd6($s3)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x006ec3b4: lwc1 $f0, 0xa0($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ec3b8: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcbc) = FPU_F0;  // Store float           // 0x006ec3bc: swc1 $f0, 0xcbc($s3)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x006ec3c0: lwc1 $f0, 0($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ec3c4: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcc0) = FPU_F0;  // Store float           // 0x006ec3c8: swc1 $f0, 0xcc0($s3)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006ec3cc: lwc1 $f0, 0($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ec3d0: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcc4) = FPU_F0;  // Store float           // 0x006ec3d4: swc1 $f0, 0xcc4($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006ec3d8: lw $v0, 0x60($sp)
    func_006f0480();  // 6f0480                                 // 0x006ec3dc: jal 0x6f0480
    *(uint8_t*)((s3) + 0xce3) = v0;                             // 0x006ec3e0: sb $v0, 0xce3($s3)
    if (v0 == 0) goto label_0x6ec3fc;                           // 0x006ec3e4: beqz $v0, 0x6ec3fc
    a0 = s3;                                                    // 0x006ec3e8: move $a0, $s3
    func_006f04a0();  // 6f04a0                                 // 0x006ec3ec: jal 0x6f04a0
    /* nop */                                                   // 0x006ec3f0: nop 
    goto label_0x6ec428;                                        // 0x006ec3f4: b 0x6ec428
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006ec3f8: lw $v0, 0x60($sp)
label_0x6ec3fc:
    v0 = *(int16_t*)((s3) + 0xcd6);                             // 0x006ec3fc: lh $v0, 0xcd6($s3)
    *(uint16_t*)((s3) + 0x92) = v0;                             // 0x006ec400: sh $v0, 0x92($s3)
    FPU_F2 = *(float*)((s3) + 0xcbc);  // Load float            // 0x006ec404: lwc1 $f2, 0xcbc($s3)
    FPU_F1 = *(float*)((s3) + 0xcc0);  // Load float            // 0x006ec408: lwc1 $f1, 0xcc0($s3)
    FPU_F0 = *(float*)((s3) + 0xcc4);  // Load float            // 0x006ec40c: lwc1 $f0, 0xcc4($s3)
    *(float*)((s3) + 0x38) = FPU_F2;  // Store float            // 0x006ec410: swc1 $f2, 0x38($s3)
    *(float*)((s3) + 0x3c) = FPU_F1;  // Store float            // 0x006ec414: swc1 $f1, 0x3c($s3)
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x006ec418: swc1 $f0, 0x40($s3)
    v0 = *(uint8_t*)((s4) + 0x20);                              // 0x006ec41c: lbu $v0, 0x20($s4)
    *(uint8_t*)((s3) + 0xb) = v0;                               // 0x006ec420: sb $v0, 0xb($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006ec424: lw $v0, 0x60($sp)
label_0x6ec428:
    a1 = s0;                                                    // 0x006ec428: move $a1, $s0
    a0 = s3;                                                    // 0x006ec42c: move $a0, $s3
    a3 = sp + 0xaf;                                             // 0x006ec430: addiu $a3, $sp, 0xaf
    t0 = 0;                                                     // 0x006ec434: move $t0, $zero
    *(uint8_t*)((s3) + 0xbbb) = v0;                             // 0x006ec438: sb $v0, 0xbbb($s3)
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006ec43c: lb $a2, 0xaf($sp)
    func_006f03b0();  // 6f03b0                                 // 0x006ec440: jal 0x6f03b0
    t1 = 4;                                                     // 0x006ec444: addiu $t1, $zero, 4
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006ec448: lb $a2, 0xaf($sp)
    a1 = v0;                                                    // 0x006ec44c: move $a1, $v0
    a0 = s3;                                                    // 0x006ec450: move $a0, $s3
    a3 = sp + 0xaf;                                             // 0x006ec454: addiu $a3, $sp, 0xaf
    t0 = 1;                                                     // 0x006ec458: addiu $t0, $zero, 1
    func_006f03b0();  // 6f03b0                                 // 0x006ec45c: jal 0x6f03b0
    t1 = 6;                                                     // 0x006ec460: addiu $t1, $zero, 6
    a1 = *(uint8_t*)((s4) + 0x21);                              // 0x006ec464: lbu $a1, 0x21($s4)
    func_006eff00();  // 6eff00                                 // 0x006ec468: jal 0x6eff00
    a0 = s3;                                                    // 0x006ec46c: move $a0, $s3
    a0 = s3;                                                    // 0x006ec470: move $a0, $s3
    func_00614320();  // 614320                                 // 0x006ec474: jal 0x614320
    *(uint8_t*)((s3) + 0xa) = 0;                                // 0x006ec478: sb $zero, 0xa($s3)
    v0 = s3;                                                    // 0x006ec47c: move $v0, $s3
label_0x6ec480:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ec480: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006ec484: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ec488: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ec48c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ec490: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ec494: lq $s0, 0($sp)
    return;                                                     // 0x006ec498: jr $ra
    sp = sp + 0xb0;                                             // 0x006ec49c: addiu $sp, $sp, 0xb0
}