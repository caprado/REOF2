void func_007da3e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007da3e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007da3e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007da3e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007da3ec: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007da3f0: move $s1, $a0
    s0 = a1;                                                    // 0x007da3f4: move $s0, $a1
    a0 = a2;                                                    // 0x007da3f8: move $a0, $a2
    func_00191ac0();  // 191ac0                                 // 0x007da3fc: jal 0x191ac0
    a1 = a3;                                                    // 0x007da400: move $a1, $a3
    v0 = 0x2f;                                                  // 0x007da404: addiu $v0, $zero, 0x2f
    if (s0 == v0) goto label_0x7da588;                          // 0x007da408: beq $s0, $v0, 0x7da588
    v1 = 0xe;                                                   // 0x007da40c: addiu $v1, $zero, 0xe
    v0 = 0x2e;                                                  // 0x007da410: addiu $v0, $zero, 0x2e
    if (s0 == v0) goto label_0x7da57c;                          // 0x007da414: beq $s0, $v0, 0x7da57c
    v1 = 0xd;                                                   // 0x007da418: addiu $v1, $zero, 0xd
    v0 = 0x31;                                                  // 0x007da41c: addiu $v0, $zero, 0x31
    if (s0 == v0) goto label_0x7da570;                          // 0x007da420: beq $s0, $v0, 0x7da570
    v1 = 0xc;                                                   // 0x007da424: addiu $v1, $zero, 0xc
    v0 = 0x27;                                                  // 0x007da428: addiu $v0, $zero, 0x27
    if (s0 == v0) goto label_0x7da564;                          // 0x007da42c: beq $s0, $v0, 0x7da564
    v1 = 0xb;                                                   // 0x007da430: addiu $v1, $zero, 0xb
    v0 = 0x24;                                                  // 0x007da434: addiu $v0, $zero, 0x24
    if (s0 == v0) goto label_0x7da558;                          // 0x007da438: beq $s0, $v0, 0x7da558
    v1 = 0xa;                                                   // 0x007da43c: addiu $v1, $zero, 0xa
    v0 = 0x23;                                                  // 0x007da440: addiu $v0, $zero, 0x23
    if (s0 == v0) goto label_0x7da54c;                          // 0x007da444: beq $s0, $v0, 0x7da54c
    v1 = 9;                                                     // 0x007da448: addiu $v1, $zero, 9
    v0 = 0x22;                                                  // 0x007da44c: addiu $v0, $zero, 0x22
    if (s0 == v0) goto label_0x7da540;                          // 0x007da450: beq $s0, $v0, 0x7da540
    v1 = 8;                                                     // 0x007da454: addiu $v1, $zero, 8
    v0 = 0x1a;                                                  // 0x007da458: addiu $v0, $zero, 0x1a
    if (s0 == v0) goto label_0x7da534;                          // 0x007da45c: beq $s0, $v0, 0x7da534
    v1 = 7;                                                     // 0x007da460: addiu $v1, $zero, 7
    a1 = 3;                                                     // 0x007da464: addiu $a1, $zero, 3
    if (s0 == a1) goto label_0x7da4f4;                          // 0x007da468: beq $s0, $a1, 0x7da4f4
    /* nop */                                                   // 0x007da46c: nop 
    a0 = 2;                                                     // 0x007da470: addiu $a0, $zero, 2
    if (s0 == a0) goto label_0x7da4bc;                          // 0x007da474: beq $s0, $a0, 0x7da4bc
    /* nop */                                                   // 0x007da478: nop 
    v1 = 1;                                                     // 0x007da47c: addiu $v1, $zero, 1
    if (s0 == v1) goto label_0x7da490;                          // 0x007da480: beq $s0, $v1, 0x7da490
    /* nop */                                                   // 0x007da484: nop 
    goto label_0x7da594;                                        // 0x007da488: b 0x7da594
    v1 = 0;                                                     // 0x007da48c: move $v1, $zero
