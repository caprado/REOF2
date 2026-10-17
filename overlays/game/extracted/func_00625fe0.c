void func_00625fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00625fe0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00625fe4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00625fe8: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00625fec: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00625ff0: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00625ff4: lhu $v1, 0x1f2($a0)
    a0 = 0x15e;                                                 // 0x00625ff8: addiu $a0, $zero, 0x15e
    if (v1 == a0) goto label_0x6264d8;                          // 0x00625ffc: beq $v1, $a0, 0x6264d8
    FPU_F20 = FPU_F12;                                          // 0x00626000: mov.s $f20, $f12
    a0 = 0x13a;                                                 // 0x00626004: addiu $a0, $zero, 0x13a
    if (v1 == a0) goto label_0x6264a8;                          // 0x00626008: beq $v1, $a0, 0x6264a8
    a0 = 4;                                                     // 0x0062600c: addiu $a0, $zero, 4
    a0 = 0x138;                                                 // 0x00626010: addiu $a0, $zero, 0x138
    if (v1 == a0) goto label_0x626490;                          // 0x00626014: beq $v1, $a0, 0x626490
    a1 = s0;                                                    // 0x00626018: move $a1, $s0
    a0 = 0x136;                                                 // 0x0062601c: addiu $a0, $zero, 0x136
    if (v1 == a0) goto label_0x626460;                          // 0x00626020: beq $v1, $a0, 0x626460
    a0 = 4;                                                     // 0x00626024: addiu $a0, $zero, 4
    a0 = 0x135;                                                 // 0x00626028: addiu $a0, $zero, 0x135
    if (v1 == a0) goto label_0x626448;                          // 0x0062602c: beq $v1, $a0, 0x626448
    a1 = s0;                                                    // 0x00626030: move $a1, $s0
    a0 = 0x134;                                                 // 0x00626034: addiu $a0, $zero, 0x134
    if (v1 == a0) goto label_0x626430;                          // 0x00626038: beq $v1, $a0, 0x626430
    a1 = s0;                                                    // 0x0062603c: move $a1, $s0
    a0 = 0xfd;                                                  // 0x00626040: addiu $a0, $zero, 0xfd
    if (v1 == a0) goto label_0x626414;                          // 0x00626044: beq $v1, $a0, 0x626414
    a1 = s0;                                                    // 0x00626048: move $a1, $s0
    a0 = 0xfc;                                                  // 0x0062604c: addiu $a0, $zero, 0xfc
    if (v1 == a0) goto label_0x626418;                          // 0x00626050: beq $v1, $a0, 0x626418
    a0 = 0x20;                                                  // 0x00626054: addiu $a0, $zero, 0x20
    a0 = 0xfb;                                                  // 0x00626058: addiu $a0, $zero, 0xfb
    if (v1 == a0) goto label_0x6263f8;                          // 0x0062605c: beq $v1, $a0, 0x6263f8
    a1 = s0;                                                    // 0x00626060: move $a1, $s0
    a0 = 0xfa;                                                  // 0x00626064: addiu $a0, $zero, 0xfa
    if (v1 == a0) goto label_0x6263fc;                          // 0x00626068: beq $v1, $a0, 0x6263fc
    a0 = 6;                                                     // 0x0062606c: addiu $a0, $zero, 6
    a0 = 0xca;                                                  // 0x00626070: addiu $a0, $zero, 0xca
    if (v1 == a0) goto label_0x6263d0;                          // 0x00626074: beq $v1, $a0, 0x6263d0
    a0 = 0xa1;                                                  // 0x00626078: addiu $a0, $zero, 0xa1
    if (v1 == a0) goto label_0x626368;                          // 0x0062607c: beq $v1, $a0, 0x626368
    /* nop */                                                   // 0x00626080: nop 
    a0 = 0xa0;                                                  // 0x00626084: addiu $a0, $zero, 0xa0
    if (v1 == a0) goto label_0x62636c;                          // 0x00626088: beq $v1, $a0, 0x62636c
    a0 = 0x14;                                                  // 0x0062608c: addiu $a0, $zero, 0x14
    a0 = 0x9f;                                                  // 0x00626090: addiu $a0, $zero, 0x9f
    if (v1 == a0) goto label_0x626334;                          // 0x00626094: beq $v1, $a0, 0x626334
    a0 = 0x14;                                                  // 0x00626098: addiu $a0, $zero, 0x14
    a0 = 0x9e;                                                  // 0x0062609c: addiu $a0, $zero, 0x9e
    if (v1 == a0) goto label_0x626330;                          // 0x006260a0: beq $v1, $a0, 0x626330
    a0 = 0x9d;                                                  // 0x006260a4: addiu $a0, $zero, 0x9d
    if (v1 == a0) goto label_0x6262f8;                          // 0x006260a8: beq $v1, $a0, 0x6262f8
    /* nop */                                                   // 0x006260ac: nop 
    a0 = 0x9c;                                                  // 0x006260b0: addiu $a0, $zero, 0x9c
    if (v1 == a0) goto label_0x6262fc;                          // 0x006260b4: beq $v1, $a0, 0x6262fc
    a0 = 8;                                                     // 0x006260b8: addiu $a0, $zero, 8
    a0 = 0x9b;                                                  // 0x006260bc: addiu $a0, $zero, 0x9b
    if (v1 == a0) goto label_0x6262c4;                          // 0x006260c0: beq $v1, $a0, 0x6262c4
    a0 = 0x12;                                                  // 0x006260c4: addiu $a0, $zero, 0x12
    a0 = 0x9a;                                                  // 0x006260c8: addiu $a0, $zero, 0x9a
    if (v1 == a0) goto label_0x6262c0;                          // 0x006260cc: beq $v1, $a0, 0x6262c0
    a0 = 0x99;                                                  // 0x006260d0: addiu $a0, $zero, 0x99
    if (v1 == a0) goto label_0x62625c;                          // 0x006260d4: beq $v1, $a0, 0x62625c
    /* nop */                                                   // 0x006260d8: nop 
    a0 = 0x98;                                                  // 0x006260dc: addiu $a0, $zero, 0x98
    if (v1 == a0) goto label_0x626214;                          // 0x006260e0: beq $v1, $a0, 0x626214
    a0 = 0x10;                                                  // 0x006260e4: addiu $a0, $zero, 0x10
    a0 = 0x97;                                                  // 0x006260e8: addiu $a0, $zero, 0x97
    if (v1 == a0) goto label_0x6261e4;                          // 0x006260ec: beq $v1, $a0, 0x6261e4
    a0 = 0xc;                                                   // 0x006260f0: addiu $a0, $zero, 0xc
    a0 = 0x96;                                                  // 0x006260f4: addiu $a0, $zero, 0x96
    if (v1 == a0) goto label_0x626184;                          // 0x006260f8: beq $v1, $a0, 0x626184
    a0 = 0x24;                                                  // 0x006260fc: addiu $a0, $zero, 0x24
    a0 = 0x68;                                                  // 0x00626100: addiu $a0, $zero, 0x68
    if (v1 == a0) goto label_0x626168;                          // 0x00626104: beq $v1, $a0, 0x626168
    a1 = s0;                                                    // 0x00626108: move $a1, $s0
    a0 = 0x67;                                                  // 0x0062610c: addiu $a0, $zero, 0x67
    if (v1 == a0) goto label_0x62616c;                          // 0x00626110: beq $v1, $a0, 0x62616c
    a0 = 0x70;                                                  // 0x00626114: addiu $a0, $zero, 0x70
    a0 = 0x65;                                                  // 0x00626118: addiu $a0, $zero, 0x65
    if (v1 == a0) goto label_0x626134;                          // 0x0062611c: beq $v1, $a0, 0x626134
    a0 = 0x64;                                                  // 0x00626120: addiu $a0, $zero, 0x64
    if (v1 == a0) goto label_0x626134;                          // 0x00626124: beq $v1, $a0, 0x626134
    /* nop */                                                   // 0x00626128: nop 
    goto label_0x6264f0;                                        // 0x0062612c: b 0x6264f0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00626130: ld $ra, 0x20($sp)
