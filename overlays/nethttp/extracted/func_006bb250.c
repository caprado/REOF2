void func_006bb250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bb250: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006bb254: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bb258: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bb25c: sd $ra, 0x20($sp)
    func_006ed4b8();  // 6ed4b8                                 // 0x006bb260: jal 0x6ed4b8
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bb264: sd $s1, 0x10($sp)
    a1 = 0x71 << 16;                                            // 0x006bb268: lui $a1, 0x71
    a0 = v0;                                                    // 0x006bb26c: move $a0, $v0
    func_0010ab20();  // 10ab20                                 // 0x006bb270: jal 0x10ab20
    a1 = 0x00709c90;  // a1 + -0x6370                           // 0x006bb274: addiu $a1, $a1, -0x6370
    if (v0 != 0) goto label_0x6bb288;                           // 0x006bb278: bnez $v0, 0x6bb288
    v1 = 0x71 << 16;                                            // 0x006bb27c: lui $v1, 0x71
    goto label_0x6bb2dc;                                        // 0x006bb280: b 0x6bb2dc
    v0 = 2;                                                     // 0x006bb284: addiu $v0, $zero, 2
label_0x6bb288:
    func_006ed4b8();  // 6ed4b8                                 // 0x006bb288: jal 0x6ed4b8
    a0 = s0;                                                    // 0x006bb28c: move $a0, $s0
    a1 = 0x71 << 16;                                            // 0x006bb290: lui $a1, 0x71
    a0 = v0;                                                    // 0x006bb294: move $a0, $v0
    func_0010ab20();  // 10ab20                                 // 0x006bb298: jal 0x10ab20
    a1 = 0x00709c98;  // a1 + -0x6368                           // 0x006bb29c: addiu $a1, $a1, -0x6368
    if (v0 != 0) goto label_0x6bb2b0;                           // 0x006bb2a0: bnez $v0, 0x6bb2b0
    v1 = 0x71 << 16;                                            // 0x006bb2a4: lui $v1, 0x71
    goto label_0x6bb2dc;                                        // 0x006bb2a8: b 0x6bb2dc
    v0 = 3;                                                     // 0x006bb2ac: addiu $v0, $zero, 3
label_0x6bb2b0:
    func_006ed4b8();  // 6ed4b8                                 // 0x006bb2b0: jal 0x6ed4b8
    a0 = s0;                                                    // 0x006bb2b4: move $a0, $s0
    a1 = 0x71 << 16;                                            // 0x006bb2b8: lui $a1, 0x71
    a0 = v0;                                                    // 0x006bb2bc: move $a0, $v0
    func_0010ab20();  // 10ab20                                 // 0x006bb2c0: jal 0x10ab20
    a1 = 0x00709ca0;  // a1 + -0x6360                           // 0x006bb2c4: addiu $a1, $a1, -0x6360
    if (v0 != 0) goto label_0x6bb2d8;                           // 0x006bb2c8: bnez $v0, 0x6bb2d8
    v1 = 0x71 << 16;                                            // 0x006bb2cc: lui $v1, 0x71
    goto label_0x6bb2dc;                                        // 0x006bb2d0: b 0x6bb2dc
    v0 = 1;                                                     // 0x006bb2d4: addiu $v0, $zero, 1
label_0x6bb2d8:
    v0 = -1;                                                    // 0x006bb2d8: addiu $v0, $zero, -1
