void func_00715040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00715040: addiu $sp, $sp, -0x60
    v0 = 9;                                                     // 0x00715044: addiu $v0, $zero, 9
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00715048: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0071504c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00715050: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00715054: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00715058: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0071505c: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00715060: sq $s1, 0x10($sp)
    s2 = s4 + 0x60;                                             // 0x00715064: addiu $s2, $s4, 0x60
    *(vec128_t*)(sp) = s0;                                      // 0x00715068: sq $s0, 0($sp)
    s1 = 0x48 << 16;                                            // 0x0071506c: lui $s1, 0x48
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x00715070: addiu $s1, $s1, -0x42d0
    if (s3 == v0) goto label_0x715094;                          // 0x00715074: beq $s3, $v0, 0x715094
    s0 = 0;                                                     // 0x00715078: move $s0, $zero
    func_006bbc50();  // 6bbc50                                 // 0x0071507c: jal 0x6bbc50
    /* nop */                                                   // 0x00715080: nop 
    if (v0 == 0) goto label_0x715098;                           // 0x00715084: beqz $v0, 0x715098
    at = ((unsigned)s3 < (unsigned)0xb) ? 1 : 0;                // 0x00715088: sltiu $at, $s3, 0xb
    goto label_0x7154b0;                                        // 0x0071508c: b 0x7154b0
    v0 = 0;                                                     // 0x00715090: move $v0, $zero
label_0x715094:
    at = ((unsigned)s3 < (unsigned)0xb) ? 1 : 0;                // 0x00715094: sltiu $at, $s3, 0xb
label_0x715098:
    if (at == 0) goto label_0x7154b0;                           // 0x00715098: beqz $at, 0x7154b0
    v0 = s0;                                                    // 0x0071509c: move $v0, $s0
    v1 = 0x75 << 16;                                            // 0x007150a0: lui $v1, 0x75
    v0 = s3 << 2;                                               // 0x007150a4: sll $v0, $s3, 2
    v1 = 0x007558b0;  // v1 + 0x58b0                            // 0x007150a8: addiu $v1, $v1, 0x58b0
    v0 = v0 + v1;                                               // 0x007150ac: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007150b0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007150b4: jr $v0
    /* nop */                                                   // 0x007150b8: nop 
    a0 = *(int8_t*)((s4) + 4);                                  // 0x007150bc: lb $a0, 4($s4)
    v1 = 2;                                                     // 0x007150c0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x715168;                          // 0x007150c4: beq $a0, $v1, 0x715168
    at = 0x48 << 16;                                            // 0x007150c8: lui $at, 0x48
    v0 = 1;                                                     // 0x007150cc: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x715114;                          // 0x007150d0: beq $a0, $v0, 0x715114
    /* nop */                                                   // 0x007150d4: nop 
    if (a0 == 0) goto label_0x7150e8;                           // 0x007150d8: beqz $a0, 0x7150e8
    at = 0x48 << 16;                                            // 0x007150dc: lui $at, 0x48
    goto label_0x7154ac;                                        // 0x007150e0: b 0x7154ac
    /* nop */                                                   // 0x007150e4: nop 
label_0x7150e8:
    v0 = g_0047d9e2;  // Global at 0x0047d9e2                   // 0x007150e8: lbu $v0, -0x261e($at)
    if (v0 != v1) goto label_0x7154ac;                          // 0x007150ec: bne $v0, $v1, 0x7154ac
    v0 = a0 + 1;                                                // 0x007150f0: addiu $v0, $a0, 1
    at = 0x31 << 16;                                            // 0x007150f4: lui $at, 0x31
    *(uint8_t*)((s4) + 4) = v0;                                 // 0x007150f8: sb $v0, 4($s4)
    v1 = 0x5a;                                                  // 0x007150fc: addiu $v1, $zero, 0x5a
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x00715100: lbu $a0, 0x37ac($at)
    v0 = 0xb4;                                                  // 0x00715104: addiu $v0, $zero, 0xb4
    if (a0 == 0) v1 = v0;                                       // 0x00715108: movz $v1, $v0, $a0
    goto label_0x7154ac;                                        // 0x0071510c: b 0x7154ac
    *(uint16_t*)((s4) + 0xc) = v1;                              // 0x00715110: sh $v1, 0xc($s4)
