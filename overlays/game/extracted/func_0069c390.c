void func_0069c390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x60;                                            // 0x0069c390: addiu $sp, $sp, -0x60
    v0 = 1;                                                     // 0x0069c394: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0069c398: sd $ra, 0x30($sp)
    v1 = sp + 0x50;                                             // 0x0069c39c: addiu $v1, $sp, 0x50
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0069c3a0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0069c3a4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0069c3a8: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0069c3ac: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0069c3b0: move $s1, $a2
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x0069c3b4: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x0069c3b8: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x0069c3bc: lwc1 $f0, 8($a1)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x0069c3c0: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x0069c3c4: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0069c3c8: swc1 $f0, 8($v1)
    v1 = *(uint8_t*)((a0) + 0xb);                               // 0x0069c3cc: lbu $v1, 0xb($a0)
    if (v1 == v0) goto label_0x69c510;                          // 0x0069c3d0: beq $v1, $v0, 0x69c510
    s0 = a3;                                                    // 0x0069c3d4: move $s0, $a3
    if (v1 == 0) goto label_0x69c3e8;                           // 0x0069c3d8: beqz $v1, 0x69c3e8
    /* nop */                                                   // 0x0069c3dc: nop 
    goto label_0x69c560;                                        // 0x0069c3e0: b 0x69c560
    /* nop */                                                   // 0x0069c3e4: nop 
label_0x69c3e8:
    g_0024b1e0 = v0;  // Global at 0x0024b1e0 (gp-0x5f10)       // 0x0069c3e8: sb $v0, -0x5f10($gp)
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x0069c3ec: lbu $v0, 0xb($s2)
    v0 = v0 + 1;                                                // 0x0069c3f0: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x0069c3f4: sb $v0, 0xb($s2)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x0069c3f8: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((sp) + 0x50);  // Load float             // 0x0069c3fc: lwc1 $f1, 0x50($sp)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x0069c400: lwc1 $f0, 0x58($sp)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0069c404: sub.s $f1, $f2, $f1
    *(float*)((gp) + -0x5f04) = FPU_F1;  // Store float         // 0x0069c408: swc1 $f1, -0x5f04($gp)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x0069c40c: lwc1 $f1, 0x40($s2)
    FPU_F2 = *(float*)((gp) + -0x5f04);  // Load float          // 0x0069c410: lwc1 $f2, -0x5f04($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0069c414: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0069c418: mula.s $f2, $f2
    *(float*)((gp) + -0x5f08) = FPU_F0;  // Store float         // 0x0069c41c: swc1 $f0, -0x5f08($gp)
    func_003449c0();  // 3449c0                                 // 0x0069c420: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x0069c424: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5f0c) = FPU_F0;  // Store float         // 0x0069c428: swc1 $f0, -0x5f0c($gp)
    v1 = s0 & 0xffff;                                           // 0x0069c42c: andi $v1, $s0, 0xffff
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0069c430: sw $zero, 0x4e4($s2)
    v0 = (unsigned)v1 >> 2;                                     // 0x0069c434: srl $v0, $v1, 2
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0069c438: sw $zero, 0x4e8($s2)
    a2 = s1 & 0xffff;                                           // 0x0069c43c: andi $a2, $s1, 0xffff
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069c440: lbu $a0, -0x5f20($gp)
    FPU_F0 = *(float*)((gp) + -0x5f0c);  // Load float          // 0x0069c444: lwc1 $f0, -0x5f0c($gp)
    lo = v0 / a0; hi = v0 % a0;                                 // 0x0069c448: div $zero, $v0, $a0
    /* nop */                                                   // 0x0069c44c: nop 
    /* nop */                                                   // 0x0069c450: nop 
    v0 = lo;                                                    // 0x0069c454: mflo $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0069c458: mtc1 $v0, $f1
    lo1 = v1 / a0; hi1 = v1 % a0;                               // 0x0069c45c: div1 $zero, $v1, $a0
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0069c460: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0069c464: div.s $f0, $f0, $f1
    v1 = lo1;                                                   // 0x0069c468: mflo1 $v1
    *(float*)((s2) + 0x4ec) = FPU_F0;  // Store float           // 0x0069c46c: swc1 $f0, 0x4ec($s2)
    *(float*)((s2) + 0xd2c) = FPU_F0;  // Store float           // 0x0069c470: swc1 $f0, 0xd2c($s2)
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x0069c474: sh $v1, 0xc($s2)
    a1 = *(uint16_t*)((s2) + 0x92);                             // 0x0069c478: lhu $a1, 0x92($s2)
    at = ((unsigned)a1 < (unsigned)a2) ? 1 : 0;                 // 0x0069c47c: sltu $at, $a1, $a2
    if (at == 0) goto label_0x69c48c;                           // 0x0069c480: beqz $at, 0x69c48c
    a0 = a1 - a2;                                               // 0x0069c484: subu $a0, $a1, $a2
    a0 = a2 - a1;                                               // 0x0069c488: subu $a0, $a2, $a1