label_0x626134:
    a0 = *(int16_t*)((s0) + 0x520);                             // 0x00626134: lh $a0, 0x520($s0)
    if (a0 == 0) goto label_0x62614c;                           // 0x00626138: beqz $a0, 0x62614c
    a1 = s0;                                                    // 0x0062613c: move $a1, $s0
    v1 = 1;                                                     // 0x00626140: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6264ec;                          // 0x00626144: bne $a0, $v1, 0x6264ec
    /* nop */                                                   // 0x00626148: nop 
label_0x62614c:
    a0 = 0x5a;                                                  // 0x0062614c: addiu $a0, $zero, 0x5a
    FPU_F12 = FPU_F20;                                          // 0x00626150: mov.s $f12, $f20
    a2 = 8;                                                     // 0x00626154: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x00626158: jal 0x57d7b0
    a3 = 2;                                                     // 0x0062615c: addiu $a3, $zero, 2
    goto label_0x6264ec;                                        // 0x00626160: b 0x6264ec
    /* nop */                                                   // 0x00626164: nop 
label_0x626168:
    a0 = 0x70;                                                  // 0x00626168: addiu $a0, $zero, 0x70
label_0x62616c:
    FPU_F12 = FPU_F20;                                          // 0x0062616c: mov.s $f12, $f20
    a2 = 8;                                                     // 0x00626170: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x00626174: jal 0x57d7b0
    a3 = 2;                                                     // 0x00626178: addiu $a3, $zero, 2
    goto label_0x6264ec;                                        // 0x0062617c: b 0x6264ec
    /* nop */                                                   // 0x00626180: nop 
