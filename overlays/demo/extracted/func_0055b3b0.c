/** @category game/ui @status complete @author caprado */
void func_0055b3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x442a << 16;                                          // 0x0055b3b0: lui $a0, 0x442a
    t0 = 0xbf80 << 16;                                          // 0x0055b3b4: lui $t0, 0xbf80
    FPU_F7 = a0;  // move to FPU (bit copy)                     // 0x0055b3b8: mtc1 $a0, $f7
    a3 = 0x42c8 << 16;                                          // 0x0055b3bc: lui $a3, 0x42c8
    FPU_F2 = t0;  // move to FPU (bit copy)                     // 0x0055b3c0: mtc1 $t0, $f2
    t3 = 0x57 << 16;                                            // 0x0055b3c4: lui $t3, 0x57
    a0 = 0x4220 << 16;                                          // 0x0055b3c8: lui $a0, 0x4220
    v1 = *(int32_t*)((a1) + 0x790c);                            // 0x0055b3cc: lw $v1, 0x790c($a1)
    FPU_F6 = a0;  // move to FPU (bit copy)                     // 0x0055b3d0: mtc1 $a0, $f6
    a2 = 0;                                                     // 0x0055b3d4: move $a2, $zero
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x0055b3d8: mtc1 $a3, $f0
    t1 = 1;                                                     // 0x0055b3dc: addiu $t1, $zero, 1
    a0 = 0x4100 << 16;                                          // 0x0055b3e0: lui $a0, 0x4100
    t3 = 0x00569f70;  // t3 + -0x6090                           // 0x0055b3e4: addiu $t3, $t3, -0x6090
    FPU_F5 = a0;  // move to FPU (bit copy)                     // 0x0055b3e8: mtc1 $a0, $f5
    t0 = 0x1000;                                                // 0x0055b3ec: addiu $t0, $zero, 0x1000
    a0 = 0x4000 << 16;                                          // 0x0055b3f0: lui $a0, 0x4000
    FPU_F4 = a0;  // move to FPU (bit copy)                     // 0x0055b3f4: mtc1 $a0, $f4
    goto label_0x55b550;                                        // 0x0055b3f8: b 0x55b550
    a0 = v1 + -1;                                               // 0x0055b3fc: addiu $a0, $v1, -1
label_0x55b400:
    a3 = *(int8_t*)((a1) + 0xa);                                // 0x0055b400: lb $a3, 0xa($a1)
    if (a3 != 0) goto label_0x55b430;                           // 0x0055b404: bnez $a3, 0x55b430
    a3 = a2 << 2;                                               // 0x0055b408: sll $a3, $a2, 2
    a3 = a2 << 2;                                               // 0x0055b40c: sll $a3, $a2, 2
    t7 = a1 + a3;                                               // 0x0055b410: addu $t7, $a1, $a3
    a3 = *(int32_t*)((t7) + 0x77cc);                            // 0x0055b414: lw $a3, 0x77cc($t7)
    t4 = a3 + 1;                                                // 0x0055b418: addiu $t4, $a3, 1
    at = (a0 < t4) ? 1 : 0;                                     // 0x0055b41c: slt $at, $a0, $t4
    if (at == 0) goto label_0x55b448;                           // 0x0055b420: beqz $at, 0x55b448
    t6 = t7 + 0x77cc;                                           // 0x0055b424: addiu $t6, $t7, 0x77cc
    goto label_0x55b448;                                        // 0x0055b428: b 0x55b448
    t4 = 0;                                                     // 0x0055b42c: move $t4, $zero
label_0x55b430:
    t7 = a1 + a3;                                               // 0x0055b430: addu $t7, $a1, $a3
    a3 = *(int32_t*)((t7) + 0x77cc);                            // 0x0055b434: lw $a3, 0x77cc($t7)
    t4 = a3 + -1;                                               // 0x0055b438: addiu $t4, $a3, -1
    if (t4 >= 0) goto label_0x55b448;                           // 0x0055b43c: bgez $t4, 0x55b448
    t6 = t7 + 0x77cc;                                           // 0x0055b440: addiu $t6, $t7, 0x77cc
    t4 = a0;                                                    // 0x0055b444: move $t4, $a0
