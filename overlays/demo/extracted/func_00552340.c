/** @category game/ui @status complete @author caprado */
void func_00552340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x10;                                            // 0x00552340: addiu $sp, $sp, -0x10
    t1 = a0;                                                    // 0x00552344: move $t1, $a0
    at = 0 | 0x8b8c;                                            // 0x00552348: ori $at, $zero, 0x8b8c
    *(uint64_t*)(sp) = ra;                                      // 0x0055234c: sd $ra, 0($sp)
    goto label_0x552618;                                        // 0x00552350: b 0x552618
    a0 = t1 + at;                                               // 0x00552354: addu $a0, $t1, $at
label_0x552358:
    a0 = 0;                                                     // 0x00552358: move $a0, $zero
label_0x55235c:
    v1 = a0 << 2;                                               // 0x0055235c: sll $v1, $a0, 2
    at = 1 << 16;                                               // 0x00552360: lui $at, 1
    v1 = t1 + v1;                                               // 0x00552364: addu $v1, $t1, $v1
    a0 = a0 + 1;                                                // 0x00552368: addiu $a0, $a0, 1
    at = v1 + at;                                               // 0x0055236c: addu $at, $v1, $at
    v1 = (a0 < 0x10) ? 1 : 0;                                   // 0x00552370: slti $v1, $a0, 0x10
    if (v1 != 0) goto label_0x55235c;                           // 0x00552374: bnez $v1, 0x55235c
    *(uint32_t*)((at) + -0x53a4) = 0;                           // 0x00552378: sw $zero, -0x53a4($at)
    a2 = 1;                                                     // 0x0055237c: addiu $a2, $zero, 1
    v1 = a2 << 4;                                               // 0x00552380: sll $v1, $a2, 4
label_0x552384:
    a0 = a2 + -1;                                               // 0x00552384: addiu $a0, $a2, -1
    a1 = v1 - a2;                                               // 0x00552388: subu $a1, $v1, $a2
    at = 0 | 0x8b8c;                                            // 0x0055238c: ori $at, $zero, 0x8b8c
    v1 = a0 << 2;                                               // 0x00552390: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x00552394: addu $v1, $v1, $a0
    a0 = a1 << 4;                                               // 0x00552398: sll $a0, $a1, 4
    v1 = v1 << 2;                                               // 0x0055239c: sll $v1, $v1, 2
    a0 = t1 + a0;                                               // 0x005523a0: addu $a0, $t1, $a0
    t2 = v1 + 0xa0;                                             // 0x005523a4: addiu $t2, $v1, 0xa0
    a3 = a0 + at;                                               // 0x005523a8: addu $a3, $a0, $at
    v1 = t2 + 0x14;                                             // 0x005523ac: addiu $v1, $t2, 0x14
    at = (t2 < v1) ? 1 : 0;                                     // 0x005523b0: slt $at, $t2, $v1
    if (at == 0) goto label_0x552404;                           // 0x005523b4: beqz $at, 0x552404
    a0 = t2;                                                    // 0x005523b8: move $a0, $t2
    v0 = a2 << 2;                                               // 0x005523bc: sll $v0, $a2, 2
    at = 0 | 0xac5c;                                            // 0x005523c0: ori $at, $zero, 0xac5c
    v0 = t1 + v0;                                               // 0x005523c4: addu $v0, $t1, $v0
    t0 = v0 + at;                                               // 0x005523c8: addu $t0, $v0, $at
label_0x5523cc:
    func_005517c0();  // 5517c0                                 // 0x005523cc: jal 0x5517c0
    /* nop */                                                   // 0x005523d0: nop 
    if (v0 == 0) goto label_0x5523f0;                           // 0x005523d4: beqz $v0, 0x5523f0
    /* nop */                                                   // 0x005523d8: nop 
    *(uint32_t*)(a3) = a0;                                      // 0x005523dc: sw $a0, 0($a3)
    v1 = *(int32_t*)(t0);                                       // 0x005523e0: lw $v1, 0($t0)
    a3 = a3 + 4;                                                // 0x005523e4: addiu $a3, $a3, 4
    v1 = v1 + 1;                                                // 0x005523e8: addiu $v1, $v1, 1
    *(uint32_t*)(t0) = v1;                                      // 0x005523ec: sw $v1, 0($t0)