label_0x6bb2dc:
    g_0070ecec = v0;  // Global at 0x0070ecec                   // 0x006bb2dc: sw $v0, -0x1314($v1)
    s1 = 0x70 << 16;                                            // 0x006bb2e0: lui $s1, 0x70
    v0 = g_00704210;  // Global at 0x00704210                   // 0x006bb2e4: lw $v0, 0x4210($s1)
    if (v0 <= 0) goto label_0x6bb320;                           // 0x006bb2e8: blez $v0, 0x6bb320
    v0 = 0x70 << 16;                                            // 0x006bb2ec: lui $v0, 0x70
    a0 = 3;                                                     // 0x006bb2f0: addiu $a0, $zero, 3
    v1 = g_00704218;  // Global at 0x00704218                   // 0x006bb2f4: lw $v1, 0x4218($v0)
    if (v1 != a0) goto label_0x6bb320;                          // 0x006bb2f8: bne $v1, $a0, 0x6bb320
    /* nop */                                                   // 0x006bb2fc: nop 
    func_006bc6f8();  // 6bc6f8                                 // 0x006bb300: jal 0x6bc6f8
    /* nop */                                                   // 0x006bb304: nop 
    a0 = 0x71 << 16;                                            // 0x006bb308: lui $a0, 0x71
    a1 = 0;                                                     // 0x006bb30c: move $a1, $zero
    a0 = 0x0070eef8;  // a0 + -0x1108                           // 0x006bb310: addiu $a0, $a0, -0x1108
    func_00107c70();  // 107c70                                 // 0x006bb314: jal 0x107c70
    a2 = 0x32;                                                  // 0x006bb318: addiu $a2, $zero, 0x32
    g_00704210 = 0;  // Global at 0x00704210                    // 0x006bb31c: sw $zero, 0x4210($s1)
label_0x6bb320:
    func_006ed790();  // 6ed790                                 // 0x006bb320: jal 0x6ed790
    a0 = s0;                                                    // 0x006bb324: move $a0, $s0
    v1 = v0;                                                    // 0x006bb328: move $v1, $v0
    a0 = 0x71 << 16;                                            // 0x006bb32c: lui $a0, 0x71
    v0 = g_0070eef0;  // Global at 0x0070eef0                   // 0x006bb330: lw $v0, -0x1110($a0)
    if (v0 != v1) goto label_0x6bb364;                          // 0x006bb334: bne $v0, $v1, 0x6bb364
    v0 = (v1 < 0x1132) ? 1 : 0;                                 // 0x006bb338: slti $v0, $v1, 0x1132
    s0 = 0x70 << 16;                                            // 0x006bb33c: lui $s0, 0x70
    v0 = g_00704204;  // Global at 0x00704204                   // 0x006bb340: lw $v0, 0x4204($s0)
    if (v0 == 0) goto label_0x6bb6e8;                           // 0x006bb344: beqz $v0, 0x6bb6e8
    a0 = 0x71 << 16;                                            // 0x006bb348: lui $a0, 0x71
    a1 = 0;                                                     // 0x006bb34c: move $a1, $zero
    a0 = 0x0070ecf0;  // a0 + -0x1310                           // 0x006bb350: addiu $a0, $a0, -0x1310
    func_00107c70();  // 107c70                                 // 0x006bb354: jal 0x107c70
    a2 = 0x100;                                                 // 0x006bb358: addiu $a2, $zero, 0x100
    goto label_0x6bb6e8;                                        // 0x006bb35c: b 0x6bb6e8
    g_00704204 = 0;  // Global at 0x00704204                    // 0x006bb360: sw $zero, 0x4204($s0)