label_0x626184:
    a1 = s0;                                                    // 0x00626184: move $a1, $s0
    a2 = 0;                                                     // 0x00626188: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0062618c: jal 0x57d7b0
    a3 = 2;                                                     // 0x00626190: addiu $a3, $zero, 2
    a0 = 0x30;                                                  // 0x00626194: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x00626198: move $a1, $s0
    a2 = 0;                                                     // 0x0062619c: move $a2, $zero
    a3 = 2;                                                     // 0x006261a0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006261a4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006261a8: mov.s $f12, $f20
    a0 = 0x5c;                                                  // 0x006261ac: addiu $a0, $zero, 0x5c
    a1 = s0;                                                    // 0x006261b0: move $a1, $s0
    a2 = 0;                                                     // 0x006261b4: move $a2, $zero
    a3 = 2;                                                     // 0x006261b8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006261bc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006261c0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006261c4: move $a1, $s0
    a0 = 0x74;                                                  // 0x006261c8: addiu $a0, $zero, 0x74
    FPU_F12 = FPU_F20;                                          // 0x006261cc: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006261d0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006261d4: jal 0x57d7b0
    a3 = 2;                                                     // 0x006261d8: addiu $a3, $zero, 2
    goto label_0x6264ec;                                        // 0x006261dc: b 0x6264ec
    /* nop */                                                   // 0x006261e0: nop 
label_0x6261e4:
    a1 = s0;                                                    // 0x006261e4: move $a1, $s0
    a2 = 0;                                                     // 0x006261e8: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006261ec: jal 0x57d7b0
    a3 = 2;                                                     // 0x006261f0: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x006261f4: move $a1, $s0
    a0 = 0x18;                                                  // 0x006261f8: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x006261fc: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00626200: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00626204: jal 0x57d7b0
    a3 = 2;                                                     // 0x00626208: addiu $a3, $zero, 2
    goto label_0x6264ec;                                        // 0x0062620c: b 0x6264ec
    /* nop */                                                   // 0x00626210: nop 
