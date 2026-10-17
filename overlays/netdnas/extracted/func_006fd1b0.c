void func_006fd1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x006fd1b0: addiu $sp, $sp, -0x110
    *(uint64_t*)((sp) + 0xe0) = s7;                             // 0x006fd1b4: sd $s7, 0xe0($sp)
    *(uint32_t*)((sp) + 0x60) = a0;                             // 0x006fd1b8: sw $a0, 0x60($sp)
    s7 = 0;                                                     // 0x006fd1bc: move $s7, $zero
    *(uint64_t*)((sp) + 0x100) = ra;                            // 0x006fd1c0: sd $ra, 0x100($sp)
    *(uint64_t*)((sp) + 0xf0) = fp;                             // 0x006fd1c4: sd $fp, 0xf0($sp)
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x006fd1c8: sd $s6, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s5;                             // 0x006fd1cc: sd $s5, 0xc0($sp)
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x006fd1d0: sd $s4, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s3;                             // 0x006fd1d4: sd $s3, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s2;                             // 0x006fd1d8: sd $s2, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s1;                             // 0x006fd1dc: sd $s1, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x006fd1e0: sd $s0, 0x70($sp)
    *(uint32_t*)((sp) + 0x64) = a1;                             // 0x006fd1e4: sw $a1, 0x64($sp)
    if (a0 != 0) goto label_0x6fd1fc;                           // 0x006fd1e8: bnez $a0, 0x6fd1fc
    *(uint32_t*)((sp) + 0x68) = a2;                             // 0x006fd1ec: sw $a2, 0x68($sp)
    v0 = 0x75 << 16;                                            // 0x006fd1f0: lui $v0, 0x75
    goto label_0x6fd544;                                        // 0x006fd1f4: b 0x6fd544
    v0 = 0x0074fb00;  // v0 + -0x500                            // 0x006fd1f8: addiu $v0, $v0, -0x500
label_0x6fd1fc:
    v0 = *(int32_t*)((sp) + 0x64);                              // 0x006fd1fc: lw $v0, 0x64($sp)
    if (v0 != 0) goto label_0x6fd23c;                           // 0x006fd200: bnez $v0, 0x6fd23c
    v0 = *(int32_t*)((sp) + 0x68);                              // 0x006fd204: lw $v0, 0x68($sp)
    func_006ca130();  // 6ca130                                 // 0x006fd208: jal 0x6ca130
    /* nop */                                                   // 0x006fd20c: nop 
    s7 = v0;                                                    // 0x006fd210: move $s7, $v0
    if (s7 == 0) goto label_0x6fd518;                           // 0x006fd214: beqz $s7, 0x6fd518
    a0 = s7;                                                    // 0x006fd218: move $a0, $s7
    func_006ca1e0();  // 6ca1e0                                 // 0x006fd21c: jal 0x6ca1e0
    a1 = 0xc8;                                                  // 0x006fd220: addiu $a1, $zero, 0xc8
    if (v0 == 0) goto label_0x6fd518;                           // 0x006fd224: beqz $v0, 0x6fd518
    v1 = 0xc8;                                                  // 0x006fd228: addiu $v1, $zero, 0xc8
    v0 = *(int32_t*)((s7) + 4);                                 // 0x006fd22c: lw $v0, 4($s7)
    *(uint32_t*)((sp) + 0x68) = v1;                             // 0x006fd230: sw $v1, 0x68($sp)
    *(uint8_t*)(v0) = 0;                                        // 0x006fd234: sb $zero, 0($v0)
    v0 = *(int32_t*)((sp) + 0x68);                              // 0x006fd238: lw $v0, 0x68($sp)
