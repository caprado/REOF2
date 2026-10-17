void func_0069b1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0069b1c0: addiu $sp, $sp, -0x80
    v1 = 7;                                                     // 0x0069b1c4: addiu $v1, $zero, 7
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069b1c8: sd $ra, 0x10($sp)
    a2 = 0xff;                                                  // 0x0069b1cc: addiu $a2, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0069b1d0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0069b1d4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x0069b1d8: sb $a2, 0x32($a0)
    v1 = 3;                                                     // 0x0069b1dc: addiu $v1, $zero, 3
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069b1e0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x69b4e4;                          // 0x0069b1e4: beq $a1, $v1, 0x69b4e4
    s0 = a0;                                                    // 0x0069b1e8: move $s0, $a0
    v1 = 2;                                                     // 0x0069b1ec: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x69b364;                          // 0x0069b1f0: beq $a1, $v1, 0x69b364
    v1 = 1;                                                     // 0x0069b1f4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x69b300;                          // 0x0069b1f8: beq $a1, $v1, 0x69b300
    /* nop */                                                   // 0x0069b1fc: nop 
    if (a1 == 0) goto label_0x69b220;                           // 0x0069b200: beqz $a1, 0x69b220
    /* nop */                                                   // 0x0069b204: nop 
    if (a1 == a2) goto label_0x69b218;                          // 0x0069b208: beq $a1, $a2, 0x69b218
    /* nop */                                                   // 0x0069b20c: nop 
    goto label_0x69b524;                                        // 0x0069b210: b 0x69b524
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069b214: ld $ra, 0x10($sp)
label_0x69b218:
    v0 = 0x40;                                                  // 0x0069b218: addiu $v0, $zero, 0x40
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x0069b21c: sb $v0, 0xc54($s0)
label_0x69b220:
    v0 = 1;                                                     // 0x0069b220: addiu $v0, $zero, 1
    a0 = 0x3c;                                                  // 0x0069b224: addiu $a0, $zero, 0x3c
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069b228: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xd82) = 0;                              // 0x0069b22c: sb $zero, 0xd82($s0)
    v0 = 0x41d8 << 16;                                          // 0x0069b230: lui $v0, 0x41d8
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0069b234: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x0069b238: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0069b23c: sb $v1, 0x115($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069b240: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0069b244: div $zero, $a0, $v1
    /* nop */                                                   // 0x0069b248: nop 
    /* nop */                                                   // 0x0069b24c: nop 
    v1 = lo;                                                    // 0x0069b250: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069b254: sh $v1, 0xc($s0)
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x0069b258: sw $v0, 0x68($sp)
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x0069b25c: sw $zero, 0x60($sp)
    *(uint32_t*)((sp) + 0x64) = 0;                              // 0x0069b260: sw $zero, 0x64($sp)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x0069b264: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0069b268: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x0069b26c: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x0069b270: jal 0x343310
    a3 = sp + 0x20;                                             // 0x0069b274: addiu $a3, $sp, 0x20
    a0 = sp + 0x70;                                             // 0x0069b278: addiu $a0, $sp, 0x70
    a1 = sp + 0x60;                                             // 0x0069b27c: addiu $a1, $sp, 0x60
    func_00191780();  // 191780                                 // 0x0069b280: jal 0x191780
    a2 = sp + 0x20;                                             // 0x0069b284: addiu $a2, $sp, 0x20
    v1 = sp + 0x70;                                             // 0x0069b288: addiu $v1, $sp, 0x70
    v0 = 0x4248 << 16;                                          // 0x0069b28c: lui $v0, 0x4248
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x0069b290: lwc1 $f3, 0($v1)
    a0 = s0;                                                    // 0x0069b294: move $a0, $s0
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x0069b298: lwc1 $f2, 4($v1)
    a1 = 0xe;                                                   // 0x0069b29c: addiu $a1, $zero, 0xe
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0069b2a0: lwc1 $f0, 8($v1)
    a2 = 0;                                                     // 0x0069b2a4: move $a2, $zero
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0069b2a8: mtc1 $v0, $f1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069b2ac: mtc1 $zero, $f12
    v0 = 0x4120 << 16;                                          // 0x0069b2b0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069b2b4: mtc1 $v0, $f13
    *(float*)((s0) + 0xd24) = FPU_F3;  // Store float           // 0x0069b2b8: swc1 $f3, 0xd24($s0)
    v1 = 0xbfc0 << 16;                                          // 0x0069b2bc: lui $v1, 0xbfc0
    *(float*)((s0) + 0xd28) = FPU_F2;  // Store float           // 0x0069b2c0: swc1 $f2, 0xd28($s0)
    *(float*)((s0) + 0xd2c) = FPU_F0;  // Store float           // 0x0069b2c4: swc1 $f0, 0xd2c($s0)
    *(uint32_t*)((s0) + 0xd28) = 0;                             // 0x0069b2c8: sw $zero, 0xd28($s0)
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x0069b2cc: lwc1 $f0, 0x70($sp)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0069b2d0: div.s $f0, $f0, $f1
    FPU_F0 = -FPU_F0;                                           // 0x0069b2d4: neg.s $f0, $f0
    *(float*)((s0) + 0xcc) = FPU_F0;  // Store float            // 0x0069b2d8: swc1 $f0, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x0069b2dc: sw $v1, 0xd0($s0)
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x0069b2e0: lwc1 $f0, 0x78($sp)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0069b2e4: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x0069b2e8: nop 
    FPU_F0 = -FPU_F0;                                           // 0x0069b2ec: neg.s $f0, $f0
    func_0069f480();  // 69f480                                 // 0x0069b2f0: jal 0x69f480
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x0069b2f4: swc1 $f0, 0xd4($s0)
    goto label_0x69b520;                                        // 0x0069b2f8: b 0x69b520
    /* nop */                                                   // 0x0069b2fc: nop 
label_0x69b300:
    v0 = 0x3f80 << 16;                                          // 0x0069b300: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069b304: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069b308: jal 0x55eb00
    /* nop */                                                   // 0x0069b30c: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0069b310: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0069b314: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069b318: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069b31c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069b320: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x69b520;                           // 0x0069b324: bgez $v1, 0x69b520
    /* nop */                                                   // 0x0069b328: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069b32c: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0069b330: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069b334: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0069b338: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069b33c: mtc1 $zero, $f12
    a1 = 0x11;                                                  // 0x0069b340: addiu $a1, $zero, 0x11
    a2 = 0;                                                     // 0x0069b344: move $a2, $zero
    v0 = v1 + 1;                                                // 0x0069b348: addiu $v0, $v1, 1
    func_0069f480();  // 69f480                                 // 0x0069b34c: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069b350: sb $v0, 0xa($s0)
    func_0055ef80();  // 55ef80                                 // 0x0069b354: jal 0x55ef80
    a0 = s0;                                                    // 0x0069b358: move $a0, $s0
    goto label_0x69b520;                                        // 0x0069b35c: b 0x69b520
    /* nop */                                                   // 0x0069b360: nop 
label_0x69b364:
    v0 = 0x3f80 << 16;                                          // 0x0069b364: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069b368: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069b36c: jal 0x55eb00
    /* nop */                                                   // 0x0069b370: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x0069b374: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x0069b378: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x69b46c;                           // 0x0069b37c: beqz $v1, 0x69b46c
    t0 = 1;                                                     // 0x0069b380: addiu $t0, $zero, 1
    *(uint8_t*)((s0) + 0xd82) = 0;                              // 0x0069b384: sb $zero, 0xd82($s0)
    v0 = 2;                                                     // 0x0069b388: addiu $v0, $zero, 2
    a0 = *(uint8_t*)((s0) + 0xd82);                             // 0x0069b38c: lbu $a0, 0xd82($s0)
    if (a0 == v0) goto label_0x69b40c;                          // 0x0069b390: beq $a0, $v0, 0x69b40c
    v0 = 3;                                                     // 0x0069b394: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x0069b398: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x69b3e0;                          // 0x0069b39c: beq $a0, $v0, 0x69b3e0
    v1 = 0xff;                                                  // 0x0069b3a0: addiu $v1, $zero, 0xff
    v1 = 3;                                                     // 0x0069b3a4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x69b3b8;                          // 0x0069b3a8: beq $a0, $v1, 0x69b3b8
    /* nop */                                                   // 0x0069b3ac: nop 
    goto label_0x69b43c;                                        // 0x0069b3b0: b 0x69b43c
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069b3b4: lbu $v0, 0xa($s0)
label_0x69b3b8:
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0069b3b8: sb $v1, 8($s0)
    v0 = 0xff;                                                  // 0x0069b3bc: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0069b3c0: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069b3c4: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069b3c8: sb $zero, 0xb($s0)
    a1 = *(uint8_t*)((s0) + 0xc41);                             // 0x0069b3cc: lbu $a1, 0xc41($s0)
    func_006140b0();  // 6140b0                                 // 0x0069b3d0: jal 0x6140b0
    a0 = s0;                                                    // 0x0069b3d4: move $a0, $s0
    goto label_0x69b468;                                        // 0x0069b3d8: b 0x69b468
    /* nop */                                                   // 0x0069b3dc: nop 
label_0x69b3e0:
    v0 = 4;                                                     // 0x0069b3e0: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0069b3e4: sb $v1, 0x32($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0069b3e8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0069b3ec: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069b3f0: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069b3f4: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x0069b3f8: sh $zero, 0xc4c($s0)
    func_0063aa50();  // 63aa50                                 // 0x0069b3fc: jal 0x63aa50
    a0 = g_0024b1f0;  // Global at 0x0024b1f0 (gp-0x5f00)       // 0x0069b400: lw $a0, -0x5f00($gp)
    goto label_0x69b468;                                        // 0x0069b404: b 0x69b468
    /* nop */                                                   // 0x0069b408: nop 
label_0x69b40c:
    v1 = 4;                                                     // 0x0069b40c: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0069b410: sb $v0, 8($s0)
    v0 = 0xff;                                                  // 0x0069b414: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0069b418: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069b41c: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069b420: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x0069b424: sb $v0, 0x32($s0)
    a1 = *(uint8_t*)((s0) + 0xc41);                             // 0x0069b428: lbu $a1, 0xc41($s0)
    func_006140b0();  // 6140b0                                 // 0x0069b42c: jal 0x6140b0
    a0 = s0;                                                    // 0x0069b430: move $a0, $s0
    goto label_0x69b468;                                        // 0x0069b434: b 0x69b468
    /* nop */                                                   // 0x0069b438: nop 
label_0x69b43c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069b43c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0069b440: move $a0, $s0
    a1 = 0x10;                                                  // 0x0069b444: addiu $a1, $zero, 0x10
    FPU_F13 = FPU_F12;                                          // 0x0069b448: mov.s $f13, $f12
    a2 = 0;                                                     // 0x0069b44c: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0069b450: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069b454: sb $v0, 0xa($s0)
    func_0069f480();  // 69f480                                 // 0x0069b458: jal 0x69f480
    *(uint32_t*)((s0) + 0x3c) = 0;                              // 0x0069b45c: sw $zero, 0x3c($s0)
    func_0055ef80();  // 55ef80                                 // 0x0069b460: jal 0x55ef80
    a0 = s0;                                                    // 0x0069b464: move $a0, $s0
label_0x69b468:
    t0 = 1;                                                     // 0x0069b468: addiu $t0, $zero, 1
label_0x69b46c:
    v1 = 0x4190 << 16;                                          // 0x0069b46c: lui $v1, 0x4190
    *(uint8_t*)((s0) + 0xbbd) = t0;                             // 0x0069b470: sb $t0, 0xbbd($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069b474: mtc1 $v1, $f0
    *(uint16_t*)((s0) + 0x546) = t0;                            // 0x0069b478: sh $t0, 0x546($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0069b47c: lwc1 $f1, 0x1e4($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0069b480: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x69b520;                          // 0x0069b484: bc1t 0x69b520
    v1 = 0x4200 << 16;                                          // 0x0069b488: lui $v1, 0x4200
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069b48c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069b490: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069b494: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69b520;                         // 0x0069b498: bc1f 0x69b520
    /* nop */                                                   // 0x0069b49c: nop 
    v1 = *(int16_t*)((s0) + 0xbf6);                             // 0x0069b4a0: lh $v1, 0xbf6($s0)
    a0 = s0;                                                    // 0x0069b4a4: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x0069b4a8: addiu $a1, $s0, 0xc60
    a3 = 0 | 0x9ff6;                                            // 0x0069b4ac: ori $a3, $zero, 0x9ff6
    v0 = v1 << 2;                                               // 0x0069b4b0: sll $v0, $v1, 2
    v1 = v0 + v1;                                               // 0x0069b4b4: addu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x0069b4b8: sll $v0, $v1, 2
    v0 = v1 + v0;                                               // 0x0069b4bc: addu $v0, $v1, $v0
    a2 = (int64_t)v0 << 0x30;                                   // 0x0069b4c0: dsll32 $a2, $v0, 0x10
    func_00613e30();  // 613e30                                 // 0x0069b4c4: jal 0x613e30
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0069b4c8: dsra32 $a2, $a2, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0069b4cc: lh $v1, 0x92($s0)
    a0 = (int64_t)v0 << 0x30;                                   // 0x0069b4d0: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0069b4d4: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x0069b4d8: addu $v1, $v1, $a0
    goto label_0x69b520;                                        // 0x0069b4dc: b 0x69b520
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0069b4e0: sh $v1, 0x92($s0)
label_0x69b4e4:
    v0 = 0x3f80 << 16;                                          // 0x0069b4e4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069b4e8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069b4ec: jal 0x55eb00
    /* nop */                                                   // 0x0069b4f0: nop 
    if (v0 != 0) goto label_0x69b518;                           // 0x0069b4f4: bnez $v0, 0x69b518
    a0 = s0;                                                    // 0x0069b4f8: move $a0, $s0
    v0 = 0x41c0 << 16;                                          // 0x0069b4fc: lui $v0, 0x41c0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069b500: mtc1 $v0, $f12
    func_0069f7a0();  // 69f7a0                                 // 0x0069b504: jal 0x69f7a0
    a0 = s0;                                                    // 0x0069b508: move $a0, $s0
    if (v0 == 0) goto label_0x69b520;                           // 0x0069b50c: beqz $v0, 0x69b520
    /* nop */                                                   // 0x0069b510: nop 
    a0 = s0;                                                    // 0x0069b514: move $a0, $s0
label_0x69b518:
    func_0069e9e0();  // 69e9e0                                 // 0x0069b518: jal 0x69e9e0
    a1 = 0;                                                     // 0x0069b51c: move $a1, $zero
label_0x69b520:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069b520: ld $ra, 0x10($sp)
label_0x69b524:
    s0 = *(vec128_t*)(sp);                                      // 0x0069b524: lq $s0, 0($sp)
    return;                                                     // 0x0069b528: jr $ra
    sp = sp + 0x80;                                             // 0x0069b52c: addiu $sp, $sp, 0x80
}