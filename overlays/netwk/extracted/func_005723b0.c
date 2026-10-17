void func_005723b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005723b0: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005723b4: lui $at, 7
    v1 = 4;                                                     // 0x005723b8: addiu $v1, $zero, 4
    at = a1 + at;                                               // 0x005723bc: addu $at, $a1, $at
    a1 = *(uint8_t*)((at) + -0x7182);                           // 0x005723c0: lbu $a1, -0x7182($at)
    if (a1 == v1) goto label_0x5725a0;                          // 0x005723c4: beq $a1, $v1, 0x5725a0
    v1 = 0x63;                                                  // 0x005723c8: addiu $v1, $zero, 0x63
    t1 = 2;                                                     // 0x005723cc: addiu $t1, $zero, 2
    if (a1 == t1) goto label_0x572594;                          // 0x005723d0: beq $a1, $t1, 0x572594
    v1 = 1;                                                     // 0x005723d4: addiu $v1, $zero, 1
    t0 = 3;                                                     // 0x005723d8: addiu $t0, $zero, 3
    if (a1 == t0) goto label_0x572588;                          // 0x005723dc: beq $a1, $t0, 0x572588
    /* nop */                                                   // 0x005723e0: nop 
    a3 = 1;                                                     // 0x005723e4: addiu $a3, $zero, 1
    if (a1 == a3) goto label_0x5723f8;                          // 0x005723e8: beq $a1, $a3, 0x5723f8
    /* nop */                                                   // 0x005723ec: nop 
    goto label_0x5725a4;                                        // 0x005723f0: b 0x5725a4
    /* nop */                                                   // 0x005723f4: nop 
label_0x5723f8:
    *(uint8_t*)((a0) + 6) = 0;                                  // 0x005723f8: sb $zero, 6($a0)
    t5 = 0;                                                     // 0x005723fc: move $t5, $zero
    t4 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00572400: lw $t4, -0x5d98($gp)
    goto label_0x572570;                                        // 0x00572404: b 0x572570
    a1 = 0xd;                                                   // 0x00572408: addiu $a1, $zero, 0xd
    v1 = t5 & 0xffff;                                           // 0x0057240c: andi $v1, $t5, 0xffff
label_0x572410:
    at = 6 << 16;                                               // 0x00572410: lui $at, 6
    t2 = v1 << 2;                                               // 0x00572414: sll $t2, $v1, 2
    v1 = t4 + t2;                                               // 0x00572418: addu $v1, $t4, $t2
    at = v1 + at;                                               // 0x0057241c: addu $at, $v1, $at
    t3 = *(int32_t*)((at) + -0x40);                             // 0x00572420: lw $t3, -0x40($at)
    if (t3 == 0) goto label_0x5725a4;                           // 0x00572424: beqz $t3, 0x5725a4
    /* nop */                                                   // 0x00572428: nop 
    a2 = *(uint8_t*)(t3);                                       // 0x0057242c: lbu $a2, 0($t3)
    if (a2 == 0) goto label_0x5725a4;                           // 0x00572430: beqz $a2, 0x5725a4
    /* nop */                                                   // 0x00572434: nop 
    v1 = *(uint8_t*)((t3) + 2);                                 // 0x00572438: lbu $v1, 2($t3)
    if (v1 != a1) goto label_0x57256c;                          // 0x0057243c: bne $v1, $a1, 0x57256c
    v1 = t5 + 1;                                                // 0x00572440: addiu $v1, $t5, 1
    v1 = a2 & 0xff;                                             // 0x00572444: andi $v1, $a2, 0xff
    if (v1 != a3) goto label_0x572568;                          // 0x00572448: bne $v1, $a3, 0x572568
    /* nop */                                                   // 0x0057244c: nop 
    v1 = *(uint8_t*)((t3) + 5);                                 // 0x00572450: lbu $v1, 5($t3)
    if (v1 == t0) goto label_0x57255c;                          // 0x00572454: beq $v1, $t0, 0x57255c
    at = 7 << 16;                                               // 0x00572458: lui $at, 7
    if (v1 == t1) goto label_0x57247c;                          // 0x0057245c: beq $v1, $t1, 0x57247c
    /* nop */                                                   // 0x00572460: nop 
    if (v1 == a3) goto label_0x5725a4;                          // 0x00572464: beq $v1, $a3, 0x5725a4
    /* nop */                                                   // 0x00572468: nop 
    if (v1 == 0) goto label_0x5725a4;                           // 0x0057246c: beqz $v1, 0x5725a4
    /* nop */                                                   // 0x00572470: nop 
    goto label_0x572568;                                        // 0x00572474: b 0x572568
    /* nop */                                                   // 0x00572478: nop 