label_0x5523f0:
    a0 = a0 + 1;                                                // 0x005523f0: addiu $a0, $a0, 1
    v1 = t2 + 0x14;                                             // 0x005523f4: addiu $v1, $t2, 0x14
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x005523f8: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x5523cc;                           // 0x005523fc: bnez $v1, 0x5523cc
    /* nop */                                                   // 0x00552400: nop 
label_0x552404:
    a2 = a2 + 1;                                                // 0x00552404: addiu $a2, $a2, 1
    at = (a2 < 0xc) ? 1 : 0;                                    // 0x00552408: slti $at, $a2, 0xc
    if (at != 0) goto label_0x552384;                           // 0x0055240c: bnez $at, 0x552384
    v1 = a2 << 4;                                               // 0x00552410: sll $v1, $a2, 4
    a2 = 1;                                                     // 0x00552414: addiu $a2, $zero, 1
label_0x552418:
    v1 = 0x57 << 16;                                            // 0x00552418: lui $v1, 0x57
    a1 = a2 << 2;                                               // 0x0055241c: sll $a1, $a2, 2
    v1 = 0x0056b870;  // v1 + -0x4790                           // 0x00552420: addiu $v1, $v1, -0x4790
    at = 0 | 0xac5c;                                            // 0x00552424: ori $at, $zero, 0xac5c
    a0 = v1 + a1;                                               // 0x00552428: addu $a0, $v1, $a1
    t2 = 0;                                                     // 0x0055242c: move $t2, $zero
    t0 = *(int32_t*)(a0);                                       // 0x00552430: lw $t0, 0($a0)
    v1 = t1 + a1;                                               // 0x00552434: addu $v1, $t1, $a1
    a3 = v1 + at;                                               // 0x00552438: addu $a3, $v1, $at
    v1 = *(int32_t*)(a3);                                       // 0x0055243c: lw $v1, 0($a3)
    at = 0 | 0x8b8c;                                            // 0x00552440: ori $at, $zero, 0x8b8c
    a0 = a2 << 4;                                               // 0x00552444: sll $a0, $a2, 4
    a0 = a0 - a2;                                               // 0x00552448: subu $a0, $a0, $a2
    a0 = a0 << 4;                                               // 0x0055244c: sll $a0, $a0, 4
    v1 = v1 << 2;                                               // 0x00552450: sll $v1, $v1, 2
    a0 = t1 + a0;                                               // 0x00552454: addu $a0, $t1, $a0
    t4 = a0 + at;                                               // 0x00552458: addu $t4, $a0, $at
    t4 = t4 + v1;                                               // 0x0055245c: addu $t4, $t4, $v1
    v1 = t2 << 2;                                               // 0x00552460: sll $v1, $t2, 2
label_0x552464:
    v1 = v1 + t2;                                               // 0x00552464: addu $v1, $v1, $t2
    t3 = v1 << 2;                                               // 0x00552468: sll $t3, $v1, 2
    v1 = t3 + 0x14;                                             // 0x0055246c: addiu $v1, $t3, 0x14
    at = (t3 < v1) ? 1 : 0;                                     // 0x00552470: slt $at, $t3, $v1
    if (at == 0) goto label_0x5524d8;                           // 0x00552474: beqz $at, 0x5524d8
    a0 = t3;                                                    // 0x00552478: move $a0, $t3
label_0x55247c:
    func_005517c0();  // 5517c0                                 // 0x0055247c: jal 0x5517c0
    /* nop */                                                   // 0x00552480: nop 
    if (v0 == 0) goto label_0x5524c4;                           // 0x00552484: beqz $v0, 0x5524c4
    t5 = t0;                                                    // 0x00552488: move $t5, $t0
    goto label_0x5524b8;                                        // 0x0055248c: b 0x5524b8
    v1 = -1;                                                    // 0x00552490: addiu $v1, $zero, -1
label_0x552494:
    if (a1 != a0) goto label_0x5524b4;                          // 0x00552494: bne $a1, $a0, 0x5524b4
    /* nop */                                                   // 0x00552498: nop 
    *(uint32_t*)(t4) = a0;                                      // 0x0055249c: sw $a0, 0($t4)
    v1 = *(int32_t*)(a3);                                       // 0x005524a0: lw $v1, 0($a3)
    t4 = t4 + 4;                                                // 0x005524a4: addiu $t4, $t4, 4
    v1 = v1 + 1;                                                // 0x005524a8: addiu $v1, $v1, 1
    goto label_0x5524c4;                                        // 0x005524ac: b 0x5524c4
    *(uint32_t*)(a3) = v1;                                      // 0x005524b0: sw $v1, 0($a3)
