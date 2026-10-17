void func_006dd160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006dd160: addiu $sp, $sp, -0x90
    v1 = 7;                                                     // 0x006dd164: addiu $v1, $zero, 7
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006dd168: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006dd16c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006dd170: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6dd6d4;                          // 0x006dd174: beq $a1, $v1, 0x6dd6d4
    s0 = a0;                                                    // 0x006dd178: move $s0, $a0
    v1 = 6;                                                     // 0x006dd17c: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x6dd5fc;                          // 0x006dd180: beq $a1, $v1, 0x6dd5fc
    /* nop */                                                   // 0x006dd184: nop 
    v1 = 5;                                                     // 0x006dd188: addiu $v1, $zero, 5
    if (a1 == v1) goto label_0x6dd53c;                          // 0x006dd18c: beq $a1, $v1, 0x6dd53c
    a3 = 1;                                                     // 0x006dd190: addiu $a3, $zero, 1
    v1 = 4;                                                     // 0x006dd194: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x6dd498;                          // 0x006dd198: beq $a1, $v1, 0x6dd498
    v1 = 1;                                                     // 0x006dd19c: addiu $v1, $zero, 1
    v1 = 3;                                                     // 0x006dd1a0: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6dd3ec;                          // 0x006dd1a4: beq $a1, $v1, 0x6dd3ec
    /* nop */                                                   // 0x006dd1a8: nop 
    v1 = 2;                                                     // 0x006dd1ac: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6dd3a4;                          // 0x006dd1b0: beq $a1, $v1, 0x6dd3a4
    /* nop */                                                   // 0x006dd1b4: nop 
    v1 = 1;                                                     // 0x006dd1b8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6dd2f4;                          // 0x006dd1bc: beq $a1, $v1, 0x6dd2f4
    /* nop */                                                   // 0x006dd1c0: nop 
    if (a1 == 0) goto label_0x6dd1e8;                           // 0x006dd1c4: beqz $a1, 0x6dd1e8
    /* nop */                                                   // 0x006dd1c8: nop 
    v1 = 0xff;                                                  // 0x006dd1cc: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6dd1e0;                          // 0x006dd1d0: beq $a1, $v1, 0x6dd1e0
    /* nop */                                                   // 0x006dd1d4: nop 
    goto label_0x6dd700;                                        // 0x006dd1d8: b 0x6dd700
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x006dd1dc: lbu $a2, 0xb($s0)
label_0x6dd1e0:
    v0 = 0x41;                                                  // 0x006dd1e0: addiu $v0, $zero, 0x41
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006dd1e4: sb $v0, 0xc54($s0)
label_0x6dd1e8:
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006dd1e8: sb $zero, 0xb($s0)
    v1 = 0x2d0;                                                 // 0x006dd1ec: addiu $v1, $zero, 0x2d0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006dd1f0: lbu $v0, -0x5f20($gp)
    at = 0x75 << 16;                                            // 0x006dd1f4: lui $at, 0x75
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006dd1f8: div $zero, $v1, $v0
    /* nop */                                                   // 0x006dd1fc: nop 
    /* nop */                                                   // 0x006dd200: nop 
    v0 = lo;                                                    // 0x006dd204: mflo $v0
    *(uint16_t*)((s0) + 0xd68) = v0;                            // 0x006dd208: sh $v0, 0xd68($s0)
    v1 = g_0074dd7c;  // Global at 0x0074dd7c                   // 0x006dd20c: lh $v1, -0x2284($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006dd210: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x6dd2c4;                          // 0x006dd214: beq $v1, $v0, 0x6dd2c4
    v0 = 0x40a0 << 16;                                          // 0x006dd218: lui $v0, 0x40a0
    v0 = 2;                                                     // 0x006dd21c: addiu $v0, $zero, 2
    at = 0x75 << 16;                                            // 0x006dd220: lui $at, 0x75
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dd224: sb $v0, 0xa($s0)
    v1 = g_0074ddca;  // Global at 0x0074ddca                   // 0x006dd228: lh $v1, -0x2236($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006dd22c: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x6dd258;                          // 0x006dd230: beq $v1, $v0, 0x6dd258
    v0 = 0x4170 << 16;                                          // 0x006dd234: lui $v0, 0x4170
    v0 = 0x4120 << 16;                                          // 0x006dd238: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006dd23c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dd240: mtc1 $zero, $f12
    a1 = 0x11;                                                  // 0x006dd244: addiu $a1, $zero, 0x11
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dd248: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006dd24c: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006dd250: move $a2, $zero
    v0 = 0x4170 << 16;                                          // 0x006dd254: lui $v0, 0x4170