label_0x7da490:
    v0 = *(uint8_t*)((s1) + 0xbb2);                             // 0x007da490: lbu $v0, 0xbb2($s1)
    if (v0 == a1) goto label_0x7da4b4;                          // 0x007da494: beq $v0, $a1, 0x7da4b4
    /* nop */                                                   // 0x007da498: nop 
    if (v0 == a0) goto label_0x7da594;                          // 0x007da49c: beq $v0, $a0, 0x7da594
    /* nop */                                                   // 0x007da4a0: nop 
    if (v0 == v1) goto label_0x7da4ac;                          // 0x007da4a4: beq $v0, $v1, 0x7da4ac
    /* nop */                                                   // 0x007da4a8: nop 
label_0x7da4ac:
    goto label_0x7da594;                                        // 0x007da4ac: b 0x7da594
    v1 = 0;                                                     // 0x007da4b0: move $v1, $zero
label_0x7da4b4:
    goto label_0x7da594;                                        // 0x007da4b4: b 0x7da594
    v1 = a0;                                                    // 0x007da4b8: move $v1, $a0
label_0x7da4bc:
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x007da4bc: lbu $v1, 0xbb2($s1)
    if (v1 == a1) goto label_0x7da4ec;                          // 0x007da4c0: beq $v1, $a1, 0x7da4ec
    /* nop */                                                   // 0x007da4c4: nop 
    if (v1 == a0) goto label_0x7da4e4;                          // 0x007da4c8: beq $v1, $a0, 0x7da4e4
    /* nop */                                                   // 0x007da4cc: nop 
    v0 = 1;                                                     // 0x007da4d0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7da4dc;                          // 0x007da4d4: beq $v1, $v0, 0x7da4dc
    /* nop */                                                   // 0x007da4d8: nop 
label_0x7da4dc:
    goto label_0x7da594;                                        // 0x007da4dc: b 0x7da594
    v1 = 3;                                                     // 0x007da4e0: addiu $v1, $zero, 3
label_0x7da4e4:
    goto label_0x7da594;                                        // 0x007da4e4: b 0x7da594
    v1 = 4;                                                     // 0x007da4e8: addiu $v1, $zero, 4
label_0x7da4ec:
    goto label_0x7da594;                                        // 0x007da4ec: b 0x7da594
    v1 = 5;                                                     // 0x007da4f0: addiu $v1, $zero, 5
label_0x7da4f4:
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x007da4f4: lbu $v1, 0xbb2($s1)
    if (v1 == a1) goto label_0x7da528;                          // 0x007da4f8: beq $v1, $a1, 0x7da528
    /* nop */                                                   // 0x007da4fc: nop 
    v0 = 2;                                                     // 0x007da500: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7da520;                          // 0x007da504: beq $v1, $v0, 0x7da520
    /* nop */                                                   // 0x007da508: nop 
    v0 = 1;                                                     // 0x007da50c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7da518;                          // 0x007da510: beq $v1, $v0, 0x7da518
    /* nop */                                                   // 0x007da514: nop 
label_0x7da518:
    goto label_0x7da594;                                        // 0x007da518: b 0x7da594
    v1 = 6;                                                     // 0x007da51c: addiu $v1, $zero, 6
label_0x7da520:
    goto label_0x7da594;                                        // 0x007da520: b 0x7da594
    v1 = 1;                                                     // 0x007da524: addiu $v1, $zero, 1
label_0x7da528:
    goto label_0x7da594;                                        // 0x007da528: b 0x7da594
    v1 = 2;                                                     // 0x007da52c: addiu $v1, $zero, 2
    v1 = 7;                                                     // 0x007da530: addiu $v1, $zero, 7
label_0x7da534:
    goto label_0x7da598;                                        // 0x007da534: b 0x7da598
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x007da538: lbu $a1, 0xbb0($s1)
    v1 = 8;                                                     // 0x007da53c: addiu $v1, $zero, 8
label_0x7da540:
    goto label_0x7da594;                                        // 0x007da540: b 0x7da594
    /* nop */                                                   // 0x007da544: nop 
    v1 = 9;                                                     // 0x007da548: addiu $v1, $zero, 9
label_0x7da54c:
    goto label_0x7da594;                                        // 0x007da54c: b 0x7da594
    /* nop */                                                   // 0x007da550: nop 
    v1 = 0xa;                                                   // 0x007da554: addiu $v1, $zero, 0xa