label_0x626214:
    a1 = s0;                                                    // 0x00626214: move $a1, $s0
    a2 = 0;                                                     // 0x00626218: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0062621c: jal 0x57d7b0
    a3 = 2;                                                     // 0x00626220: addiu $a3, $zero, 2
    a0 = 0x24;                                                  // 0x00626224: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x00626228: move $a1, $s0
    a2 = 0;                                                     // 0x0062622c: move $a2, $zero
    a3 = 2;                                                     // 0x00626230: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00626234: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00626238: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0062623c: move $a1, $s0
    a0 = 0x3c;                                                  // 0x00626240: addiu $a0, $zero, 0x3c
    FPU_F12 = FPU_F20;                                          // 0x00626244: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00626248: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0062624c: jal 0x57d7b0
    a3 = 2;                                                     // 0x00626250: addiu $a3, $zero, 2
    goto label_0x6264ec;                                        // 0x00626254: b 0x6264ec
    /* nop */                                                   // 0x00626258: nop 
label_0x62625c:
    a0 = 0x14;                                                  // 0x0062625c: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00626260: move $a1, $s0
    a2 = 0;                                                     // 0x00626264: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00626268: jal 0x57d7b0
    a3 = 2;                                                     // 0x0062626c: addiu $a3, $zero, 2
    a0 = 0x22;                                                  // 0x00626270: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00626274: move $a1, $s0
    a2 = 0;                                                     // 0x00626278: move $a2, $zero
    a3 = 2;                                                     // 0x0062627c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00626280: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00626284: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x00626288: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0062628c: move $a1, $s0
    a2 = 0;                                                     // 0x00626290: move $a2, $zero
    a3 = 2;                                                     // 0x00626294: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00626298: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0062629c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006262a0: move $a1, $s0
    a0 = 0x46;                                                  // 0x006262a4: addiu $a0, $zero, 0x46
    FPU_F12 = FPU_F20;                                          // 0x006262a8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006262ac: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006262b0: jal 0x57d7b0
    a3 = 2;                                                     // 0x006262b4: addiu $a3, $zero, 2
    goto label_0x6264ec;                                        // 0x006262b8: b 0x6264ec
    /* nop */                                                   // 0x006262bc: nop 
label_0x6262c0:
    a0 = 0x12;                                                  // 0x006262c0: addiu $a0, $zero, 0x12
label_0x6262c4:
    a1 = s0;                                                    // 0x006262c4: move $a1, $s0
    a2 = 0;                                                     // 0x006262c8: move $a2, $zero
    a3 = 2;                                                     // 0x006262cc: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006262d0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006262d4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006262d8: move $a1, $s0
    a0 = 0x2a;                                                  // 0x006262dc: addiu $a0, $zero, 0x2a
    FPU_F12 = FPU_F20;                                          // 0x006262e0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006262e4: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006262e8: jal 0x57d7b0
    a3 = 2;                                                     // 0x006262ec: addiu $a3, $zero, 2
    goto label_0x6264ec;                                        // 0x006262f0: b 0x6264ec
    /* nop */                                                   // 0x006262f4: nop 
label_0x6262f8:
    a0 = 8;                                                     // 0x006262f8: addiu $a0, $zero, 8
label_0x6262fc:
    a1 = s0;                                                    // 0x006262fc: move $a1, $s0
    a2 = 0;                                                     // 0x00626300: move $a2, $zero
    a3 = 2;                                                     // 0x00626304: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00626308: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0062630c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00626310: move $a1, $s0
    a0 = 0xe;                                                   // 0x00626314: addiu $a0, $zero, 0xe
    FPU_F12 = FPU_F20;                                          // 0x00626318: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0062631c: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00626320: jal 0x57d7b0
    a3 = 2;                                                     // 0x00626324: addiu $a3, $zero, 2
    goto label_0x6264ec;                                        // 0x00626328: b 0x6264ec
    /* nop */                                                   // 0x0062632c: nop 
label_0x626330:
    a0 = 0x14;                                                  // 0x00626330: addiu $a0, $zero, 0x14