label_0x6dd258:
    *(uint32_t*)((sp) + 0x70) = 0;                              // 0x006dd258: sw $zero, 0x70($sp)
    *(uint32_t*)((sp) + 0x78) = v0;                             // 0x006dd25c: sw $v0, 0x78($sp)
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x006dd260: sw $zero, 0x74($sp)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006dd264: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006dd268: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006dd26c: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006dd270: jal 0x343310
    a3 = sp + 0x20;                                             // 0x006dd274: addiu $a3, $sp, 0x20
    a0 = sp + 0x80;                                             // 0x006dd278: addiu $a0, $sp, 0x80
    a1 = sp + 0x70;                                             // 0x006dd27c: addiu $a1, $sp, 0x70
    func_00191780();  // 191780                                 // 0x006dd280: jal 0x191780
    a2 = sp + 0x20;                                             // 0x006dd284: addiu $a2, $sp, 0x20
    a1 = sp + 0x80;                                             // 0x006dd288: addiu $a1, $sp, 0x80
    a0 = 0x4316 << 16;                                          // 0x006dd28c: lui $a0, 0x4316
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x006dd290: lwc1 $f2, 0($a1)
    v1 = 0xc0a0 << 16;                                          // 0x006dd294: lui $v1, 0xc0a0
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x006dd298: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006dd29c: lwc1 $f0, 8($a1)
    *(float*)((s0) + 0xd74) = FPU_F2;  // Store float           // 0x006dd2a0: swc1 $f2, 0xd74($s0)
    *(float*)((s0) + 0xd78) = FPU_F1;  // Store float           // 0x006dd2a4: swc1 $f1, 0xd78($s0)
    *(float*)((s0) + 0xd7c) = FPU_F0;  // Store float           // 0x006dd2a8: swc1 $f0, 0xd7c($s0)
    *(uint32_t*)((s0) + 0xd78) = a0;                            // 0x006dd2ac: sw $a0, 0xd78($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x006dd2b0: sw $zero, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x006dd2b4: sw $v1, 0xd0($s0)
    goto label_0x6dd6fc;                                        // 0x006dd2b8: b 0x6dd6fc
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x006dd2bc: sw $zero, 0xd4($s0)
    v0 = 0x40a0 << 16;                                          // 0x006dd2c0: lui $v0, 0x40a0
