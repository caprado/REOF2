void func_00636040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00636040: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00636044: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00636048: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0063604c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00636050: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00636054: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x00636058: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0063605c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00636060: sq $s1, 0x10($sp)
    s2 = 1;                                                     // 0x00636064: daddiu $s2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00636068: sq $s0, 0($sp)
    s1 = s2;                                                    // 0x0063606c: move $s1, $s2
    v0 = *(uint8_t*)((a0) + 0xbe8);                             // 0x00636070: lbu $v0, 0xbe8($a0)
    if (v0 != 0) goto label_0x63608c;                           // 0x00636074: bnez $v0, 0x63608c
    s0 = 0;                                                     // 0x00636078: move $s0, $zero
    at = 0x49 << 16;                                            // 0x0063607c: lui $at, 0x49
    v0 = g_0049135d;  // Global at 0x0049135d                   // 0x00636080: lbu $v0, 0x135d($at)
    if (v0 == 0) goto label_0x6360a0;                           // 0x00636084: beqz $v0, 0x6360a0
    a0 = s5;                                                    // 0x00636088: move $a0, $s5
label_0x63608c:
    a0 = s5 + 0xf88;                                            // 0x0063608c: addiu $a0, $s5, 0xf88
    a1 = 0;                                                     // 0x00636090: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00636094: jal 0x107c70
    a2 = 0x30;                                                  // 0x00636098: addiu $a2, $zero, 0x30
    a0 = s5;                                                    // 0x0063609c: move $a0, $s5
label_0x6360a0:
    func_001afb80();  // 1afb80                                 // 0x006360a0: jal 0x1afb80
    /* nop */                                                   // 0x006360a4: nop 
    v1 = 1;                                                     // 0x006360a8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6360d8;                          // 0x006360ac: bne $v0, $v1, 0x6360d8
    /* nop */                                                   // 0x006360b0: nop 
    at = 0x49 << 16;                                            // 0x006360b4: lui $at, 0x49
    v1 = g_004912be;  // Global at 0x004912be                   // 0x006360b8: lbu $v1, 0x12be($at)
    if (v1 != 0) goto label_0x6360d4;                           // 0x006360bc: bnez $v1, 0x6360d4
    /* nop */                                                   // 0x006360c0: nop 
    func_006bbc50();  // 6bbc50                                 // 0x006360c4: jal 0x6bbc50
    /* nop */                                                   // 0x006360c8: nop 
    if (v0 == 0) goto label_0x6360d8;                           // 0x006360cc: beqz $v0, 0x6360d8
    /* nop */                                                   // 0x006360d0: nop 
label_0x6360d4:
    s1 = 1;                                                     // 0x006360d4: daddiu $s1, $zero, 1
label_0x6360d8:
    v1 = *(int16_t*)((s5) + 0xfa8);                             // 0x006360d8: lh $v1, 0xfa8($s5)
    at = (v1 < 0x10) ? 1 : 0;                                   // 0x006360dc: slti $at, $v1, 0x10
    if (at == 0) goto label_0x6361a0;                           // 0x006360e0: beqz $at, 0x6361a0
    /* nop */                                                   // 0x006360e4: nop 
    *(uint8_t*)((s5) + 0xfba) = 0;                              // 0x006360e8: sb $zero, 0xfba($s5)
    v1 = 0xff7f << 16;                                          // 0x006360ec: lui $v1, 0xff7f
    *(uint16_t*)((s5) + 0xfb8) = 0;                             // 0x006360f0: sh $zero, 0xfb8($s5)
    a0 = 0xff7fffff;  // v1 | 0xffff                            // 0x006360f4: ori $a0, $v1, 0xffff
    a1 = *(int32_t*)((s5) + 0xbb8);                             // 0x006360f8: lw $a1, 0xbb8($s5)
    v1 = 3;                                                     // 0x006360fc: addiu $v1, $zero, 3
    a0 = a1 & a0;                                               // 0x00636100: and $a0, $a1, $a0
    *(uint32_t*)((s5) + 0xbb8) = a0;                            // 0x00636104: sw $a0, 0xbb8($s5)
    a0 = *(uint8_t*)((s5) + 0x174);                             // 0x00636108: lbu $a0, 0x174($s5)
    if (a0 == v1) goto label_0x636758;                          // 0x0063610c: beq $a0, $v1, 0x636758
    /* nop */                                                   // 0x00636110: nop 
    v1 = *(int32_t*)((s5) + 0xbb8);                             // 0x00636114: lw $v1, 0xbb8($s5)
    v1 = v1 & 0x20;                                             // 0x00636118: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x636758;                           // 0x0063611c: beqz $v1, 0x636758
    /* nop */                                                   // 0x00636120: nop 
    a0 = *(int32_t*)((s5) + 0xf90);                             // 0x00636124: lw $a0, 0xf90($s5)
    v1 = a0 & 2;                                                // 0x00636128: andi $v1, $a0, 2
    if (v1 == 0) goto label_0x636758;                           // 0x0063612c: beqz $v1, 0x636758
    /* nop */                                                   // 0x00636130: nop 
    v1 = -3;                                                    // 0x00636134: addiu $v1, $zero, -3
    a0 = a0 & 0xc;                                              // 0x00636138: andi $a0, $a0, 0xc
    if (a0 == 0) goto label_0x63614c;                           // 0x0063613c: beqz $a0, 0x63614c
    s4 = s4 & v1;                                               // 0x00636140: and $s4, $s4, $v1
    goto label_0x636154;                                        // 0x00636144: b 0x636154
    s4 = s4 | a0;                                               // 0x00636148: or $s4, $s4, $a0