label_0x715114:
    v0 = *(int16_t*)((s4) + 0xc);                               // 0x00715114: lh $v0, 0xc($s4)
    if (v0 == 0) goto label_0x715128;                           // 0x00715118: beqz $v0, 0x715128
    /* nop */                                                   // 0x0071511c: nop 
    v0 = v0 + -1;                                               // 0x00715120: addiu $v0, $v0, -1
    *(uint16_t*)((s4) + 0xc) = v0;                              // 0x00715124: sh $v0, 0xc($s4)
label_0x715128:
    v0 = *(int16_t*)((s4) + 0xc);                               // 0x00715128: lh $v0, 0xc($s4)
    if (v0 == 0) goto label_0x715144;                           // 0x0071512c: beqz $v0, 0x715144
    at = 0x48 << 16;                                            // 0x00715130: lui $at, 0x48
    v0 = 0x3b;                                                  // 0x00715134: addiu $v0, $zero, 0x3b
    v1 = g_0047d37b;  // Global at 0x0047d37b                   // 0x00715138: lbu $v1, -0x2c85($at)
    if (v1 == v0) goto label_0x7154ac;                          // 0x0071513c: beq $v1, $v0, 0x7154ac
    /* nop */                                                   // 0x00715140: nop 
label_0x715144:
    v0 = *(int8_t*)((s4) + 4);                                  // 0x00715144: lb $v0, 4($s4)
    at = 0x48 << 16;                                            // 0x00715148: lui $at, 0x48
    v0 = v0 + 1;                                                // 0x0071514c: addiu $v0, $v0, 1
    *(uint8_t*)((s4) + 4) = v0;                                 // 0x00715150: sb $v0, 4($s4)
    v0 = g_0047deea;  // Global at 0x0047deea                   // 0x00715154: lhu $v0, -0x2116($at)
    v0 = v0 | 0x400;                                            // 0x00715158: ori $v0, $v0, 0x400
    at = 0x48 << 16;                                            // 0x0071515c: lui $at, 0x48
    goto label_0x7154ac;                                        // 0x00715160: b 0x7154ac
    g_0047deea = v0;  // Global at 0x0047deea                   // 0x00715164: sh $v0, -0x2116($at)
label_0x715168:
    v0 = 0x3b;                                                  // 0x00715168: addiu $v0, $zero, 0x3b
    v1 = g_0047d37b;  // Global at 0x0047d37b                   // 0x0071516c: lbu $v1, -0x2c85($at)
    if (v1 == v0) goto label_0x7154ac;                          // 0x00715170: beq $v1, $v0, 0x7154ac
    /* nop */                                                   // 0x00715174: nop 
    *(uint8_t*)((s4) + 4) = 0;                                  // 0x00715178: sb $zero, 4($s4)
    goto label_0x7154ac;                                        // 0x0071517c: b 0x7154ac
    s0 = s3;                                                    // 0x00715180: move $s0, $s3
    a0 = 0x48 << 16;                                            // 0x00715184: lui $a0, 0x48
    a1 = 0x135;                                                 // 0x00715188: addiu $a1, $zero, 0x135
    func_005c5e00();  // 5c5e00                                 // 0x0071518c: jal 0x5c5e00
    a0 = 0x0047ce30;  // a0 + -0x31d0                           // 0x00715190: addiu $a0, $a0, -0x31d0
    v0 = v0 & 0xff;                                             // 0x00715194: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x7154ac;                           // 0x00715198: bnez $v0, 0x7154ac
    /* nop */                                                   // 0x0071519c: nop 
    goto label_0x7154ac;                                        // 0x007151a0: b 0x7154ac
    s0 = s3;                                                    // 0x007151a4: move $s0, $s3
    a0 = s1;                                                    // 0x007151a8: move $a0, $s1
    func_005c5e00();  // 5c5e00                                 // 0x007151ac: jal 0x5c5e00
    a1 = 0x67;                                                  // 0x007151b0: addiu $a1, $zero, 0x67
    v0 = v0 & 0xff;                                             // 0x007151b4: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x7154ac;                           // 0x007151b8: beqz $v0, 0x7154ac
    /* nop */                                                   // 0x007151bc: nop 
    goto label_0x7154ac;                                        // 0x007151c0: b 0x7154ac
    s0 = s3;                                                    // 0x007151c4: move $s0, $s3
    a0 = 0x48 << 16;                                            // 0x007151c8: lui $a0, 0x48
    a1 = 0x67;                                                  // 0x007151cc: addiu $a1, $zero, 0x67
    func_005c5e00();  // 5c5e00                                 // 0x007151d0: jal 0x5c5e00
    a0 = 0x0047ce30;  // a0 + -0x31d0                           // 0x007151d4: addiu $a0, $a0, -0x31d0
    v0 = v0 & 0xff;                                             // 0x007151d8: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x7154ac;                           // 0x007151dc: beqz $v0, 0x7154ac
    /* nop */                                                   // 0x007151e0: nop 
    goto label_0x7154ac;                                        // 0x007151e4: b 0x7154ac
    s0 = s3;                                                    // 0x007151e8: move $s0, $s3
    v1 = *(int8_t*)((s4) + 4);                                  // 0x007151ec: lb $v1, 4($s4)
    v0 = 1;                                                     // 0x007151f0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x715288;                          // 0x007151f4: beq $v1, $v0, 0x715288
    at = 0x49 << 16;                                            // 0x007151f8: lui $at, 0x49
    if (v1 == 0) goto label_0x71520c;                           // 0x007151fc: beqz $v1, 0x71520c
    at = 0x49 << 16;                                            // 0x00715200: lui $at, 0x49
    goto label_0x7154ac;                                        // 0x00715204: b 0x7154ac
    /* nop */                                                   // 0x00715208: nop 
