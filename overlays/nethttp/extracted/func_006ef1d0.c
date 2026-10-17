void func_006ef1d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006ef1d0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ef1d4: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ef1d8: sd $s6, 0x60($sp)
    s1 = a0;                                                    // 0x006ef1dc: move $s1, $a0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006ef1e0: sd $ra, 0x90($sp)
    s6 = 0;                                                     // 0x006ef1e4: move $s6, $zero
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006ef1e8: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006ef1ec: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ef1f0: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ef1f4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ef1f8: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ef1fc: sd $s2, 0x20($sp)
    func_006df5a8();  // 6df5a8                                 // 0x006ef200: jal 0x6df5a8
    *(uint64_t*)(sp) = s0;                                      // 0x006ef204: sd $s0, 0($sp)
    a0 = v0;                                                    // 0x006ef208: move $a0, $v0
    func_006df518();  // 6df518                                 // 0x006ef20c: jal 0x6df518
    a1 = 2;                                                     // 0x006ef210: addiu $a1, $zero, 2
    func_006d33e8();  // 6d33e8                                 // 0x006ef214: jal 0x6d33e8
    /* nop */                                                   // 0x006ef218: nop 
    func_00104ef8();  // 104ef8                                 // 0x006ef21c: jal 0x104ef8
    /* nop */                                                   // 0x006ef220: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006ef224: sw $zero, 0($v0)
    v0 = *(int32_t*)((s1) + 0xc0);                              // 0x006ef228: lw $v0, 0xc0($s1)
    if (v0 != 0) goto label_0x6ef23c;                           // 0x006ef22c: bnez $v0, 0x6ef23c
    s2 = v0;                                                    // 0x006ef230: move $s2, $v0
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006ef234: lw $v0, 0xdc($s1)
    s2 = *(int32_t*)((v0) + 0x7c);                              // 0x006ef238: lw $s2, 0x7c($v0)
label_0x6ef23c:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006ef23c: lw $v0, 0x1c($s1)
    s4 = 3;                                                     // 0x006ef240: addiu $s4, $zero, 3
    s0 = *(int32_t*)((s1) + 0x30);                              // 0x006ef244: lw $s0, 0x30($s1)
    fp = 0x11a0;                                                // 0x006ef248: addiu $fp, $zero, 0x11a0
    v0 = v0 + 1;                                                // 0x006ef24c: addiu $v0, $v0, 1
    s5 = 1;                                                     // 0x006ef250: addiu $s5, $zero, 1
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x006ef254: sw $v0, 0x1c($s1)
    s7 = 0x11d0;                                                // 0x006ef258: addiu $s7, $zero, 0x11d0
    /* nop */                                                   // 0x006ef25c: nop 
label_0x6ef260:
    v0 = (s0 < 0x1162) ? 1 : 0;                                 // 0x006ef260: slti $v0, $s0, 0x1162
    if (v0 == 0) goto label_0x6ef39c;                           // 0x006ef264: beqz $v0, 0x6ef39c
    s3 = s0;                                                    // 0x006ef268: move $s3, $s0
    v0 = (s0 < 0x1160) ? 1 : 0;                                 // 0x006ef26c: slti $v0, $s0, 0x1160
    if (v0 == 0) goto label_0x6ef5f4;                           // 0x006ef270: beqz $v0, 0x6ef5f4
    v0 = (s0 < 0x1122) ? 1 : 0;                                 // 0x006ef274: slti $v0, $s0, 0x1122
    if (v0 == 0) goto label_0x6ef310;                           // 0x006ef278: beqz $v0, 0x6ef310
    v0 = (s0 < 0x1120) ? 1 : 0;                                 // 0x006ef27c: slti $v0, $s0, 0x1120
    if (v0 == 0) goto label_0x6ef580;                           // 0x006ef280: beqz $v0, 0x6ef580
    v0 = 0x1003;                                                // 0x006ef284: addiu $v0, $zero, 0x1003
    if (s0 == v0) goto label_0x6ef4e4;                          // 0x006ef288: beq $s0, $v0, 0x6ef4e4
    v0 = (s0 < 0x1004) ? 1 : 0;                                 // 0x006ef28c: slti $v0, $s0, 0x1004
    if (v0 == 0) goto label_0x6ef2b0;                           // 0x006ef290: beqz $v0, 0x6ef2b0
    v1 = 0x1100;                                                // 0x006ef294: addiu $v1, $zero, 0x1100
    if (s0 == s4) goto label_0x6ef7f0;                          // 0x006ef298: beq $s0, $s4, 0x6ef7f0
    v0 = 0x1000;                                                // 0x006ef29c: addiu $v0, $zero, 0x1000
    if (s0 == v0) goto label_0x6ef4e4;                          // 0x006ef2a0: beq $s0, $v0, 0x6ef4e4
    a0 = 0x14;                                                  // 0x006ef2a4: addiu $a0, $zero, 0x14
    goto label_0x6ef8b0;                                        // 0x006ef2a8: b 0x6ef8b0
    a1 = 0x84;                                                  // 0x006ef2ac: addiu $a1, $zero, 0x84