label_0x6fd23c:
    fp = 0;                                                     // 0x006fd23c: move $fp, $zero
    a0 = *(int32_t*)((sp) + 0x60);                              // 0x006fd240: lw $a0, 0x60($sp)
    v0 = v0 + -1;                                               // 0x006fd244: addiu $v0, $v0, -1
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006fd248: lw $v1, 4($a0)
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x006fd24c: sw $v0, 0x68($sp)
    v0 = *(int32_t*)(v1);                                       // 0x006fd250: lw $v0, 0($v1)
    if (v0 <= 0) goto label_0x6fd4f4;                           // 0x006fd254: blez $v0, 0x6fd4f4
    s3 = 0;                                                     // 0x006fd258: move $s3, $zero
    a0 = sp + 0x10;                                             // 0x006fd25c: addiu $a0, $sp, 0x10
    s6 = 1;                                                     // 0x006fd260: addiu $s6, $zero, 1
    *(uint32_t*)((sp) + 0x6c) = a0;                             // 0x006fd264: sw $a0, 0x6c($sp)
    v1 = *(int32_t*)((v1) + 4);                                 // 0x006fd268: lw $v1, 4($v1)
    /* nop */                                                   // 0x006fd26c: nop 
label_0x6fd270:
    v0 = s3 << 2;                                               // 0x006fd270: sll $v0, $s3, 2
    v0 = v0 + v1;                                               // 0x006fd274: addu $v0, $v0, $v1
    s4 = *(int32_t*)(v0);                                       // 0x006fd278: lw $s4, 0($v0)
    func_006d7ac0();  // 6d7ac0                                 // 0x006fd27c: jal 0x6d7ac0
    a0 = *(int32_t*)((s4) + 4);                                 // 0x006fd280: lw $a0, 4($s4)
    v1 = v0;                                                    // 0x006fd284: move $v1, $v0
    if (v1 == 0) goto label_0x6fd2a4;                           // 0x006fd288: beqz $v1, 0x6fd2a4
    a0 = *(int32_t*)((sp) + 0x6c);                              // 0x006fd28c: lw $a0, 0x6c($sp)
    func_006d7948();  // 6d7948                                 // 0x006fd290: jal 0x6d7948
    a0 = v1;                                                    // 0x006fd294: move $a0, $v1
    s2 = v0;                                                    // 0x006fd298: move $s2, $v0
    if (s2 != 0) goto label_0x6fd2b4;                           // 0x006fd29c: bnez $s2, 0x6fd2b4
    a0 = *(int32_t*)((sp) + 0x6c);                              // 0x006fd2a0: lw $a0, 0x6c($sp)
label_0x6fd2a4:
    a1 = 0x50;                                                  // 0x006fd2a4: addiu $a1, $zero, 0x50
    a2 = *(int32_t*)((s4) + 4);                                 // 0x006fd2a8: lw $a2, 4($s4)
    func_006be5b8();  // 6be5b8                                 // 0x006fd2ac: jal 0x6be5b8
    s2 = a0;                                                    // 0x006fd2b0: move $s2, $a0
label_0x6fd2b4:
    func_0010ae00();  // 10ae00                                 // 0x006fd2b4: jal 0x10ae00
    a0 = s2;                                                    // 0x006fd2b8: move $a0, $s2
    s5 = v0;                                                    // 0x006fd2bc: move $s5, $v0
    a0 = 0x1b;                                                  // 0x006fd2c0: addiu $a0, $zero, 0x1b
    v0 = *(int32_t*)((s4) + 8);                                 // 0x006fd2c4: lw $v0, 8($s4)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006fd2c8: lw $v1, 4($v0)
    s1 = *(int32_t*)(v0);                                       // 0x006fd2cc: lw $s1, 0($v0)
    if (v1 != a0) goto label_0x6fd360;                          // 0x006fd2d0: bne $v1, $a0, 0x6fd360
    a3 = *(int32_t*)((v0) + 8);                                 // 0x006fd2d4: lw $a3, 8($v0)
    v0 = s1 & 3;                                                // 0x006fd2d8: andi $v0, $s1, 3
    if (v0 != 0) { *(uint32_t*)((sp) + 0xc) = s6; goto label_0x6fd364; }  // 0x006fd2dc: bnezl $v0, 0x6fd364
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd2e0: sw $s6, 0xc($sp)
    *(uint32_t*)((sp) + 0xc) = 0;                               // 0x006fd2e4: sw $zero, 0xc($sp)
    a2 = 0;                                                     // 0x006fd2e8: move $a2, $zero
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006fd2ec: sw $zero, 8($sp)
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006fd2f0: sw $zero, 4($sp)
    if (s1 <= 0) goto label_0x6fd330;                           // 0x006fd2f4: blez $s1, 0x6fd330
    *(uint32_t*)(sp) = 0;                                       // 0x006fd2f8: sw $zero, 0($sp)
    a0 = 1;                                                     // 0x006fd2fc: addiu $a0, $zero, 1
    v0 = a3 + a2;                                               // 0x006fd300: addu $v0, $a3, $a2
    /* nop */                                                   // 0x006fd304: nop 