label_0x71520c:
    v0 = g_00491156;  // Global at 0x00491156                   // 0x0071520c: lbu $v0, 0x1156($at)
    if (v0 == 0) goto label_0x7154ac;                           // 0x00715210: beqz $v0, 0x7154ac
    v0 = v1 + 1;                                                // 0x00715214: addiu $v0, $v1, 1
    a0 = s2;                                                    // 0x00715218: move $a0, $s2
    *(uint8_t*)((s4) + 4) = v0;                                 // 0x0071521c: sb $v0, 4($s4)
    a1 = 0;                                                     // 0x00715220: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00715224: jal 0x107c70
    a2 = 0x10;                                                  // 0x00715228: addiu $a2, $zero, 0x10
    a2 = 0x49 << 16;                                            // 0x0071522c: lui $a2, 0x49
    a0 = 0x39 << 16;                                            // 0x00715230: lui $a0, 0x39
    a3 = 0;                                                     // 0x00715234: move $a3, $zero
    a2 = 0x0048fe70;  // a2 + -0x190                            // 0x00715238: addiu $a2, $a2, -0x190
    goto label_0x715274;                                        // 0x0071523c: b 0x715274
    a0 = 0x00397b40;  // a0 + 0x7b40                            // 0x00715240: addiu $a0, $a0, 0x7b40
label_0x715244:
    a1 = *(uint8_t*)((v0) + 0x12e6);                            // 0x00715244: lbu $a1, 0x12e6($v0)
    if (a1 == 0) goto label_0x7154ac;                           // 0x00715248: beqz $a1, 0x7154ac
    v1 = a1 << 4;                                               // 0x0071524c: sll $v1, $a1, 4
    v0 = a3 << 1;                                               // 0x00715250: sll $v0, $a3, 1
    v1 = v1 - a1;                                               // 0x00715254: subu $v1, $v1, $a1
    v0 = s2 + v0;                                               // 0x00715258: addu $v0, $s2, $v0
    v1 = v1 << 2;                                               // 0x0071525c: sll $v1, $v1, 2
    a3 = a3 + 1;                                                // 0x00715260: addiu $a3, $a3, 1
    v1 = a0 + v1;                                               // 0x00715264: addu $v1, $a0, $v1
    v1 = *(uint16_t*)((v1) + 6);                                // 0x00715268: lhu $v1, 6($v1)
    v1 = v1 + 1;                                                // 0x0071526c: addiu $v1, $v1, 1
    *(uint16_t*)(v0) = v1;                                      // 0x00715270: sh $v1, 0($v0)
label_0x715274:
    v0 = ((unsigned)a3 < (unsigned)8) ? 1 : 0;                  // 0x00715274: sltiu $v0, $a3, 8
    if (v0 != 0) goto label_0x715244;                           // 0x00715278: bnez $v0, 0x715244
    v0 = a2 + a3;                                               // 0x0071527c: addu $v0, $a2, $a3
    goto label_0x7154ac;                                        // 0x00715280: b 0x7154ac
    /* nop */                                                   // 0x00715284: nop 