label_0x6dd2c4:
    v1 = 1;                                                     // 0x006dd2c4: addiu $v1, $zero, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dd2c8: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dd2cc: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dd2d0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006dd2d4: move $a0, $s0
    a1 = 5;                                                     // 0x006dd2d8: addiu $a1, $zero, 5
    func_006ddbe0();  // 6ddbe0                                 // 0x006dd2dc: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006dd2e0: move $a2, $zero
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006dd2e4: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x006dd2e8: ori $v1, $v1, 1
    goto label_0x6dd7d8;                                        // 0x006dd2ec: b 0x6dd7d8
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006dd2f0: sb $v1, 0x115($s0)
label_0x6dd2f4:
    v0 = 0x3f80 << 16;                                          // 0x006dd2f4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dd2f8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dd2fc: jal 0x55eb00
    /* nop */                                                   // 0x006dd300: nop 
    if (v0 == 0) goto label_0x6dd7d8;                           // 0x006dd304: beqz $v0, 0x6dd7d8
    /* nop */                                                   // 0x006dd308: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006dd30c: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006dd310: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dd314: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006dd318: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dd31c: mtc1 $zero, $f12
    a1 = 0x11;                                                  // 0x006dd320: addiu $a1, $zero, 0x11
    a2 = 0;                                                     // 0x006dd324: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006dd328: addiu $v0, $v1, 1
    func_006ddbe0();  // 6ddbe0                                 // 0x006dd32c: jal 0x6ddbe0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dd330: sb $v0, 0xa($s0)
    v0 = 0x4170 << 16;                                          // 0x006dd334: lui $v0, 0x4170
    *(uint32_t*)((sp) + 0x70) = 0;                              // 0x006dd338: sw $zero, 0x70($sp)
    *(uint32_t*)((sp) + 0x78) = v0;                             // 0x006dd33c: sw $v0, 0x78($sp)
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x006dd340: sw $zero, 0x74($sp)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006dd344: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006dd348: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006dd34c: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006dd350: jal 0x343310
    a3 = sp + 0x20;                                             // 0x006dd354: addiu $a3, $sp, 0x20
    a0 = sp + 0x80;                                             // 0x006dd358: addiu $a0, $sp, 0x80
    a1 = sp + 0x70;                                             // 0x006dd35c: addiu $a1, $sp, 0x70
    func_00191780();  // 191780                                 // 0x006dd360: jal 0x191780
    a2 = sp + 0x20;                                             // 0x006dd364: addiu $a2, $sp, 0x20
    a1 = sp + 0x80;                                             // 0x006dd368: addiu $a1, $sp, 0x80
    a0 = 0x4316 << 16;                                          // 0x006dd36c: lui $a0, 0x4316
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x006dd370: lwc1 $f2, 0($a1)
    v1 = 0xc0a0 << 16;                                          // 0x006dd374: lui $v1, 0xc0a0
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x006dd378: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006dd37c: lwc1 $f0, 8($a1)
    *(float*)((s0) + 0xd74) = FPU_F2;  // Store float           // 0x006dd380: swc1 $f2, 0xd74($s0)
    *(float*)((s0) + 0xd78) = FPU_F1;  // Store float           // 0x006dd384: swc1 $f1, 0xd78($s0)
    *(float*)((s0) + 0xd7c) = FPU_F0;  // Store float           // 0x006dd388: swc1 $f0, 0xd7c($s0)
    *(uint32_t*)((s0) + 0xd78) = a0;                            // 0x006dd38c: sw $a0, 0xd78($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x006dd390: sw $zero, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x006dd394: sw $v1, 0xd0($s0)
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x006dd398: sw $zero, 0xd4($s0)
    goto label_0x6dd7dc;                                        // 0x006dd39c: b 0x6dd7dc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dd3a0: ld $ra, 0x10($sp)