label_0x6fd308:
    v1 = *(uint8_t*)(v0);                                       // 0x006fd308: lbu $v1, 0($v0)
    if (v1 == 0) goto label_0x6fd320;                           // 0x006fd30c: beqz $v1, 0x6fd320
    v0 = a2 & 3;                                                // 0x006fd310: andi $v0, $a2, 3
    v0 = v0 << 2;                                               // 0x006fd314: sll $v0, $v0, 2
    v1 = sp + v0;                                               // 0x006fd318: addu $v1, $sp, $v0
    *(uint32_t*)(v1) = a0;                                      // 0x006fd31c: sw $a0, 0($v1)
label_0x6fd320:
    a2 = a2 + 1;                                                // 0x006fd320: addiu $a2, $a2, 1
    v0 = (a2 < s1) ? 1 : 0;                                     // 0x006fd324: slt $v0, $a2, $s1
    if (v0 != 0) goto label_0x6fd308;                           // 0x006fd328: bnez $v0, 0x6fd308
    v0 = a3 + a2;                                               // 0x006fd32c: addu $v0, $a3, $a2
label_0x6fd330:
    v0 = *(int32_t*)(sp);                                       // 0x006fd330: lw $v0, 0($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006fd334: lw $v1, 4($sp)
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006fd338: lw $a0, 8($sp)
    v0 = v0 | v1;                                               // 0x006fd33c: or $v0, $v0, $v1
    v0 = v0 | a0;                                               // 0x006fd340: or $v0, $v0, $a0
    if (v0 != 0) { *(uint32_t*)((sp) + 0xc) = s6; goto label_0x6fd364; }  // 0x006fd344: bnezl $v0, 0x6fd364
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd348: sw $s6, 0xc($sp)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006fd34c: sw $zero, 8($sp)
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006fd350: sw $zero, 4($sp)
    *(uint32_t*)(sp) = 0;                                       // 0x006fd354: sw $zero, 0($sp)
    goto label_0x6fd370;                                        // 0x006fd358: b 0x6fd370
    *(uint32_t*)((sp) + 0xc) = s6;                              // 0x006fd35c: sw $s6, 0xc($sp)
label_0x6fd360:
    *(uint32_t*)((sp) + 0xc) = s6;                              // 0x006fd360: sw $s6, 0xc($sp)
label_0x6fd364:
    *(uint32_t*)((sp) + 8) = s6;                                // 0x006fd364: sw $s6, 8($sp)
    *(uint32_t*)((sp) + 4) = s6;                                // 0x006fd368: sw $s6, 4($sp)
    *(uint32_t*)(sp) = s6;                                      // 0x006fd36c: sw $s6, 0($sp)
label_0x6fd370:
    a1 = 0;                                                     // 0x006fd370: move $a1, $zero
    if (s1 <= 0) goto label_0x6fd3bc;                           // 0x006fd374: blez $s1, 0x6fd3bc
    a2 = 0;                                                     // 0x006fd378: move $a2, $zero
    v0 = a2 & 3;                                                // 0x006fd37c: andi $v0, $a2, 3