label_0x6bb364:
    if (v0 == 0) goto label_0x6bb480;                           // 0x006bb364: beqz $v0, 0x6bb480
    g_0070eef0 = v1;  // Global at 0x0070eef0                   // 0x006bb368: sw $v1, -0x1110($a0)
    v0 = (v1 < 0x1130) ? 1 : 0;                                 // 0x006bb36c: slti $v0, $v1, 0x1130
    if (v0 == 0) goto label_0x6bb594;                           // 0x006bb370: beqz $v0, 0x6bb594
    v0 = (v1 < 0x1054) ? 1 : 0;                                 // 0x006bb374: slti $v0, $v1, 0x1054
    if (v0 == 0) goto label_0x6bb3f0;                           // 0x006bb378: beqz $v0, 0x6bb3f0
    v0 = (v1 < 0x1050) ? 1 : 0;                                 // 0x006bb37c: slti $v0, $v1, 0x1050
    if (v0 == 0) goto label_0x6bb63c;                           // 0x006bb380: beqz $v0, 0x6bb63c
    v0 = (v1 < 0x1022) ? 1 : 0;                                 // 0x006bb384: slti $v0, $v1, 0x1022
    if (v0 == 0) goto label_0x6bb3b8;                           // 0x006bb388: beqz $v0, 0x6bb3b8
    v0 = (v1 < 0x1020) ? 1 : 0;                                 // 0x006bb38c: slti $v0, $v1, 0x1020
    if (v0 == 0) goto label_0x6bb604;                           // 0x006bb390: beqz $v0, 0x6bb604
    v0 = (v1 < 0x1012) ? 1 : 0;                                 // 0x006bb394: slti $v0, $v1, 0x1012
    if (v0 == 0) goto label_0x6bb63c;                           // 0x006bb398: beqz $v0, 0x6bb63c
    v0 = (v1 < 0x1010) ? 1 : 0;                                 // 0x006bb39c: slti $v0, $v1, 0x1010
    if (v0 != 0) goto label_0x6bb640;                           // 0x006bb3a0: bnez $v0, 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb3a4: lui $s0, 0x70
    func_006bc778();  // 6bc778                                 // 0x006bb3a8: jal 0x6bc778
    a0 = 0x30;                                                  // 0x006bb3ac: addiu $a0, $zero, 0x30
    goto label_0x6bb640;                                        // 0x006bb3b0: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb3b4: lui $s0, 0x70
label_0x6bb3b8:
    v0 = (v1 < 0x1030) ? 1 : 0;                                 // 0x006bb3b8: slti $v0, $v1, 0x1030
    if (v0 != 0) goto label_0x6bb640;                           // 0x006bb3bc: bnez $v0, 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb3c0: lui $s0, 0x70
    v0 = (v1 < 0x1032) ? 1 : 0;                                 // 0x006bb3c4: slti $v0, $v1, 0x1032
    if (v0 != 0) goto label_0x6bb614;                           // 0x006bb3c8: bnez $v0, 0x6bb614
    v0 = (v1 < 0x1042) ? 1 : 0;                                 // 0x006bb3cc: slti $v0, $v1, 0x1042
    if (v0 == 0) goto label_0x6bb640;                           // 0x006bb3d0: beqz $v0, 0x6bb640
    v0 = (v1 < 0x1040) ? 1 : 0;                                 // 0x006bb3d4: slti $v0, $v1, 0x1040
    if (v0 != 0) goto label_0x6bb644;                           // 0x006bb3d8: bnez $v0, 0x6bb644
    a1 = g_00704204;  // Global at 0x00704204                   // 0x006bb3dc: lw $a1, 0x4204($s0)
    func_006bc778();  // 6bc778                                 // 0x006bb3e0: jal 0x6bc778
    a0 = 0x33;                                                  // 0x006bb3e4: addiu $a0, $zero, 0x33
    goto label_0x6bb640;                                        // 0x006bb3e8: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb3ec: lui $s0, 0x70