label_0x715288:
    v0 = g_00491156;  // Global at 0x00491156                   // 0x00715288: lbu $v0, 0x1156($at)
    if (v0 != 0) goto label_0x7152a0;                           // 0x0071528c: bnez $v0, 0x7152a0
    a2 = 0x49 << 16;                                            // 0x00715290: lui $a2, 0x49
    *(uint8_t*)((s4) + 4) = 0;                                  // 0x00715294: sb $zero, 4($s4)
    goto label_0x7154ac;                                        // 0x00715298: b 0x7154ac
    s0 = s3;                                                    // 0x0071529c: move $s0, $s3
label_0x7152a0:
    v1 = 0x39 << 16;                                            // 0x007152a0: lui $v1, 0x39
    a3 = 0;                                                     // 0x007152a4: move $a3, $zero
    a2 = 0x0048fe70;  // a2 + -0x190                            // 0x007152a8: addiu $a2, $a2, -0x190
    goto label_0x715328;                                        // 0x007152ac: b 0x715328
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007152b0: addiu $v1, $v1, 0x7b40
label_0x7152b4:
    t0 = s2 + v0;                                               // 0x007152b4: addu $t0, $s2, $v0
    v0 = *(uint16_t*)(t0);                                      // 0x007152b8: lhu $v0, 0($t0)
    if (v0 == 0) goto label_0x7154ac;                           // 0x007152bc: beqz $v0, 0x7154ac
    t1 = 0;                                                     // 0x007152c0: move $t1, $zero
    goto label_0x715304;                                        // 0x007152c4: b 0x715304
    t2 = 0;                                                     // 0x007152c8: move $t2, $zero
label_0x7152cc:
    a1 = *(uint8_t*)((v0) + 0x12e6);                            // 0x007152cc: lbu $a1, 0x12e6($v0)
    if (a1 == 0) goto label_0x715310;                           // 0x007152d0: beqz $a1, 0x715310
    v0 = a1 << 4;                                               // 0x007152d4: sll $v0, $a1, 4
    a0 = *(uint16_t*)(t0);                                      // 0x007152d8: lhu $a0, 0($t0)
    v0 = v0 - a1;                                               // 0x007152dc: subu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x007152e0: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x007152e4: addu $v0, $v1, $v0
    v0 = *(uint16_t*)((v0) + 6);                                // 0x007152e8: lhu $v0, 6($v0)
    a0 = a0 + -1;                                               // 0x007152ec: addiu $a0, $a0, -1
    if (a0 != v0) goto label_0x715300;                          // 0x007152f0: bne $a0, $v0, 0x715300
    /* nop */                                                   // 0x007152f4: nop 
    goto label_0x715310;                                        // 0x007152f8: b 0x715310
    t1 = 1;                                                     // 0x007152fc: addiu $t1, $zero, 1
label_0x715300:
    t2 = t2 + 1;                                                // 0x00715300: addiu $t2, $t2, 1
label_0x715304:
    v0 = ((unsigned)t2 < (unsigned)8) ? 1 : 0;                  // 0x00715304: sltiu $v0, $t2, 8
    if (v0 != 0) goto label_0x7152cc;                           // 0x00715308: bnez $v0, 0x7152cc
    v0 = a2 + t2;                                               // 0x0071530c: addu $v0, $a2, $t2
label_0x715310:
    if (t1 != 0) goto label_0x715324;                           // 0x00715310: bnez $t1, 0x715324
    /* nop */                                                   // 0x00715314: nop 
    *(uint8_t*)((s4) + 4) = 0;                                  // 0x00715318: sb $zero, 4($s4)
    goto label_0x7154ac;                                        // 0x0071531c: b 0x7154ac
    s0 = s3;                                                    // 0x00715320: move $s0, $s3
label_0x715324:
    a3 = a3 + 1;                                                // 0x00715324: addiu $a3, $a3, 1
