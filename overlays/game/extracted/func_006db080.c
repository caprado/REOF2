void func_006db080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006db080: addiu $sp, $sp, -0x20
    at = 0x73 << 16;                                            // 0x006db084: lui $at, 0x73
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006db088: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006db08c: sq $s0, 0($sp)
    v1 = g_007350ec;  // Global at 0x007350ec                   // 0x006db090: lw $v1, 0x50ec($at)
    v1 = *(int32_t*)((v1) + 8);                                 // 0x006db094: lw $v1, 8($v1)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x006db098: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x006db09c: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x006db0a0: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x006db0a4: lwc1 $f0, 0xc($v1)
    *(float*)((a0) + 0xc8c) = FPU_F3;  // Store float           // 0x006db0a8: swc1 $f3, 0xc8c($a0)
    *(float*)((a0) + 0xc90) = FPU_F2;  // Store float           // 0x006db0ac: swc1 $f2, 0xc90($a0)
    *(float*)((a0) + 0xc94) = FPU_F1;  // Store float           // 0x006db0b0: swc1 $f1, 0xc94($a0)
    *(float*)((a0) + 0xc98) = FPU_F0;  // Store float           // 0x006db0b4: swc1 $f0, 0xc98($a0)
    FPU_F3 = *(float*)((a0) + 0xc8c);  // Load float            // 0x006db0b8: lwc1 $f3, 0xc8c($a0)
    FPU_F2 = *(float*)((a0) + 0xc90);  // Load float            // 0x006db0bc: lwc1 $f2, 0xc90($a0)
    FPU_F1 = *(float*)((a0) + 0xc94);  // Load float            // 0x006db0c0: lwc1 $f1, 0xc94($a0)
    FPU_F0 = *(float*)((a0) + 0xc98);  // Load float            // 0x006db0c4: lwc1 $f0, 0xc98($a0)
    *(float*)((a0) + 0x1ac) = FPU_F3;  // Store float           // 0x006db0c8: swc1 $f3, 0x1ac($a0)
    *(float*)((a0) + 0x1b0) = FPU_F2;  // Store float           // 0x006db0cc: swc1 $f2, 0x1b0($a0)
    *(float*)((a0) + 0x1b4) = FPU_F1;  // Store float           // 0x006db0d0: swc1 $f1, 0x1b4($a0)
    *(float*)((a0) + 0x1b8) = FPU_F0;  // Store float           // 0x006db0d4: swc1 $f0, 0x1b8($a0)
    FPU_F3 = *(float*)((a0) + 0x1ac);  // Load float            // 0x006db0d8: lwc1 $f3, 0x1ac($a0)
    FPU_F2 = *(float*)((a0) + 0x1b0);  // Load float            // 0x006db0dc: lwc1 $f2, 0x1b0($a0)
    FPU_F1 = *(float*)((a0) + 0x1b4);  // Load float            // 0x006db0e0: lwc1 $f1, 0x1b4($a0)
    FPU_F0 = *(float*)((a0) + 0x1b8);  // Load float            // 0x006db0e4: lwc1 $f0, 0x1b8($a0)
    *(float*)((a0) + 0x1bc) = FPU_F3;  // Store float           // 0x006db0e8: swc1 $f3, 0x1bc($a0)
    *(float*)((a0) + 0x1c0) = FPU_F2;  // Store float           // 0x006db0ec: swc1 $f2, 0x1c0($a0)
    *(float*)((a0) + 0x1c4) = FPU_F1;  // Store float           // 0x006db0f0: swc1 $f1, 0x1c4($a0)
    *(float*)((a0) + 0x1c8) = FPU_F0;  // Store float           // 0x006db0f4: swc1 $f0, 0x1c8($a0)
    v1 = *(uint8_t*)((a0) + 0xd81);                             // 0x006db0f8: lbu $v1, 0xd81($a0)
    if (v1 != 0) goto label_0x6db10c;                           // 0x006db0fc: bnez $v1, 0x6db10c
    s0 = a0;                                                    // 0x006db100: move $s0, $a0
    func_00612150();  // 612150                                 // 0x006db104: jal 0x612150
    a1 = 0xfa;                                                  // 0x006db108: addiu $a1, $zero, 0xfa