label_0x7da558:
    goto label_0x7da594;                                        // 0x007da558: b 0x7da594
    /* nop */                                                   // 0x007da55c: nop 
    v1 = 0xb;                                                   // 0x007da560: addiu $v1, $zero, 0xb
label_0x7da564:
    goto label_0x7da594;                                        // 0x007da564: b 0x7da594
    /* nop */                                                   // 0x007da568: nop 
    v1 = 0xc;                                                   // 0x007da56c: addiu $v1, $zero, 0xc
label_0x7da570:
    goto label_0x7da594;                                        // 0x007da570: b 0x7da594
    /* nop */                                                   // 0x007da574: nop 
    v1 = 0xd;                                                   // 0x007da578: addiu $v1, $zero, 0xd
label_0x7da57c:
    goto label_0x7da594;                                        // 0x007da57c: b 0x7da594
    /* nop */                                                   // 0x007da580: nop 
    v1 = 0xe;                                                   // 0x007da584: addiu $v1, $zero, 0xe
label_0x7da588:
    goto label_0x7da594;                                        // 0x007da588: b 0x7da594
    /* nop */                                                   // 0x007da58c: nop 
    v1 = 0;                                                     // 0x007da590: move $v1, $zero
label_0x7da594:
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x007da594: lbu $a1, 0xbb0($s1)
label_0x7da598:
    a0 = v1 << 5;                                               // 0x007da598: sll $a0, $v1, 5
    v1 = 0x7f << 16;                                            // 0x007da59c: lui $v1, 0x7f
    at = 0x31 << 16;                                            // 0x007da5a0: lui $at, 0x31
    v1 = 0x007eef90;  // v1 + -0x1070                           // 0x007da5a4: addiu $v1, $v1, -0x1070
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x007da5a8: lbu $v0, 0x37ac($at)
    v1 = v1 + a0;                                               // 0x007da5ac: addu $v1, $v1, $a0
    a0 = a1 << 2;                                               // 0x007da5b0: sll $a0, $a1, 2
    v1 = a0 + v1;                                               // 0x007da5b4: addu $v1, $a0, $v1
    if (v0 == 0) goto label_0x7da5ec;                           // 0x007da5b8: beqz $v0, 0x7da5ec
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x007da5bc: lwc1 $f1, 0($v1)
    /* nop */                                                   // 0x007da5c0: nop 
    /* nop */                                                   // 0x007da5c4: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x007da5c8: div.s $f1, $f0, $f1
    v0 = 0x4000 << 16;                                          // 0x007da5cc: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007da5d0: mtc1 $v0, $f0
    /* nop */                                                   // 0x007da5d4: nop 
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x007da5d8: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x007da5dc: nop 
    /* nop */                                                   // 0x007da5e0: nop 
    goto label_0x7da5f8;                                        // 0x007da5e4: b 0x7da5f8
    /* nop */                                                   // 0x007da5e8: nop 
label_0x7da5ec:
    /* nop */                                                   // 0x007da5ec: nop 
    /* nop */                                                   // 0x007da5f0: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x007da5f4: div.s $f1, $f0, $f1
label_0x7da5f8:
    v0 = 0x4f00 << 16;                                          // 0x007da5f8: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007da5fc: mtc1 $v0, $f0
    /* nop */                                                   // 0x007da600: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x007da604: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x7da620;                          // 0x007da608: bc1t 0x7da620
    /* nop */                                                   // 0x007da60c: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x007da610: cvt.w.s $f1, $f1
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x007da614: mfc1 $v0, $f1
    goto label_0x7da63c;                                        // 0x007da618: b 0x7da63c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007da61c: ld $ra, 0x20($sp)
label_0x7da620:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x007da620: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x007da624: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x007da628: cvt.w.s $f1, $f1
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x007da62c: mfc1 $v0, $f1
    /* nop */                                                   // 0x007da630: nop 
    v0 = v0 | v1;                                               // 0x007da634: or $v0, $v0, $v1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007da638: ld $ra, 0x20($sp)
label_0x7da63c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007da63c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007da640: lq $s0, 0($sp)
    return;                                                     // 0x007da644: jr $ra
    sp = sp + 0x30;                                             // 0x007da648: addiu $sp, $sp, 0x30
}