label_0x626334:
    a1 = s0;                                                    // 0x00626334: move $a1, $s0
    a2 = 0;                                                     // 0x00626338: move $a2, $zero
    a3 = 2;                                                     // 0x0062633c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00626340: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00626344: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00626348: move $a1, $s0
    a0 = 0x2c;                                                  // 0x0062634c: addiu $a0, $zero, 0x2c
    FPU_F12 = FPU_F20;                                          // 0x00626350: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00626354: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00626358: jal 0x57d7b0
    a3 = 2;                                                     // 0x0062635c: addiu $a3, $zero, 2
    goto label_0x6264ec;                                        // 0x00626360: b 0x6264ec
    /* nop */                                                   // 0x00626364: nop 
label_0x626368:
    a0 = 0x14;                                                  // 0x00626368: addiu $a0, $zero, 0x14
label_0x62636c:
    a1 = s0;                                                    // 0x0062636c: move $a1, $s0
    a2 = 0;                                                     // 0x00626370: move $a2, $zero
    a3 = 2;                                                     // 0x00626374: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00626378: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0062637c: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x00626380: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x00626384: move $a1, $s0
    a2 = 0;                                                     // 0x00626388: move $a2, $zero
    a3 = 2;                                                     // 0x0062638c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00626390: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00626394: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x00626398: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x0062639c: move $a1, $s0
    a2 = 0;                                                     // 0x006263a0: move $a2, $zero
    a3 = 2;                                                     // 0x006263a4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006263a8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006263ac: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006263b0: move $a1, $s0
    a0 = 0x46;                                                  // 0x006263b4: addiu $a0, $zero, 0x46
    FPU_F12 = FPU_F20;                                          // 0x006263b8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006263bc: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006263c0: jal 0x57d7b0
    a3 = 2;                                                     // 0x006263c4: addiu $a3, $zero, 2
    goto label_0x6264ec;                                        // 0x006263c8: b 0x6264ec
    /* nop */                                                   // 0x006263cc: nop 
label_0x6263d0:
    a0 = *(int16_t*)((s0) + 0x520);                             // 0x006263d0: lh $a0, 0x520($s0)
    v1 = 0x14;                                                  // 0x006263d4: addiu $v1, $zero, 0x14
    if (a0 != v1) goto label_0x6264ec;                          // 0x006263d8: bne $a0, $v1, 0x6264ec
    a0 = 2;                                                     // 0x006263dc: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006263e0: move $a1, $s0
    a2 = a0;                                                    // 0x006263e4: move $a2, $a0
    func_0057d7b0();  // 57d7b0                                 // 0x006263e8: jal 0x57d7b0
    a3 = 0;                                                     // 0x006263ec: move $a3, $zero
    goto label_0x6264ec;                                        // 0x006263f0: b 0x6264ec
    /* nop */                                                   // 0x006263f4: nop 
label_0x6263f8:
    a0 = 6;                                                     // 0x006263f8: addiu $a0, $zero, 6
label_0x6263fc:
    FPU_F12 = FPU_F20;                                          // 0x006263fc: mov.s $f12, $f20
    a2 = 0xa;                                                   // 0x00626400: addiu $a2, $zero, 0xa
    func_0057d7b0();  // 57d7b0                                 // 0x00626404: jal 0x57d7b0
    a3 = 0;                                                     // 0x00626408: move $a3, $zero
    goto label_0x6264ec;                                        // 0x0062640c: b 0x6264ec
    /* nop */                                                   // 0x00626410: nop 
label_0x626414:
    a0 = 0x20;                                                  // 0x00626414: addiu $a0, $zero, 0x20
label_0x626418:
    FPU_F12 = FPU_F20;                                          // 0x00626418: mov.s $f12, $f20
    a2 = 0xc;                                                   // 0x0062641c: addiu $a2, $zero, 0xc
    func_0057d7b0();  // 57d7b0                                 // 0x00626420: jal 0x57d7b0
    a3 = 0;                                                     // 0x00626424: move $a3, $zero
    goto label_0x6264ec;                                        // 0x00626428: b 0x6264ec
    /* nop */                                                   // 0x0062642c: nop 