label_0x63614c:
    a0 = 4;                                                     // 0x0063614c: addiu $a0, $zero, 4
    s4 = s4 | a0;                                               // 0x00636150: or $s4, $s4, $a0
label_0x636154:
    v1 = -0x10;                                                 // 0x00636154: addiu $v1, $zero, -0x10
    a0 = *(int32_t*)((s5) + 0xf90);                             // 0x00636158: lw $a0, 0xf90($s5)
    v1 = a0 & v1;                                               // 0x0063615c: and $v1, $a0, $v1
    *(uint32_t*)((s5) + 0xf90) = v1;                            // 0x00636160: sw $v1, 0xf90($s5)
    v1 = *(int32_t*)((s5) + 0xf90);                             // 0x00636164: lw $v1, 0xf90($s5)
    v1 = v1 | s4;                                               // 0x00636168: or $v1, $v1, $s4
    *(uint32_t*)((s5) + 0xf90) = v1;                            // 0x0063616c: sw $v1, 0xf90($s5)
    a0 = *(int32_t*)((s5) + 0xf94);                             // 0x00636170: lw $a0, 0xf94($s5)
    v1 = *(int32_t*)((s5) + 0xf90);                             // 0x00636174: lw $v1, 0xf90($s5)
    a0 = ~(a0 | 0);                                             // 0x00636178: nor $a0, $a0, $zero
    v1 = v1 & a0;                                               // 0x0063617c: and $v1, $v1, $a0
    *(uint32_t*)((s5) + 0xf88) = v1;                            // 0x00636180: sw $v1, 0xf88($s5)
    a0 = *(int32_t*)((s5) + 0xf90);                             // 0x00636184: lw $a0, 0xf90($s5)
    v1 = *(int32_t*)((s5) + 0xf94);                             // 0x00636188: lw $v1, 0xf94($s5)
    a0 = ~(a0 | 0);                                             // 0x0063618c: nor $a0, $a0, $zero
    v1 = v1 & a0;                                               // 0x00636190: and $v1, $v1, $a0
    *(uint32_t*)((s5) + 0xf8c) = v1;                            // 0x00636194: sw $v1, 0xf8c($s5)
    goto label_0x63675c;                                        // 0x00636198: b 0x63675c
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0063619c: ld $ra, 0x60($sp)
label_0x6361a0:
    a1 = *(int32_t*)((s5) + 0xbb8);                             // 0x006361a0: lw $a1, 0xbb8($s5)
    a0 = 0x80 << 16;                                            // 0x006361a4: lui $a0, 0x80
    v1 = 0x16;                                                  // 0x006361a8: addiu $v1, $zero, 0x16
    a0 = a1 | a0;                                               // 0x006361ac: or $a0, $a1, $a0
    *(uint32_t*)((s5) + 0xbb8) = a0;                            // 0x006361b0: sw $a0, 0xbb8($s5)
    a1 = *(uint8_t*)((s5) + 0x54b);                             // 0x006361b4: lbu $a1, 0x54b($s5)
    if (a1 == v1) goto label_0x636234;                          // 0x006361b8: beq $a1, $v1, 0x636234
    /* nop */                                                   // 0x006361bc: nop 
    v1 = 0x15;                                                  // 0x006361c0: addiu $v1, $zero, 0x15
    if (a1 == v1) goto label_0x636230;                          // 0x006361c4: beq $a1, $v1, 0x636230
    /* nop */                                                   // 0x006361c8: nop 
    v1 = 0x80;                                                  // 0x006361cc: addiu $v1, $zero, 0x80
    if (a1 == v1) goto label_0x636218;                          // 0x006361d0: beq $a1, $v1, 0x636218
    /* nop */                                                   // 0x006361d4: nop 
    v1 = 0x31;                                                  // 0x006361d8: addiu $v1, $zero, 0x31
    if (a1 == v1) goto label_0x636210;                          // 0x006361dc: beq $a1, $v1, 0x636210
    /* nop */                                                   // 0x006361e0: nop 
    v1 = 0x27;                                                  // 0x006361e4: addiu $v1, $zero, 0x27
    if (a1 == v1) goto label_0x636210;                          // 0x006361e8: beq $a1, $v1, 0x636210
    /* nop */                                                   // 0x006361ec: nop 
    v1 = 0xb0;                                                  // 0x006361f0: addiu $v1, $zero, 0xb0
    if (a1 == v1) goto label_0x636210;                          // 0x006361f4: beq $a1, $v1, 0x636210
    /* nop */                                                   // 0x006361f8: nop 
    v1 = 0x1a;                                                  // 0x006361fc: addiu $v1, $zero, 0x1a
    if (a1 == v1) goto label_0x636210;                          // 0x00636200: beq $a1, $v1, 0x636210
    /* nop */                                                   // 0x00636204: nop 
    goto label_0x63623c;                                        // 0x00636208: b 0x63623c
    v1 = *(uint8_t*)((s5) + 0xbb0);                             // 0x0063620c: lbu $v1, 0xbb0($s5)
label_0x636210:
    goto label_0x636238;                                        // 0x00636210: b 0x636238
    s0 = 1;                                                     // 0x00636214: daddiu $s0, $zero, 1
