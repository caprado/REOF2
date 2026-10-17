void func_005441a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005441a0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005441a4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005441a8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005441ac: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005441b0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005441b4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005441b8: move $s1, $a1
    v0 = *(int8_t*)((a0) + 0x11);                               // 0x005441bc: lb $v0, 0x11($a0)
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x005441c0: sltiu $at, $v0, 7
    if (at == 0) goto label_0x5444d4;                           // 0x005441c4: beqz $at, 0x5444d4
    s0 = 0;                                                     // 0x005441c8: move $s0, $zero
    v1 = 0x5f << 16;                                            // 0x005441cc: lui $v1, 0x5f
    v0 = v0 << 2;                                               // 0x005441d0: sll $v0, $v0, 2
    v1 = 0x005ec060;  // v1 + -0x3fa0                           // 0x005441d4: addiu $v1, $v1, -0x3fa0
    v0 = v0 + v1;                                               // 0x005441d8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005441dc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005441e0: jr $v0
    /* nop */                                                   // 0x005441e4: nop 
    v0 = 1;                                                     // 0x005441e8: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 0x43c) = v0;                             // 0x005441ec: sb $v0, 0x43c($s2)
    *(uint8_t*)((s2) + 0x43f) = 0;                              // 0x005441f0: sb $zero, 0x43f($s2)
    v0 = *(int8_t*)((s2) + 0x11);                               // 0x005441f4: lb $v0, 0x11($s2)
    v0 = v0 + 1;                                                // 0x005441f8: addiu $v0, $v0, 1
    if (s1 == 0) goto label_0x544218;                           // 0x005441fc: beqz $s1, 0x544218
    *(uint8_t*)((s2) + 0x11) = v0;                              // 0x00544200: sb $v0, 0x11($s2)
    a1 = s2 + 0x43c;                                            // 0x00544204: addiu $a1, $s2, 0x43c
    func_00550230();  // 550230                                 // 0x00544208: jal 0x550230
    a0 = -0x4a;                                                 // 0x0054420c: addiu $a0, $zero, -0x4a
    goto label_0x5444d8;                                        // 0x00544210: b 0x5444d8
    v0 = s0;                                                    // 0x00544214: move $v0, $s0
label_0x544218:
    a1 = s2 + 0x43c;                                            // 0x00544218: addiu $a1, $s2, 0x43c
    func_00550230();  // 550230                                 // 0x0054421c: jal 0x550230
    a0 = -0x49;                                                 // 0x00544220: addiu $a0, $zero, -0x49
    goto label_0x5444d4;                                        // 0x00544224: b 0x5444d4
    /* nop */                                                   // 0x00544228: nop 
    v0 = 4 << 16;                                               // 0x0054422c: lui $v0, 4
    func_00548290();  // 548290                                 // 0x00544230: jal 0x548290
    a0 = 0x00040004;  // v0 | 4                                 // 0x00544234: ori $a0, $v0, 4
    if (v0 != 0) goto label_0x544268;                           // 0x00544238: bnez $v0, 0x544268
    at = 0x63 << 16;                                            // 0x0054423c: lui $at, 0x63
    v0 = 0x50;                                                  // 0x00544240: addiu $v0, $zero, 0x50
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00544244: lbu $v1, -0x2756($at)
    if (v1 == v0) goto label_0x544268;                          // 0x00544248: beq $v1, $v0, 0x544268
    v0 = 0x2b;                                                  // 0x0054424c: addiu $v0, $zero, 0x2b
    if (v1 != v0) goto label_0x544284;                          // 0x00544250: bne $v1, $v0, 0x544284
    at = 0x63 << 16;                                            // 0x00544254: lui $at, 0x63
    v0 = g_0062d8ab;  // Global at 0x0062d8ab                   // 0x00544258: lbu $v0, -0x2755($at)
    v0 = v0 & 0x22;                                             // 0x0054425c: andi $v0, $v0, 0x22
    if (v0 == 0) goto label_0x544288;                           // 0x00544260: beqz $v0, 0x544288
    v0 = 8 << 16;                                               // 0x00544264: lui $v0, 8
label_0x544268:
    v0 = *(int8_t*)((s2) + 0x43c);                              // 0x00544268: lb $v0, 0x43c($s2)
    if (v0 == 0) goto label_0x54427c;                           // 0x0054426c: beqz $v0, 0x54427c
    a0 = 0;                                                     // 0x00544270: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x00544274: jal 0x1b8010
    /* nop */                                                   // 0x00544278: nop 