label_0x6bb3f0:
    v0 = 0x1090;                                                // 0x006bb3f0: addiu $v0, $zero, 0x1090
    if (v1 == v0) goto label_0x6bb63c;                          // 0x006bb3f4: beq $v1, $v0, 0x6bb63c
    v0 = (v1 < 0x1091) ? 1 : 0;                                 // 0x006bb3f8: slti $v0, $v1, 0x1091
    if (v0 == 0) goto label_0x6bb438;                           // 0x006bb3fc: beqz $v0, 0x6bb438
    v0 = (v1 < 0x1060) ? 1 : 0;                                 // 0x006bb400: slti $v0, $v1, 0x1060
    if (v0 != 0) goto label_0x6bb640;                           // 0x006bb404: bnez $v0, 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb408: lui $s0, 0x70
    v0 = (v1 < 0x1062) ? 1 : 0;                                 // 0x006bb40c: slti $v0, $v1, 0x1062
    if (v0 != 0) goto label_0x6bb624;                           // 0x006bb410: bnez $v0, 0x6bb624
    v0 = (v1 < 0x1072) ? 1 : 0;                                 // 0x006bb414: slti $v0, $v1, 0x1072
    if (v0 == 0) goto label_0x6bb640;                           // 0x006bb418: beqz $v0, 0x6bb640
    v0 = (v1 < 0x1070) ? 1 : 0;                                 // 0x006bb41c: slti $v0, $v1, 0x1070
    if (v0 != 0) goto label_0x6bb644;                           // 0x006bb420: bnez $v0, 0x6bb644
    a1 = g_00704204;  // Global at 0x00704204                   // 0x006bb424: lw $a1, 0x4204($s0)
    func_006bc778();  // 6bc778                                 // 0x006bb428: jal 0x6bc778
    a0 = 0x35;                                                  // 0x006bb42c: addiu $a0, $zero, 0x35
    goto label_0x6bb640;                                        // 0x006bb430: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb434: lui $s0, 0x70
label_0x6bb438:
    v0 = (v1 < 0x1112) ? 1 : 0;                                 // 0x006bb438: slti $v0, $v1, 0x1112
    if (v0 == 0) goto label_0x6bb45c;                           // 0x006bb43c: beqz $v0, 0x6bb45c
    v0 = (v1 < 0x1110) ? 1 : 0;                                 // 0x006bb440: slti $v0, $v1, 0x1110
    if (v0 == 0) goto label_0x6bb584;                           // 0x006bb444: beqz $v0, 0x6bb584
    v0 = 0x1091;                                                // 0x006bb448: addiu $v0, $zero, 0x1091
    if (v1 == v0) goto label_0x6bb634;                          // 0x006bb44c: beq $v1, $v0, 0x6bb634
    s0 = 0x70 << 16;                                            // 0x006bb450: lui $s0, 0x70
    goto label_0x6bb644;                                        // 0x006bb454: b 0x6bb644
    a1 = g_00704204;  // Global at 0x00704204                   // 0x006bb458: lw $a1, 0x4204($s0)
label_0x6bb45c:
    v0 = (v1 < 0x1122) ? 1 : 0;                                 // 0x006bb45c: slti $v0, $v1, 0x1122
    if (v0 == 0) goto label_0x6bb63c;                           // 0x006bb460: beqz $v0, 0x6bb63c
    v0 = (v1 < 0x1120) ? 1 : 0;                                 // 0x006bb464: slti $v0, $v1, 0x1120
    if (v0 != 0) goto label_0x6bb640;                           // 0x006bb468: bnez $v0, 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb46c: lui $s0, 0x70
    func_006bc778();  // 6bc778                                 // 0x006bb470: jal 0x6bc778
    a0 = 0x21;                                                  // 0x006bb474: addiu $a0, $zero, 0x21
    goto label_0x6bb640;                                        // 0x006bb478: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb47c: lui $s0, 0x70