label_0x636218:
    a0 = *(uint8_t*)((s5) + 9);                                 // 0x00636218: lbu $a0, 9($s5)
    v1 = 0x32;                                                  // 0x0063621c: addiu $v1, $zero, 0x32
    if (a0 == v1) goto label_0x636238;                          // 0x00636220: beq $a0, $v1, 0x636238
    /* nop */                                                   // 0x00636224: nop 
    goto label_0x636238;                                        // 0x00636228: b 0x636238
    s0 = 1;                                                     // 0x0063622c: daddiu $s0, $zero, 1
label_0x636230:
    s2 = 1;                                                     // 0x00636230: daddiu $s2, $zero, 1
label_0x636234:
    s1 = 1;                                                     // 0x00636234: daddiu $s1, $zero, 1
label_0x636238:
    v1 = *(uint8_t*)((s5) + 0xbb0);                             // 0x00636238: lbu $v1, 0xbb0($s5)
label_0x63623c:
    a0 = 1;                                                     // 0x0063623c: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x636258;                          // 0x00636240: bne $v1, $a0, 0x636258
    /* nop */                                                   // 0x00636244: nop 
    v1 = 0x41;                                                  // 0x00636248: addiu $v1, $zero, 0x41
    if (a1 != v1) goto label_0x636258;                          // 0x0063624c: bne $a1, $v1, 0x636258
    /* nop */                                                   // 0x00636250: nop 
    s0 = a0 & 0xff;                                             // 0x00636254: andi $s0, $a0, 0xff
label_0x636258:
    if (s0 == 0) goto label_0x636364;                           // 0x00636258: beqz $s0, 0x636364
    /* nop */                                                   // 0x0063625c: nop 
    a0 = *(int16_t*)((s5) + 0xfaa);                             // 0x00636260: lh $a0, 0xfaa($s5)
    v1 = 0 | 0xe000;                                            // 0x00636264: ori $v1, $zero, 0xe000
    a0 = a0 + 0x2000;                                           // 0x00636268: addiu $a0, $a0, 0x2000
    a0 = a0 & 0xc000;                                           // 0x0063626c: andi $a0, $a0, 0xc000
    if (a0 == v1) goto label_0x636308;                          // 0x00636270: beq $a0, $v1, 0x636308
    /* nop */                                                   // 0x00636274: nop 
    v1 = 0 | 0xc000;                                            // 0x00636278: ori $v1, $zero, 0xc000
    if (a0 == v1) goto label_0x636300;                          // 0x0063627c: beq $a0, $v1, 0x636300
    /* nop */                                                   // 0x00636280: nop 
    v1 = 0 | 0xa000;                                            // 0x00636284: ori $v1, $zero, 0xa000
    if (a0 == v1) goto label_0x6362f8;                          // 0x00636288: beq $a0, $v1, 0x6362f8
    /* nop */                                                   // 0x0063628c: nop 
    v1 = 0 | 0x8000;                                            // 0x00636290: ori $v1, $zero, 0x8000
    if (a0 == v1) goto label_0x6362f0;                          // 0x00636294: beq $a0, $v1, 0x6362f0
    /* nop */                                                   // 0x00636298: nop 
    v1 = 0x6000;                                                // 0x0063629c: addiu $v1, $zero, 0x6000
    if (a0 == v1) goto label_0x6362e8;                          // 0x006362a0: beq $a0, $v1, 0x6362e8
    /* nop */                                                   // 0x006362a4: nop 
    v1 = 0x4000;                                                // 0x006362a8: addiu $v1, $zero, 0x4000
    if (a0 == v1) goto label_0x6362e0;                          // 0x006362ac: beq $a0, $v1, 0x6362e0
    /* nop */                                                   // 0x006362b0: nop 
    v1 = 0x2000;                                                // 0x006362b4: addiu $v1, $zero, 0x2000
    if (a0 == v1) goto label_0x6362d8;                          // 0x006362b8: beq $a0, $v1, 0x6362d8
    /* nop */                                                   // 0x006362bc: nop 
    if (a0 == 0) goto label_0x6362d0;                           // 0x006362c0: beqz $a0, 0x6362d0
    /* nop */                                                   // 0x006362c4: nop 
    goto label_0x636310;                                        // 0x006362c8: b 0x636310
    a0 = *(int32_t*)((s5) + 0xf90);                             // 0x006362cc: lw $a0, 0xf90($s5)
label_0x6362d0:
    goto label_0x63630c;                                        // 0x006362d0: b 0x63630c
    s4 = 1;                                                     // 0x006362d4: addiu $s4, $zero, 1
label_0x6362d8:
    goto label_0x63630c;                                        // 0x006362d8: b 0x63630c
    s4 = 5;                                                     // 0x006362dc: addiu $s4, $zero, 5
label_0x6362e0:
    goto label_0x63630c;                                        // 0x006362e0: b 0x63630c
    s4 = 4;                                                     // 0x006362e4: addiu $s4, $zero, 4
label_0x6362e8:
    goto label_0x63630c;                                        // 0x006362e8: b 0x63630c
    s4 = 6;                                                     // 0x006362ec: addiu $s4, $zero, 6
label_0x6362f0:
    goto label_0x63630c;                                        // 0x006362f0: b 0x63630c
    s4 = 2;                                                     // 0x006362f4: addiu $s4, $zero, 2
label_0x6362f8:
    goto label_0x63630c;                                        // 0x006362f8: b 0x63630c
    s4 = 0xa;                                                   // 0x006362fc: addiu $s4, $zero, 0xa
label_0x636300:
    goto label_0x63630c;                                        // 0x00636300: b 0x63630c
    s4 = 8;                                                     // 0x00636304: addiu $s4, $zero, 8
label_0x636308:
    s4 = 9;                                                     // 0x00636308: addiu $s4, $zero, 9