label_0x6dd3a4:
    v0 = 0x3f80 << 16;                                          // 0x006dd3a4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dd3a8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dd3ac: jal 0x55eb00
    /* nop */                                                   // 0x006dd3b0: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006dd3b4: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4210 << 16;                                          // 0x006dd3b8: lui $v1, 0x4210
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006dd3bc: mtc1 $v1, $f0
    /* nop */                                                   // 0x006dd3c0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006dd3c4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6dd6fc;                          // 0x006dd3c8: bc1t 0x6dd6fc
    /* nop */                                                   // 0x006dd3cc: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006dd3d0: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x006dd3d4: addiu $v1, $zero, 0xff
    a0 = a0 + 1;                                                // 0x006dd3d8: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006dd3dc: sb $a0, 0xa($s0)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006dd3e0: sb $v1, 0x32($s0)
    goto label_0x6dd6fc;                                        // 0x006dd3e4: b 0x6dd6fc
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x006dd3e8: sb $zero, 0x54f($s0)
label_0x6dd3ec:
    a1 = 1;                                                     // 0x006dd3ec: addiu $a1, $zero, 1
    v0 = 0x3f80 << 16;                                          // 0x006dd3f0: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0xbbd) = a1;                             // 0x006dd3f4: sb $a1, 0xbbd($s0)
    v1 = 0xff;                                                  // 0x006dd3f8: addiu $v1, $zero, 0xff
    *(uint16_t*)((s0) + 0x546) = a1;                            // 0x006dd3fc: sh $a1, 0x546($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dd400: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dd404: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006dd408: sb $v1, 0x32($s0)
    FPU_F2 = *(float*)((s0) + 0xd78);  // Load float            // 0x006dd40c: lwc1 $f2, 0xd78($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006dd410: lwc1 $f1, 0x3c($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006dd414: mtc1 $zero, $f0
    /* nop */                                                   // 0x006dd418: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006dd41c: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006dd420: swc1 $f1, 0x3c($s0)
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x006dd424: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0xd78);  // Load float            // 0x006dd428: lwc1 $f1, 0xd78($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006dd42c: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xd78) = FPU_F1;  // Store float           // 0x006dd430: swc1 $f1, 0xd78($s0)
    FPU_F2 = *(float*)((s0) + 0xd74);  // Load float            // 0x006dd434: lwc1 $f2, 0xd74($s0)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006dd438: lwc1 $f1, 0x38($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006dd43c: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x38) = FPU_F1;  // Store float            // 0x006dd440: swc1 $f1, 0x38($s0)
    FPU_F2 = *(float*)((s0) + 0xcc);  // Load float             // 0x006dd444: lwc1 $f2, 0xcc($s0)
    FPU_F1 = *(float*)((s0) + 0xd74);  // Load float            // 0x006dd448: lwc1 $f1, 0xd74($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006dd44c: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xd74) = FPU_F1;  // Store float           // 0x006dd450: swc1 $f1, 0xd74($s0)
    FPU_F2 = *(float*)((s0) + 0xd7c);  // Load float            // 0x006dd454: lwc1 $f2, 0xd7c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006dd458: lwc1 $f1, 0x40($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006dd45c: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x40) = FPU_F1;  // Store float            // 0x006dd460: swc1 $f1, 0x40($s0)
    FPU_F2 = *(float*)((s0) + 0xd4);  // Load float             // 0x006dd464: lwc1 $f2, 0xd4($s0)
    FPU_F1 = *(float*)((s0) + 0xd7c);  // Load float            // 0x006dd468: lwc1 $f1, 0xd7c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006dd46c: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xd7c) = FPU_F1;  // Store float           // 0x006dd470: swc1 $f1, 0xd7c($s0)
    FPU_F1 = *(float*)((s0) + 0xd78);  // Load float            // 0x006dd474: lwc1 $f1, 0xd78($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006dd478: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6dd6fc;                         // 0x006dd47c: bc1f 0x6dd6fc
    /* nop */                                                   // 0x006dd480: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006dd484: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006dd488: addiu $v1, $v1, 1
    goto label_0x6dd6fc;                                        // 0x006dd48c: b 0x6dd6fc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dd490: sb $v1, 0xa($s0)
    v1 = 1;                                                     // 0x006dd494: addiu $v1, $zero, 1
label_0x6dd498:
    v0 = 0xff;                                                  // 0x006dd498: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006dd49c: sb $v1, 0xbbd($s0)
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006dd4a0: sh $v1, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x006dd4a4: sb $v0, 0x32($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006dd4a8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006dd4ac: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dd4b0: sb $v0, 0xa($s0)
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x006dd4b4: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006dd4b8: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006dd4bc: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e60) = FPU_F0;  // Store float         // 0x006dd4c0: swc1 $f0, -0x5e60($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x006dd4c4: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006dd4c8: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e60);  // Load float          // 0x006dd4cc: lwc1 $f2, -0x5e60($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006dd4d0: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006dd4d4: mula.s $f2, $f2
    *(float*)((gp) + -0x5e64) = FPU_F0;  // Store float         // 0x006dd4d8: swc1 $f0, -0x5e64($gp)
    func_003449c0();  // 3449c0                                 // 0x006dd4dc: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006dd4e0: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e68) = FPU_F0;  // Store float         // 0x006dd4e4: swc1 $f0, -0x5e68($gp)
    v1 = 0x43fa << 16;                                          // 0x006dd4e8: lui $v1, 0x43fa
    FPU_F0 = *(float*)((gp) + -0x5e68);  // Load float          // 0x006dd4ec: lwc1 $f0, -0x5e68($gp)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006dd4f0: mtc1 $v1, $f1
    /* nop */                                                   // 0x006dd4f4: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006dd4f8: div.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006dd4fc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006dd500: mfc1 $v1, $f0
    /* nop */                                                   // 0x006dd504: nop 
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006dd508: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006dd50c: lh $v1, 0xc($s0)
    v1 = v1 << 2;                                               // 0x006dd510: sll $v1, $v1, 2
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006dd514: sh $v1, 0xc($s0)
    a0 = *(int16_t*)((s0) + 0xc);                               // 0x006dd518: lh $a0, 0xc($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006dd51c: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006dd520: div $zero, $a0, $v1
    /* nop */                                                   // 0x006dd524: nop 
    /* nop */                                                   // 0x006dd528: nop 
    v1 = lo;                                                    // 0x006dd52c: mflo $v1
    goto label_0x6dd6fc;                                        // 0x006dd530: b 0x6dd6fc
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006dd534: sh $v1, 0xc($s0)
    a3 = 1;                                                     // 0x006dd538: addiu $a3, $zero, 1