label_0x6fd380:
    v0 = v0 << 2;                                               // 0x006fd380: sll $v0, $v0, 2
    v1 = sp + v0;                                               // 0x006fd384: addu $v1, $sp, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006fd388: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x6fd3ac;                           // 0x006fd38c: beqz $a0, 0x6fd3ac
    v0 = a3 + a2;                                               // 0x006fd390: addu $v0, $a3, $a2
    a1 = a1 + 1;                                                // 0x006fd394: addiu $a1, $a1, 1
    v1 = *(uint8_t*)(v0);                                       // 0x006fd398: lbu $v1, 0($v0)
    a0 = a1 + 3;                                                // 0x006fd39c: addiu $a0, $a1, 3
    v1 = v1 + -0x20;                                            // 0x006fd3a0: addiu $v1, $v1, -0x20
    v1 = ((unsigned)v1 < (unsigned)0x5f) ? 1 : 0;               // 0x006fd3a4: sltiu $v1, $v1, 0x5f
    if (v1 == 0) a1 = a0;                                       // 0x006fd3a8: movz $a1, $a0, $v1
label_0x6fd3ac:
    a2 = a2 + 1;                                                // 0x006fd3ac: addiu $a2, $a2, 1
    v0 = (a2 < s1) ? 1 : 0;                                     // 0x006fd3b0: slt $v0, $a2, $s1
    if (v0 != 0) goto label_0x6fd380;                           // 0x006fd3b4: bnez $v0, 0x6fd380
    v0 = a2 & 3;                                                // 0x006fd3b8: andi $v0, $a2, 3
label_0x6fd3bc:
    s0 = fp;                                                    // 0x006fd3bc: move $s0, $fp
    v1 = a1 + 2;                                                // 0x006fd3c0: addiu $v1, $a1, 2
    v0 = s0 + s5;                                               // 0x006fd3c4: addu $v0, $s0, $s5
    if (s7 == 0) goto label_0x6fd3f0;                           // 0x006fd3c8: beqz $s7, 0x6fd3f0
    fp = v0 + v1;                                               // 0x006fd3cc: addu $fp, $v0, $v1
    a0 = s7;                                                    // 0x006fd3d0: move $a0, $s7
    func_006ca1e0();  // 6ca1e0                                 // 0x006fd3d4: jal 0x6ca1e0
    a1 = fp + 1;                                                // 0x006fd3d8: addiu $a1, $fp, 1
    if (v0 == 0) goto label_0x6fd51c;                           // 0x006fd3dc: beqz $v0, 0x6fd51c
    a0 = 0xb;                                                   // 0x006fd3e0: addiu $a0, $zero, 0xb
    v0 = *(int32_t*)((s7) + 4);                                 // 0x006fd3e4: lw $v0, 4($s7)
    goto label_0x6fd404;                                        // 0x006fd3e8: b 0x6fd404
    s0 = v0 + s0;                                               // 0x006fd3ec: addu $s0, $v0, $s0
label_0x6fd3f0:
    v1 = *(int32_t*)((sp) + 0x68);                              // 0x006fd3f0: lw $v1, 0x68($sp)
    v0 = (v1 < fp) ? 1 : 0;                                     // 0x006fd3f4: slt $v0, $v1, $fp
    if (v0 != 0) goto label_0x6fd4f4;                           // 0x006fd3f8: bnez $v0, 0x6fd4f4
    a0 = *(int32_t*)((sp) + 0x64);                              // 0x006fd3fc: lw $a0, 0x64($sp)
    s0 = a0 + s0;                                               // 0x006fd400: addu $s0, $a0, $s0