label_0x6bb480:
    v0 = (v1 < 0x1192) ? 1 : 0;                                 // 0x006bb480: slti $v0, $v1, 0x1192
    if (v0 == 0) goto label_0x6bb514;                           // 0x006bb484: beqz $v0, 0x6bb514
    v0 = (v1 < 0x1190) ? 1 : 0;                                 // 0x006bb488: slti $v0, $v1, 0x1190
    if (v0 == 0) goto label_0x6bb5c4;                           // 0x006bb48c: beqz $v0, 0x6bb5c4
    v0 = (v1 < 0x1162) ? 1 : 0;                                 // 0x006bb490: slti $v0, $v1, 0x1162
    if (v0 == 0) goto label_0x6bb4d8;                           // 0x006bb494: beqz $v0, 0x6bb4d8
    v0 = (v1 < 0x1160) ? 1 : 0;                                 // 0x006bb498: slti $v0, $v1, 0x1160
    if (v0 == 0) goto label_0x6bb5b4;                           // 0x006bb49c: beqz $v0, 0x6bb5b4
    v0 = (v1 < 0x1140) ? 1 : 0;                                 // 0x006bb4a0: slti $v0, $v1, 0x1140
    if (v0 != 0) goto label_0x6bb640;                           // 0x006bb4a4: bnez $v0, 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb4a8: lui $s0, 0x70
    v0 = (v1 < 0x1142) ? 1 : 0;                                 // 0x006bb4ac: slti $v0, $v1, 0x1142
    if (v0 != 0) goto label_0x6bb5a4;                           // 0x006bb4b0: bnez $v0, 0x6bb5a4
    v0 = (v1 < 0x1152) ? 1 : 0;                                 // 0x006bb4b4: slti $v0, $v1, 0x1152
    if (v0 == 0) goto label_0x6bb640;                           // 0x006bb4b8: beqz $v0, 0x6bb640
    v0 = (v1 < 0x1150) ? 1 : 0;                                 // 0x006bb4bc: slti $v0, $v1, 0x1150
    if (v0 != 0) goto label_0x6bb644;                           // 0x006bb4c0: bnez $v0, 0x6bb644
    a1 = g_00704204;  // Global at 0x00704204                   // 0x006bb4c4: lw $a1, 0x4204($s0)
    func_006bc778();  // 6bc778                                 // 0x006bb4c8: jal 0x6bc778
    a0 = 0x23;                                                  // 0x006bb4cc: addiu $a0, $zero, 0x23
    goto label_0x6bb640;                                        // 0x006bb4d0: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb4d4: lui $s0, 0x70
label_0x6bb4d8:
    v0 = (v1 < 0x1170) ? 1 : 0;                                 // 0x006bb4d8: slti $v0, $v1, 0x1170
    if (v0 != 0) goto label_0x6bb640;                           // 0x006bb4dc: bnez $v0, 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb4e0: lui $s0, 0x70
    v0 = (v1 < 0x1173) ? 1 : 0;                                 // 0x006bb4e4: slti $v0, $v1, 0x1173
    if (v0 != 0) goto label_0x6bb644;                           // 0x006bb4e8: bnez $v0, 0x6bb644
    a1 = g_00704204;  // Global at 0x00704204                   // 0x006bb4ec: lw $a1, 0x4204($s0)
    v0 = (v1 < 0x1182) ? 1 : 0;                                 // 0x006bb4f0: slti $v0, $v1, 0x1182
    if (v0 == 0) goto label_0x6bb644;                           // 0x006bb4f4: beqz $v0, 0x6bb644
    v0 = (v1 < 0x1180) ? 1 : 0;                                 // 0x006bb4f8: slti $v0, $v1, 0x1180
    if (v0 != 0) goto label_0x6bb644;                           // 0x006bb4fc: bnez $v0, 0x6bb644
    /* nop */                                                   // 0x006bb500: nop 
    func_006bc778();  // 6bc778                                 // 0x006bb504: jal 0x6bc778
    a0 = 0x26;                                                  // 0x006bb508: addiu $a0, $zero, 0x26
    goto label_0x6bb640;                                        // 0x006bb50c: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb510: lui $s0, 0x70