label_0x6db10c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006db10c: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x006db110: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6db460;                          // 0x006db114: beq $a0, $v1, 0x6db460
    /* nop */                                                   // 0x006db118: nop 
    v1 = 1;                                                     // 0x006db11c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6db2f0;                          // 0x006db120: beq $a0, $v1, 0x6db2f0
    /* nop */                                                   // 0x006db124: nop 
    if (a0 == 0) goto label_0x6db23c;                           // 0x006db128: beqz $a0, 0x6db23c
    /* nop */                                                   // 0x006db12c: nop 
    v1 = 0xff;                                                  // 0x006db130: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6db144;                          // 0x006db134: beq $a0, $v1, 0x6db144
    /* nop */                                                   // 0x006db138: nop 
    goto label_0x6db48c;                                        // 0x006db13c: b 0x6db48c
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006db140: lh $v1, 0xe($s0)
label_0x6db144:
    a2 = *(int8_t*)((s0) + 0xcb6);                              // 0x006db144: lb $a2, 0xcb6($s0)
    a0 = s0 + 0xc60;                                            // 0x006db148: addiu $a0, $s0, 0xc60
    t0 = *(int8_t*)((s0) + 0xbb5);                              // 0x006db14c: lb $t0, 0xbb5($s0)
    a1 = s0 + 0x38;                                             // 0x006db150: addiu $a1, $s0, 0x38
    t1 = *(int16_t*)((s0) + 0x92);                              // 0x006db154: lh $t1, 0x92($s0)
    func_00610570();  // 610570                                 // 0x006db158: jal 0x610570
    a3 = 0;                                                     // 0x006db15c: move $a3, $zero
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006db160: sb $v0, 0xcb7($s0)
    at = 0x75 << 16;                                            // 0x006db164: lui $at, 0x75
    v1 = g_0074dd7c;  // Global at 0x0074dd7c                   // 0x006db168: lh $v1, -0x2284($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006db16c: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x6db19c;                          // 0x006db170: beq $v1, $v0, 0x6db19c
    /* nop */                                                   // 0x006db174: nop 
    v0 = 0x4120 << 16;                                          // 0x006db178: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006db17c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006db180: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x006db184: addiu $a1, $zero, 4
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006db188: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006db18c: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006db190: move $a2, $zero
    goto label_0x6db1b0;                                        // 0x006db194: b 0x6db1b0
    a0 = s0;                                                    // 0x006db198: move $a0, $s0
label_0x6db19c:
    v0 = 0x3f80 << 16;                                          // 0x006db19c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006db1a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006db1a4: jal 0x55eb00
    a0 = s0;                                                    // 0x006db1a8: move $a0, $s0
    a0 = s0;                                                    // 0x006db1ac: move $a0, $s0
label_0x6db1b0:
    a1 = s0 + 0xc60;                                            // 0x006db1b0: addiu $a1, $s0, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x006db1b4: jal 0x613cf0
    a2 = 0 | 0xaaa0;                                            // 0x006db1b8: ori $a2, $zero, 0xaaa0
    if (v0 != 0) goto label_0x6db1e4;                           // 0x006db1bc: bnez $v0, 0x6db1e4
    /* nop */                                                   // 0x006db1c0: nop 
    v0 = 1;                                                     // 0x006db1c4: addiu $v0, $zero, 1
    v1 = 2;                                                     // 0x006db1c8: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006db1cc: sb $v0, 8($s0)
    v0 = 0xff;                                                  // 0x006db1d0: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006db1d4: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006db1d8: sb $v0, 0xa($s0)
    goto label_0x6db1f0;                                        // 0x006db1dc: b 0x6db1f0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006db1e0: sb $zero, 0xb($s0)