label_0x6ef2b0:
    if (s0 == v1) goto label_0x6ef78c;                          // 0x006ef2b0: beq $s0, $v1, 0x6ef78c
    v0 = (s0 < 0x1100) ? 1 : 0;                                 // 0x006ef2b4: slti $v0, $s0, 0x1100
    if (v0 != 0) goto label_0x6ef8ac;                           // 0x006ef2b8: bnez $v0, 0x6ef8ac
    a0 = 0x14;                                                  // 0x006ef2bc: addiu $a0, $zero, 0x14
    v0 = (s0 < 0x1112) ? 1 : 0;                                 // 0x006ef2c0: slti $v0, $s0, 0x1112
    if (v0 == 0) goto label_0x6ef8ac;                           // 0x006ef2c4: beqz $v0, 0x6ef8ac
    v0 = (s0 < 0x1110) ? 1 : 0;                                 // 0x006ef2c8: slti $v0, $s0, 0x1110
    if (v0 != 0) goto label_0x6ef8b0;                           // 0x006ef2cc: bnez $v0, 0x6ef8b0
    a1 = 0x84;                                                  // 0x006ef2d0: addiu $a1, $zero, 0x84
    *(uint32_t*)((s1) + 0x2c) = 0;                              // 0x006ef2d4: sw $zero, 0x2c($s1)
    func_006ef9c8();  // 6ef9c8                                 // 0x006ef2d8: jal 0x6ef9c8
    a0 = s1;                                                    // 0x006ef2dc: move $a0, $s1
    s0 = v0;                                                    // 0x006ef2e0: move $s0, $v0
    if (s0 <= 0) goto label_0x6ef970;                           // 0x006ef2e4: blez $s0, 0x6ef970
    v0 = 0x1120;                                                // 0x006ef2e8: addiu $v0, $zero, 0x1120
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006ef2ec: lw $a0, 0x14($s1)
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006ef2f0: lw $a1, 0x10($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006ef2f4: sw $v0, 0x30($s1)
    if (a0 == a1) goto label_0x6ef8cc;                          // 0x006ef2f8: beq $a0, $a1, 0x6ef8cc
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006ef2fc: sw $zero, 0x40($s1)
    func_006c2f68();  // 6c2f68                                 // 0x006ef300: jal 0x6c2f68
    /* nop */                                                   // 0x006ef304: nop 
    goto label_0x6ef8cc;                                        // 0x006ef308: b 0x6ef8cc
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x006ef30c: sw $v0, 0x10($s1)
label_0x6ef310:
    v0 = (s0 < 0x1142) ? 1 : 0;                                 // 0x006ef310: slti $v0, $s0, 0x1142
    if (v0 == 0) goto label_0x6ef368;                           // 0x006ef314: beqz $v0, 0x6ef368
    v0 = (s0 < 0x1140) ? 1 : 0;                                 // 0x006ef318: slti $v0, $s0, 0x1140
    if (v0 == 0) goto label_0x6ef5c0;                           // 0x006ef31c: beqz $v0, 0x6ef5c0
    v0 = (s0 < 0x1132) ? 1 : 0;                                 // 0x006ef320: slti $v0, $s0, 0x1132
    if (v0 == 0) goto label_0x6ef8a8;                           // 0x006ef324: beqz $v0, 0x6ef8a8
    v0 = (s0 < 0x1130) ? 1 : 0;                                 // 0x006ef328: slti $v0, $s0, 0x1130
    if (v0 != 0) goto label_0x6ef8ac;                           // 0x006ef32c: bnez $v0, 0x6ef8ac
    a0 = 0x14;                                                  // 0x006ef330: addiu $a0, $zero, 0x14
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006ef334: lw $a0, 0x54($s1)
    v1 = *(int32_t*)((a0) + 0x15c);                             // 0x006ef338: lw $v1, 0x15c($a0)
    v0 = *(int64_t*)((v1) + 0x10);                              // 0x006ef33c: ld $v0, 0x10($v1)
    v0 = v0 & 0x100;                                            // 0x006ef340: andi $v0, $v0, 0x100
    if (v0 != 0) { s6 = 1; goto label_0x6ef5b0; }               // 0x006ef344: bnezl $v0, 0x6ef5b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef348: addiu $s6, $zero, 1
    func_006eff20();  // 6eff20                                 // 0x006ef34c: jal 0x6eff20
    a0 = s1;                                                    // 0x006ef350: move $a0, $s1
    s0 = v0;                                                    // 0x006ef354: move $s0, $v0
    if (s0 <= 0) goto label_0x6ef970;                           // 0x006ef358: blez $s0, 0x6ef970
    /* nop */                                                   // 0x006ef35c: nop 
    goto label_0x6ef5b0;                                        // 0x006ef360: b 0x6ef5b0
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006ef364: lw $a0, 0x54($s1)
label_0x6ef368:
    v0 = (s0 < 0x1152) ? 1 : 0;                                 // 0x006ef368: slti $v0, $s0, 0x1152
    if (v0 == 0) goto label_0x6ef8a8;                           // 0x006ef36c: beqz $v0, 0x6ef8a8
    v0 = (s0 < 0x1150) ? 1 : 0;                                 // 0x006ef370: slti $v0, $s0, 0x1150
    if (v0 != 0) goto label_0x6ef8ac;                           // 0x006ef374: bnez $v0, 0x6ef8ac
    a0 = 0x14;                                                  // 0x006ef378: addiu $a0, $zero, 0x14
    func_006f0af8();  // 6f0af8                                 // 0x006ef37c: jal 0x6f0af8
    a0 = s1;                                                    // 0x006ef380: move $a0, $s1
    s0 = v0;                                                    // 0x006ef384: move $s0, $v0
    if (s0 <= 0) goto label_0x6ef970;                           // 0x006ef388: blez $s0, 0x6ef970
    v0 = 0x1160;                                                // 0x006ef38c: addiu $v0, $zero, 0x1160
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006ef390: sw $zero, 0x40($s1)
label_0x6ef394:
    goto label_0x6ef8cc;                                        // 0x006ef394: b 0x6ef8cc
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006ef398: sw $v0, 0x30($s1)
label_0x6ef39c:
    v0 = (s0 < 0x11a2) ? 1 : 0;                                 // 0x006ef39c: slti $v0, $s0, 0x11a2
    if (v0 == 0) goto label_0x6ef428;                           // 0x006ef3a0: beqz $v0, 0x6ef428
    v0 = (s0 < 0x11a0) ? 1 : 0;                                 // 0x006ef3a4: slti $v0, $s0, 0x11a0
    if (v0 == 0) goto label_0x6ef660;                           // 0x006ef3a8: beqz $v0, 0x6ef660
    v0 = (s0 < 0x1182) ? 1 : 0;                                 // 0x006ef3ac: slti $v0, $s0, 0x1182
    if (v0 == 0) goto label_0x6ef3ec;                           // 0x006ef3b0: beqz $v0, 0x6ef3ec
    v0 = (s0 < 0x1180) ? 1 : 0;                                 // 0x006ef3b4: slti $v0, $s0, 0x1180
    if (v0 == 0) goto label_0x6ef628;                           // 0x006ef3b8: beqz $v0, 0x6ef628
    v0 = (s0 < 0x1173) ? 1 : 0;                                 // 0x006ef3bc: slti $v0, $s0, 0x1173
    if (v0 == 0) goto label_0x6ef8a8;                           // 0x006ef3c0: beqz $v0, 0x6ef8a8
    v0 = (s0 < 0x1170) ? 1 : 0;                                 // 0x006ef3c4: slti $v0, $s0, 0x1170
    if (v0 != 0) goto label_0x6ef8ac;                           // 0x006ef3c8: bnez $v0, 0x6ef8ac
    a0 = 0x14;                                                  // 0x006ef3cc: addiu $a0, $zero, 0x14
    func_006f1570();  // 6f1570                                 // 0x006ef3d0: jal 0x6f1570
    a0 = s1;                                                    // 0x006ef3d4: move $a0, $s1
    s0 = v0;                                                    // 0x006ef3d8: move $s0, $v0
    if (s0 <= 0) goto label_0x6ef970;                           // 0x006ef3dc: blez $s0, 0x6ef970
    v0 = 0x1180;                                                // 0x006ef3e0: addiu $v0, $zero, 0x1180
    goto label_0x6ef394;                                        // 0x006ef3e4: b 0x6ef394
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006ef3e8: sw $zero, 0x40($s1)
label_0x6ef3ec:
    v0 = (s0 < 0x1192) ? 1 : 0;                                 // 0x006ef3ec: slti $v0, $s0, 0x1192
    if (v0 == 0) goto label_0x6ef8a8;                           // 0x006ef3f0: beqz $v0, 0x6ef8a8
    v0 = (s0 < 0x1190) ? 1 : 0;                                 // 0x006ef3f4: slti $v0, $s0, 0x1190
    if (v0 != 0) goto label_0x6ef8ac;                           // 0x006ef3f8: bnez $v0, 0x6ef8ac
    a0 = 0x14;                                                  // 0x006ef3fc: addiu $a0, $zero, 0x14
    func_006f1390();  // 6f1390                                 // 0x006ef400: jal 0x6f1390
    a0 = s1;                                                    // 0x006ef404: move $a0, $s1
    s0 = v0;                                                    // 0x006ef408: move $s0, $v0
    if (s0 <= 0) goto label_0x6ef970;                           // 0x006ef40c: blez $s0, 0x6ef970
    /* nop */                                                   // 0x006ef410: nop 
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006ef414: lw $v0, 0x54($s1)
    *(uint32_t*)((s1) + 0x30) = fp;                             // 0x006ef418: sw $fp, 0x30($s1)
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006ef41c: sw $zero, 0x40($s1)
    goto label_0x6ef8cc;                                        // 0x006ef420: b 0x6ef8cc
    *(uint32_t*)((v0) + 0x100) = 0;                             // 0x006ef424: sw $zero, 0x100($v0)
label_0x6ef428:
    v0 = (s0 < 0x11d2) ? 1 : 0;                                 // 0x006ef428: slti $v0, $s0, 0x11d2
    if (v0 == 0) goto label_0x6ef490;                           // 0x006ef42c: beqz $v0, 0x6ef490
    v0 = (s0 < 0x11d0) ? 1 : 0;                                 // 0x006ef430: slti $v0, $s0, 0x11d0
    if (v0 == 0) goto label_0x6ef75c;                           // 0x006ef434: beqz $v0, 0x6ef75c
    v0 = (s0 < 0x11b2) ? 1 : 0;                                 // 0x006ef438: slti $v0, $s0, 0x11b2
    if (v0 == 0) goto label_0x6ef8a8;                           // 0x006ef43c: beqz $v0, 0x6ef8a8
    v0 = (s0 < 0x11b0) ? 1 : 0;                                 // 0x006ef440: slti $v0, $s0, 0x11b0
    if (v0 != 0) goto label_0x6ef8ac;                           // 0x006ef444: bnez $v0, 0x6ef8ac
    a0 = 0x14;                                                  // 0x006ef448: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006ef44c: lw $v0, 8($s1)
    a0 = s1;                                                    // 0x006ef450: move $a0, $s1
    a1 = 0x11b0;                                                // 0x006ef454: addiu $a1, $zero, 0x11b0
    a2 = 0x11b1;                                                // 0x006ef458: addiu $a2, $zero, 0x11b1
    a3 = *(int32_t*)((v0) + 0x54);                              // 0x006ef45c: lw $a3, 0x54($v0)
    t0 = *(int32_t*)((a3) + 0x34);                              // 0x006ef460: lw $t0, 0x34($a3)
    func_006e8b78();  // 6e8b78                                 // 0x006ef464: jal 0x6e8b78
    a3 = a3 + 0x20;                                             // 0x006ef468: addiu $a3, $a3, 0x20
    s0 = v0;                                                    // 0x006ef46c: move $s0, $v0
    if (s0 <= 0) goto label_0x6ef970;                           // 0x006ef470: blez $s0, 0x6ef970
    /* nop */                                                   // 0x006ef474: nop 
    v0 = *(int32_t*)((s1) + 0xe0);                              // 0x006ef478: lw $v0, 0xe0($s1)
    if (v0 != 0) { a0 = *(int32_t*)((s1) + 0x54); goto label_0x6ef6d0; }  // 0x006ef47c: bnezl $v0, 0x6ef6d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef480: lw $a0, 0x54($s1)
    v0 = 0x1100;                                                // 0x006ef484: addiu $v0, $zero, 0x1100
    goto label_0x6ef6cc;                                        // 0x006ef488: b 0x6ef6cc
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006ef48c: sw $v0, 0x30($s1)
label_0x6ef490:
    v0 = 0x4000;                                                // 0x006ef490: addiu $v0, $zero, 0x4000
    if (s0 == v0) goto label_0x6ef4e4;                          // 0x006ef494: beq $s0, $v0, 0x6ef4e4
    v0 = (s0 < 0x4001) ? 1 : 0;                                 // 0x006ef498: slti $v0, $s0, 0x4001
    if (v0 == 0) goto label_0x6ef4b4;                           // 0x006ef49c: beqz $v0, 0x6ef4b4
    v0 = 0x3004;                                                // 0x006ef4a0: addiu $v0, $zero, 0x3004
    if (s0 == v0) goto label_0x6ef4c8;                          // 0x006ef4a4: beq $s0, $v0, 0x6ef4c8
    a0 = 0x14;                                                  // 0x006ef4a8: addiu $a0, $zero, 0x14
    goto label_0x6ef8b0;                                        // 0x006ef4ac: b 0x6ef8b0
    a1 = 0x84;                                                  // 0x006ef4b0: addiu $a1, $zero, 0x84
label_0x6ef4b4:
    v0 = 0x5000;                                                // 0x006ef4b4: addiu $v0, $zero, 0x5000
    if (s0 == v0) goto label_0x6ef4e4;                          // 0x006ef4b8: beq $s0, $v0, 0x6ef4e4
    a0 = 0x14;                                                  // 0x006ef4bc: addiu $a0, $zero, 0x14
    goto label_0x6ef8b0;                                        // 0x006ef4c0: b 0x6ef8b0
    a1 = 0x84;                                                  // 0x006ef4c4: addiu $a1, $zero, 0x84
label_0x6ef4c8:
    v1 = 0x1000;                                                // 0x006ef4c8: addiu $v1, $zero, 0x1000
    *(uint32_t*)((s1) + 0x28) = s5;                             // 0x006ef4cc: sw $s5, 0x28($s1)
    *(uint32_t*)((s1) + 0x30) = v1;                             // 0x006ef4d0: sw $v1, 0x30($s1)
    v1 = *(int32_t*)((s1) + 0xdc);                              // 0x006ef4d4: lw $v1, 0xdc($s1)
    v0 = *(int32_t*)((v1) + 0x50);                              // 0x006ef4d8: lw $v0, 0x50($v1)
    v0 = v0 + 1;                                                // 0x006ef4dc: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x50) = v0;                             // 0x006ef4e0: sw $v0, 0x50($v1)
label_0x6ef4e4:
    if (s2 == 0) goto label_0x6ef4fc;                           // 0x006ef4e4: beqz $s2, 0x6ef4fc
    *(uint32_t*)((s1) + 0x24) = 0;                              // 0x006ef4e8: sw $zero, 0x24($s1)
    a0 = s1;                                                    // 0x006ef4ec: move $a0, $s1
    a1 = 0x10;                                                  // 0x006ef4f0: addiu $a1, $zero, 0x10
    /* call function at address in s2 */                        // 0x006ef4f4: jalr $s2
    a2 = 1;                                                     // 0x006ef4f8: addiu $a2, $zero, 1
label_0x6ef4fc:
    v1 = 0x1000;                                                // 0x006ef4fc: addiu $v1, $zero, 0x1000
    v0 = *(int32_t*)((s1) + 0x3c);                              // 0x006ef500: lw $v0, 0x3c($s1)
    if (v0 != 0) goto label_0x6ef534;                           // 0x006ef504: bnez $v0, 0x6ef534
    *(uint32_t*)((s1) + 4) = v1;                                // 0x006ef508: sw $v1, 4($s1)
    func_006ca3e0();  // 6ca3e0                                 // 0x006ef50c: jal 0x6ca3e0
    /* nop */                                                   // 0x006ef510: nop 
    s0 = v0;                                                    // 0x006ef514: move $s0, $v0
    if (s0 == 0) goto label_0x6ef5ec;                           // 0x006ef518: beqz $s0, 0x6ef5ec
    a0 = s0;                                                    // 0x006ef51c: move $a0, $s0
    func_006ca490();  // 6ca490                                 // 0x006ef520: jal 0x6ca490
    a1 = 0x800;                                                 // 0x006ef524: addiu $a1, $zero, 0x800
    if (v0 == 0) { s0 = -1; goto label_0x6ef970; }              // 0x006ef528: beqzl $v0, 0x6ef970
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef52c: addiu $s0, $zero, -1
    *(uint32_t*)((s1) + 0x3c) = s0;                             // 0x006ef530: sw $s0, 0x3c($s1)
label_0x6ef534:
    func_006e9550();  // 6e9550                                 // 0x006ef534: jal 0x6e9550
    a0 = s1;                                                    // 0x006ef538: move $a0, $s1
    if (v0 == 0) goto label_0x6ef5ec;                           // 0x006ef53c: beqz $v0, 0x6ef5ec
    a0 = s1;                                                    // 0x006ef540: move $a0, $s1
    func_006ed5a8();  // 6ed5a8                                 // 0x006ef544: jal 0x6ed5a8
    a1 = 0;                                                     // 0x006ef548: move $a1, $zero
    if (v0 == 0) goto label_0x6ef970;                           // 0x006ef54c: beqz $v0, 0x6ef970
    s0 = -1;                                                    // 0x006ef550: addiu $s0, $zero, -1
    func_006ea5a0();  // 6ea5a0                                 // 0x006ef554: jal 0x6ea5a0
    a0 = s1;                                                    // 0x006ef558: move $a0, $s1
    if (v0 == 0) goto label_0x6ef5ec;                           // 0x006ef55c: beqz $v0, 0x6ef5ec
    v0 = 0x1110;                                                // 0x006ef560: addiu $v0, $zero, 0x1110
    a0 = *(int32_t*)((s1) + 0xdc);                              // 0x006ef564: lw $a0, 0xdc($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006ef568: sw $v0, 0x30($s1)
    v1 = *(int32_t*)((a0) + 0x4c);                              // 0x006ef56c: lw $v1, 0x4c($a0)
    v1 = v1 + 1;                                                // 0x006ef570: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 0x4c) = v1;                             // 0x006ef574: sw $v1, 0x4c($a0)
label_0x6ef578:
    goto label_0x6ef8cc;                                        // 0x006ef578: b 0x6ef8cc
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006ef57c: sw $zero, 0x40($s1)
label_0x6ef580:
    func_006efc30();  // 6efc30                                 // 0x006ef580: jal 0x6efc30
    a0 = s1;                                                    // 0x006ef584: move $a0, $s1
    s0 = v0;                                                    // 0x006ef588: move $s0, $v0
    if (s0 <= 0) goto label_0x6ef970;                           // 0x006ef58c: blez $s0, 0x6ef970
    /* nop */                                                   // 0x006ef590: nop 
    v0 = *(int32_t*)((s1) + 0x5c);                              // 0x006ef594: lw $v0, 0x5c($s1)
    if (v0 == 0) goto label_0x6ef5a8;                           // 0x006ef598: beqz $v0, 0x6ef5a8
    v0 = 0x1130;                                                // 0x006ef59c: addiu $v0, $zero, 0x1130
    goto label_0x6ef578;                                        // 0x006ef5a0: b 0x6ef578
    *(uint32_t*)((s1) + 0x30) = s7;                             // 0x006ef5a4: sw $s7, 0x30($s1)
label_0x6ef5a8:
    goto label_0x6ef578;                                        // 0x006ef5a8: b 0x6ef578
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006ef5ac: sw $v0, 0x30($s1)
label_0x6ef5b0:
    v0 = 0x1140;                                                // 0x006ef5b0: addiu $v0, $zero, 0x1140
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006ef5b4: sw $zero, 0x40($s1)
    goto label_0x6ef8d0;                                        // 0x006ef5b8: b 0x6ef8d0
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006ef5bc: sw $v0, 0x30($s1)
label_0x6ef5c0:
    func_006f0320();  // 6f0320                                 // 0x006ef5c0: jal 0x6f0320
    a0 = s1;                                                    // 0x006ef5c4: move $a0, $s1
    s0 = v0;                                                    // 0x006ef5c8: move $s0, $v0
    if (s0 <= 0) goto label_0x6ef970;                           // 0x006ef5cc: blez $s0, 0x6ef970
    v0 = 0x1150;                                                // 0x006ef5d0: addiu $v0, $zero, 0x1150
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006ef5d4: sw $zero, 0x40($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006ef5d8: sw $v0, 0x30($s1)
    func_006f1778();  // 6f1778                                 // 0x006ef5dc: jal 0x6f1778
    a0 = s1;                                                    // 0x006ef5e0: move $a0, $s1
label_0x6ef5e4:
    if (v0 != 0) { a0 = *(int32_t*)((s1) + 0x54); goto label_0x6ef8d0; }  // 0x006ef5e4: bnezl $v0, 0x6ef8d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef5e8: lw $a0, 0x54($s1)
label_0x6ef5ec:
    goto label_0x6ef970;                                        // 0x006ef5ec: b 0x6ef970
    s0 = -1;                                                    // 0x006ef5f0: addiu $s0, $zero, -1
label_0x6ef5f4:
    func_006f0eb0();  // 6f0eb0                                 // 0x006ef5f4: jal 0x6f0eb0
    a0 = s1;                                                    // 0x006ef5f8: move $a0, $s1
    s0 = v0;                                                    // 0x006ef5fc: move $s0, $v0
    if (s0 <= 0) goto label_0x6ef970;                           // 0x006ef600: blez $s0, 0x6ef970
    /* nop */                                                   // 0x006ef604: nop 
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006ef608: lw $a0, 0x54($s1)
    v0 = *(int32_t*)((a0) + 0x16c);                             // 0x006ef60c: lw $v0, 0x16c($a0)
    if (v0 != 0) goto label_0x6ef61c;                           // 0x006ef610: bnez $v0, 0x6ef61c
    v0 = 0x1170;                                                // 0x006ef614: addiu $v0, $zero, 0x1170
    v0 = 0x1180;                                                // 0x006ef618: addiu $v0, $zero, 0x1180
label_0x6ef61c:
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006ef61c: sw $v0, 0x30($s1)
label_0x6ef620:
    goto label_0x6ef8d0;                                        // 0x006ef620: b 0x6ef8d0
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006ef624: sw $zero, 0x40($s1)
label_0x6ef628:
    func_006f0f38();  // 6f0f38                                 // 0x006ef628: jal 0x6f0f38
    a0 = s1;                                                    // 0x006ef62c: move $a0, $s1
    s0 = v0;                                                    // 0x006ef630: move $s0, $v0
    if (s0 <= 0) goto label_0x6ef970;                           // 0x006ef634: blez $s0, 0x6ef970
    /* nop */                                                   // 0x006ef638: nop 
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006ef63c: lw $a0, 0x54($s1)
    v0 = *(int32_t*)((a0) + 0x16c);                             // 0x006ef640: lw $v0, 0x16c($a0)
    if (v0 != s5) { *(uint32_t*)((s1) + 0x30) = fp; goto label_0x6ef654; }  // 0x006ef644: bnel $v0, $s5, 0x6ef654
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef648: sw $fp, 0x30($s1)
    goto label_0x6ef61c;                                        // 0x006ef64c: b 0x6ef61c
    v0 = 0x1190;                                                // 0x006ef650: addiu $v0, $zero, 0x1190
label_0x6ef654:
    *(uint32_t*)((a0) + 0x100) = 0;                             // 0x006ef654: sw $zero, 0x100($a0)
    goto label_0x6ef620;                                        // 0x006ef658: b 0x6ef620
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006ef65c: lw $a0, 0x54($s1)
label_0x6ef660:
    a0 = s1;                                                    // 0x006ef660: move $a0, $s1
    a1 = 0x11a0;                                                // 0x006ef664: addiu $a1, $zero, 0x11a0
    func_006e8d50();  // 6e8d50                                 // 0x006ef668: jal 0x6e8d50
    a2 = 0x11a1;                                                // 0x006ef66c: addiu $a2, $zero, 0x11a1
    s0 = v0;                                                    // 0x006ef670: move $s0, $v0
    if (s0 <= 0) goto label_0x6ef970;                           // 0x006ef674: blez $s0, 0x6ef970
    v0 = 0x11b0;                                                // 0x006ef678: addiu $v0, $zero, 0x11b0
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006ef67c: sw $zero, 0x40($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006ef680: sw $v0, 0x30($s1)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006ef684: lw $v1, 0x54($s1)
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006ef688: lw $a1, 0xb0($s1)
    v0 = *(int32_t*)((v1) + 0x15c);                             // 0x006ef68c: lw $v0, 0x15c($v1)
    *(uint32_t*)((a1) + 0xac) = v0;                             // 0x006ef690: sw $v0, 0xac($a1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006ef694: lw $v1, 8($s1)
    a1 = *(int32_t*)((v1) + 0x54);                              // 0x006ef698: lw $a1, 0x54($v1)
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006ef69c: lw $v0, 8($a1)
    /* call function at address in v0 */                        // 0x006ef6a0: jalr $v0
    a0 = s1;                                                    // 0x006ef6a4: move $a0, $s1
    if (v0 == 0) goto label_0x6ef5ec;                           // 0x006ef6a8: beqz $v0, 0x6ef5ec
    a0 = s1;                                                    // 0x006ef6ac: move $a0, $s1
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006ef6b0: lw $v0, 8($s1)
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006ef6b4: lw $v1, 0x54($v0)
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006ef6b8: lw $v0, 0x10($v1)
    /* call function at address in v0 */                        // 0x006ef6bc: jalr $v0
    a1 = 0x12;                                                  // 0x006ef6c0: addiu $a1, $zero, 0x12
    goto label_0x6ef5e4;                                        // 0x006ef6c4: b 0x6ef5e4
    /* nop */                                                   // 0x006ef6c8: nop 
label_0x6ef6cc:
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006ef6cc: lw $a0, 0x54($s1)
label_0x6ef6d0:
    v1 = -5;                                                    // 0x006ef6d0: addiu $v1, $zero, -5
    v0 = *(int64_t*)(a0);                                       // 0x006ef6d4: ld $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x006ef6d8: and $v0, $v0, $v1
    *(uint64_t*)(a0) = v0;                                      // 0x006ef6dc: sd $v0, 0($a0)
    v1 = *(int32_t*)((s1) + 0x5c);                              // 0x006ef6e0: lw $v1, 0x5c($s1)
    if (v1 == 0) goto label_0x6ef718;                           // 0x006ef6e4: beqz $v1, 0x6ef718
    v0 = *(int32_t*)((s1) + 0xe0);                              // 0x006ef6e8: lw $v0, 0xe0($s1)
    if (v0 != 0) { *(uint32_t*)((s1) + 0x30) = s4; goto label_0x6ef6fc; }  // 0x006ef6ec: bnezl $v0, 0x6ef6fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef6f0: sw $s4, 0x30($s1)
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006ef6f4: lw $v0, 0x54($s1)
    *(uint32_t*)((v0) + 0x164) = s4;                            // 0x006ef6f8: sw $s4, 0x164($v0)
label_0x6ef6fc:
    v0 = *(int64_t*)((s1) + 0x100);                             // 0x006ef6fc: ld $v0, 0x100($s1)
    v1 = 0x40 << 16;                                            // 0x006ef700: lui $v1, 0x40
    v0 = v0 & v1;                                               // 0x006ef704: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6ef578;                           // 0x006ef708: beqz $v0, 0x6ef578
    v1 = 4;                                                     // 0x006ef70c: addiu $v1, $zero, 4
    goto label_0x6ef740;                                        // 0x006ef710: b 0x6ef740
    *(uint32_t*)((s1) + 0x30) = s4;                             // 0x006ef714: sw $s4, 0x30($s1)
label_0x6ef718:
    if (v0 != 0) { *(uint32_t*)((s1) + 0x30) = s7; goto label_0x6ef728; }  // 0x006ef718: bnezl $v0, 0x6ef728
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef71c: sw $s7, 0x30($s1)
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006ef720: lw $v0, 0x54($s1)
    *(uint32_t*)((v0) + 0x164) = s7;                            // 0x006ef724: sw $s7, 0x164($v0)
label_0x6ef728:
    v0 = *(int64_t*)((s1) + 0x100);                             // 0x006ef728: ld $v0, 0x100($s1)
    v1 = 0x80 << 16;                                            // 0x006ef72c: lui $v1, 0x80
    v0 = v0 & v1;                                               // 0x006ef730: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6ef578;                           // 0x006ef734: beqz $v0, 0x6ef578
    v1 = 0x14;                                                  // 0x006ef738: addiu $v1, $zero, 0x14
    *(uint32_t*)((s1) + 0x30) = s4;                             // 0x006ef73c: sw $s4, 0x30($s1)
label_0x6ef740:
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006ef740: lw $a0, 0x54($s1)
    v0 = *(int64_t*)(a0);                                       // 0x006ef744: ld $v0, 0($a0)
    v0 = v0 | v1;                                               // 0x006ef748: or $v0, $v0, $v1
    *(uint64_t*)(a0) = v0;                                      // 0x006ef74c: sd $v0, 0($a0)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006ef750: lw $v1, 0x54($s1)
    goto label_0x6ef578;                                        // 0x006ef754: b 0x6ef578
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x006ef758: sw $zero, 8($v1)
label_0x6ef75c:
    a0 = s1;                                                    // 0x006ef75c: move $a0, $s1
    a1 = 0x11d0;                                                // 0x006ef760: addiu $a1, $zero, 0x11d0
    func_006e8c48();  // 6e8c48                                 // 0x006ef764: jal 0x6e8c48
    a2 = 0x11d1;                                                // 0x006ef768: addiu $a2, $zero, 0x11d1
    s0 = v0;                                                    // 0x006ef76c: move $s0, $v0
    if (s0 <= 0) goto label_0x6ef970;                           // 0x006ef770: blez $s0, 0x6ef970
    /* nop */                                                   // 0x006ef774: nop 
    v0 = *(int32_t*)((s1) + 0x5c);                              // 0x006ef778: lw $v0, 0x5c($s1)
    if (v0 == 0) { *(uint32_t*)((s1) + 0x30) = s4; goto label_0x6ef578; }  // 0x006ef77c: beqzl $v0, 0x6ef578
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef780: sw $s4, 0x30($s1)
    goto label_0x6ef578;                                        // 0x006ef784: b 0x6ef578
    *(uint32_t*)((s1) + 0x30) = fp;                             // 0x006ef788: sw $fp, 0x30($s1)
label_0x6ef78c:
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006ef78c: lw $a0, 0x10($s1)
    a1 = 3;                                                     // 0x006ef790: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x006ef794: move $a2, $zero
    func_006c2e70();  // 6c2e70                                 // 0x006ef798: jal 0x6c2e70
    a3 = 0;                                                     // 0x006ef79c: move $a3, $zero
    if (v0 <= 0) goto label_0x6ef7d4;                           // 0x006ef7a0: blez $v0, 0x6ef7d4
    v0 = 2;                                                     // 0x006ef7a4: addiu $v0, $zero, 2
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006ef7a8: lw $a0, 0x10($s1)
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006ef7ac: sw $v0, 0x18($s1)
    a1 = 0xb;                                                   // 0x006ef7b0: addiu $a1, $zero, 0xb
    a2 = 0;                                                     // 0x006ef7b4: move $a2, $zero
    func_006c2e70();  // 6c2e70                                 // 0x006ef7b8: jal 0x6c2e70
    a3 = 0;                                                     // 0x006ef7bc: move $a3, $zero
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ef7c0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ef7c4: dsra32 $v0, $v0, 0
    if (v0 <= 0) goto label_0x6ef970;                           // 0x006ef7c8: blez $v0, 0x6ef970
    s0 = -1;                                                    // 0x006ef7cc: addiu $s0, $zero, -1
    *(uint32_t*)((s1) + 0x18) = s5;                             // 0x006ef7d0: sw $s5, 0x18($s1)
label_0x6ef7d4:
    v0 = *(int32_t*)((s1) + 0xe0);                              // 0x006ef7d4: lw $v0, 0xe0($s1)
    if (v0 != 0) { s3 = *(int32_t*)((s1) + 0x34); goto label_0x6ef7e0; }  // 0x006ef7d8: bnezl $v0, 0x6ef7e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef7dc: lw $s3, 0x34($s1)
label_0x6ef7e0:
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006ef7e0: lw $a0, 0x54($s1)
    v0 = *(int32_t*)((a0) + 0x164);                             // 0x006ef7e4: lw $v0, 0x164($a0)
    goto label_0x6ef8d0;                                        // 0x006ef7e8: b 0x6ef8d0
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006ef7ec: sw $v0, 0x30($s1)
label_0x6ef7f0:
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006ef7f0: lw $v1, 0x54($s1)
    v0 = *(int64_t*)(v1);                                       // 0x006ef7f4: ld $v0, 0($v1)
    v0 = v0 & 0x10;                                             // 0x006ef7f8: andi $v0, $v0, 0x10
    if (v0 != 0) goto label_0x6ef880;                           // 0x006ef7fc: bnez $v0, 0x6ef880
    v0 = 0x6f << 16;                                            // 0x006ef800: lui $v0, 0x6f
    func_006e9de8();  // 6e9de8                                 // 0x006ef804: jal 0x6e9de8
    a0 = s1;                                                    // 0x006ef808: move $a0, $s1
    a0 = *(int32_t*)((s1) + 0x3c);                              // 0x006ef80c: lw $a0, 0x3c($s1)
    if (a0 == 0) { v1 = *(int32_t*)((s1) + 0x54); goto label_0x6ef828; }  // 0x006ef810: beqzl $a0, 0x6ef828
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef814: lw $v1, 0x54($s1)
    func_006ca438();  // 6ca438                                 // 0x006ef818: jal 0x6ca438
    /* nop */                                                   // 0x006ef81c: nop 
    *(uint32_t*)((s1) + 0x3c) = 0;                              // 0x006ef820: sw $zero, 0x3c($s1)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006ef824: lw $v1, 0x54($s1)
label_0x6ef828:
    v0 = *(int64_t*)(v1);                                       // 0x006ef828: ld $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006ef82c: andi $v0, $v0, 4
    if (v0 != 0) { *(uint32_t*)((s1) + 0x40) = 0; goto label_0x6ef844; }  // 0x006ef830: bnezl $v0, 0x6ef844
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef834: sw $zero, 0x40($s1)
    func_006ed6c8();  // 6ed6c8                                 // 0x006ef838: jal 0x6ed6c8
    a0 = s1;                                                    // 0x006ef83c: move $a0, $s1
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006ef840: sw $zero, 0x40($s1)
label_0x6ef844:
    a0 = s1;                                                    // 0x006ef844: move $a0, $s1
    *(uint32_t*)((s1) + 0x28) = 0;                              // 0x006ef848: sw $zero, 0x28($s1)
    func_006ed058();  // 6ed058                                 // 0x006ef84c: jal 0x6ed058
    a1 = 1;                                                     // 0x006ef850: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s1) + 0x5c);                              // 0x006ef854: lw $v0, 0x5c($s1)
    if (v0 == 0) goto label_0x6ef870;                           // 0x006ef858: beqz $v0, 0x6ef870
    v1 = *(int32_t*)((s1) + 0xdc);                              // 0x006ef85c: lw $v1, 0xdc($s1)
    v0 = *(int32_t*)((v1) + 0x70);                              // 0x006ef860: lw $v0, 0x70($v1)
    v0 = v0 + 1;                                                // 0x006ef864: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x70) = v0;                             // 0x006ef868: sw $v0, 0x70($v1)
    v1 = *(int32_t*)((s1) + 0xdc);                              // 0x006ef86c: lw $v1, 0xdc($s1)
label_0x6ef870:
    v0 = *(int32_t*)((v1) + 0x54);                              // 0x006ef870: lw $v0, 0x54($v1)
    v0 = v0 + 1;                                                // 0x006ef874: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x54) = v0;                             // 0x006ef878: sw $v0, 0x54($v1)
    v0 = 0x6f << 16;                                            // 0x006ef87c: lui $v0, 0x6f
label_0x6ef880:
    s0 = 1;                                                     // 0x006ef880: addiu $s0, $zero, 1
    v0 = 0x006ec198;  // v0 + -0x3e68                           // 0x006ef884: addiu $v0, $v0, -0x3e68
    if (s2 == 0) goto label_0x6ef984;                           // 0x006ef888: beqz $s2, 0x6ef984
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006ef88c: sw $v0, 0x20($s1)
    a0 = s1;                                                    // 0x006ef890: move $a0, $s1
    a1 = 0x20;                                                  // 0x006ef894: addiu $a1, $zero, 0x20
    /* call function at address in s2 */                        // 0x006ef898: jalr $s2
    a2 = 1;                                                     // 0x006ef89c: addiu $a2, $zero, 1
    goto label_0x6ef970;                                        // 0x006ef8a0: b 0x6ef970
    /* nop */                                                   // 0x006ef8a4: nop 
label_0x6ef8a8:
    a0 = 0x14;                                                  // 0x006ef8a8: addiu $a0, $zero, 0x14
label_0x6ef8ac:
    a1 = 0x84;                                                  // 0x006ef8ac: addiu $a1, $zero, 0x84
label_0x6ef8b0:
    a2 = 0xff;                                                  // 0x006ef8b0: addiu $a2, $zero, 0xff
    a3 = 0;                                                     // 0x006ef8b4: move $a3, $zero
    t0 = 0;                                                     // 0x006ef8b8: move $t0, $zero
    func_006d3230();  // 6d3230                                 // 0x006ef8bc: jal 0x6d3230
    s0 = -1;                                                    // 0x006ef8c0: addiu $s0, $zero, -1
    goto label_0x6ef970;                                        // 0x006ef8c4: b 0x6ef970
    /* nop */                                                   // 0x006ef8c8: nop 
label_0x6ef8cc:
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006ef8cc: lw $a0, 0x54($s1)
label_0x6ef8d0:
    v0 = *(int32_t*)((a0) + 0x168);                             // 0x006ef8d0: lw $v0, 0x168($a0)
    if (v0 != 0) { s0 = *(int32_t*)((s1) + 0x30); goto label_0x6ef968; }  // 0x006ef8d4: bnezl $v0, 0x6ef968
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef8d8: lw $s0, 0x30($s1)
    if (s6 != 0) { s0 = *(int32_t*)((s1) + 0x30); goto label_0x6ef968; }  // 0x006ef8dc: bnezl $s6, 0x6ef968
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef8e0: lw $s0, 0x30($s1)
    v0 = *(int32_t*)((s1) + 0xe0);                              // 0x006ef8e4: lw $v0, 0xe0($s1)
    if (v0 == 0) goto label_0x6ef944;                           // 0x006ef8e8: beqz $v0, 0x6ef944
    v0 = 2;                                                     // 0x006ef8ec: addiu $v0, $zero, 2
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006ef8f0: lw $a0, 0x10($s1)
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006ef8f4: sw $v0, 0x18($s1)
    a1 = 0xb;                                                   // 0x006ef8f8: addiu $a1, $zero, 0xb
    a2 = 0;                                                     // 0x006ef8fc: move $a2, $zero
    func_006c2e70();  // 6c2e70                                 // 0x006ef900: jal 0x6c2e70
    a3 = 0;                                                     // 0x006ef904: move $a3, $zero
    s0 = (int64_t)v0 << 0x20;                                   // 0x006ef908: dsll32 $s0, $v0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006ef90c: dsra32 $s0, $s0, 0
    if (s0 > 0) { *(uint32_t*)((s1) + 0x18) = s5; goto label_0x6ef944; }  // 0x006ef910: bgtzl $s0, 0x6ef944
    /* (delay slot executed only when the branch above is taken) */  // 0x006ef914: sw $s5, 0x18($s1)
    func_006c27f8();  // 6c27f8                                 // 0x006ef918: jal 0x6c27f8
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006ef91c: lw $a0, 0x10($s1)
    if (v0 == 0) goto label_0x6ef970;                           // 0x006ef920: beqz $v0, 0x6ef970
    /* nop */                                                   // 0x006ef924: nop 
    v1 = *(int32_t*)((s1) + 0x30);                              // 0x006ef928: lw $v1, 0x30($s1)
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006ef92c: lw $v0, 0x54($s1)
    *(uint32_t*)((v0) + 0x164) = v1;                            // 0x006ef930: sw $v1, 0x164($v0)
    v0 = 0x1100;                                                // 0x006ef934: addiu $v0, $zero, 0x1100
    *(uint32_t*)((s1) + 0x34) = s3;                             // 0x006ef938: sw $s3, 0x34($s1)
    goto label_0x6ef970;                                        // 0x006ef93c: b 0x6ef970
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006ef940: sw $v0, 0x30($s1)
label_0x6ef944:
    if (s2 == 0) goto label_0x6ef968;                           // 0x006ef944: beqz $s2, 0x6ef968
    s0 = *(int32_t*)((s1) + 0x30);                              // 0x006ef948: lw $s0, 0x30($s1)
    if (s0 == s3) goto label_0x6ef968;                          // 0x006ef94c: beq $s0, $s3, 0x6ef968
    a0 = s1;                                                    // 0x006ef950: move $a0, $s1
    *(uint32_t*)((s1) + 0x30) = s3;                             // 0x006ef954: sw $s3, 0x30($s1)
    a1 = 0x1001;                                                // 0x006ef958: addiu $a1, $zero, 0x1001
    /* call function at address in s2 */                        // 0x006ef95c: jalr $s2
    a2 = 1;                                                     // 0x006ef960: addiu $a2, $zero, 1
    *(uint32_t*)((s1) + 0x30) = s0;                             // 0x006ef964: sw $s0, 0x30($s1)
label_0x6ef968:
    goto label_0x6ef260;                                        // 0x006ef968: b 0x6ef260
    s6 = 0;                                                     // 0x006ef96c: move $s6, $zero
label_0x6ef970:
    if (s2 == 0) goto label_0x6ef984;                           // 0x006ef970: beqz $s2, 0x6ef984
    a0 = s1;                                                    // 0x006ef974: move $a0, $s1
    a1 = 0x1002;                                                // 0x006ef978: addiu $a1, $zero, 0x1002
    /* call function at address in s2 */                        // 0x006ef97c: jalr $s2
    a2 = s0;                                                    // 0x006ef980: move $a2, $s0
label_0x6ef984:
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x006ef984: lw $v1, 0x1c($s1)
    v0 = s0;                                                    // 0x006ef988: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ef98c: ld $ra, 0x90($sp)
    v1 = v1 + -1;                                               // 0x006ef990: addiu $v1, $v1, -1
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006ef994: ld $fp, 0x80($sp)
    *(uint32_t*)((s1) + 0x1c) = v1;                             // 0x006ef998: sw $v1, 0x1c($s1)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006ef99c: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006ef9a0: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ef9a4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ef9a8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ef9ac: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ef9b0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ef9b4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ef9b8: ld $s0, 0($sp)
    return;                                                     // 0x006ef9bc: jr $ra
    sp = sp + 0xa0;                                             // 0x006ef9c0: addiu $sp, $sp, 0xa0
}