label_0x715328:
    v0 = ((unsigned)a3 < (unsigned)8) ? 1 : 0;                  // 0x00715328: sltiu $v0, $a3, 8
    if (v0 != 0) goto label_0x7152b4;                           // 0x0071532c: bnez $v0, 0x7152b4
    v0 = a3 << 1;                                               // 0x00715330: sll $v0, $a3, 1
    goto label_0x7154ac;                                        // 0x00715334: b 0x7154ac
    /* nop */                                                   // 0x00715338: nop 
    a0 = s1;                                                    // 0x0071533c: move $a0, $s1
    func_005c5e00();  // 5c5e00                                 // 0x00715340: jal 0x5c5e00
    a1 = 0x135;                                                 // 0x00715344: addiu $a1, $zero, 0x135
    v0 = v0 & 0xff;                                             // 0x00715348: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x7154ac;                           // 0x0071534c: beqz $v0, 0x7154ac
    /* nop */                                                   // 0x00715350: nop 
    goto label_0x7154ac;                                        // 0x00715354: b 0x7154ac
    s0 = s3;                                                    // 0x00715358: move $s0, $s3
    at = 0x75 << 16;                                            // 0x0071535c: lui $at, 0x75
    a0 = 0x49 << 16;                                            // 0x00715360: lui $a0, 0x49
    v1 = g_00751088;  // Global at 0x00751088                   // 0x00715364: lw $v1, 0x1088($at)
    v0 = 1;                                                     // 0x00715368: addiu $v0, $zero, 1
    a0 = 0x0048fff0;  // a0 + -0x10                             // 0x0071536c: addiu $a0, $a0, -0x10
    a1 = (unsigned)v1 >> 5;                                     // 0x00715370: srl $a1, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x00715374: andi $v1, $v1, 0x1f
    v1 = v0 << v1;                                              // 0x00715378: sllv $v1, $v0, $v1
    v0 = a1 << 2;                                               // 0x0071537c: sll $v0, $a1, 2
    v0 = a0 + v0;                                               // 0x00715380: addu $v0, $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x00715384: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x00715388: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x7154ac;                           // 0x0071538c: beqz $v0, 0x7154ac
    /* nop */                                                   // 0x00715390: nop 
    v0 = *(uint8_t*)((s1) + 0xbb2);                             // 0x00715394: lbu $v0, 0xbb2($s1)
    at = (v0 < 3) ? 1 : 0;                                      // 0x00715398: slti $at, $v0, 3
    if (at == 0) goto label_0x7154ac;                           // 0x0071539c: beqz $at, 0x7154ac
    /* nop */                                                   // 0x007153a0: nop 
    goto label_0x7154ac;                                        // 0x007153a4: b 0x7154ac
    s0 = s3;                                                    // 0x007153a8: move $s0, $s3
    at = 0x49 << 16;                                            // 0x007153ac: lui $at, 0x49
    a0 = 0x76 << 16;                                            // 0x007153b0: lui $a0, 0x76
    t0 = g_0049135e;  // Global at 0x0049135e                   // 0x007153b4: lbu $t0, 0x135e($at)
    a1 = 0;                                                     // 0x007153b8: move $a1, $zero
    a2 = 0;                                                     // 0x007153bc: move $a2, $zero
    a0 = 0x00760630;  // a0 + 0x630                             // 0x007153c0: addiu $a0, $a0, 0x630
    goto label_0x715408;                                        // 0x007153c4: b 0x715408
    v1 = 1;                                                     // 0x007153c8: addiu $v1, $zero, 1
label_0x7153cc:
    v0 = v0 + a2;                                               // 0x007153cc: addu $v0, $v0, $a2
    v0 = v0 << 5;                                               // 0x007153d0: sll $v0, $v0, 5
    a3 = a0 + v0;                                               // 0x007153d4: addu $a3, $a0, $v0
    v0 = *(uint8_t*)((a3) + 2);                                 // 0x007153d8: lbu $v0, 2($a3)
    if (v0 != v1) goto label_0x715404;                          // 0x007153dc: bne $v0, $v1, 0x715404
    /* nop */                                                   // 0x007153e0: nop 
    v0 = *(int16_t*)((a3) + 0x1c);                              // 0x007153e4: lh $v0, 0x1c($a3)
    if (v0 <= 0) goto label_0x715404;                           // 0x007153e8: blez $v0, 0x715404
    /* nop */                                                   // 0x007153ec: nop 
    v0 = *(uint8_t*)((a3) + 0x45);                              // 0x007153f0: lbu $v0, 0x45($a3)
    v0 = v0 & 1;                                                // 0x007153f4: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x715404;                           // 0x007153f8: bnez $v0, 0x715404
    /* nop */                                                   // 0x007153fc: nop 
    a1 = v1;                                                    // 0x00715400: move $a1, $v1