label_0x63630c:
    a0 = *(int32_t*)((s5) + 0xf90);                             // 0x0063630c: lw $a0, 0xf90($s5)
label_0x636310:
    v1 = -0x10;                                                 // 0x00636310: addiu $v1, $zero, -0x10
    v1 = a0 & v1;                                               // 0x00636314: and $v1, $a0, $v1
    *(uint32_t*)((s5) + 0xf90) = v1;                            // 0x00636318: sw $v1, 0xf90($s5)
    v1 = *(int32_t*)((s5) + 0xf90);                             // 0x0063631c: lw $v1, 0xf90($s5)
    v1 = v1 | s4;                                               // 0x00636320: or $v1, $v1, $s4
    *(uint32_t*)((s5) + 0xf90) = v1;                            // 0x00636324: sw $v1, 0xf90($s5)
    v1 = *(uint8_t*)((s5) + 0xbe8);                             // 0x00636328: lbu $v1, 0xbe8($s5)
    if (v1 == 0) goto label_0x636338;                           // 0x0063632c: beqz $v1, 0x636338
    /* nop */                                                   // 0x00636330: nop 
    *(uint32_t*)((s5) + 0xf90) = 0;                             // 0x00636334: sw $zero, 0xf90($s5)
label_0x636338:
    a0 = *(int32_t*)((s5) + 0xf94);                             // 0x00636338: lw $a0, 0xf94($s5)
    v1 = *(int32_t*)((s5) + 0xf90);                             // 0x0063633c: lw $v1, 0xf90($s5)
    a0 = ~(a0 | 0);                                             // 0x00636340: nor $a0, $a0, $zero
    v1 = v1 & a0;                                               // 0x00636344: and $v1, $v1, $a0
    *(uint32_t*)((s5) + 0xf88) = v1;                            // 0x00636348: sw $v1, 0xf88($s5)
    a0 = *(int32_t*)((s5) + 0xf90);                             // 0x0063634c: lw $a0, 0xf90($s5)
    v1 = *(int32_t*)((s5) + 0xf94);                             // 0x00636350: lw $v1, 0xf94($s5)
    a0 = ~(a0 | 0);                                             // 0x00636354: nor $a0, $a0, $zero
    v1 = v1 & a0;                                               // 0x00636358: and $v1, $v1, $a0
    goto label_0x636758;                                        // 0x0063635c: b 0x636758
    *(uint32_t*)((s5) + 0xf8c) = v1;                            // 0x00636360: sw $v1, 0xf8c($s5)
label_0x636364:
    at = 0x3b << 16;                                            // 0x00636364: lui $at, 0x3b
    v0 = g_003b31d4;  // Global at 0x003b31d4                   // 0x00636368: lbu $v0, 0x31d4($at)
    if (v0 == 0) goto label_0x6363c4;                           // 0x0063636c: beqz $v0, 0x6363c4
    /* nop */                                                   // 0x00636370: nop 
    v0 = *(uint8_t*)((s5) + 0xbb4);                             // 0x00636374: lbu $v0, 0xbb4($s5)
    if (v0 != 0) goto label_0x6363c4;                           // 0x00636378: bnez $v0, 0x6363c4
    /* nop */                                                   // 0x0063637c: nop 
    v0 = *(int8_t*)((s5) + 0xfba);                              // 0x00636380: lb $v0, 0xfba($s5)
    if (v0 == 0) goto label_0x6363b8;                           // 0x00636384: beqz $v0, 0x6363b8
    v0 = 1;                                                     // 0x00636388: addiu $v0, $zero, 1
    a0 = *(int16_t*)((s5) + 0xfaa);                             // 0x0063638c: lh $a0, 0xfaa($s5)
    v1 = *(int16_t*)((s5) + 0xfb8);                             // 0x00636390: lh $v1, 0xfb8($s5)
    v0 = *(int16_t*)((s5) + 0xbe6);                             // 0x00636394: lh $v0, 0xbe6($s5)
    a0 = a0 & 0xfff0;                                           // 0x00636398: andi $a0, $a0, 0xfff0
    v1 = v1 & 0xfff0;                                           // 0x0063639c: andi $v1, $v1, 0xfff0
    v1 = a0 - v1;                                               // 0x006363a0: subu $v1, $a0, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006363a4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006363a8: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x006363ac: addu $v0, $v0, $v1
    *(uint16_t*)((s5) + 0xbe6) = v0;                            // 0x006363b0: sh $v0, 0xbe6($s5)
    v0 = 1;                                                     // 0x006363b4: addiu $v0, $zero, 1
label_0x6363b8:
    *(uint8_t*)((s5) + 0xfba) = v0;                             // 0x006363b8: sb $v0, 0xfba($s5)
    v0 = *(int16_t*)((s5) + 0xfaa);                             // 0x006363bc: lh $v0, 0xfaa($s5)
    *(uint16_t*)((s5) + 0xfb8) = v0;                            // 0x006363c0: sh $v0, 0xfb8($s5)