label_0x54427c:
    goto label_0x5444d4;                                        // 0x0054427c: b 0x5444d4
    *(uint8_t*)((s2) + 0x43c) = 0;                              // 0x00544280: sb $zero, 0x43c($s2)
label_0x544284:
    v0 = 8 << 16;                                               // 0x00544284: lui $v0, 8
label_0x544288:
    func_00548290();  // 548290                                 // 0x00544288: jal 0x548290
    a0 = 0x00080008;  // v0 | 8                                 // 0x0054428c: ori $a0, $v0, 8
    if (v0 != 0) goto label_0x5442b0;                           // 0x00544290: bnez $v0, 0x5442b0
    at = 0x63 << 16;                                            // 0x00544294: lui $at, 0x63
    v0 = 0x4f;                                                  // 0x00544298: addiu $v0, $zero, 0x4f
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x0054429c: lbu $v1, -0x2756($at)
    if (v1 == v0) goto label_0x5442b0;                          // 0x005442a0: beq $v1, $v0, 0x5442b0
    v0 = 0x2b;                                                  // 0x005442a4: addiu $v0, $zero, 0x2b
    if (v1 != v0) goto label_0x5442d0;                          // 0x005442a8: bne $v1, $v0, 0x5442d0
    /* nop */                                                   // 0x005442ac: nop 
label_0x5442b0:
    v0 = *(int8_t*)((s2) + 0x43c);                              // 0x005442b0: lb $v0, 0x43c($s2)
    if (v0 != 0) goto label_0x5442c8;                           // 0x005442b4: bnez $v0, 0x5442c8
    v0 = 1;                                                     // 0x005442b8: addiu $v0, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x005442bc: jal 0x1b8010
    a0 = 0;                                                     // 0x005442c0: move $a0, $zero
    v0 = 1;                                                     // 0x005442c4: addiu $v0, $zero, 1
label_0x5442c8:
    goto label_0x5444d4;                                        // 0x005442c8: b 0x5444d4
    *(uint8_t*)((s2) + 0x43c) = v0;                             // 0x005442cc: sb $v0, 0x43c($s2)
label_0x5442d0:
    func_00548200();  // 548200                                 // 0x005442d0: jal 0x548200
    /* nop */                                                   // 0x005442d4: nop 
    if (v0 == 0) goto label_0x54432c;                           // 0x005442d8: beqz $v0, 0x54432c
    /* nop */                                                   // 0x005442dc: nop 
    v0 = *(int8_t*)((s2) + 0x43c);                              // 0x005442e0: lb $v0, 0x43c($s2)
    if (v0 != 0) goto label_0x544310;                           // 0x005442e4: bnez $v0, 0x544310
    a0 = 0x4c;                                                  // 0x005442e8: addiu $a0, $zero, 0x4c
    a0 = *(int8_t*)((s2) + 0x11);                               // 0x005442ec: lb $a0, 0x11($s2)
    v1 = 1;                                                     // 0x005442f0: addiu $v1, $zero, 1
    v0 = 8;                                                     // 0x005442f4: addiu $v0, $zero, 8
    a0 = a0 + 1;                                                // 0x005442f8: addiu $a0, $a0, 1
    *(uint8_t*)((s2) + 0x11) = a0;                              // 0x005442fc: sb $a0, 0x11($s2)
    *(uint8_t*)((s2) + 0x43f) = v1;                             // 0x00544300: sb $v1, 0x43f($s2)
    *(uint16_t*)((s2) + 0x16) = v0;                             // 0x00544304: sh $v0, 0x16($s2)
    goto label_0x54431c;                                        // 0x00544308: b 0x54431c
    *(uint8_t*)((s2) + 0x45a) = 0;                              // 0x0054430c: sb $zero, 0x45a($s2)
label_0x544310:
    func_00550570();  // 550570                                 // 0x00544310: jal 0x550570
    /* nop */                                                   // 0x00544314: nop 
    s0 = -1;                                                    // 0x00544318: addiu $s0, $zero, -1
label_0x54431c:
    func_001b8010();  // 1b8010                                 // 0x0054431c: jal 0x1b8010
    a0 = 1;                                                     // 0x00544320: addiu $a0, $zero, 1
    goto label_0x5444d4;                                        // 0x00544324: b 0x5444d4
    /* nop */                                                   // 0x00544328: nop 