label_0x6dd53c:
    v0 = 0xff;                                                  // 0x006dd53c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xbbd) = a3;                             // 0x006dd540: sb $a3, 0xbbd($s0)
    *(uint16_t*)((s0) + 0x546) = a3;                            // 0x006dd544: sh $a3, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x006dd548: sb $v0, 0x32($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006dd54c: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006dd550: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006dd554: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006dd558: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006dd55c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6dd5dc;                            // 0x006dd560: bgtz $v0, 0x6dd5dc
    /* nop */                                                   // 0x006dd564: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006dd568: lbu $v1, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x006dd56c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dd570: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x006dd574: move $a1, $s0
    v0 = v1 + 1;                                                // 0x006dd578: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dd57c: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0x54f) = a3;                             // 0x006dd580: sb $a3, 0x54f($s0)
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006dd584: lwc1 $f0, 0x1e4($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006dd588: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006dd58c: mfc1 $a0, $f0
    func_0057d840();  // 57d840                                 // 0x006dd590: jal 0x57d840
    a2 = 0x33;                                                  // 0x006dd594: addiu $a2, $zero, 0x33
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006dd598: lbu $v0, 0xb($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x006dd59c: slti $at, $v0, 2
    if (at == 0) goto label_0x6dd5dc;                           // 0x006dd5a0: beqz $at, 0x6dd5dc
    /* nop */                                                   // 0x006dd5a4: nop 
    v0 = 0x63;                                                  // 0x006dd5a8: addiu $v0, $zero, 0x63
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x006dd5ac: sb $v0, 0xb($s0)
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dd5b0: lw $v0, -0x5e58($gp)
    FPU_F2 = *(float*)((v0) + 0x38);  // Load float             // 0x006dd5b4: lwc1 $f2, 0x38($v0)
    FPU_F1 = *(float*)((v0) + 0x3c);  // Load float             // 0x006dd5b8: lwc1 $f1, 0x3c($v0)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x006dd5bc: lwc1 $f0, 0x40($v0)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x006dd5c0: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x006dd5c4: swc1 $f1, 0xc64($s0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x006dd5c8: swc1 $f0, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0xc60);  // Load float            // 0x006dd5cc: lwc1 $f0, 0xc60($s0)
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006dd5d0: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((s0) + 0xc68);  // Load float            // 0x006dd5d4: lwc1 $f0, 0xc68($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006dd5d8: swc1 $f0, 0x40($s0)
label_0x6dd5dc:
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dd5dc: lw $v0, -0x5e58($gp)
    a0 = sp + 0x68;                                             // 0x006dd5e0: addiu $a0, $sp, 0x68
    a1 = s0 + 0x38;                                             // 0x006dd5e4: addiu $a1, $s0, 0x38
    func_00349f50();  // 349f50                                 // 0x006dd5e8: jal 0x349f50
    a2 = v0 + 0x38;                                             // 0x006dd5ec: addiu $a2, $v0, 0x38
    v1 = *(int16_t*)((sp) + 0x6a);                              // 0x006dd5f0: lh $v1, 0x6a($sp)
    goto label_0x6dd6fc;                                        // 0x006dd5f4: b 0x6dd6fc
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006dd5f8: sh $v1, 0x92($s0)
label_0x6dd5fc:
    a1 = 1;                                                     // 0x006dd5fc: addiu $a1, $zero, 1
    v1 = 0xff;                                                  // 0x006dd600: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xbbd) = a1;                             // 0x006dd604: sb $a1, 0xbbd($s0)
    *(uint16_t*)((s0) + 0x546) = a1;                            // 0x006dd608: sh $a1, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006dd60c: sb $v1, 0x32($s0)
    FPU_F1 = *(float*)((s0) + 0xd78);  // Load float            // 0x006dd610: lwc1 $f1, 0xd78($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006dd614: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006dd618: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006dd61c: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006dd620: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xd78);  // Load float            // 0x006dd624: lwc1 $f0, 0xd78($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006dd628: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xd78) = FPU_F0;  // Store float           // 0x006dd62c: swc1 $f0, 0xd78($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006dd630: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006dd634: lwc1 $f0, 0x170($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006dd638: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6dd6fc;                         // 0x006dd63c: bc1f 0x6dd6fc
    /* nop */                                                   // 0x006dd640: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006dd644: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006dd648: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dd64c: mtc1 $v0, $f13
    a1 = 0x12;                                                  // 0x006dd650: addiu $a1, $zero, 0x12
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dd654: mtc1 $zero, $f12
    a2 = 0;                                                     // 0x006dd658: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006dd65c: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006dd660: sb $v0, 0xa($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006dd664: lwc1 $f0, 0x170($s0)
    func_006ddbe0();  // 6ddbe0                                 // 0x006dd668: jal 0x6ddbe0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006dd66c: swc1 $f0, 0x3c($s0)
    func_0055ef80();  // 55ef80                                 // 0x006dd670: jal 0x55ef80
    a0 = s0;                                                    // 0x006dd674: move $a0, $s0
    func_0018fba0();  // 18fba0                                 // 0x006dd678: jal 0x18fba0
    a0 = sp + 0x20;                                             // 0x006dd67c: addiu $a0, $sp, 0x20
    a0 = 0x81;                                                  // 0x006dd680: addiu $a0, $zero, 0x81
    a1 = sp + 0x20;                                             // 0x006dd684: addiu $a1, $sp, 0x20
    a2 = s0 + 0x38;                                             // 0x006dd688: addiu $a2, $s0, 0x38
    func_005b27e0();  // 5b27e0                                 // 0x006dd68c: jal 0x5b27e0
    a3 = 0;                                                     // 0x006dd690: move $a3, $zero
    v0 = 0x4000 << 16;                                          // 0x006dd694: lui $v0, 0x4000
    v1 = 0x1e;                                                  // 0x006dd698: addiu $v1, $zero, 0x1e
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dd69c: mtc1 $v0, $f12
    a0 = 0;                                                     // 0x006dd6a0: move $a0, $zero
    a1 = 0;                                                     // 0x006dd6a4: move $a1, $zero
    a3 = 0;                                                     // 0x006dd6a8: move $a3, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006dd6ac: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006dd6b0: div $zero, $v1, $v0
    /* nop */                                                   // 0x006dd6b4: nop 
    /* nop */                                                   // 0x006dd6b8: nop 
    v0 = lo;                                                    // 0x006dd6bc: mflo $v0
    a2 = (int64_t)v0 << 0x30;                                   // 0x006dd6c0: dsll32 $a2, $v0, 0x10
    func_00595390();  // 595390                                 // 0x006dd6c4: jal 0x595390
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006dd6c8: dsra32 $a2, $a2, 0x10
    goto label_0x6dd6fc;                                        // 0x006dd6cc: b 0x6dd6fc
    /* nop */                                                   // 0x006dd6d0: nop 
label_0x6dd6d4:
    v0 = 0x3f80 << 16;                                          // 0x006dd6d4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dd6d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dd6dc: jal 0x55eb00
    /* nop */                                                   // 0x006dd6e0: nop 
    if (v0 == 0) goto label_0x6dd6fc;                           // 0x006dd6e4: beqz $v0, 0x6dd6fc
    /* nop */                                                   // 0x006dd6e8: nop 
    func_006ddea0();  // 6ddea0                                 // 0x006dd6ec: jal 0x6ddea0
    a0 = s0;                                                    // 0x006dd6f0: move $a0, $s0
    goto label_0x6dd7d8;                                        // 0x006dd6f4: b 0x6dd7d8
    /* nop */                                                   // 0x006dd6f8: nop 
label_0x6dd6fc:
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x006dd6fc: lbu $a2, 0xb($s0)
label_0x6dd700:
    a0 = 1;                                                     // 0x006dd700: addiu $a0, $zero, 1
    if (a2 == a0) goto label_0x6dd774;                          // 0x006dd704: beq $a2, $a0, 0x6dd774
    /* nop */                                                   // 0x006dd708: nop 
    if (a2 == 0) goto label_0x6dd71c;                           // 0x006dd70c: beqz $a2, 0x6dd71c
    /* nop */                                                   // 0x006dd710: nop 
    goto label_0x6dd7d8;                                        // 0x006dd714: b 0x6dd7d8
    /* nop */                                                   // 0x006dd718: nop 
label_0x6dd71c:
    at = 0x75 << 16;                                            // 0x006dd71c: lui $at, 0x75
    a1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006dd720: lhu $a1, 0x1f2($s0)
    v1 = g_0074dd7c;  // Global at 0x0074dd7c                   // 0x006dd724: lh $v1, -0x2284($at)
    if (v1 == a1) goto label_0x6dd7d8;                          // 0x006dd728: beq $v1, $a1, 0x6dd7d8
    /* nop */                                                   // 0x006dd72c: nop 
    at = 0x75 << 16;                                            // 0x006dd730: lui $at, 0x75
    v1 = g_0074dd82;  // Global at 0x0074dd82                   // 0x006dd734: lh $v1, -0x227e($at)
    if (v1 == a1) goto label_0x6dd7d8;                          // 0x006dd738: beq $v1, $a1, 0x6dd7d8
    /* nop */                                                   // 0x006dd73c: nop 
    v0 = a2 + 1;                                                // 0x006dd740: addiu $v0, $a2, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006dd744: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x006dd748: sb $v0, 0xb($s0)
    v1 = v0 & 0xffff;                                           // 0x006dd74c: andi $v1, $v0, 0xffff
    v1 = v1 & 0x7f;                                             // 0x006dd750: andi $v1, $v1, 0x7f
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x006dd754: sh $v1, 0x12($s0)
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x006dd758: lh $v1, 0x12($s0)
    v1 = v1 + 0x3f;                                             // 0x006dd75c: addiu $v1, $v1, 0x3f
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x006dd760: sh $v1, 0x12($s0)
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x006dd764: lh $v1, 0x12($s0)
    v1 = v1 & 0x7f;                                             // 0x006dd768: andi $v1, $v1, 0x7f
    goto label_0x6dd7d8;                                        // 0x006dd76c: b 0x6dd7d8
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x006dd770: sh $v1, 0x12($s0)
label_0x6dd774:
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x006dd774: lh $v1, 0x12($s0)
    v1 = v1 + -1;                                               // 0x006dd778: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x006dd77c: sh $v1, 0x12($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006dd780: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006dd784: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6dd7d8;                            // 0x006dd788: bgtz $v1, 0x6dd7d8
    /* nop */                                                   // 0x006dd78c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006dd790: lbu $v1, 0xa($s0)
    v1 = (v1 < 4) ? 1 : 0;                                      // 0x006dd794: slti $v1, $v1, 4
    if (v1 != 0) goto label_0x6dd7d8;                           // 0x006dd798: bnez $v1, 0x6dd7d8
    /* nop */                                                   // 0x006dd79c: nop 
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x006dd7a0: lbu $v1, 0xb($s0)
    v1 = v1 + 1;                                                // 0x006dd7a4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006dd7a8: sb $v1, 0xb($s0)
    v1 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dd7ac: lw $v1, -0x5e58($gp)
    FPU_F2 = *(float*)((v1) + 0x38);  // Load float             // 0x006dd7b0: lwc1 $f2, 0x38($v1)
    FPU_F1 = *(float*)((v1) + 0x3c);  // Load float             // 0x006dd7b4: lwc1 $f1, 0x3c($v1)
    FPU_F0 = *(float*)((v1) + 0x40);  // Load float             // 0x006dd7b8: lwc1 $f0, 0x40($v1)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x006dd7bc: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x006dd7c0: swc1 $f1, 0xc64($s0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x006dd7c4: swc1 $f0, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0xc60);  // Load float            // 0x006dd7c8: lwc1 $f0, 0xc60($s0)
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006dd7cc: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((s0) + 0xc68);  // Load float            // 0x006dd7d0: lwc1 $f0, 0xc68($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006dd7d4: swc1 $f0, 0x40($s0)
label_0x6dd7d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dd7d8: ld $ra, 0x10($sp)
label_0x6dd7dc:
    s0 = *(vec128_t*)(sp);                                      // 0x006dd7dc: lq $s0, 0($sp)
    return;                                                     // 0x006dd7e0: jr $ra
    sp = sp + 0x90;                                             // 0x006dd7e4: addiu $sp, $sp, 0x90
}