label_0x69c48c:
    at = 0 | 0x8001;                                            // 0x0069c48c: ori $at, $zero, 0x8001
    at = ((unsigned)a0 < (unsigned)at) ? 1 : 0;                 // 0x0069c490: sltu $at, $a0, $at
    if (at != 0) goto label_0x69c4a4;                           // 0x0069c494: bnez $at, 0x69c4a4
    at = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x0069c498: sltu $at, $a2, $a1
    v0 = 1 << 16;                                               // 0x0069c49c: lui $v0, 1
    a0 = v0 - a0;                                               // 0x0069c4a0: subu $a0, $v0, $a0
label_0x69c4a4:
    if (at == 0) goto label_0x69c4b0;                           // 0x0069c4a4: beqz $at, 0x69c4b0
    v0 = 1 << 16;                                               // 0x0069c4a8: lui $v0, 1
    a2 = a2 + v0;                                               // 0x0069c4ac: addu $a2, $a2, $v0
label_0x69c4b0:
    a2 = a2 - a1;                                               // 0x0069c4b0: subu $a2, $a2, $a1
    at = 0 | 0x8001;                                            // 0x0069c4b4: ori $at, $zero, 0x8001
    at = ((unsigned)a2 < (unsigned)at) ? 1 : 0;                 // 0x0069c4b8: sltu $at, $a2, $at
    if (at != 0) goto label_0x69c4e0;                           // 0x0069c4bc: bnez $at, 0x69c4e0
    /* nop */                                                   // 0x0069c4c0: nop 
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x0069c4c4: divu $zero, $a0, $v1
    /* nop */                                                   // 0x0069c4c8: nop 
    /* nop */                                                   // 0x0069c4cc: nop 
    v0 = lo;                                                    // 0x0069c4d0: mflo $v0
    v0 = -v0;                                                   // 0x0069c4d4: negu $v0, $v0
    goto label_0x69c4f4;                                        // 0x0069c4d8: b 0x69c4f4
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x0069c4dc: sh $v0, 0x9a($s2)
label_0x69c4e0:
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x0069c4e0: divu $zero, $a0, $v1
    /* nop */                                                   // 0x0069c4e4: nop 
    /* nop */                                                   // 0x0069c4e8: nop 
    v0 = lo;                                                    // 0x0069c4ec: mflo $v0
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x0069c4f0: sh $v0, 0x9a($s2)
label_0x69c4f4:
    a0 = sp + 0x48;                                             // 0x0069c4f4: addiu $a0, $sp, 0x48
    a1 = s2 + 0x38;                                             // 0x0069c4f8: addiu $a1, $s2, 0x38
    func_00349f50();  // 349f50                                 // 0x0069c4fc: jal 0x349f50
    a2 = sp + 0x50;                                             // 0x0069c500: addiu $a2, $sp, 0x50
    v0 = *(int16_t*)((sp) + 0x4a);                              // 0x0069c504: lh $v0, 0x4a($sp)
    goto label_0x69c568;                                        // 0x0069c508: b 0x69c568
    *(uint16_t*)((s2) + 0x96) = v0;                             // 0x0069c50c: sh $v0, 0x96($s2)
label_0x69c510:
    g_0024b1e0 = v0;  // Global at 0x0024b1e0 (gp-0x5f10)       // 0x0069c510: sb $v0, -0x5f10($gp)
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x0069c514: lh $v1, 0xc($s2)
    v1 = v1 + -1;                                               // 0x0069c518: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x0069c51c: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069c520: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069c524: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69c544;                            // 0x0069c528: bgtz $v1, 0x69c544
    /* nop */                                                   // 0x0069c52c: nop 
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0069c530: lbu $v1, 0xb($s2)
    v1 = v1 + 1;                                                // 0x0069c534: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xb) = v1;                               // 0x0069c538: sb $v1, 0xb($s2)
    goto label_0x69c56c;                                        // 0x0069c53c: b 0x69c56c
    *(uint16_t*)((s2) + 0x92) = s1;                             // 0x0069c540: sh $s1, 0x92($s2)
label_0x69c544:
    FPU_F0 = *(float*)((s2) + 0xd2c);  // Load float            // 0x0069c544: lwc1 $f0, 0xd2c($s2)
    *(float*)((s2) + 0x4ec) = FPU_F0;  // Store float           // 0x0069c548: swc1 $f0, 0x4ec($s2)
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x0069c54c: lh $v1, 0x92($s2)
    v0 = *(int16_t*)((s2) + 0x9a);                              // 0x0069c550: lh $v0, 0x9a($s2)
    v0 = v1 + v0;                                               // 0x0069c554: addu $v0, $v1, $v0
    goto label_0x69c568;                                        // 0x0069c558: b 0x69c568
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0069c55c: sh $v0, 0x92($s2)
label_0x69c560:
    goto label_0x69c570;                                        // 0x0069c560: b 0x69c570
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0069c564: ld $ra, 0x30($sp)
label_0x69c568:
    v0 = 0;                                                     // 0x0069c568: move $v0, $zero
label_0x69c56c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0069c56c: ld $ra, 0x30($sp)
label_0x69c570:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0069c570: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0069c574: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069c578: lq $s0, 0($sp)
    return;                                                     // 0x0069c57c: jr $ra
    sp = sp + 0x60;                                             // 0x0069c580: addiu $sp, $sp, 0x60
}