label_0x626430:
    a0 = 6;                                                     // 0x00626430: addiu $a0, $zero, 6
    a2 = 4;                                                     // 0x00626434: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x00626438: jal 0x57d7b0
    a3 = 0;                                                     // 0x0062643c: move $a3, $zero
    goto label_0x6264ec;                                        // 0x00626440: b 0x6264ec
    /* nop */                                                   // 0x00626444: nop 
label_0x626448:
    a0 = 0x3a;                                                  // 0x00626448: addiu $a0, $zero, 0x3a
    a2 = 2;                                                     // 0x0062644c: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00626450: jal 0x57d7b0
    a3 = 0;                                                     // 0x00626454: move $a3, $zero
    goto label_0x6264ec;                                        // 0x00626458: b 0x6264ec
    /* nop */                                                   // 0x0062645c: nop 
label_0x626460:
    a1 = s0;                                                    // 0x00626460: move $a1, $s0
    a2 = 7;                                                     // 0x00626464: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x00626468: jal 0x57d7b0
    a3 = 0;                                                     // 0x0062646c: move $a3, $zero
    a1 = s0;                                                    // 0x00626470: move $a1, $s0
    a0 = 0xc6;                                                  // 0x00626474: addiu $a0, $zero, 0xc6
    FPU_F12 = FPU_F20;                                          // 0x00626478: mov.s $f12, $f20
    a2 = 4;                                                     // 0x0062647c: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x00626480: jal 0x57d7b0
    a3 = 0;                                                     // 0x00626484: move $a3, $zero
    goto label_0x6264ec;                                        // 0x00626488: b 0x6264ec
    /* nop */                                                   // 0x0062648c: nop 
label_0x626490:
    a0 = 0x14;                                                  // 0x00626490: addiu $a0, $zero, 0x14
    a2 = 4;                                                     // 0x00626494: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x00626498: jal 0x57d7b0
    a3 = 0;                                                     // 0x0062649c: move $a3, $zero
    goto label_0x6264ec;                                        // 0x006264a0: b 0x6264ec
    /* nop */                                                   // 0x006264a4: nop 
label_0x6264a8:
    a1 = s0;                                                    // 0x006264a8: move $a1, $s0
    a2 = 7;                                                     // 0x006264ac: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x006264b0: jal 0x57d7b0
    a3 = 0;                                                     // 0x006264b4: move $a3, $zero
    a1 = s0;                                                    // 0x006264b8: move $a1, $s0
    a0 = 0xae;                                                  // 0x006264bc: addiu $a0, $zero, 0xae
    FPU_F12 = FPU_F20;                                          // 0x006264c0: mov.s $f12, $f20
    a2 = 4;                                                     // 0x006264c4: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006264c8: jal 0x57d7b0
    a3 = 0;                                                     // 0x006264cc: move $a3, $zero
    goto label_0x6264ec;                                        // 0x006264d0: b 0x6264ec
    /* nop */                                                   // 0x006264d4: nop 
label_0x6264d8:
    a1 = s0;                                                    // 0x006264d8: move $a1, $s0
    a0 = 0x36;                                                  // 0x006264dc: addiu $a0, $zero, 0x36
    a2 = 0xd;                                                   // 0x006264e0: addiu $a2, $zero, 0xd
    func_0057d7b0();  // 57d7b0                                 // 0x006264e4: jal 0x57d7b0
    a3 = 0;                                                     // 0x006264e8: move $a3, $zero
label_0x6264ec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006264ec: ld $ra, 0x20($sp)
label_0x6264f0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006264f0: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006264f4: lq $s0, 0x10($sp)
    return;                                                     // 0x006264f8: jr $ra
    sp = sp + 0x30;                                             // 0x006264fc: addiu $sp, $sp, 0x30
}