label_0x57247c:
    v1 = *(uint8_t*)((t3) + 0x5f);                              // 0x0057247c: lbu $v1, 0x5f($t3)
    at = 6 << 16;                                               // 0x00572480: lui $at, 6
    *(uint8_t*)((a0) + 0x5f) = v1;                              // 0x00572484: sb $v1, 0x5f($a0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00572488: lw $v1, -0x5d98($gp)
    v1 = t2 + v1;                                               // 0x0057248c: addu $v1, $t2, $v1
    at = v1 + at;                                               // 0x00572490: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00572494: lw $v1, -0x40($at)
    v1 = *(uint8_t*)((v1) + 0x5d);                              // 0x00572498: lbu $v1, 0x5d($v1)
    at = 7 << 16;                                               // 0x0057249c: lui $at, 7
    *(uint8_t*)((a0) + 0x5d) = v1;                              // 0x005724a0: sb $v1, 0x5d($a0)
    a1 = *(uint8_t*)((a0) + 0x5f);                              // 0x005724a4: lbu $a1, 0x5f($a0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005724a8: lw $v1, -0x5d98($gp)
    a1 = a1 << 1;                                               // 0x005724ac: sll $a1, $a1, 1
    v1 = a1 + v1;                                               // 0x005724b0: addu $v1, $a1, $v1
    at = v1 + at;                                               // 0x005724b4: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x71d8);                          // 0x005724b8: lhu $v1, -0x71d8($at)
    if (v1 < 0) goto label_0x5724d4;                            // 0x005724bc: bltz $v1, 0x5724d4
    a1 = (unsigned)v1 >> 1;                                     // 0x005724c0: srl $a1, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005724c4: mtc1 $v1, $f0
    goto label_0x5724ec;                                        // 0x005724c8: b 0x5724ec
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005724cc: cvt.s.w $f0, $f0
    a1 = (unsigned)v1 >> 1;                                     // 0x005724d0: srl $a1, $v1, 1
label_0x5724d4:
    v1 = v1 & 1;                                                // 0x005724d4: andi $v1, $v1, 1
    a1 = a1 | v1;                                               // 0x005724d8: or $a1, $a1, $v1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005724dc: mtc1 $a1, $f0
    /* nop */                                                   // 0x005724e0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005724e4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005724e8: add.s $f0, $f0, $f0
label_0x5724ec:
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x005724ec: swc1 $f0, 0x40($a0)
    at = 7 << 16;                                               // 0x005724f0: lui $at, 7
    a1 = *(uint8_t*)((a0) + 0x5f);                              // 0x005724f4: lbu $a1, 0x5f($a0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005724f8: lw $v1, -0x5d98($gp)
    a1 = a1 << 1;                                               // 0x005724fc: sll $a1, $a1, 1
    v1 = a1 + v1;                                               // 0x00572500: addu $v1, $a1, $v1
    at = v1 + at;                                               // 0x00572504: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x71b0);                          // 0x00572508: lhu $v1, -0x71b0($at)
    if (v1 < 0) goto label_0x572524;                            // 0x0057250c: bltz $v1, 0x572524
    a1 = (unsigned)v1 >> 1;                                     // 0x00572510: srl $a1, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00572514: mtc1 $v1, $f0
    goto label_0x57253c;                                        // 0x00572518: b 0x57253c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057251c: cvt.s.w $f0, $f0
    a1 = (unsigned)v1 >> 1;                                     // 0x00572520: srl $a1, $v1, 1
label_0x572524:
    v1 = v1 & 1;                                                // 0x00572524: andi $v1, $v1, 1
    a1 = a1 | v1;                                               // 0x00572528: or $a1, $a1, $v1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0057252c: mtc1 $a1, $f0
    /* nop */                                                   // 0x00572530: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00572534: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00572538: add.s $f0, $f0, $f0
label_0x57253c:
    *(float*)((a0) + 0x44) = FPU_F0;  // Store float            // 0x0057253c: swc1 $f0, 0x44($a0)
    at = 7 << 16;                                               // 0x00572540: lui $at, 7
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00572544: lw $v1, -0x5d98($gp)
    a0 = 2;                                                     // 0x00572548: addiu $a0, $zero, 2
    at = v1 + at;                                               // 0x0057254c: addu $at, $v1, $at
    goto label_0x5725a4;                                        // 0x00572550: b 0x5725a4
    *(uint8_t*)((at) + -0x7182) = a0;                           // 0x00572554: sb $a0, -0x7182($at)
    at = 7 << 16;                                               // 0x00572558: lui $at, 7
label_0x57255c:
    at = t4 + at;                                               // 0x0057255c: addu $at, $t4, $at
    goto label_0x5725a4;                                        // 0x00572560: b 0x5725a4
    *(uint8_t*)((at) + -0x7182) = t0;                           // 0x00572564: sb $t0, -0x7182($at)
label_0x572568:
    v1 = t5 + 1;                                                // 0x00572568: addiu $v1, $t5, 1
label_0x57256c:
    t5 = v1 & 0xffff;                                           // 0x0057256c: andi $t5, $v1, 0xffff
label_0x572570:
    v1 = t5 & 0xffff;                                           // 0x00572570: andi $v1, $t5, 0xffff
    v1 = (v1 < 0x1f4) ? 1 : 0;                                  // 0x00572574: slti $v1, $v1, 0x1f4
    if (v1 != 0) goto label_0x572410;                           // 0x00572578: bnez $v1, 0x572410
    v1 = t5 & 0xffff;                                           // 0x0057257c: andi $v1, $t5, 0xffff
    goto label_0x5725a4;                                        // 0x00572580: b 0x5725a4
    /* nop */                                                   // 0x00572584: nop 
label_0x572588:
    goto label_0x5725a4;                                        // 0x00572588: b 0x5725a4
    *(uint8_t*)((a0) + 6) = 0;                                  // 0x0057258c: sb $zero, 6($a0)
    v1 = 1;                                                     // 0x00572590: addiu $v1, $zero, 1
label_0x572594:
    goto label_0x5725a4;                                        // 0x00572594: b 0x5725a4
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00572598: sb $v1, 6($a0)
    v1 = 0x63;                                                  // 0x0057259c: addiu $v1, $zero, 0x63
label_0x5725a0:
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x005725a0: sb $v1, 6($a0)
label_0x5725a4:
    return;                                                     // 0x005725a4: jr $ra
}