label_0x5524b4:
    t5 = t5 + 4;                                                // 0x005524b4: addiu $t5, $t5, 4
label_0x5524b8:
    a1 = *(int32_t*)(t5);                                       // 0x005524b8: lw $a1, 0($t5)
    if (a1 != v1) goto label_0x552494;                          // 0x005524bc: bne $a1, $v1, 0x552494
    /* nop */                                                   // 0x005524c0: nop 
label_0x5524c4:
    a0 = a0 + 1;                                                // 0x005524c4: addiu $a0, $a0, 1
    v1 = t3 + 0x14;                                             // 0x005524c8: addiu $v1, $t3, 0x14
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x005524cc: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x55247c;                           // 0x005524d0: bnez $v1, 0x55247c
    /* nop */                                                   // 0x005524d4: nop 
label_0x5524d8:
    t2 = t2 + 1;                                                // 0x005524d8: addiu $t2, $t2, 1
    v1 = (t2 < 8) ? 1 : 0;                                      // 0x005524dc: slti $v1, $t2, 8
    if (v1 != 0) goto label_0x552464;                           // 0x005524e0: bnez $v1, 0x552464
    v1 = t2 << 2;                                               // 0x005524e4: sll $v1, $t2, 2
    a2 = a2 + 1;                                                // 0x005524e8: addiu $a2, $a2, 1
    at = (a2 < 6) ? 1 : 0;                                      // 0x005524ec: slti $at, $a2, 6
    if (at != 0) goto label_0x552418;                           // 0x005524f0: bnez $at, 0x552418
    /* nop */                                                   // 0x005524f4: nop 
    v1 = 1;                                                     // 0x005524f8: addiu $v1, $zero, 1
    a1 = 0x4140 << 16;                                          // 0x005524fc: lui $a1, 0x4140
    a0 = 0x4348 << 16;                                          // 0x00552500: lui $a0, 0x4348
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x00552504: mtc1 $a1, $f2
    a3 = 0xc8;                                                  // 0x00552508: addiu $a3, $zero, 0xc8
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0055250c: mtc1 $a0, $f1
    a0 = v1 << 2;                                               // 0x00552510: sll $a0, $v1, 2
label_0x552514:
    at = 0 | 0xac5c;                                            // 0x00552514: ori $at, $zero, 0xac5c
    a0 = t1 + a0;                                               // 0x00552518: addu $a0, $t1, $a0
    t0 = a0 + at;                                               // 0x0055251c: addu $t0, $a0, $at
    a0 = *(int32_t*)(t0);                                       // 0x00552520: lw $a0, 0($t0)
    at = (a0 < 0xd) ? 1 : 0;                                    // 0x00552524: slti $at, $a0, 0xd
    if (at == 0) goto label_0x55253c;                           // 0x00552528: beqz $at, 0x55253c
    /* nop */                                                   // 0x0055252c: nop 
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00552530: mtc1 $zero, $f0
    goto label_0x552550;                                        // 0x00552534: b 0x552550
    a0 = a0 + -0xc;                                             // 0x00552538: addiu $a0, $a0, -0xc
label_0x55253c:
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0055253c: mtc1 $a0, $f0
    /* nop */                                                   // 0x00552540: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00552544: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F2 / FPU_F0;                                   // 0x00552548: div.s $f0, $f2, $f0
    a0 = a0 + -0xc;                                             // 0x0055254c: addiu $a0, $a0, -0xc
label_0x552550:
    if (a0 > 0) goto label_0x55257c;                            // 0x00552550: bgtz $a0, 0x55257c
    /* nop */                                                   // 0x00552554: nop 
    a0 = v1 << 1;                                               // 0x00552558: sll $a0, $v1, 1
    at = 1 << 16;                                               // 0x0055255c: lui $at, 1
    a0 = t1 + a0;                                               // 0x00552560: addu $a0, $t1, $a0
    at = a0 + at;                                               // 0x00552564: addu $at, $a0, $at
    *(uint16_t*)((at) + -0x7ad2) = 0;                           // 0x00552568: sh $zero, -0x7ad2($at)
    at = 1 << 16;                                               // 0x0055256c: lui $at, 1
    at = a0 + at;                                               // 0x00552570: addu $at, $a0, $at
    goto label_0x552600;                                        // 0x00552574: b 0x552600
    *(uint16_t*)((at) + -0x7b18) = 0;                           // 0x00552578: sh $zero, -0x7b18($at)