label_0x55b448:
    t2 = a3 << 2;                                               // 0x0055b448: sll $t2, $a3, 2
    t5 = t7 + 0x781c;                                           // 0x0055b44c: addiu $t5, $t7, 0x781c
    t2 = t3 + t2;                                               // 0x0055b450: addu $t2, $t3, $t2
    a3 = t4 << 2;                                               // 0x0055b454: sll $a3, $t4, 2
    t2 = *(int16_t*)(t2);                                       // 0x0055b458: lh $t2, 0($t2)
    a3 = t3 + a3;                                               // 0x0055b45c: addu $a3, $t3, $a3
    FPU_F1 = t2;  // move to FPU (bit copy)                     // 0x0055b460: mtc1 $t2, $f1
    /* nop */                                                   // 0x0055b464: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0055b468: cvt.s.w $f1, $f1
    *(float*)((t7) + 0x77f4) = FPU_F1;  // Store float          // 0x0055b46c: swc1 $f1, 0x77f4($t7)
    a3 = *(int16_t*)(a3);                                       // 0x0055b470: lh $a3, 0($a3)
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x0055b474: mtc1 $a3, $f1
    /* nop */                                                   // 0x0055b478: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0055b47c: cvt.s.w $f1, $f1
    *(float*)((t7) + 0x781c) = FPU_F1;  // Store float          // 0x0055b480: swc1 $f1, 0x781c($t7)
    *(uint32_t*)((t7) + 0x7844) = 0;                            // 0x0055b484: sw $zero, 0x7844($t7)
    a3 = *(int8_t*)((a1) + 0xa);                                // 0x0055b488: lb $a3, 0xa($a1)
    if (a3 != 0) goto label_0x55b4e4;                           // 0x0055b48c: bnez $a3, 0x55b4e4
    t4 = t7 + 0x77f4;                                           // 0x0055b490: addiu $t4, $t7, 0x77f4
    a3 = *(int32_t*)(t6);                                       // 0x0055b494: lw $a3, 0($t6)
    if (a3 != a0) goto label_0x55b4bc;                          // 0x0055b498: bne $a3, $a0, 0x55b4bc
    /* nop */                                                   // 0x0055b49c: nop 
    FPU_F3 = *(float*)(t4);  // Load float                      // 0x0055b4a0: lwc1 $f3, 0($t4)
    FPU_F1 = *(float*)(t5);  // Load float                      // 0x0055b4a4: lwc1 $f1, 0($t5)
    FPU_F3 = FPU_F7 - FPU_F3;                                   // 0x0055b4a8: sub.s $f3, $f7, $f3
    *(uint8_t*)((a1) + 0xb) = t1;                               // 0x0055b4ac: sb $t1, 0xb($a1)
    FPU_F1 = FPU_F6 + FPU_F1;                                   // 0x0055b4b0: add.s $f1, $f6, $f1
    goto label_0x55b4c8;                                        // 0x0055b4b4: b 0x55b4c8
    FPU_F3 = FPU_F3 + FPU_F1;                                   // 0x0055b4b8: add.s $f3, $f3, $f1
label_0x55b4bc:
    FPU_F3 = *(float*)(t5);  // Load float                      // 0x0055b4bc: lwc1 $f3, 0($t5)
    FPU_F1 = *(float*)(t4);  // Load float                      // 0x0055b4c0: lwc1 $f1, 0($t4)
    FPU_F3 = FPU_F3 - FPU_F1;                                   // 0x0055b4c4: sub.s $f3, $f3, $f1
label_0x55b4c8:
    /* nop */                                                   // 0x0055b4c8: nop 
    /* nop */                                                   // 0x0055b4cc: nop 
    FPU_F1 = FPU_F3 / FPU_F5;                                   // 0x0055b4d0: div.s $f1, $f3, $f5
    /* nop */                                                   // 0x0055b4d4: nop 
    FPU_F1 = FPU_F4 * FPU_F1;                                   // 0x0055b4d8: mul.s $f1, $f4, $f1
    goto label_0x55b530;                                        // 0x0055b4dc: b 0x55b530
    *(float*)((t7) + 0x78bc) = FPU_F1;  // Store float          // 0x0055b4e0: swc1 $f1, 0x78bc($t7)