label_0x715404:
    a2 = a2 + 1;                                                // 0x00715404: addiu $a2, $a2, 1
label_0x715408:
    v0 = ((unsigned)a2 < (unsigned)t0) ? 1 : 0;                 // 0x00715408: sltu $v0, $a2, $t0
    if (v0 != 0) goto label_0x7153cc;                           // 0x0071540c: bnez $v0, 0x7153cc
    v0 = a2 << 1;                                               // 0x00715410: sll $v0, $a2, 1
    if (a1 != 0) goto label_0x7154ac;                           // 0x00715414: bnez $a1, 0x7154ac
    /* nop */                                                   // 0x00715418: nop 
    goto label_0x7154ac;                                        // 0x0071541c: b 0x7154ac
    s0 = s3;                                                    // 0x00715420: move $s0, $s3
    a0 = *(int8_t*)((s4) + 4);                                  // 0x00715424: lb $a0, 4($s4)
    v0 = 1;                                                     // 0x00715428: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x71545c;                          // 0x0071542c: beq $a0, $v0, 0x71545c
    /* nop */                                                   // 0x00715430: nop 
    if (a0 == 0) goto label_0x715444;                           // 0x00715434: beqz $a0, 0x715444
    /* nop */                                                   // 0x00715438: nop 
    goto label_0x7154ac;                                        // 0x0071543c: b 0x7154ac
    /* nop */                                                   // 0x00715440: nop 
label_0x715444:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x00715444: lbu $v1, 0x54b($s1)
    v0 = 0x1c;                                                  // 0x00715448: addiu $v0, $zero, 0x1c
    if (v1 != v0) goto label_0x7154ac;                          // 0x0071544c: bne $v1, $v0, 0x7154ac
    v0 = a0 + 1;                                                // 0x00715450: addiu $v0, $a0, 1
    goto label_0x7154ac;                                        // 0x00715454: b 0x7154ac
    *(uint8_t*)((s4) + 4) = v0;                                 // 0x00715458: sb $v0, 4($s4)
label_0x71545c:
    func_006bbc50();  // 6bbc50                                 // 0x0071545c: jal 0x6bbc50
    /* nop */                                                   // 0x00715460: nop 
    if (v0 != 0) goto label_0x7154ac;                           // 0x00715464: bnez $v0, 0x7154ac
    /* nop */                                                   // 0x00715468: nop 
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x0071546c: lbu $v1, 0x54b($s1)
    v0 = 0x1c;                                                  // 0x00715470: addiu $v0, $zero, 0x1c
    if (v1 == v0) goto label_0x7154ac;                          // 0x00715474: beq $v1, $v0, 0x7154ac
    /* nop */                                                   // 0x00715478: nop 
    *(uint8_t*)((s4) + 4) = 0;                                  // 0x0071547c: sb $zero, 4($s4)
    goto label_0x7154ac;                                        // 0x00715480: b 0x7154ac
    s0 = s3;                                                    // 0x00715484: move $s0, $s3
    at = 0x49 << 16;                                            // 0x00715488: lui $at, 0x49
    v0 = g_0048fe70;  // Global at 0x0048fe70                   // 0x0071548c: lw $v0, -0x190($at)
    v0 = v0 & 0x40;                                             // 0x00715490: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x7154ac;                           // 0x00715494: beqz $v0, 0x7154ac
    /* nop */                                                   // 0x00715498: nop 
    v0 = *(uint8_t*)((s1) + 0xbe8);                             // 0x0071549c: lbu $v0, 0xbe8($s1)
    if (v0 != 0) goto label_0x7154ac;                           // 0x007154a0: bnez $v0, 0x7154ac
    /* nop */                                                   // 0x007154a4: nop 
    s0 = s3;                                                    // 0x007154a8: move $s0, $s3
label_0x7154ac:
    v0 = s0;                                                    // 0x007154ac: move $v0, $s0
label_0x7154b0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007154b0: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007154b4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007154b8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007154bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007154c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007154c4: lq $s0, 0($sp)
    return;                                                     // 0x007154c8: jr $ra
    sp = sp + 0x60;                                             // 0x007154cc: addiu $sp, $sp, 0x60
}