label_0x6363c4:
    a0 = 0x31 << 16;                                            // 0x006363c4: lui $a0, 0x31
    a1 = 0x31 << 16;                                            // 0x006363c8: lui $a1, 0x31
    at = 0x3b << 16;                                            // 0x006363cc: lui $at, 0x3b
    a0 = 0x00313548;  // a0 + 0x3548                            // 0x006363d0: addiu $a0, $a0, 0x3548
    a1 = 0x00313554;  // a1 + 0x3554                            // 0x006363d4: addiu $a1, $a1, 0x3554
    func_00349ed0();  // 349ed0                                 // 0x006363d8: jal 0x349ed0
    g_003b31d4 = 0;  // Global at 0x003b31d4                    // 0x006363dc: sb $zero, 0x31d4($at)
    a1 = *(int16_t*)((s5) + 0xfaa);                             // 0x006363e0: lh $a1, 0xfaa($s5)
    v1 = (int64_t)v0 << 0x30;                                   // 0x006363e4: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006363e8: dsra32 $v1, $v1, 0x10
    a0 = *(int16_t*)((s5) + 0x92);                              // 0x006363ec: lh $a0, 0x92($s5)
    v1 = v1 & 0xfff0;                                           // 0x006363f0: andi $v1, $v1, 0xfff0
    a2 = (int64_t)v1 << 0x30;                                   // 0x006363f4: dsll32 $a2, $v1, 0x10
    v1 = *(int8_t*)((s5) + 0xfba);                              // 0x006363f8: lb $v1, 0xfba($s5)
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006363fc: dsra32 $a2, $a2, 0x10
    a1 = a1 & 0xfff0;                                           // 0x00636400: andi $a1, $a1, 0xfff0
    a1 = (int64_t)a1 << 0x30;                                   // 0x00636404: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00636408: dsra32 $a1, $a1, 0x10
    a1 = a2 + a1;                                               // 0x0063640c: addu $a1, $a2, $a1
    a0 = a1 - a0;                                               // 0x00636410: subu $a0, $a1, $a0
    if (v1 == 0) goto label_0x63643c;                           // 0x00636414: beqz $v1, 0x63643c
    a2 = a0 & 0xffff;                                           // 0x00636418: andi $a2, $a0, 0xffff
    a0 = *(uint8_t*)((s5) + 8);                                 // 0x0063641c: lbu $a0, 8($s5)
    v1 = 2;                                                     // 0x00636420: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x63643c;                          // 0x00636424: bne $a0, $v1, 0x63643c
    /* nop */                                                   // 0x00636428: nop 
    a0 = *(uint8_t*)((s5) + 9);                                 // 0x0063642c: lbu $a0, 9($s5)
    v1 = 0x32;                                                  // 0x00636430: addiu $v1, $zero, 0x32
    if (a0 == v1) goto label_0x636444;                          // 0x00636434: beq $a0, $v1, 0x636444
    s0 = a2 & 0xffff;                                           // 0x00636438: andi $s0, $a2, 0xffff
label_0x63643c:
    *(uint16_t*)((s5) + 0xbe6) = a1;                            // 0x0063643c: sh $a1, 0xbe6($s5)
    s0 = a2 & 0xffff;                                           // 0x00636440: andi $s0, $a2, 0xffff
label_0x636444:
    a1 = 0x72 << 16;                                            // 0x00636444: lui $a1, 0x72
    a0 = 0x72 << 16;                                            // 0x00636448: lui $a0, 0x72
    t0 = 0;                                                     // 0x0063644c: move $t0, $zero
    a1 = 0x0071fad0;  // a1 + -0x530                            // 0x00636450: addiu $a1, $a1, -0x530
    a2 = 0x16;                                                  // 0x00636454: addiu $a2, $zero, 0x16
    goto label_0x6364dc;                                        // 0x00636458: b 0x6364dc
    a0 = 0x0071fab0;  // a0 + -0x550                            // 0x0063645c: addiu $a0, $a0, -0x550
label_0x636460:
    v1 = *(uint8_t*)((s5) + 0x54b);                             // 0x00636460: lbu $v1, 0x54b($s5)
    if (v1 != a2) goto label_0x6364a4;                          // 0x00636464: bne $v1, $a2, 0x6364a4
    v1 = t0 & 0xffff;                                           // 0x00636468: andi $v1, $t0, 0xffff
    v1 = t0 & 0xffff;                                           // 0x0063646c: andi $v1, $t0, 0xffff
    v1 = v1 << 2;                                               // 0x00636470: sll $v1, $v1, 2
    a3 = a1 + v1;                                               // 0x00636474: addu $a3, $a1, $v1
    v1 = *(uint16_t*)(a3);                                      // 0x00636478: lhu $v1, 0($a3)
    at = (s0 < v1) ? 1 : 0;                                     // 0x0063647c: slt $at, $s0, $v1
    if (at == 0) goto label_0x636498;                           // 0x00636480: beqz $at, 0x636498
    /* nop */                                                   // 0x00636484: nop 
    v1 = *(uint16_t*)((a3) + 2);                                // 0x00636488: lhu $v1, 2($a3)
    at = (v1 < s0) ? 1 : 0;                                     // 0x0063648c: slt $at, $v1, $s0
    if (at != 0) goto label_0x6364d8;                           // 0x00636490: bnez $at, 0x6364d8
    v1 = t0 + 1;                                                // 0x00636494: addiu $v1, $t0, 1
label_0x636498:
    goto label_0x6364ec;                                        // 0x00636498: b 0x6364ec
    s3 = t0 & 0xffff;                                           // 0x0063649c: andi $s3, $t0, 0xffff
    v1 = t0 & 0xffff;                                           // 0x006364a0: andi $v1, $t0, 0xffff
