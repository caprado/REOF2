void func_006fe170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006fe170: lbu $v1, 9($a0)
    v0 = 0x0024a570;  // gp-0x6b80                              // 0x006fe174: addiu $v0, $gp, -0x6b80
    v1 = v1 << 2;                                               // 0x006fe178: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006fe17c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006fe180: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006fe184: jr $v0
    /* nop */                                                   // 0x006fe188: nop 
    /* nop */                                                   // 0x006fe18c: nop 
    sp = sp + -0x20;                                            // 0x006fe190: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fe194: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fe198: sq $s0, 0($sp)
    func_00615170();  // 615170                                 // 0x006fe19c: jal 0x615170
    s0 = a0;                                                    // 0x006fe1a0: move $s0, $a0
    a0 = v0 & 0xff;                                             // 0x006fe1a4: andi $a0, $v0, 0xff
    v1 = a0 << 4;                                               // 0x006fe1a8: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x006fe1ac: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x006fe1b0: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fe1b4: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x006fe1b8: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006fe1bc: addu $v0, $v0, $v1
    g_0024b2c4 = v0;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006fe1c0: sw $v0, -0x5e2c($gp)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006fe1c4: sw $v0, 0x24($s0)
    *(uint8_t*)((s0) + 0xd3d) = 0;                              // 0x006fe1c8: sb $zero, 0xd3d($s0)
    *(uint32_t*)((s0) + 0xcb0) = 0;                             // 0x006fe1cc: sw $zero, 0xcb0($s0)
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x006fe1d0: sb $zero, 0xc55($s0)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006fe1d4: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006fe1d8: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006fe1dc: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006fe1e0: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006fe1e4: addiu $a3, $s0, 0x50
    a0 = s0 + 0xbfc;                                            // 0x006fe1e8: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x006fe1ec: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006fe1f0: jal 0x107c70
    a2 = 4;                                                     // 0x006fe1f4: addiu $a2, $zero, 4
    a0 = s0 + 0xc;                                              // 0x006fe1f8: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x006fe1fc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006fe200: jal 0x107c70
    a2 = 8;                                                     // 0x006fe204: addiu $a2, $zero, 8
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x006fe208: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x6fe2b8;                            // 0x006fe20c: bgtz $v1, 0x6fe2b8
    /* nop */                                                   // 0x006fe210: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006fe214: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x006fe218: lui $v1, 0x76
    at = 0x31 << 16;                                            // 0x006fe21c: lui $at, 0x31
    v1 = 0x00760652;  // v1 + 0x652                             // 0x006fe220: addiu $v1, $v1, 0x652
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x006fe224: lhu $a2, 0x37bc($at)
    a0 = a1 << 1;                                               // 0x006fe228: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006fe22c: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006fe230: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006fe234: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006fe238: lbu $v1, 0($v1)
    if (a2 != v1) goto label_0x6fe2b8;                          // 0x006fe23c: bne $a2, $v1, 0x6fe2b8
    /* nop */                                                   // 0x006fe240: nop 
    v0 = 4;                                                     // 0x006fe244: addiu $v0, $zero, 4
    a0 = 2;                                                     // 0x006fe248: addiu $a0, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006fe24c: sb $v0, 8($s0)
    v1 = 0xff;                                                  // 0x006fe250: addiu $v1, $zero, 0xff
    v0 = 0x43a4 << 16;                                          // 0x006fe254: lui $v0, 0x43a4
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006fe258: sb $zero, 9($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006fe25c: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006fe260: sb $a0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006fe264: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x006fe268: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x006fe26c: lui $v0, 0x4120
    a1 = 0xa;                                                   // 0x006fe270: addiu $a1, $zero, 0xa
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006fe274: mtc1 $v0, $f13
    a2 = 0;                                                     // 0x006fe278: move $a2, $zero
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006fe27c: lhu $v0, 0x546($s0)
    v0 = v0 | 4;                                                // 0x006fe280: ori $v0, $v0, 4
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006fe284: sh $v0, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006fe288: sb $v1, 0x32($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006fe28c: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x006fe290: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006fe294: sb $v0, 0x115($s0)
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006fe298: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x006fe29c: ori $v0, $v0, 0x201
    func_00701f10();  // 701f10                                 // 0x006fe2a0: jal 0x701f10
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006fe2a4: sw $v0, 0xcb0($s0)
    func_0055ef80();  // 55ef80                                 // 0x006fe2a8: jal 0x55ef80
    a0 = s0;                                                    // 0x006fe2ac: move $a0, $s0
    goto label_0x6fe5c8;                                        // 0x006fe2b0: b 0x6fe5c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fe2b4: ld $ra, 0x10($sp)
label_0x6fe2b8:
    a0 = *(uint8_t*)((s0) + 0xc48);                             // 0x006fe2b8: lbu $a0, 0xc48($s0)
    if (a0 == 0) goto label_0x6fe434;                           // 0x006fe2bc: beqz $a0, 0x6fe434
    v1 = 4;                                                     // 0x006fe2c0: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x6fe398;                          // 0x006fe2c4: beq $a0, $v1, 0x6fe398
    /* nop */                                                   // 0x006fe2c8: nop 
    v1 = 3;                                                     // 0x006fe2cc: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6fe36c;                          // 0x006fe2d0: beq $a0, $v1, 0x6fe36c
    v1 = 0xb;                                                   // 0x006fe2d4: addiu $v1, $zero, 0xb
    v1 = 2;                                                     // 0x006fe2d8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6fe340;                          // 0x006fe2dc: beq $a0, $v1, 0x6fe340
    v1 = 9;                                                     // 0x006fe2e0: addiu $v1, $zero, 9
    a3 = 1;                                                     // 0x006fe2e4: addiu $a3, $zero, 1
    if (a0 == a3) goto label_0x6fe2f8;                          // 0x006fe2e8: beq $a0, $a3, 0x6fe2f8
    v0 = 8;                                                     // 0x006fe2ec: addiu $v0, $zero, 8
    goto label_0x6fe438;                                        // 0x006fe2f0: b 0x6fe438
    v0 = 5;                                                     // 0x006fe2f4: addiu $v0, $zero, 5
label_0x6fe2f8:
    v1 = 0xf;                                                   // 0x006fe2f8: addiu $v1, $zero, 0xf
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006fe2fc: sb $v0, 8($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006fe300: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006fe304: sb $zero, 9($s0)
    v0 = 0xff;                                                  // 0x006fe308: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006fe30c: sb $zero, 0xa($s0)
    a0 = s0;                                                    // 0x006fe310: move $a0, $s0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006fe314: sb $zero, 0xb($s0)
    FPU_F13 = FPU_F12;                                          // 0x006fe318: mov.s $f13, $f12
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006fe31c: sh $v1, 0x546($s0)
    a1 = 0;                                                     // 0x006fe320: move $a1, $zero
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x006fe324: sb $v0, 0x32($s0)
    a2 = 0;                                                     // 0x006fe328: move $a2, $zero
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x006fe32c: sb $a3, 1($s0)
    func_00701f10();  // 701f10                                 // 0x006fe330: jal 0x701f10
    *(uint8_t*)((s0) + 0x54f) = a3;                             // 0x006fe334: sb $a3, 0x54f($s0)
    goto label_0x6fe47c;                                        // 0x006fe338: b 0x6fe47c
    a0 = 0x3f80 << 16;                                          // 0x006fe33c: lui $a0, 0x3f80
label_0x6fe340:
    a0 = 0xf;                                                   // 0x006fe340: addiu $a0, $zero, 0xf
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006fe344: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006fe348: sb $zero, 9($s0)
    v1 = 0xff;                                                  // 0x006fe34c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006fe350: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006fe354: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x546) = a0;                            // 0x006fe358: sh $a0, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006fe35c: sb $v1, 0x32($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006fe360: sb $zero, 1($s0)
    goto label_0x6fe478;                                        // 0x006fe364: b 0x6fe478
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x006fe368: sb $zero, 0x54f($s0)
label_0x6fe36c:
    a0 = 0xf;                                                   // 0x006fe36c: addiu $a0, $zero, 0xf
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006fe370: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006fe374: sb $zero, 9($s0)
    v1 = 0xff;                                                  // 0x006fe378: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006fe37c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006fe380: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x546) = a0;                            // 0x006fe384: sh $a0, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006fe388: sb $v1, 0x32($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006fe38c: sb $zero, 1($s0)
    goto label_0x6fe478;                                        // 0x006fe390: b 0x6fe478
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x006fe394: sb $zero, 0x54f($s0)
label_0x6fe398:
    v0 = 0xb;                                                   // 0x006fe398: addiu $v0, $zero, 0xb
    v1 = 0x76 << 16;                                            // 0x006fe39c: lui $v1, 0x76
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006fe3a0: sb $v0, 8($s0)
    a2 = 1;                                                     // 0x006fe3a4: addiu $a2, $zero, 1
    *(uint8_t*)((s0) + 9) = a2;                                 // 0x006fe3a8: sb $a2, 9($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006fe3ac: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006fe3b0: sb $zero, 0xa($s0)
    a1 = 0xf;                                                   // 0x006fe3b4: addiu $a1, $zero, 0xf
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006fe3b8: sb $zero, 0xb($s0)
    v0 = 0xff;                                                  // 0x006fe3bc: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 1) = a2;                                 // 0x006fe3c0: sb $a2, 1($s0)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x006fe3c4: addiu $v1, $v1, 0x671
    *(uint8_t*)((s0) + 0x54f) = a2;                             // 0x006fe3c8: sb $a2, 0x54f($s0)
    a0 = s0;                                                    // 0x006fe3cc: move $a0, $s0
    *(uint16_t*)((s0) + 0x546) = a1;                            // 0x006fe3d0: sh $a1, 0x546($s0)
    FPU_F13 = FPU_F12;                                          // 0x006fe3d4: mov.s $f13, $f12
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x006fe3d8: sb $v0, 0x32($s0)
    a1 = 0;                                                     // 0x006fe3dc: move $a1, $zero
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006fe3e0: lbu $t0, 0xbb0($s0)
    a2 = 0;                                                     // 0x006fe3e4: move $a2, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006fe3e8: lbu $v0, -0x5f20($gp)
    a3 = t0 << 1;                                               // 0x006fe3ec: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x006fe3f0: addu $a3, $a3, $t0
    a3 = a3 << 5;                                               // 0x006fe3f4: sll $a3, $a3, 5
    v1 = v1 + a3;                                               // 0x006fe3f8: addu $v1, $v1, $a3
    v1 = *(uint8_t*)(v1);                                       // 0x006fe3fc: lbu $v1, 0($v1)
    a3 = (int64_t)v1 << 0x30;                                   // 0x006fe400: dsll32 $a3, $v1, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006fe404: dsra32 $a3, $a3, 0x10
    v1 = a3 << 4;                                               // 0x006fe408: sll $v1, $a3, 4
    v1 = v1 - a3;                                               // 0x006fe40c: subu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x006fe410: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006fe414: div $zero, $v1, $v0
    /* nop */                                                   // 0x006fe418: nop 
    /* nop */                                                   // 0x006fe41c: nop 
    v0 = lo;                                                    // 0x006fe420: mflo $v0
    func_00701f10();  // 701f10                                 // 0x006fe424: jal 0x701f10
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006fe428: sh $v0, 0xe($s0)
    goto label_0x6fe478;                                        // 0x006fe42c: b 0x6fe478
    /* nop */                                                   // 0x006fe430: nop 
label_0x6fe434:
    v0 = 5;                                                     // 0x006fe434: addiu $v0, $zero, 5
label_0x6fe438:
    a1 = 0xf;                                                   // 0x006fe438: addiu $a1, $zero, 0xf
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006fe43c: sb $v0, 8($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006fe440: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006fe444: sb $zero, 9($s0)
    v1 = 0xff;                                                  // 0x006fe448: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006fe44c: sb $zero, 0xa($s0)
    v0 = 1;                                                     // 0x006fe450: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006fe454: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x006fe458: move $a0, $s0
    *(uint16_t*)((s0) + 0x546) = a1;                            // 0x006fe45c: sh $a1, 0x546($s0)
    FPU_F13 = FPU_F12;                                          // 0x006fe460: mov.s $f13, $f12
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006fe464: sb $v1, 0x32($s0)
    a1 = 0;                                                     // 0x006fe468: move $a1, $zero
    *(uint8_t*)((s0) + 0xc55) = v0;                             // 0x006fe46c: sb $v0, 0xc55($s0)
    func_00701f10();  // 701f10                                 // 0x006fe470: jal 0x701f10
    a2 = 0;                                                     // 0x006fe474: move $a2, $zero
label_0x6fe478:
    a0 = 0x3f80 << 16;                                          // 0x006fe478: lui $a0, 0x3f80
label_0x6fe47c:
    v1 = -1;                                                    // 0x006fe47c: addiu $v1, $zero, -1
    *(uint32_t*)((s0) + 0xf0) = a0;                             // 0x006fe480: sw $a0, 0xf0($s0)
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x006fe484: sb $zero, 0xc9c($s0)
    *(uint16_t*)((s0) + 0x520) = v1;                            // 0x006fe488: sh $v1, 0x520($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x006fe48c: sh $zero, 0xc4c($s0)
    *(uint8_t*)((s0) + 0xd6d) = 0;                              // 0x006fe490: sb $zero, 0xd6d($s0)
    *(uint8_t*)((s0) + 0xcb7) = 0;                              // 0x006fe494: sb $zero, 0xcb7($s0)
    *(uint8_t*)((s0) + 0xcb6) = 0;                              // 0x006fe498: sb $zero, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xc43) = 0;                              // 0x006fe49c: sb $zero, 0xc43($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x006fe4a0: lh $v1, 0x540($s0)
    *(uint16_t*)((s0) + 0x542) = v1;                            // 0x006fe4a4: sh $v1, 0x542($s0)
    goto label_0x6fe4c4;                                        // 0x006fe4a8: b 0x6fe4c4
    g_0024b2d0 = 0;  // Global at 0x0024b2d0 (gp-0x5e20)        // 0x006fe4ac: sh $zero, -0x5e20($gp)
label_0x6fe4b0:
    v1 = s0 + v1;                                               // 0x006fe4b0: addu $v1, $s0, $v1
    *(uint8_t*)((v1) + 0x1ff) = 0;                              // 0x006fe4b4: sb $zero, 0x1ff($v1)
    v1 = g_0024b2d0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x006fe4b8: lh $v1, -0x5e20($gp)
    v1 = v1 + 1;                                                // 0x006fe4bc: addiu $v1, $v1, 1
    g_0024b2d0 = v1;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x006fe4c0: sh $v1, -0x5e20($gp)
label_0x6fe4c4:
    v1 = *(int32_t*)((s0) + 0x51c);                             // 0x006fe4c4: lw $v1, 0x51c($s0)
    a0 = g_0024b2d0;  // Global at 0x0024b2d0 (gp-0x5e20)       // 0x006fe4c8: lh $a0, -0x5e20($gp)
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x006fe4cc: lbu $v1, 1($v1)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x006fe4d0: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6fe4b0;                           // 0x006fe4d4: bnez $v1, 0x6fe4b0
    v1 = a0 << 5;                                               // 0x006fe4d8: sll $v1, $a0, 5
    a0 = 8;                                                     // 0x006fe4dc: addiu $a0, $zero, 8
    a3 = 0x72 << 16;                                            // 0x006fe4e0: lui $a3, 0x72
    *(uint8_t*)((s0) + 0xd3d) = a0;                             // 0x006fe4e4: sb $a0, 0xd3d($s0)
    v1 = 0xc;                                                   // 0x006fe4e8: addiu $v1, $zero, 0xc
    *(uint8_t*)((s0) + 0xd4f) = v1;                             // 0x006fe4ec: sb $v1, 0xd4f($s0)
    a2 = 0x72 << 16;                                            // 0x006fe4f0: lui $a2, 0x72
    t0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x006fe4f4: lhu $t0, 0xbd2($s0)
    v1 = 0x20 << 16;                                            // 0x006fe4f8: lui $v1, 0x20
    a1 = 0x0020ffff;  // v1 | 0xffff                            // 0x006fe4fc: ori $a1, $v1, 0xffff
    a3 = 0x00719fb0;  // a3 + -0x6050                           // 0x006fe500: addiu $a3, $a3, -0x6050
    a2 = 0x0071a060;  // a2 + -0x5fa0                           // 0x006fe504: addiu $a2, $a2, -0x5fa0
    at = 0x73 << 16;                                            // 0x006fe508: lui $at, 0x73
    a0 = 0xe;                                                   // 0x006fe50c: addiu $a0, $zero, 0xe
    v1 = 0x960;                                                 // 0x006fe510: addiu $v1, $zero, 0x960
    t0 = t0 << 2;                                               // 0x006fe514: sll $t0, $t0, 2
    a3 = a3 + t0;                                               // 0x006fe518: addu $a3, $a3, $t0
    a3 = *(int32_t*)(a3);                                       // 0x006fe51c: lw $a3, 0($a3)
    *(uint32_t*)((s0) + 0x1a8) = a3;                            // 0x006fe520: sw $a3, 0x1a8($s0)
    a3 = *(uint16_t*)((s0) + 0xbd2);                            // 0x006fe524: lhu $a3, 0xbd2($s0)
    a3 = a3 << 2;                                               // 0x006fe528: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x006fe52c: addu $a2, $a2, $a3
    a2 = *(int32_t*)(a2);                                       // 0x006fe530: lw $a2, 0($a2)
    *(uint32_t*)((s0) + 0x1d8) = a2;                            // 0x006fe534: sw $a2, 0x1d8($s0)
    a3 = *(uint16_t*)((s0) + 0xbd2);                            // 0x006fe538: lhu $a3, 0xbd2($s0)
    a2 = g_007350e4;  // Global at 0x007350e4                   // 0x006fe53c: lw $a2, 0x50e4($at)
    a3 = a3 << 2;                                               // 0x006fe540: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x006fe544: addu $a2, $a2, $a3
    a2 = *(int32_t*)(a2);                                       // 0x006fe548: lw $a2, 0($a2)
    FPU_F3 = *(float*)(a2);  // Load float                      // 0x006fe54c: lwc1 $f3, 0($a2)
    FPU_F2 = *(float*)((a2) + 4);  // Load float                // 0x006fe550: lwc1 $f2, 4($a2)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x006fe554: lwc1 $f1, 8($a2)
    FPU_F0 = *(float*)((a2) + 0xc);  // Load float              // 0x006fe558: lwc1 $f0, 0xc($a2)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006fe55c: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006fe560: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006fe564: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006fe568: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x006fe56c: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x006fe570: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x006fe574: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x006fe578: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006fe57c: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006fe580: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006fe584: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006fe588: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x006fe58c: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x006fe590: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x006fe594: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x006fe598: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x006fe59c: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x006fe5a0: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x006fe5a4: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x006fe5a8: swc1 $f0, 0x1c8($s0)
    *(uint32_t*)((s0) + 0x190) = a1;                            // 0x006fe5ac: sw $a1, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x006fe5b0: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = a0;                             // 0x006fe5b4: sb $a0, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = a0;                             // 0x006fe5b8: sb $a0, 0x54e($s0)
    *(uint16_t*)((s0) + 0xbf8) = v1;                            // 0x006fe5bc: sh $v1, 0xbf8($s0)
    *(uint16_t*)((s0) + 0xbf6) = v1;                            // 0x006fe5c0: sh $v1, 0xbf6($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fe5c4: ld $ra, 0x10($sp)
label_0x6fe5c8:
    s0 = *(vec128_t*)(sp);                                      // 0x006fe5c8: lq $s0, 0($sp)
    return;                                                     // 0x006fe5cc: jr $ra
    sp = sp + 0x20;                                             // 0x006fe5d0: addiu $sp, $sp, 0x20
}