label_0x6bb514:
    v0 = (v1 < 0x11c2) ? 1 : 0;                                 // 0x006bb514: slti $v0, $v1, 0x11c2
    if (v0 == 0) goto label_0x6bb55c;                           // 0x006bb518: beqz $v0, 0x6bb55c
    v0 = (v1 < 0x11c0) ? 1 : 0;                                 // 0x006bb51c: slti $v0, $v1, 0x11c0
    if (v0 == 0) goto label_0x6bb5e4;                           // 0x006bb520: beqz $v0, 0x6bb5e4
    v0 = (v1 < 0x11a0) ? 1 : 0;                                 // 0x006bb524: slti $v0, $v1, 0x11a0
    if (v0 != 0) goto label_0x6bb640;                           // 0x006bb528: bnez $v0, 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb52c: lui $s0, 0x70
    v0 = (v1 < 0x11a2) ? 1 : 0;                                 // 0x006bb530: slti $v0, $v1, 0x11a2
    if (v0 != 0) goto label_0x6bb5d4;                           // 0x006bb534: bnez $v0, 0x6bb5d4
    v0 = (v1 < 0x11b2) ? 1 : 0;                                 // 0x006bb538: slti $v0, $v1, 0x11b2
    if (v0 == 0) goto label_0x6bb640;                           // 0x006bb53c: beqz $v0, 0x6bb640
    v0 = (v1 < 0x11b0) ? 1 : 0;                                 // 0x006bb540: slti $v0, $v1, 0x11b0
    if (v0 != 0) goto label_0x6bb644;                           // 0x006bb544: bnez $v0, 0x6bb644
    a1 = g_00704204;  // Global at 0x00704204                   // 0x006bb548: lw $a1, 0x4204($s0)
    func_006bc778();  // 6bc778                                 // 0x006bb54c: jal 0x6bc778
    a0 = 0x28;                                                  // 0x006bb550: addiu $a0, $zero, 0x28
    goto label_0x6bb640;                                        // 0x006bb554: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb558: lui $s0, 0x70
label_0x6bb55c:
    v0 = (v1 < 0x11d0) ? 1 : 0;                                 // 0x006bb55c: slti $v0, $v1, 0x11d0
    if (v0 != 0) goto label_0x6bb640;                           // 0x006bb560: bnez $v0, 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb564: lui $s0, 0x70
    v0 = (v1 < 0x11d2) ? 1 : 0;                                 // 0x006bb568: slti $v0, $v1, 0x11d2
    if (v0 != 0) goto label_0x6bb5f4;                           // 0x006bb56c: bnez $v0, 0x6bb5f4
    v0 = (v1 < 0x1212) ? 1 : 0;                                 // 0x006bb570: slti $v0, $v1, 0x1212
    if (v0 == 0) goto label_0x6bb640;                           // 0x006bb574: beqz $v0, 0x6bb640
    v0 = (v1 < 0x1210) ? 1 : 0;                                 // 0x006bb578: slti $v0, $v1, 0x1210
    if (v0 != 0) goto label_0x6bb644;                           // 0x006bb57c: bnez $v0, 0x6bb644
    a1 = g_00704204;  // Global at 0x00704204                   // 0x006bb580: lw $a1, 0x4204($s0)
label_0x6bb584:
    func_006bc778();  // 6bc778                                 // 0x006bb584: jal 0x6bc778
    a0 = 0x20;                                                  // 0x006bb588: addiu $a0, $zero, 0x20
    goto label_0x6bb640;                                        // 0x006bb58c: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb590: lui $s0, 0x70
label_0x6bb594:
    func_006bc778();  // 6bc778                                 // 0x006bb594: jal 0x6bc778
    a0 = 0x22;                                                  // 0x006bb598: addiu $a0, $zero, 0x22
    goto label_0x6bb640;                                        // 0x006bb59c: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb5a0: lui $s0, 0x70
label_0x6bb5a4:
    func_006bc778();  // 6bc778                                 // 0x006bb5a4: jal 0x6bc778
    a0 = 0x25;                                                  // 0x006bb5a8: addiu $a0, $zero, 0x25
    goto label_0x6bb640;                                        // 0x006bb5ac: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb5b0: lui $s0, 0x70