label_0x6364a4:
    v1 = v1 << 2;                                               // 0x006364a4: sll $v1, $v1, 2
    a3 = a0 + v1;                                               // 0x006364a8: addu $a3, $a0, $v1
    v1 = *(uint16_t*)(a3);                                      // 0x006364ac: lhu $v1, 0($a3)
    at = (s0 < v1) ? 1 : 0;                                     // 0x006364b0: slt $at, $s0, $v1
    if (at == 0) goto label_0x6364cc;                           // 0x006364b4: beqz $at, 0x6364cc
    /* nop */                                                   // 0x006364b8: nop 
    v1 = *(uint16_t*)((a3) + 2);                                // 0x006364bc: lhu $v1, 2($a3)
    at = (v1 < s0) ? 1 : 0;                                     // 0x006364c0: slt $at, $v1, $s0
    if (at != 0) goto label_0x6364d4;                           // 0x006364c4: bnez $at, 0x6364d4
    /* nop */                                                   // 0x006364c8: nop 
label_0x6364cc:
    goto label_0x6364ec;                                        // 0x006364cc: b 0x6364ec
    s3 = t0 & 0xffff;                                           // 0x006364d0: andi $s3, $t0, 0xffff
label_0x6364d4:
    v1 = t0 + 1;                                                // 0x006364d4: addiu $v1, $t0, 1
label_0x6364d8:
    t0 = v1 & 0xffff;                                           // 0x006364d8: andi $t0, $v1, 0xffff
label_0x6364dc:
    v1 = t0 & 0xffff;                                           // 0x006364dc: andi $v1, $t0, 0xffff
    v1 = (v1 < 5) ? 1 : 0;                                      // 0x006364e0: slti $v1, $v1, 5
    if (v1 != 0) goto label_0x636460;                           // 0x006364e4: bnez $v1, 0x636460
    /* nop */                                                   // 0x006364e8: nop 
label_0x6364ec:
    a2 = *(int8_t*)((s5) + 0xfba);                              // 0x006364ec: lb $a2, 0xfba($s5)
    if (a2 == 0) goto label_0x636538;                           // 0x006364f0: beqz $a2, 0x636538
    a0 = s3 & 0xffff;                                           // 0x006364f4: andi $a0, $s3, 0xffff
    a0 = *(int16_t*)((s5) + 0xfb8);                             // 0x006364f8: lh $a0, 0xfb8($s5)
    v1 = *(int16_t*)((s5) + 0xfaa);                             // 0x006364fc: lh $v1, 0xfaa($s5)
    v1 = a0 - v1;                                               // 0x00636500: subu $v1, $a0, $v1
    v1 = v1 + 0x71c;                                            // 0x00636504: addiu $v1, $v1, 0x71c
    v1 = v1 & 0xffff;                                           // 0x00636508: andi $v1, $v1, 0xffff
    at = (v1 < 0xe39) ? 1 : 0;                                  // 0x0063650c: slti $at, $v1, 0xe39
    if (at == 0) goto label_0x636534;                           // 0x00636510: beqz $at, 0x636534
    /* nop */                                                   // 0x00636514: nop 
    a0 = *(uint8_t*)((s5) + 0x54b);                             // 0x00636518: lbu $a0, 0x54b($s5)
    v1 = 2;                                                     // 0x0063651c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x636534;                          // 0x00636520: bne $a0, $v1, 0x636534
    s3 = 0;                                                     // 0x00636524: move $s3, $zero
    goto label_0x636534;                                        // 0x00636528: b 0x636534
    s3 = 4;                                                     // 0x0063652c: daddiu $s3, $zero, 4
    s3 = 0;                                                     // 0x00636530: move $s3, $zero
label_0x636534:
    a0 = s3 & 0xffff;                                           // 0x00636534: andi $a0, $s3, 0xffff
label_0x636538:
    a1 = 4;                                                     // 0x00636538: addiu $a1, $zero, 4
    if (a0 == a1) goto label_0x6365b0;                          // 0x0063653c: beq $a0, $a1, 0x6365b0
    /* nop */                                                   // 0x00636540: nop 
    v1 = 3;                                                     // 0x00636544: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6365b0;                          // 0x00636548: beq $a0, $v1, 0x6365b0
    /* nop */                                                   // 0x0063654c: nop 
    v1 = 2;                                                     // 0x00636550: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x636598;                          // 0x00636554: beq $a0, $v1, 0x636598
    /* nop */                                                   // 0x00636558: nop 
    v1 = 1;                                                     // 0x0063655c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x636580;                          // 0x00636560: beq $a0, $v1, 0x636580
    /* nop */                                                   // 0x00636564: nop 
    if (a0 == 0) goto label_0x636578;                           // 0x00636568: beqz $a0, 0x636578
    /* nop */                                                   // 0x0063656c: nop 
    goto label_0x636708;                                        // 0x00636570: b 0x636708
    a0 = *(int32_t*)((s5) + 0xf90);                             // 0x00636574: lw $a0, 0xf90($s5)
label_0x636578:
    goto label_0x636704;                                        // 0x00636578: b 0x636704
    s4 = s4 | 1;                                                // 0x0063657c: ori $s4, $s4, 1
label_0x636580:
    a0 = s0 & 0x8000;                                           // 0x00636580: andi $a0, $s0, 0x8000
    v1 = 8;                                                     // 0x00636584: addiu $v1, $zero, 8
    s4 = s4 | 1;                                                // 0x00636588: ori $s4, $s4, 1
    if (a0 == 0) v1 = a1;                                       // 0x0063658c: movz $v1, $a1, $a0
    goto label_0x636704;                                        // 0x00636590: b 0x636704
    s4 = s4 | v1;                                               // 0x00636594: or $s4, $s4, $v1