label_0x6db1e4:
    v0 = 1;                                                     // 0x006db1e4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006db1e8: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006db1ec: sb $zero, 0xb($s0)
label_0x6db1f0:
    func_001ae5c0();  // 1ae5c0                                 // 0x006db1f0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006db1f4: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x006db1f8: andi $v1, $v0, 0xffff
    a0 = 0x0024a370;  // gp-0x6d80                              // 0x006db1fc: addiu $a0, $gp, -0x6d80
    a1 = v1 & 3;                                                // 0x006db200: andi $a1, $v1, 3
    a1 = a1 << 1;                                               // 0x006db204: sll $a1, $a1, 1
    v1 = 0x3b;                                                  // 0x006db208: addiu $v1, $zero, 0x3b
    a0 = a0 + a1;                                               // 0x006db20c: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x006db210: lh $a0, 0($a0)
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x006db214: sh $a0, 0xe($s0)
    a1 = *(int16_t*)((s0) + 0xe);                               // 0x006db218: lh $a1, 0xe($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006db21c: lbu $a0, -0x5f20($gp)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006db220: div $zero, $a1, $a0
    /* nop */                                                   // 0x006db224: nop 
    /* nop */                                                   // 0x006db228: nop 
    a0 = lo;                                                    // 0x006db22c: mflo $a0
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x006db230: sh $a0, 0xe($s0)
    goto label_0x6db4ac;                                        // 0x006db234: b 0x6db4ac
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006db238: sb $v1, 0xc54($s0)
label_0x6db23c:
    v0 = a0 + 1;                                                // 0x006db23c: addiu $v0, $a0, 1
    a1 = 0x78;                                                  // 0x006db240: addiu $a1, $zero, 0x78
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006db244: sb $v0, 0xa($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006db248: lbu $a0, -0x5f20($gp)
    v0 = 0x6e;                                                  // 0x006db24c: addiu $v0, $zero, 0x6e
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006db250: lh $v1, 0xe($s0)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006db254: div $zero, $a1, $a0
    /* nop */                                                   // 0x006db258: nop 
    /* nop */                                                   // 0x006db25c: nop 
    a0 = lo;                                                    // 0x006db260: mflo $a0
    a0 = (int64_t)a0 << 0x30;                                   // 0x006db264: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006db268: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x006db26c: addu $v1, $v1, $a0
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006db270: sh $v1, 0xe($s0)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006db274: lhu $v1, 0x1f2($s0)
    if (v1 == v0) goto label_0x6db2c4;                          // 0x006db278: beq $v1, $v0, 0x6db2c4
    v0 = 0x3f80 << 16;                                          // 0x006db27c: lui $v0, 0x3f80
    func_0055eff0();  // 55eff0                                 // 0x006db280: jal 0x55eff0
    a0 = s0;                                                    // 0x006db284: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x006db288: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006db28c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006db290: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x006db294: addiu $a1, $zero, 4
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006db298: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006db29c: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006db2a0: move $a2, $zero
    a0 = s0;                                                    // 0x006db2a4: move $a0, $s0
    a1 = 0x70;                                                  // 0x006db2a8: addiu $a1, $zero, 0x70
    a2 = 1;                                                     // 0x006db2ac: addiu $a2, $zero, 1
    func_005abda0();  // 5abda0                                 // 0x006db2b0: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x006db2b4: sb $zero, 0x115($s0)
    goto label_0x6db2d4;                                        // 0x006db2b8: b 0x6db2d4
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006db2bc: lbu $v1, -0x5f20($gp)
    v0 = 0x3f80 << 16;                                          // 0x006db2c0: lui $v0, 0x3f80
label_0x6db2c4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006db2c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006db2c8: jal 0x55eb00
    a0 = s0;                                                    // 0x006db2cc: move $a0, $s0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006db2d0: lbu $v1, -0x5f20($gp)
label_0x6db2d4:
    a0 = 0x5a;                                                  // 0x006db2d4: addiu $a0, $zero, 0x5a
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006db2d8: div $zero, $a0, $v1
    /* nop */                                                   // 0x006db2dc: nop 
    /* nop */                                                   // 0x006db2e0: nop 
    v1 = lo;                                                    // 0x006db2e4: mflo $v1
    goto label_0x6db488;                                        // 0x006db2e8: b 0x6db488
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006db2ec: sh $v1, 0xc($s0)
label_0x6db2f0:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006db2f0: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006db2f4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006db2f8: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006db2fc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006db300: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6db3d8;                            // 0x006db304: bgtz $v0, 0x6db3d8
    /* nop */                                                   // 0x006db308: nop 
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x006db30c: sh $zero, 0xc($s0)
    v0 = 0x42c8 << 16;                                          // 0x006db310: lui $v0, 0x42c8
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x006db314: lwc1 $f1, 0xbec($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006db318: mtc1 $v0, $f0
    /* nop */                                                   // 0x006db31c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006db320: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6db3d8;                         // 0x006db324: bc1f 0x6db3d8
    /* nop */                                                   // 0x006db328: nop 
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006db32c: lbu $v0, 0xcb7($s0)
    a0 = s0 + 0xc60;                                            // 0x006db330: addiu $a0, $s0, 0xc60
    a1 = s0 + 0x38;                                             // 0x006db334: addiu $a1, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006db338: sb $v0, 0xcb6($s0)
    a2 = *(int8_t*)((s0) + 0xcb6);                              // 0x006db33c: lb $a2, 0xcb6($s0)
    t0 = *(int8_t*)((s0) + 0xbb5);                              // 0x006db340: lb $t0, 0xbb5($s0)
    t1 = *(int16_t*)((s0) + 0x92);                              // 0x006db344: lh $t1, 0x92($s0)
    func_00610570();  // 610570                                 // 0x006db348: jal 0x610570
    a3 = 0;                                                     // 0x006db34c: move $a3, $zero
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006db350: sb $v0, 0xcb7($s0)
    v1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006db354: lbu $v1, 0xcb7($s0)
    v0 = 0xff;                                                  // 0x006db358: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6db374;                          // 0x006db35c: bne $v1, $v0, 0x6db374
    /* nop */                                                   // 0x006db360: nop 
    func_006ddea0();  // 6ddea0                                 // 0x006db364: jal 0x6ddea0
    a0 = s0;                                                    // 0x006db368: move $a0, $s0
    goto label_0x6db4b0;                                        // 0x006db36c: b 0x6db4b0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006db370: ld $ra, 0x10($sp)
label_0x6db374:
    v0 = 0x44;                                                  // 0x006db374: addiu $v0, $zero, 0x44
    a0 = s0;                                                    // 0x006db378: move $a0, $s0
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006db37c: sb $v0, 0xc54($s0)
    a1 = s0 + 0xc60;                                            // 0x006db380: addiu $a1, $s0, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x006db384: jal 0x613cf0
    a2 = 0x71c;                                                 // 0x006db388: addiu $a2, $zero, 0x71c
    if (v0 == 0) goto label_0x6db4ac;                           // 0x006db38c: beqz $v0, 0x6db4ac
    /* nop */                                                   // 0x006db390: nop 
    a0 = 1;                                                     // 0x006db394: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006db398: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006db39c: sb $a0, 0xa($s0)
    v1 = v0 & 0xffff;                                           // 0x006db3a0: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x006db3a4: andi $v1, $v1, 3
    v0 = 0x0024a370;  // gp-0x6d80                              // 0x006db3a8: addiu $v0, $gp, -0x6d80
    v1 = v1 << 1;                                               // 0x006db3ac: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006db3b0: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x006db3b4: lh $v0, 0($v0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006db3b8: sh $v0, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006db3bc: lh $v1, 0xe($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006db3c0: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006db3c4: div $zero, $v1, $v0
    /* nop */                                                   // 0x006db3c8: nop 
    /* nop */                                                   // 0x006db3cc: nop 
    v0 = lo;                                                    // 0x006db3d0: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006db3d4: sh $v0, 0xe($s0)
label_0x6db3d8:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x006db3d8: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x6db418;                           // 0x006db3dc: beqz $v0, 0x6db418
    /* nop */                                                   // 0x006db3e0: nop 
    v0 = *(int16_t*)((s0) + 0xbf6);                             // 0x006db3e4: lh $v0, 0xbf6($s0)
    a0 = s0;                                                    // 0x006db3e8: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006db3ec: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x006db3f0: addiu $a3, $zero, 0xe38
    t0 = 0;                                                     // 0x006db3f4: move $t0, $zero
    v0 = v0 << 1;                                               // 0x006db3f8: sll $v0, $v0, 1
    a2 = (int64_t)v0 << 0x30;                                   // 0x006db3fc: dsll32 $a2, $v0, 0x10
    func_00613e30();  // 613e30                                 // 0x006db400: jal 0x613e30
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006db404: dsra32 $a2, $a2, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006db408: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x006db40c: addu $v0, $v1, $v0
    goto label_0x6db448;                                        // 0x006db410: b 0x6db448
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006db414: sh $v0, 0x92($s0)
label_0x6db418:
    v0 = *(int16_t*)((s0) + 0xbf6);                             // 0x006db418: lh $v0, 0xbf6($s0)
    a0 = s0;                                                    // 0x006db41c: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x006db420: lb $t0, 0xca0($s0)
    a1 = s0 + 0xc60;                                            // 0x006db424: addiu $a1, $s0, 0xc60
    a3 = 0x6aa4;                                                // 0x006db428: addiu $a3, $zero, 0x6aa4
    v0 = v0 << 1;                                               // 0x006db42c: sll $v0, $v0, 1
    a2 = (int64_t)v0 << 0x30;                                   // 0x006db430: dsll32 $a2, $v0, 0x10
    func_00613e30();  // 613e30                                 // 0x006db434: jal 0x613e30
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006db438: dsra32 $a2, $a2, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006db43c: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x006db440: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006db444: sh $v0, 0x92($s0)
label_0x6db448:
    v0 = 0x3f80 << 16;                                          // 0x006db448: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006db44c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006db450: jal 0x55eb00
    a0 = s0;                                                    // 0x006db454: move $a0, $s0
    goto label_0x6db488;                                        // 0x006db458: b 0x6db488
    /* nop */                                                   // 0x006db45c: nop 
label_0x6db460:
    v0 = 0x3f80 << 16;                                          // 0x006db460: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006db464: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006db468: jal 0x55eb00
    a0 = s0;                                                    // 0x006db46c: move $a0, $s0
    if (v0 == 0) goto label_0x6db4ac;                           // 0x006db470: beqz $v0, 0x6db4ac
    /* nop */                                                   // 0x006db474: nop 
    func_006ddea0();  // 6ddea0                                 // 0x006db478: jal 0x6ddea0
    a0 = s0;                                                    // 0x006db47c: move $a0, $s0
    goto label_0x6db4ac;                                        // 0x006db480: b 0x6db4ac
    /* nop */                                                   // 0x006db484: nop 
label_0x6db488:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006db488: lh $v1, 0xe($s0)
label_0x6db48c:
    v1 = v1 + -1;                                               // 0x006db48c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006db490: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006db494: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006db498: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6db4ac;                            // 0x006db49c: bgtz $v1, 0x6db4ac
    /* nop */                                                   // 0x006db4a0: nop 
    func_006ddea0();  // 6ddea0                                 // 0x006db4a4: jal 0x6ddea0
    a0 = s0;                                                    // 0x006db4a8: move $a0, $s0
label_0x6db4ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006db4ac: ld $ra, 0x10($sp)
label_0x6db4b0:
    s0 = *(vec128_t*)(sp);                                      // 0x006db4b0: lq $s0, 0($sp)
    return;                                                     // 0x006db4b4: jr $ra
    sp = sp + 0x20;                                             // 0x006db4b8: addiu $sp, $sp, 0x20
}