label_0x6bb5b4:
    func_006bc778();  // 6bc778                                 // 0x006bb5b4: jal 0x6bc778
    a0 = 0x24;                                                  // 0x006bb5b8: addiu $a0, $zero, 0x24
    goto label_0x6bb640;                                        // 0x006bb5bc: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb5c0: lui $s0, 0x70
label_0x6bb5c4:
    func_006bc778();  // 6bc778                                 // 0x006bb5c4: jal 0x6bc778
    a0 = 0x27;                                                  // 0x006bb5c8: addiu $a0, $zero, 0x27
    goto label_0x6bb640;                                        // 0x006bb5cc: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb5d0: lui $s0, 0x70
label_0x6bb5d4:
    func_006bc778();  // 6bc778                                 // 0x006bb5d4: jal 0x6bc778
    a0 = 0x10;                                                  // 0x006bb5d8: addiu $a0, $zero, 0x10
    goto label_0x6bb640;                                        // 0x006bb5dc: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb5e0: lui $s0, 0x70
label_0x6bb5e4:
    func_006bc778();  // 6bc778                                 // 0x006bb5e4: jal 0x6bc778
    a0 = 0x11;                                                  // 0x006bb5e8: addiu $a0, $zero, 0x11
    goto label_0x6bb640;                                        // 0x006bb5ec: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb5f0: lui $s0, 0x70
label_0x6bb5f4:
    func_006bc778();  // 6bc778                                 // 0x006bb5f4: jal 0x6bc778
    a0 = 0x29;                                                  // 0x006bb5f8: addiu $a0, $zero, 0x29
    goto label_0x6bb640;                                        // 0x006bb5fc: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb600: lui $s0, 0x70
label_0x6bb604:
    func_006bc778();  // 6bc778                                 // 0x006bb604: jal 0x6bc778
    a0 = 0x31;                                                  // 0x006bb608: addiu $a0, $zero, 0x31
    goto label_0x6bb640;                                        // 0x006bb60c: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb610: lui $s0, 0x70
label_0x6bb614:
    func_006bc778();  // 6bc778                                 // 0x006bb614: jal 0x6bc778
    a0 = 0x32;                                                  // 0x006bb618: addiu $a0, $zero, 0x32
    goto label_0x6bb640;                                        // 0x006bb61c: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb620: lui $s0, 0x70
label_0x6bb624:
    func_006bc778();  // 6bc778                                 // 0x006bb624: jal 0x6bc778
    a0 = 0x34;                                                  // 0x006bb628: addiu $a0, $zero, 0x34
    goto label_0x6bb640;                                        // 0x006bb62c: b 0x6bb640
    s0 = 0x70 << 16;                                            // 0x006bb630: lui $s0, 0x70
label_0x6bb634:
    func_006bc778();  // 6bc778                                 // 0x006bb634: jal 0x6bc778
    a0 = 0x36;                                                  // 0x006bb638: addiu $a0, $zero, 0x36
label_0x6bb63c:
    s0 = 0x70 << 16;                                            // 0x006bb63c: lui $s0, 0x70
label_0x6bb640:
    a1 = g_00704204;  // Global at 0x00704204                   // 0x006bb640: lw $a1, 0x4204($s0)
label_0x6bb644:
    if (a1 <= 0) goto label_0x6bb6a0;                           // 0x006bb644: blez $a1, 0x6bb6a0
    v0 = 0x70 << 16;                                            // 0x006bb648: lui $v0, 0x70
    a0 = 3;                                                     // 0x006bb64c: addiu $a0, $zero, 3
    v1 = g_00704218;  // Global at 0x00704218                   // 0x006bb650: lw $v1, 0x4218($v0)
    if (v1 != a0) goto label_0x6bb668;                          // 0x006bb654: bne $v1, $a0, 0x6bb668
    /* nop */                                                   // 0x006bb658: nop 
    func_006bc6f8();  // 6bc6f8                                 // 0x006bb65c: jal 0x6bc6f8
    /* nop */                                                   // 0x006bb660: nop 
    a1 = g_00704204;  // Global at 0x00704204                   // 0x006bb664: lw $a1, 0x4204($s0)