label_0x636598:
    a0 = s0 & 0x8000;                                           // 0x00636598: andi $a0, $s0, 0x8000
    v1 = 8;                                                     // 0x0063659c: addiu $v1, $zero, 8
    s4 = s4 | 1;                                                // 0x006365a0: ori $s4, $s4, 1
    if (a0 == 0) v1 = a1;                                       // 0x006365a4: movz $v1, $a1, $a0
    goto label_0x636704;                                        // 0x006365a8: b 0x636704
    s4 = s4 | v1;                                               // 0x006365ac: or $s4, $s4, $v1
label_0x6365b0:
    v1 = *(uint8_t*)((s5) + 0xbb4);                             // 0x006365b0: lbu $v1, 0xbb4($s5)
    if (v1 == 0) goto label_0x6365d8;                           // 0x006365b4: beqz $v1, 0x6365d8
    /* nop */                                                   // 0x006365b8: nop 
    a1 = s0 & 0x8000;                                           // 0x006365bc: andi $a1, $s0, 0x8000
    a0 = 8;                                                     // 0x006365c0: addiu $a0, $zero, 8
    v1 = 4;                                                     // 0x006365c4: addiu $v1, $zero, 4
    s4 = s4 | 1;                                                // 0x006365c8: ori $s4, $s4, 1
    if (a1 == 0) a0 = v1;                                       // 0x006365cc: movz $a0, $v1, $a1
    goto label_0x636704;                                        // 0x006365d0: b 0x636704
    s4 = s4 | a0;                                               // 0x006365d4: or $s4, $s4, $a0
label_0x6365d8:
    v1 = *(int32_t*)((s5) + 0xbb8);                             // 0x006365d8: lw $v1, 0xbb8($s5)
    v1 = v1 & 0x20;                                             // 0x006365dc: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x636614;                           // 0x006365e0: beqz $v1, 0x636614
    /* nop */                                                   // 0x006365e4: nop 
    a0 = *(uint8_t*)((s5) + 0x174);                             // 0x006365e8: lbu $a0, 0x174($s5)
    v1 = 3;                                                     // 0x006365ec: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x636614;                          // 0x006365f0: beq $a0, $v1, 0x636614
    /* nop */                                                   // 0x006365f4: nop 
    a1 = s0 & 0x8000;                                           // 0x006365f8: andi $a1, $s0, 0x8000
    a0 = 8;                                                     // 0x006365fc: addiu $a0, $zero, 8
    v1 = 4;                                                     // 0x00636600: addiu $v1, $zero, 4
    s4 = s4 | 1;                                                // 0x00636604: ori $s4, $s4, 1
    if (a1 == 0) a0 = v1;                                       // 0x00636608: movz $a0, $v1, $a1
    goto label_0x636704;                                        // 0x0063660c: b 0x636704
    s4 = s4 | a0;                                               // 0x00636610: or $s4, $s4, $a0
label_0x636614:
    if (a2 == 0) goto label_0x636620;                           // 0x00636614: beqz $a2, 0x636620
    /* nop */                                                   // 0x00636618: nop 
    s2 = 1;                                                     // 0x0063661c: daddiu $s2, $zero, 1
label_0x636620:
    v1 = *(uint8_t*)((s5) + 0x54b);                             // 0x00636620: lbu $v1, 0x54b($s5)
    v0 = 2;                                                     // 0x00636624: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x636644;                          // 0x00636628: bne $v1, $v0, 0x636644
    v0 = 0x4396 << 16;                                          // 0x0063662c: lui $v0, 0x4396
    v0 = 0x43a0 << 16;                                          // 0x00636630: lui $v0, 0x43a0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00636634: mtc1 $v0, $f12
    goto label_0x63664c;                                        // 0x00636638: b 0x63664c
    a0 = s5;                                                    // 0x0063663c: move $a0, $s5
    v0 = 0x4396 << 16;                                          // 0x00636640: lui $v0, 0x4396
label_0x636644:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00636644: mtc1 $v0, $f12
    a0 = s5;                                                    // 0x00636648: move $a0, $s5
label_0x63664c:
    a1 = 0;                                                     // 0x0063664c: move $a1, $zero
    a2 = -0x8000;                                               // 0x00636650: addiu $a2, $zero, -0x8000
    func_006328d0();  // 6328d0                                 // 0x00636654: jal 0x6328d0
    a3 = 0;                                                     // 0x00636658: move $a3, $zero
    if (v0 == 0) goto label_0x63667c;                           // 0x0063665c: beqz $v0, 0x63667c
    /* nop */                                                   // 0x00636660: nop 
    v1 = *(int32_t*)((s5) + 0xf90);                             // 0x00636664: lw $v1, 0xf90($s5)
    v1 = v1 & 0x10;                                             // 0x00636668: andi $v1, $v1, 0x10
    if (v1 != 0) goto label_0x63667c;                           // 0x0063666c: bnez $v1, 0x63667c
    /* nop */                                                   // 0x00636670: nop 
    s1 = 1;                                                     // 0x00636674: daddiu $s1, $zero, 1
    s2 = 0;                                                     // 0x00636678: move $s2, $zero