label_0x54432c:
    func_00548240();  // 548240                                 // 0x0054432c: jal 0x548240
    /* nop */                                                   // 0x00544330: nop 
    if (v0 == 0) goto label_0x5444d4;                           // 0x00544334: beqz $v0, 0x5444d4
    a0 = 2;                                                     // 0x00544338: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x0054433c: jal 0x1b8010
    s0 = -1;                                                    // 0x00544340: addiu $s0, $zero, -1
    func_00550570();  // 550570                                 // 0x00544344: jal 0x550570
    a0 = 0x4c;                                                  // 0x00544348: addiu $a0, $zero, 0x4c
    goto label_0x5444d4;                                        // 0x0054434c: b 0x5444d4
    /* nop */                                                   // 0x00544350: nop 
    v0 = *(int16_t*)((s2) + 0x16);                              // 0x00544354: lh $v0, 0x16($s2)
    v0 = v0 + -1;                                               // 0x00544358: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x16) = v0;                             // 0x0054435c: sh $v0, 0x16($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00544360: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00544364: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5444d4;                           // 0x00544368: bgez $v0, 0x5444d4
    /* nop */                                                   // 0x0054436c: nop 
    v0 = *(int8_t*)((s2) + 0x11);                               // 0x00544370: lb $v0, 0x11($s2)
    a0 = 0x4c;                                                  // 0x00544374: addiu $a0, $zero, 0x4c
    v0 = v0 + 1;                                                // 0x00544378: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0x11) = v0;                              // 0x0054437c: sb $v0, 0x11($s2)
    func_00550570();  // 550570                                 // 0x00544380: jal 0x550570
    *(uint8_t*)((s2) + 0x43f) = 0;                              // 0x00544384: sb $zero, 0x43f($s2)
    func_001bded0();  // 1bded0                                 // 0x00544388: jal 0x1bded0
    a0 = s1;                                                    // 0x0054438c: move $a0, $s1
    goto label_0x5444d4;                                        // 0x00544390: b 0x5444d4
    /* nop */                                                   // 0x00544394: nop 
    func_001bdf00();  // 1bdf00                                 // 0x00544398: jal 0x1bdf00
    /* nop */                                                   // 0x0054439c: nop 
    v1 = -1;                                                    // 0x005443a0: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x544414;                          // 0x005443a4: beq $v0, $v1, 0x544414
    /* nop */                                                   // 0x005443a8: nop 
    if (v0 == 0) goto label_0x5443cc;                           // 0x005443ac: beqz $v0, 0x5443cc
    v1 = 1;                                                     // 0x005443b0: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5443c4;                          // 0x005443b4: beq $v0, $v1, 0x5443c4
    /* nop */                                                   // 0x005443b8: nop 
    goto label_0x5444d4;                                        // 0x005443bc: b 0x5444d4
    /* nop */                                                   // 0x005443c0: nop 
label_0x5443c4:
    goto label_0x5444d4;                                        // 0x005443c4: b 0x5444d4
    *(uint8_t*)((s2) + 0x98e) = 0;                              // 0x005443c8: sb $zero, 0x98e($s2)
label_0x5443cc:
    v0 = 1;                                                     // 0x005443cc: addiu $v0, $zero, 1
    a0 = 3;                                                     // 0x005443d0: addiu $a0, $zero, 3
    func_00549b30();  // 549b30                                 // 0x005443d4: jal 0x549b30
    *(uint8_t*)((s2) + 0x98e) = v0;                             // 0x005443d8: sb $v0, 0x98e($s2)
    if (s1 == 0) goto label_0x5443f4;                           // 0x005443dc: beqz $s1, 0x5443f4
    a0 = -0x4d;                                                 // 0x005443e0: addiu $a0, $zero, -0x4d
    func_00550180();  // 550180                                 // 0x005443e4: jal 0x550180
    a0 = -0x4c;                                                 // 0x005443e8: addiu $a0, $zero, -0x4c
    goto label_0x544400;                                        // 0x005443ec: b 0x544400
    v1 = *(int8_t*)((s2) + 0x11);                               // 0x005443f0: lb $v1, 0x11($s2)
label_0x5443f4:
    func_00550180();  // 550180                                 // 0x005443f4: jal 0x550180
    /* nop */                                                   // 0x005443f8: nop 
    v1 = *(int8_t*)((s2) + 0x11);                               // 0x005443fc: lb $v1, 0x11($s2)
label_0x544400:
    v0 = 0x5a;                                                  // 0x00544400: addiu $v0, $zero, 0x5a
    v1 = v1 + 1;                                                // 0x00544404: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0x11) = v1;                              // 0x00544408: sb $v1, 0x11($s2)
    goto label_0x5444d4;                                        // 0x0054440c: b 0x5444d4
    *(uint16_t*)((s2) + 0x16) = v0;                             // 0x00544410: sh $v0, 0x16($s2)