label_0x6fd404:
    v0 = 0x2f;                                                  // 0x006fd404: addiu $v0, $zero, 0x2f
    a1 = s2;                                                    // 0x006fd408: move $a1, $s2
    *(uint8_t*)(s0) = v0;                                       // 0x006fd40c: sb $v0, 0($s0)
    a2 = s5;                                                    // 0x006fd410: move $a2, $s5
    s0 = s0 + 1;                                                // 0x006fd414: addiu $s0, $s0, 1
    func_00107ab8();  // 107ab8                                 // 0x006fd418: jal 0x107ab8
    a0 = s0;                                                    // 0x006fd41c: move $a0, $s0
    s0 = s0 + s5;                                               // 0x006fd420: addu $s0, $s0, $s5
    v0 = 0x3d;                                                  // 0x006fd424: addiu $v0, $zero, 0x3d
    a2 = 0;                                                     // 0x006fd428: move $a2, $zero
    *(uint8_t*)(s0) = v0;                                       // 0x006fd42c: sb $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006fd430: addiu $s0, $s0, 1
    v0 = *(int32_t*)((s4) + 8);                                 // 0x006fd434: lw $v0, 8($s4)
    if (s1 <= 0) goto label_0x6fd4d0;                           // 0x006fd438: blez $s1, 0x6fd4d0
    a3 = *(int32_t*)((v0) + 8);                                 // 0x006fd43c: lw $a3, 8($v0)
    t0 = s3 + 1;                                                // 0x006fd440: addiu $t0, $s3, 1
    v0 = a2 & 3;                                                // 0x006fd444: andi $v0, $a2, 3
label_0x6fd448:
    v0 = v0 << 2;                                               // 0x006fd448: sll $v0, $v0, 2
    v1 = sp + v0;                                               // 0x006fd44c: addu $v1, $sp, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006fd450: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x6fd4b8;                           // 0x006fd454: beqz $a0, 0x6fd4b8
    v1 = a3 + a2;                                               // 0x006fd458: addu $v1, $a3, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x006fd45c: lbu $v1, 0($v1)
    v0 = v1 + -0x20;                                            // 0x006fd460: addiu $v0, $v1, -0x20
    v0 = ((unsigned)v0 < (unsigned)0x5f) ? 1 : 0;               // 0x006fd464: sltiu $v0, $v0, 0x5f
    if (v0 != 0) { *(uint8_t*)(s0) = v1; goto label_0x6fd4b4; } // 0x006fd468: bnezl $v0, 0x6fd4b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd46c: sb $v1, 0($s0)
    v0 = 0x5c;                                                  // 0x006fd470: addiu $v0, $zero, 0x5c
    a0 = (unsigned)v1 >> 4;                                     // 0x006fd474: srl $a0, $v1, 4
    *(uint8_t*)(s0) = v0;                                       // 0x006fd478: sb $v0, 0($s0)
    a1 = 0x78;                                                  // 0x006fd47c: addiu $a1, $zero, 0x78
    s0 = s0 + 1;                                                // 0x006fd480: addiu $s0, $s0, 1
    v0 = 0x74 << 16;                                            // 0x006fd484: lui $v0, 0x74
    *(uint8_t*)(s0) = a1;                                       // 0x006fd488: sb $a1, 0($s0)
    v0 = 0x00744fa0;  // v0 + 0x4fa0                            // 0x006fd48c: addiu $v0, $v0, 0x4fa0
    v1 = v1 & 0xf;                                              // 0x006fd490: andi $v1, $v1, 0xf
    a0 = a0 + v0;                                               // 0x006fd494: addu $a0, $a0, $v0
    v1 = v1 + v0;                                               // 0x006fd498: addu $v1, $v1, $v0
    s0 = s0 + 1;                                                // 0x006fd49c: addiu $s0, $s0, 1
    v0 = *(uint8_t*)(a0);                                       // 0x006fd4a0: lbu $v0, 0($a0)
    *(uint8_t*)(s0) = v0;                                       // 0x006fd4a4: sb $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006fd4a8: addiu $s0, $s0, 1
    v0 = *(uint8_t*)(v1);                                       // 0x006fd4ac: lbu $v0, 0($v1)
    *(uint8_t*)(s0) = v0;                                       // 0x006fd4b0: sb $v0, 0($s0)
label_0x6fd4b4:
    s0 = s0 + 1;                                                // 0x006fd4b4: addiu $s0, $s0, 1