label_0x55257c:
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0055257c: mul.s $f0, $f1, $f0
    a0 = v1 << 1;                                               // 0x00552580: sll $a0, $v1, 1
    a0 = t1 + a0;                                               // 0x00552584: addu $a0, $t1, $a0
    at = 0 | 0x84e8;                                            // 0x00552588: ori $at, $zero, 0x84e8
    t2 = a0 + at;                                               // 0x0055258c: addu $t2, $a0, $at
    at = 0 | 0x852e;                                            // 0x00552590: ori $at, $zero, 0x852e
    a2 = a0 + at;                                               // 0x00552594: addu $a2, $a0, $at
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00552598: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055259c: mfc1 $a0, $f0
    /* nop */                                                   // 0x005525a0: nop 
    *(uint16_t*)(t2) = a0;                                      // 0x005525a4: sh $a0, 0($t2)
    a0 = *(int32_t*)(t0);                                       // 0x005525a8: lw $a0, 0($t0)
    a1 = *(int16_t*)(t2);                                       // 0x005525ac: lh $a1, 0($t2)
    a0 = a0 + -0xc;                                             // 0x005525b0: addiu $a0, $a0, -0xc
    a0 = (int64_t)a0 << 0x30;                                   // 0x005525b4: dsll32 $a0, $a0, 0x10
    a1 = a3 - a1;                                               // 0x005525b8: subu $a1, $a3, $a1
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005525bc: dsra32 $a0, $a0, 0x10
    lo = a1 / a0; hi = a1 % a0;                                 // 0x005525c0: div $zero, $a1, $a0
    /* nop */                                                   // 0x005525c4: nop 
    /* nop */                                                   // 0x005525c8: nop 
    a0 = lo;                                                    // 0x005525cc: mflo $a0
    *(uint16_t*)(a2) = a0;                                      // 0x005525d0: sh $a0, 0($a2)
    a0 = *(int32_t*)(t0);                                       // 0x005525d4: lw $a0, 0($t0)
    a2 = *(int16_t*)(a2);                                       // 0x005525d8: lh $a2, 0($a2)
    a1 = *(int16_t*)(t2);                                       // 0x005525dc: lh $a1, 0($t2)
    a0 = a0 + -0xc;                                             // 0x005525e0: addiu $a0, $a0, -0xc
    a0 = lo1 = (uint64_t)a2 * a0; hi1 = high32;                 // 0x005525e4: mult1 $a0, $a2, $a0
    a0 = a1 + a0;                                               // 0x005525e8: addu $a0, $a1, $a0
    a0 = a3 - a0;                                               // 0x005525ec: subu $a0, $a3, $a0
    a0 = (int64_t)a0 << 0x30;                                   // 0x005525f0: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005525f4: dsra32 $a0, $a0, 0x10
    a0 = a1 + a0;                                               // 0x005525f8: addu $a0, $a1, $a0
    *(uint16_t*)(t2) = a0;                                      // 0x005525fc: sh $a0, 0($t2)
label_0x552600:
    v1 = v1 + 1;                                                // 0x00552600: addiu $v1, $v1, 1
    at = (v1 < 6) ? 1 : 0;                                      // 0x00552604: slti $at, $v1, 6
    if (at != 0) goto label_0x552514;                           // 0x00552608: bnez $at, 0x552514
    a0 = v1 << 2;                                               // 0x0055260c: sll $a0, $v1, 2
    goto label_0x552624;                                        // 0x00552610: b 0x552624
    ra = *(int64_t*)(sp);                                       // 0x00552614: ld $ra, 0($sp)
label_0x552618:
    v1 = -1;                                                    // 0x00552618: addiu $v1, $zero, -1
    goto label_0x552358;                                        // 0x0055261c: b 0x552358
    *(uint32_t*)(a0) = v1;                                      // 0x00552620: sw $v1, 0($a0)
label_0x552624:
    return;                                                     // 0x00552624: jr $ra
    sp = sp + 0x10;                                             // 0x00552628: addiu $sp, $sp, 0x10
}