label_0x6bb668:
    if (a1 == 0) goto label_0x6bb6a0;                           // 0x006bb668: beqz $a1, 0x6bb6a0
    a0 = 0x71 << 16;                                            // 0x006bb66c: lui $a0, 0x71
    a1 = 0;                                                     // 0x006bb670: move $a1, $zero
    a0 = 0x0070ef30;  // a0 + -0x10d0                           // 0x006bb674: addiu $a0, $a0, -0x10d0
    func_00107c70();  // 107c70                                 // 0x006bb678: jal 0x107c70
    a2 = 0x100;                                                 // 0x006bb67c: addiu $a2, $zero, 0x100
    v1 = 0x70 << 16;                                            // 0x006bb680: lui $v1, 0x70
    a0 = 0x71 << 16;                                            // 0x006bb684: lui $a0, 0x71
    g_00704214 = 0;  // Global at 0x00704214                    // 0x006bb688: sw $zero, 0x4214($v1)
    a0 = 0x0070ecf0;  // a0 + -0x1310                           // 0x006bb68c: addiu $a0, $a0, -0x1310
    a1 = 0;                                                     // 0x006bb690: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006bb694: jal 0x107c70
    a2 = 0x100;                                                 // 0x006bb698: addiu $a2, $zero, 0x100
    g_00704204 = 0;  // Global at 0x00704204                    // 0x006bb69c: sw $zero, 0x4204($s0)
label_0x6bb6a0:
    s0 = 0x70 << 16;                                            // 0x006bb6a0: lui $s0, 0x70
    a1 = g_00704208;  // Global at 0x00704208                   // 0x006bb6a4: lw $a1, 0x4208($s0)
    if (a1 <= 0) goto label_0x6bb6e8;                           // 0x006bb6a8: blez $a1, 0x6bb6e8
    v0 = 0x70 << 16;                                            // 0x006bb6ac: lui $v0, 0x70
    a0 = 3;                                                     // 0x006bb6b0: addiu $a0, $zero, 3
    v1 = g_00704218;  // Global at 0x00704218                   // 0x006bb6b4: lw $v1, 0x4218($v0)
    if (v1 != a0) goto label_0x6bb6cc;                          // 0x006bb6b8: bne $v1, $a0, 0x6bb6cc
    /* nop */                                                   // 0x006bb6bc: nop 
    func_006bc6f8();  // 6bc6f8                                 // 0x006bb6c0: jal 0x6bc6f8
    /* nop */                                                   // 0x006bb6c4: nop 
    a1 = g_00704208;  // Global at 0x00704208                   // 0x006bb6c8: lw $a1, 0x4208($s0)
label_0x6bb6cc:
    if (a1 == 0) goto label_0x6bb6e8;                           // 0x006bb6cc: beqz $a1, 0x6bb6e8
    a0 = 0x71 << 16;                                            // 0x006bb6d0: lui $a0, 0x71
    a1 = 0;                                                     // 0x006bb6d4: move $a1, $zero
    a0 = 0x0070edf0;  // a0 + -0x1210                           // 0x006bb6d8: addiu $a0, $a0, -0x1210
    func_00107c70();  // 107c70                                 // 0x006bb6dc: jal 0x107c70
    a2 = 0x100;                                                 // 0x006bb6e0: addiu $a2, $zero, 0x100
    g_00704208 = 0;  // Global at 0x00704208                    // 0x006bb6e4: sw $zero, 0x4208($s0)
label_0x6bb6e8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bb6e8: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bb6ec: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bb6f0: ld $s0, 0($sp)
    return;                                                     // 0x006bb6f4: jr $ra
    sp = sp + 0x30;                                             // 0x006bb6f8: addiu $sp, $sp, 0x30
}