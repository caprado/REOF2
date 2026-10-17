void func_006a7710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a7710: addiu $sp, $sp, -0x30
    v1 = 4;                                                     // 0x006a7714: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a7718: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a771c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a7720: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a799c;                          // 0x006a7724: beq $a1, $v1, 0x6a799c
    s0 = a0;                                                    // 0x006a7728: move $s0, $a0
    v1 = 3;                                                     // 0x006a772c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6a7914;                          // 0x006a7730: beq $a1, $v1, 0x6a7914
    v1 = 2;                                                     // 0x006a7734: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6a788c;                          // 0x006a7738: beq $a1, $v1, 0x6a788c
    /* nop */                                                   // 0x006a773c: nop 
    a0 = 1;                                                     // 0x006a7740: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x6a7814;                          // 0x006a7744: beq $a1, $a0, 0x6a7814
    /* nop */                                                   // 0x006a7748: nop 
    if (a1 == 0) goto label_0x6a775c;                           // 0x006a774c: beqz $a1, 0x6a775c
    /* nop */                                                   // 0x006a7750: nop 
    goto label_0x6a7af4;                                        // 0x006a7754: b 0x6a7af4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a7758: ld $ra, 0x10($sp)
label_0x6a775c:
    v0 = a1 + 1;                                                // 0x006a775c: addiu $v0, $a1, 1
    v1 = 0x10;                                                  // 0x006a7760: addiu $v1, $zero, 0x10
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a7764: sb $v0, 0xa($s0)
    a1 = *(int16_t*)((s0) + 0xc);                               // 0x006a7768: lh $a1, 0xc($s0)
    v0 = 0x41a0 << 16;                                          // 0x006a776c: lui $v0, 0x41a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a7770: mtc1 $v0, $f0
    v0 = 0x74 << 16;                                            // 0x006a7774: lui $v0, 0x74
    v0 = 0x0073ccc8;  // v0 + -0x3338                           // 0x006a7778: addiu $v0, $v0, -0x3338
    *(uint16_t*)((s0) + 0x9a) = a1;                             // 0x006a777c: sh $a1, 0x9a($s0)
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x006a7780: sh $v1, 0x10($s0)
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x006a7784: lh $v1, 0x10($s0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006a7788: mtc1 $v1, $f1
    /* nop */                                                   // 0x006a778c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006a7790: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006a7794: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x006a7798: swc1 $f0, 0xd4($s0)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x006a779c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x006a77a0: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006a77a4: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0xd48) = FPU_F2;  // Store float           // 0x006a77a8: swc1 $f2, 0xd48($s0)
    *(float*)((s0) + 0xd4c) = FPU_F1;  // Store float           // 0x006a77ac: swc1 $f1, 0xd4c($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006a77b0: jal 0x1ae5c0
    *(float*)((s0) + 0xd50) = FPU_F0;  // Store float           // 0x006a77b4: swc1 $f0, 0xd50($s0)
    v1 = v0 & 0xffff;                                           // 0x006a77b8: andi $v1, $v0, 0xffff
    a0 = s0;                                                    // 0x006a77bc: move $a0, $s0
    v0 = 5;                                                     // 0x006a77c0: addiu $v0, $zero, 5
    a1 = 2;                                                     // 0x006a77c4: addiu $a1, $zero, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a77c8: div $zero, $v1, $v0
    v0 = 0x4120 << 16;                                          // 0x006a77cc: lui $v0, 0x4120
    v1 = 6;                                                     // 0x006a77d0: addiu $v1, $zero, 6
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a77d4: mtc1 $v0, $f0
    v0 = 0x4240 << 16;                                          // 0x006a77d8: lui $v0, 0x4240
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a77dc: mtc1 $v0, $f12
    v0 = hi;                                                    // 0x006a77e0: mfhi $v0
    v0 = v0 << 1;                                               // 0x006a77e4: sll $v0, $v0, 1
    v0 = v0 + 0xa;                                              // 0x006a77e8: addiu $v0, $v0, 0xa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006a77ec: mtc1 $v0, $f1
    /* nop */                                                   // 0x006a77f0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006a77f4: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x006a77f8: div.s $f0, $f1, $f0
    FPU_F0 = -FPU_F0;                                           // 0x006a77fc: neg.s $f0, $f0
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x006a7800: swc1 $f0, 0xd0($s0)
    func_006aa920();  // 6aa920                                 // 0x006a7804: jal 0x6aa920
    *(uint16_t*)((s0) + 0xd70) = v1;                            // 0x006a7808: sh $v1, 0xd70($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a780c: jal 0x55efb0
    a0 = s0;                                                    // 0x006a7810: move $a0, $s0
label_0x6a7814:
    v0 = 0x3f80 << 16;                                          // 0x006a7814: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a7818: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a781c: jal 0x55eb00
    a0 = s0;                                                    // 0x006a7820: move $a0, $s0
    func_006abea0();  // 6abea0                                 // 0x006a7824: jal 0x6abea0
    a0 = s0;                                                    // 0x006a7828: move $a0, $s0
    func_006abf10();  // 6abf10                                 // 0x006a782c: jal 0x6abf10
    a0 = s0;                                                    // 0x006a7830: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x006a7834: lh $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x006a7838: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x006a783c: sh $v1, 0x10($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a7840: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a7844: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a7af0;                            // 0x006a7848: bgtz $v1, 0x6a7af0
    /* nop */                                                   // 0x006a784c: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a7850: lbu $a0, 0xa($s0)
    v1 = 8;                                                     // 0x006a7854: addiu $v1, $zero, 8
    a0 = a0 + 1;                                                // 0x006a7858: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006a785c: sb $a0, 0xa($s0)
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x006a7860: sh $v1, 0x10($s0)
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x006a7864: lh $v1, 0x10($s0)
    FPU_F0 = *(float*)((s0) + 0xd50);  // Load float            // 0x006a7868: lwc1 $f0, 0xd50($s0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006a786c: mtc1 $v1, $f1
    /* nop */                                                   // 0x006a7870: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006a7874: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006a7878: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x006a787c: nop 
    /* nop */                                                   // 0x006a7880: nop 
    goto label_0x6a7af0;                                        // 0x006a7884: b 0x6a7af0
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x006a7888: swc1 $f0, 0xd4($s0)
label_0x6a788c:
    v0 = 0x3f80 << 16;                                          // 0x006a788c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a7890: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a7894: jal 0x55eb00
    /* nop */                                                   // 0x006a7898: nop 
    func_006abea0();  // 6abea0                                 // 0x006a789c: jal 0x6abea0
    a0 = s0;                                                    // 0x006a78a0: move $a0, $s0
    func_006abf10();  // 6abf10                                 // 0x006a78a4: jal 0x6abf10
    a0 = s0;                                                    // 0x006a78a8: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x006a78ac: lbu $a0, 0x174($s0)
    v1 = 0xff;                                                  // 0x006a78b0: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6a78d4;                          // 0x006a78b4: beq $a0, $v1, 0x6a78d4
    /* nop */                                                   // 0x006a78b8: nop 
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x006a78bc: lwc1 $f1, 0xd40($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a78c0: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006a78c4: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6a78d4;                         // 0x006a78c8: bc1f 0x6a78d4
    /* nop */                                                   // 0x006a78cc: nop 
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006a78d0: swc1 $f1, 0x3c($s0)
label_0x6a78d4:
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x006a78d4: lh $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x006a78d8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x006a78dc: sh $v1, 0x10($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a78e0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a78e4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a7af0;                            // 0x006a78e8: bgtz $v1, 0x6a7af0
    /* nop */                                                   // 0x006a78ec: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a78f0: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006a78f4: move $a0, $s0
    v0 = v0 + 1;                                                // 0x006a78f8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a78fc: sb $v0, 0xa($s0)
    a2 = *(int8_t*)((s0) + 4);                                  // 0x006a7900: lb $a2, 4($s0)
    func_006ac180();  // 6ac180                                 // 0x006a7904: jal 0x6ac180
    a1 = 0;                                                     // 0x006a7908: move $a1, $zero
    goto label_0x6a7af0;                                        // 0x006a790c: b 0x6a7af0
    /* nop */                                                   // 0x006a7910: nop 
label_0x6a7914:
    v0 = 0x3f80 << 16;                                          // 0x006a7914: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a7918: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a791c: jal 0x55eb00
    /* nop */                                                   // 0x006a7920: nop 
    func_006abea0();  // 6abea0                                 // 0x006a7924: jal 0x6abea0
    a0 = s0;                                                    // 0x006a7928: move $a0, $s0
    a2 = *(int8_t*)((s0) + 4);                                  // 0x006a792c: lb $a2, 4($s0)
    a0 = s0;                                                    // 0x006a7930: move $a0, $s0
    func_006ac180();  // 6ac180                                 // 0x006a7934: jal 0x6ac180
    a1 = 1;                                                     // 0x006a7938: addiu $a1, $zero, 1
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006a793c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006a7940: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a7944: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a7948: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a794c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a7af0;                            // 0x006a7950: bgtz $v1, 0x6a7af0
    /* nop */                                                   // 0x006a7954: nop 
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a7958: lbu $a1, 0xa($s0)
    v1 = 0x42b4 << 16;                                          // 0x006a795c: lui $v1, 0x42b4
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a7960: mtc1 $v1, $f0
    a0 = 0x3c;                                                  // 0x006a7964: addiu $a0, $zero, 0x3c
    v1 = a1 + 1;                                                // 0x006a7968: addiu $v1, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a796c: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0x10) = a0;                             // 0x006a7970: sh $a0, 0x10($s0)
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x006a7974: sw $zero, 0xd4($s0)
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x006a7978: lh $v1, 0x10($s0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006a797c: mtc1 $v1, $f1
    /* nop */                                                   // 0x006a7980: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006a7984: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006a7988: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x006a798c: swc1 $f0, 0xd0($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006a7990: lh $v1, 0x92($s0)
    goto label_0x6a7af0;                                        // 0x006a7994: b 0x6a7af0
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x006a7998: sh $v1, 0x9a($s0)
label_0x6a799c:
    v0 = 0x3f80 << 16;                                          // 0x006a799c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a79a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a79a4: jal 0x55eb00
    /* nop */                                                   // 0x006a79a8: nop 
    func_006abea0();  // 6abea0                                 // 0x006a79ac: jal 0x6abea0
    a0 = s0;                                                    // 0x006a79b0: move $a0, $s0
    a2 = *(int8_t*)((s0) + 4);                                  // 0x006a79b4: lb $a2, 4($s0)
    a0 = s0;                                                    // 0x006a79b8: move $a0, $s0
    func_006ac180();  // 6ac180                                 // 0x006a79bc: jal 0x6ac180
    a1 = 1;                                                     // 0x006a79c0: addiu $a1, $zero, 1
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x006a79c4: lwc1 $f2, 0xd0($s0)
    v0 = 0x42b4 << 16;                                          // 0x006a79c8: lui $v0, 0x42b4
    FPU_F1 = *(float*)((s0) + 0xd4);  // Load float             // 0x006a79cc: lwc1 $f1, 0xd4($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a79d0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a79d4: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006a79d8: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a79dc: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a79ec;                          // 0x006a79e0: bc1t 0x6a79ec
    *(float*)((s0) + 0xd4) = FPU_F1;  // Store float            // 0x006a79e4: swc1 $f1, 0xd4($s0)
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x006a79e8: swc1 $f0, 0xd4($s0)
label_0x6a79ec:
    FPU_F2 = *(float*)((s0) + 0xd4);  // Load float             // 0x006a79ec: lwc1 $f2, 0xd4($s0)
    v0 = 0x4780 << 16;                                          // 0x006a79f0: lui $v0, 0x4780
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x006a79f4: mtc1 $v0, $f3
    v0 = 0x43b4 << 16;                                          // 0x006a79f8: lui $v0, 0x43b4
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006a79fc: mtc1 $v0, $f1
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x006a7a00: mul.s $f2, $f3, $f2
    v0 = 0x3f00 << 16;                                          // 0x006a7a04: lui $v0, 0x3f00
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x006a7a08: div.s $f1, $f2, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a7a0c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a7a10: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a7a14: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006a7a18: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006a7a1c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006a7a20: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a7a24: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a7a28: dsra32 $v0, $v0, 0x10
    v0 = v0 & 0xffff;                                           // 0x006a7a2c: andi $v0, $v0, 0xffff
    a0 = (int64_t)v0 << 0x30;                                   // 0x006a7a30: dsll32 $a0, $v0, 0x10
    func_003430c0();  // 3430c0                                 // 0x006a7a34: jal 0x3430c0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006a7a38: dsra32 $a0, $a0, 0x10
    a1 = 0x74 << 16;                                            // 0x006a7a3c: lui $a1, 0x74
    a0 = sp + 0x20;                                             // 0x006a7a40: addiu $a0, $sp, 0x20
    FPU_F12 = FPU_F0;                                           // 0x006a7a44: mov.s $f12, $f0
    func_003435d0();  // 3435d0                                 // 0x006a7a48: jal 0x3435d0
    a1 = 0x0073ccc8;  // a1 + -0x3338                           // 0x006a7a4c: addiu $a1, $a1, -0x3338
    v1 = *(uint16_t*)((s0) + 0x9a);                             // 0x006a7a50: lhu $v1, 0x9a($s0)
    v0 = 0x4780 << 16;                                          // 0x006a7a54: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006a7a58: lwc1 $f1, -0x7e10($gp)
    a0 = sp + 0x20;                                             // 0x006a7a5c: addiu $a0, $sp, 0x20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a7a60: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006a7a64: mtc1 $v1, $f2
    /* nop */                                                   // 0x006a7a68: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006a7a6c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006a7a70: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006a7a74: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006a7a78: nop 
    /* nop */                                                   // 0x006a7a7c: nop 
    func_00191970();  // 191970                                 // 0x006a7a80: jal 0x191970
    /* nop */                                                   // 0x006a7a84: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006a7a88: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x006a7a8c: lwc1 $f0, 0x20($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a7a90: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006a7a94: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006a7a98: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x006a7a9c: lwc1 $f0, 0x28($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a7aa0: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006a7aa4: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x006a7aa8: lh $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x006a7aac: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x006a7ab0: sh $v1, 0x10($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a7ab4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a7ab8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a7af0;                            // 0x006a7abc: bgtz $v1, 0x6a7af0
    /* nop */                                                   // 0x006a7ac0: nop 
    v0 = *(uint8_t*)((s0) + 4);                                 // 0x006a7ac4: lbu $v0, 4($s0)
    a1 = 1;                                                     // 0x006a7ac8: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x6a7ae8;                          // 0x006a7acc: bne $v0, $a1, 0x6a7ae8
    a0 = s0;                                                    // 0x006a7ad0: move $a0, $s0
    a0 = s0;                                                    // 0x006a7ad4: move $a0, $s0
    func_006aa1f0();  // 6aa1f0                                 // 0x006a7ad8: jal 0x6aa1f0
    a2 = 0xe;                                                   // 0x006a7adc: addiu $a2, $zero, 0xe
    goto label_0x6a7af0;                                        // 0x006a7ae0: b 0x6a7af0
    /* nop */                                                   // 0x006a7ae4: nop 
label_0x6a7ae8:
    func_006aa1f0();  // 6aa1f0                                 // 0x006a7ae8: jal 0x6aa1f0
    a2 = 4;                                                     // 0x006a7aec: addiu $a2, $zero, 4
label_0x6a7af0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a7af0: ld $ra, 0x10($sp)
label_0x6a7af4:
    s0 = *(vec128_t*)(sp);                                      // 0x006a7af4: lq $s0, 0($sp)
    return;                                                     // 0x006a7af8: jr $ra
    sp = sp + 0x30;                                             // 0x006a7afc: addiu $sp, $sp, 0x30
}