label_0x55b4e4:
    a3 = *(int32_t*)(t6);                                       // 0x0055b4e4: lw $a3, 0($t6)
    if (a3 != 0) goto label_0x55b50c;                           // 0x0055b4e8: bnez $a3, 0x55b50c
    /* nop */                                                   // 0x0055b4ec: nop 
    FPU_F1 = *(float*)(t5);  // Load float                      // 0x0055b4f0: lwc1 $f1, 0($t5)
    FPU_F3 = *(float*)(t4);  // Load float                      // 0x0055b4f4: lwc1 $f3, 0($t4)
    FPU_F1 = FPU_F7 - FPU_F1;                                   // 0x0055b4f8: sub.s $f1, $f7, $f1
    *(uint8_t*)((a1) + 0xb) = t1;                               // 0x0055b4fc: sb $t1, 0xb($a1)
    FPU_F1 = FPU_F6 + FPU_F1;                                   // 0x0055b500: add.s $f1, $f6, $f1
    goto label_0x55b518;                                        // 0x0055b504: b 0x55b518
    FPU_F3 = FPU_F3 + FPU_F1;                                   // 0x0055b508: add.s $f3, $f3, $f1
label_0x55b50c:
    FPU_F3 = *(float*)(t4);  // Load float                      // 0x0055b50c: lwc1 $f3, 0($t4)
    FPU_F1 = *(float*)(t5);  // Load float                      // 0x0055b510: lwc1 $f1, 0($t5)
    FPU_F3 = FPU_F3 - FPU_F1;                                   // 0x0055b514: sub.s $f3, $f3, $f1
label_0x55b518:
    /* nop */                                                   // 0x0055b518: nop 
    /* nop */                                                   // 0x0055b51c: nop 
    FPU_F1 = FPU_F3 / FPU_F5;                                   // 0x0055b520: div.s $f1, $f3, $f5
    FPU_F1 = FPU_F4 * FPU_F1;                                   // 0x0055b524: mul.s $f1, $f4, $f1
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0055b528: mul.s $f1, $f2, $f1
    *(float*)((t7) + 0x78bc) = FPU_F1;  // Store float          // 0x0055b52c: swc1 $f1, 0x78bc($t7)
label_0x55b530:
    FPU_cond = (FPU_F3 < FPU_F0);                               // 0x0055b530: c.lt.s $f3, $f0
    if (FPU_cond) goto label_0x55b544;                          // 0x0055b534: bc1t 0x55b544
    /* nop */                                                   // 0x0055b538: nop 
    goto label_0x55b548;                                        // 0x0055b53c: b 0x55b548
    *(uint32_t*)((t7) + 0x78e4) = 0;                            // 0x0055b540: sw $zero, 0x78e4($t7)
label_0x55b544:
    *(uint32_t*)((t7) + 0x78e4) = t1;                           // 0x0055b544: sw $t1, 0x78e4($t7)
label_0x55b548:
    *(uint32_t*)((t7) + 0x7894) = t0;                           // 0x0055b548: sw $t0, 0x7894($t7)
    a2 = a2 + 1;                                                // 0x0055b54c: addiu $a2, $a2, 1
label_0x55b550:
    a3 = (a2 < v1) ? 1 : 0;                                     // 0x0055b550: slt $a3, $a2, $v1
    if (a3 != 0) goto label_0x55b400;                           // 0x0055b554: bnez $a3, 0x55b400
    /* nop */                                                   // 0x0055b558: nop 
    *(uint16_t*)((a1) + 0x345a) = 0;                            // 0x0055b55c: sh $zero, 0x345a($a1)
    return;                                                     // 0x0055b560: jr $ra
    *(uint16_t*)((a1) + 0x34a2) = 0;                            // 0x0055b564: sh $zero, 0x34a2($a1)
}