label_0x544414:
    v0 = 5;                                                     // 0x00544414: addiu $v0, $zero, 5
    a0 = 3;                                                     // 0x00544418: addiu $a0, $zero, 3
    func_00549b30();  // 549b30                                 // 0x0054441c: jal 0x549b30
    *(uint8_t*)((s2) + 0x11) = v0;                              // 0x00544420: sb $v0, 0x11($s2)
    func_00550180();  // 550180                                 // 0x00544424: jal 0x550180
    a0 = -0x53;                                                 // 0x00544428: addiu $a0, $zero, -0x53
    v0 = 0x1e;                                                  // 0x0054442c: addiu $v0, $zero, 0x1e
    goto label_0x5444d4;                                        // 0x00544430: b 0x5444d4
    *(uint16_t*)((s2) + 0x16) = v0;                             // 0x00544434: sh $v0, 0x16($s2)
    v0 = *(int16_t*)((s2) + 0x16);                              // 0x00544438: lh $v0, 0x16($s2)
    v0 = v0 + -1;                                               // 0x0054443c: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x16) = v0;                             // 0x00544440: sh $v0, 0x16($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00544444: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00544448: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5444d4;                           // 0x0054444c: bgez $v0, 0x5444d4
    a0 = 0x4c;                                                  // 0x00544450: addiu $a0, $zero, 0x4c
    func_00550570();  // 550570                                 // 0x00544454: jal 0x550570
    s0 = 1;                                                     // 0x00544458: addiu $s0, $zero, 1
    v0 = s0;                                                    // 0x0054445c: move $v0, $s0
    goto label_0x5444d4;                                        // 0x00544460: b 0x5444d4
    *(uint8_t*)((s2) + 0x45a) = v0;                             // 0x00544464: sb $v0, 0x45a($s2)
    v0 = *(int16_t*)((s2) + 0x16);                              // 0x00544468: lh $v0, 0x16($s2)
    v0 = v0 + -1;                                               // 0x0054446c: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x16) = v0;                             // 0x00544470: sh $v0, 0x16($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00544474: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00544478: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5444d4;                           // 0x0054447c: bgez $v0, 0x5444d4
    /* nop */                                                   // 0x00544480: nop 
    v1 = *(int8_t*)((s2) + 0x11);                               // 0x00544484: lb $v1, 0x11($s2)
    v0 = 0x5a;                                                  // 0x00544488: addiu $v0, $zero, 0x5a
    v1 = v1 + 1;                                                // 0x0054448c: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0x11) = v1;                              // 0x00544490: sb $v1, 0x11($s2)
    goto label_0x5444d4;                                        // 0x00544494: b 0x5444d4
    *(uint16_t*)((s2) + 0x16) = v0;                             // 0x00544498: sh $v0, 0x16($s2)
    v0 = *(int16_t*)((s2) + 0x16);                              // 0x0054449c: lh $v0, 0x16($s2)
    a0 = 0x30;                                                  // 0x005444a0: addiu $a0, $zero, 0x30
    v0 = v0 + -1;                                               // 0x005444a4: addiu $v0, $v0, -1
    func_00548290();  // 548290                                 // 0x005444a8: jal 0x548290
    *(uint16_t*)((s2) + 0x16) = v0;                             // 0x005444ac: sh $v0, 0x16($s2)
    if (v0 != 0) goto label_0x5444c4;                           // 0x005444b0: bnez $v0, 0x5444c4
    a0 = 0x4c;                                                  // 0x005444b4: addiu $a0, $zero, 0x4c
    v0 = *(int16_t*)((s2) + 0x16);                              // 0x005444b8: lh $v0, 0x16($s2)
    if (v0 >= 0) goto label_0x5444d4;                           // 0x005444bc: bgez $v0, 0x5444d4
    /* nop */                                                   // 0x005444c0: nop 
label_0x5444c4:
    func_00550570();  // 550570                                 // 0x005444c4: jal 0x550570
    s0 = -1;                                                    // 0x005444c8: addiu $s0, $zero, -1
    v0 = 1;                                                     // 0x005444cc: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 0x45a) = v0;                             // 0x005444d0: sb $v0, 0x45a($s2)
label_0x5444d4:
    v0 = s0;                                                    // 0x005444d4: move $v0, $s0
label_0x5444d8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005444d8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005444dc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005444e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005444e4: lq $s0, 0($sp)
    return;                                                     // 0x005444e8: jr $ra
    sp = sp + 0x40;                                             // 0x005444ec: addiu $sp, $sp, 0x40
}