label_0x63667c:
    a0 = *(uint8_t*)((s5) + 0x54b);                             // 0x0063667c: lbu $a0, 0x54b($s5)
    v1 = 2;                                                     // 0x00636680: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6366b8;                          // 0x00636684: bne $a0, $v1, 0x6366b8
    /* nop */                                                   // 0x00636688: nop 
    v1 = *(int8_t*)((s5) + 0xfba);                              // 0x0063668c: lb $v1, 0xfba($s5)
    if (v1 == 0) goto label_0x6366b8;                           // 0x00636690: beqz $v1, 0x6366b8
    /* nop */                                                   // 0x00636694: nop 
    v1 = *(int32_t*)((s5) + 0xf88);                             // 0x00636698: lw $v1, 0xf88($s5)
    v1 = v1 & 0x10;                                             // 0x0063669c: andi $v1, $v1, 0x10
    if (v1 != 0) goto label_0x6366b0;                           // 0x006366a0: bnez $v1, 0x6366b0
    /* nop */                                                   // 0x006366a4: nop 
    if (v0 != 0) goto label_0x6366b8;                           // 0x006366a8: bnez $v0, 0x6366b8
    /* nop */                                                   // 0x006366ac: nop 
label_0x6366b0:
    s1 = 0;                                                     // 0x006366b0: move $s1, $zero
    s2 = 1;                                                     // 0x006366b4: daddiu $s2, $zero, 1
label_0x6366b8:
    if (s2 == 0) goto label_0x6366e4;                           // 0x006366b8: beqz $s2, 0x6366e4
    /* nop */                                                   // 0x006366bc: nop 
    if (s1 == 0) goto label_0x6366e4;                           // 0x006366c0: beqz $s1, 0x6366e4
    /* nop */                                                   // 0x006366c4: nop 
    a1 = s0 & 0x8000;                                           // 0x006366c8: andi $a1, $s0, 0x8000
    a0 = 8;                                                     // 0x006366cc: addiu $a0, $zero, 8
    v1 = 4;                                                     // 0x006366d0: addiu $v1, $zero, 4
    s4 = s4 | 1;                                                // 0x006366d4: ori $s4, $s4, 1
    if (a1 == 0) a0 = v1;                                       // 0x006366d8: movz $a0, $v1, $a1
    goto label_0x6366e8;                                        // 0x006366dc: b 0x6366e8
    s4 = s4 | a0;                                               // 0x006366e0: or $s4, $s4, $a0
label_0x6366e4:
    s4 = s4 | 2;                                                // 0x006366e4: ori $s4, $s4, 2
label_0x6366e8:
    if (s1 != 0) goto label_0x636704;                           // 0x006366e8: bnez $s1, 0x636704
    /* nop */                                                   // 0x006366ec: nop 
    a0 = *(int32_t*)((s5) + 0xf94);                             // 0x006366f0: lw $a0, 0xf94($s5)
    v1 = -0x11;                                                 // 0x006366f4: addiu $v1, $zero, -0x11
    s4 = s4 | 0x10;                                             // 0x006366f8: ori $s4, $s4, 0x10
    v1 = a0 & v1;                                               // 0x006366fc: and $v1, $a0, $v1
    *(uint32_t*)((s5) + 0xf94) = v1;                            // 0x00636700: sw $v1, 0xf94($s5)
label_0x636704:
    a0 = *(int32_t*)((s5) + 0xf90);                             // 0x00636704: lw $a0, 0xf90($s5)
label_0x636708:
    v1 = -0x10;                                                 // 0x00636708: addiu $v1, $zero, -0x10
    v1 = a0 & v1;                                               // 0x0063670c: and $v1, $a0, $v1
    *(uint32_t*)((s5) + 0xf90) = v1;                            // 0x00636710: sw $v1, 0xf90($s5)
    v1 = *(int32_t*)((s5) + 0xf90);                             // 0x00636714: lw $v1, 0xf90($s5)
    v1 = v1 | s4;                                               // 0x00636718: or $v1, $v1, $s4
    *(uint32_t*)((s5) + 0xf90) = v1;                            // 0x0063671c: sw $v1, 0xf90($s5)
    v1 = *(uint8_t*)((s5) + 0xbe8);                             // 0x00636720: lbu $v1, 0xbe8($s5)
    if (v1 == 0) goto label_0x636730;                           // 0x00636724: beqz $v1, 0x636730
    /* nop */                                                   // 0x00636728: nop 
    *(uint32_t*)((s5) + 0xf90) = 0;                             // 0x0063672c: sw $zero, 0xf90($s5)
label_0x636730:
    a0 = *(int32_t*)((s5) + 0xf94);                             // 0x00636730: lw $a0, 0xf94($s5)
    v1 = *(int32_t*)((s5) + 0xf90);                             // 0x00636734: lw $v1, 0xf90($s5)
    a0 = ~(a0 | 0);                                             // 0x00636738: nor $a0, $a0, $zero
    v1 = v1 & a0;                                               // 0x0063673c: and $v1, $v1, $a0
    *(uint32_t*)((s5) + 0xf88) = v1;                            // 0x00636740: sw $v1, 0xf88($s5)
    a0 = *(int32_t*)((s5) + 0xf90);                             // 0x00636744: lw $a0, 0xf90($s5)
    v1 = *(int32_t*)((s5) + 0xf94);                             // 0x00636748: lw $v1, 0xf94($s5)
    a0 = ~(a0 | 0);                                             // 0x0063674c: nor $a0, $a0, $zero
    v1 = v1 & a0;                                               // 0x00636750: and $v1, $v1, $a0
    *(uint32_t*)((s5) + 0xf8c) = v1;                            // 0x00636754: sw $v1, 0xf8c($s5)
label_0x636758:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00636758: ld $ra, 0x60($sp)
label_0x63675c:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0063675c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00636760: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00636764: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00636768: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063676c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00636770: lq $s0, 0($sp)
    return;                                                     // 0x00636774: jr $ra
    sp = sp + 0x70;                                             // 0x00636778: addiu $sp, $sp, 0x70
}