label_0x6fd4b8:
    a2 = a2 + 1;                                                // 0x006fd4b8: addiu $a2, $a2, 1
    v0 = (a2 < s1) ? 1 : 0;                                     // 0x006fd4bc: slt $v0, $a2, $s1
    if (v0 != 0) goto label_0x6fd448;                           // 0x006fd4c0: bnez $v0, 0x6fd448
    v0 = a2 & 3;                                                // 0x006fd4c4: andi $v0, $a2, 3
    goto label_0x6fd4d8;                                        // 0x006fd4c8: b 0x6fd4d8
    *(uint8_t*)(s0) = 0;                                        // 0x006fd4cc: sb $zero, 0($s0)
label_0x6fd4d0:
    t0 = s3 + 1;                                                // 0x006fd4d0: addiu $t0, $s3, 1
    *(uint8_t*)(s0) = 0;                                        // 0x006fd4d4: sb $zero, 0($s0)
label_0x6fd4d8:
    s3 = t0;                                                    // 0x006fd4d8: move $s3, $t0
    a0 = *(int32_t*)((sp) + 0x60);                              // 0x006fd4dc: lw $a0, 0x60($sp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006fd4e0: lw $v1, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x006fd4e4: lw $v0, 0($v1)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x006fd4e8: slt $v0, $s3, $v0
    if (v0 != 0) { v1 = *(int32_t*)((v1) + 4); goto label_0x6fd270; }  // 0x006fd4ec: bnezl $v0, 0x6fd270
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd4f0: lw $v1, 4($v1)
label_0x6fd4f4:
    if (s7 == 0) goto label_0x6fd50c;                           // 0x006fd4f4: beqz $s7, 0x6fd50c
    a0 = s7;                                                    // 0x006fd4f8: move $a0, $s7
    func_006e0178();  // 6e0178                                 // 0x006fd4fc: jal 0x6e0178
    s0 = *(int32_t*)((s7) + 4);                                 // 0x006fd500: lw $s0, 4($s7)
    goto label_0x6fd544;                                        // 0x006fd504: b 0x6fd544
    v0 = s0;                                                    // 0x006fd508: move $v0, $s0
label_0x6fd50c:
    s0 = *(int32_t*)((sp) + 0x64);                              // 0x006fd50c: lw $s0, 0x64($sp)
    goto label_0x6fd544;                                        // 0x006fd510: b 0x6fd544
    v0 = s0;                                                    // 0x006fd514: move $v0, $s0
label_0x6fd518:
    a0 = 0xb;                                                   // 0x006fd518: addiu $a0, $zero, 0xb
label_0x6fd51c:
    a1 = 0xe6;                                                  // 0x006fd51c: addiu $a1, $zero, 0xe6
    a2 = 0x21;                                                  // 0x006fd520: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fd524: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fd528: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fd52c: move $t0, $zero
    if (s7 == 0) goto label_0x6fd544;                           // 0x006fd530: beqz $s7, 0x6fd544
    v0 = 0;                                                     // 0x006fd534: move $v0, $zero
    func_006ca188();  // 6ca188                                 // 0x006fd538: jal 0x6ca188
    a0 = s7;                                                    // 0x006fd53c: move $a0, $s7
    v0 = 0;                                                     // 0x006fd540: move $v0, $zero
label_0x6fd544:
    ra = *(int64_t*)((sp) + 0x100);                             // 0x006fd544: ld $ra, 0x100($sp)
    fp = *(int64_t*)((sp) + 0xf0);                              // 0x006fd548: ld $fp, 0xf0($sp)
    s7 = *(int64_t*)((sp) + 0xe0);                              // 0x006fd54c: ld $s7, 0xe0($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x006fd550: ld $s6, 0xd0($sp)
    s5 = *(int64_t*)((sp) + 0xc0);                              // 0x006fd554: ld $s5, 0xc0($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x006fd558: ld $s4, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xa0);                              // 0x006fd55c: ld $s3, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0x90);                              // 0x006fd560: ld $s2, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x80);                              // 0x006fd564: ld $s1, 0x80($sp)
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x006fd568: ld $s0, 0x70($sp)
    return;                                                     // 0x006fd56c: jr $ra
    sp = sp + 0x110;                                            // 0x006fd570: addiu $sp, $sp, 0x110
}