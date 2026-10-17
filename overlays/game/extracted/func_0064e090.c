void func_0064e090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0064e090: addiu $sp, $sp, -0x30
    v0 = 0x72 << 16;                                            // 0x0064e094: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0064e098: sd $ra, 0x20($sp)
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x0064e09c: addiu $v0, $v0, 0x6f90
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0064e0a0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064e0a4: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0xcb8);                            // 0x0064e0a8: lhu $a1, 0xcb8($a0)
    v1 = a1 << 4;                                               // 0x0064e0ac: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x0064e0b0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0064e0b4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0064e0b8: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x0064e0bc: lw $s0, 0($v0)
    func_0063b190();  // 63b190                                 // 0x0064e0c0: jal 0x63b190
    s1 = a0;                                                    // 0x0064e0c4: move $s1, $a0
    if (v0 == 0) goto label_0x64e128;                           // 0x0064e0c8: beqz $v0, 0x64e128
    /* nop */                                                   // 0x0064e0cc: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0064e0d0: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x0064e0d4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0064e0d8: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0064e0dc: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0064e0e0: move $a0, $s1
    v1 = a1 & v1;                                               // 0x0064e0e4: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0064e0e8: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0064e0ec: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0064e0f0: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064e0f4: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064e0f8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064e0fc: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0064e100: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0064e104: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064e108: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064e10c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064e110: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064e114: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064e118: jal 0x55efb0
    a0 = s1;                                                    // 0x0064e11c: move $a0, $s1
    goto label_0x64e594;                                        // 0x0064e120: b 0x64e594
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0064e124: ld $ra, 0x20($sp)
label_0x64e128:
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0064e128: lw $a0, 0xbb8($s1)
    v1 = 0x8000 << 16;                                          // 0x0064e12c: lui $v1, 0x8000
    v1 = a0 & v1;                                               // 0x0064e130: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x64e590;                           // 0x0064e134: bnez $v1, 0x64e590
    /* nop */                                                   // 0x0064e138: nop 
    v1 = *(int16_t*)((s1) + 0xbe0);                             // 0x0064e13c: lh $v1, 0xbe0($s1)
    if (v1 != 0) goto label_0x64e154;                           // 0x0064e140: bnez $v1, 0x64e154
    /* nop */                                                   // 0x0064e144: nop 
    v1 = 1;                                                     // 0x0064e148: addiu $v1, $zero, 1
    goto label_0x64e16c;                                        // 0x0064e14c: b 0x64e16c
    *(uint8_t*)((s1) + 0xbe5) = v1;                             // 0x0064e150: sb $v1, 0xbe5($s1)
label_0x64e154:
    if (v1 <= 0) goto label_0x64e164;                           // 0x0064e154: blez $v1, 0x64e164
    /* nop */                                                   // 0x0064e158: nop 
    goto label_0x64e16c;                                        // 0x0064e15c: b 0x64e16c
    *(uint8_t*)((s1) + 0xbe5) = 0;                              // 0x0064e160: sb $zero, 0xbe5($s1)
label_0x64e164:
    v1 = 2;                                                     // 0x0064e164: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 0xbe5) = v1;                             // 0x0064e168: sb $v1, 0xbe5($s1)
label_0x64e16c:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064e16c: lbu $a0, 0xa($s1)
    v1 = 0x1e;                                                  // 0x0064e170: addiu $v1, $zero, 0x1e
    if (a0 == v1) goto label_0x64e4c4;                          // 0x0064e174: beq $a0, $v1, 0x64e4c4
    v1 = 0x15;                                                  // 0x0064e178: addiu $v1, $zero, 0x15
    v1 = 0x17;                                                  // 0x0064e17c: addiu $v1, $zero, 0x17
    if (a0 == v1) goto label_0x64e48c;                          // 0x0064e180: beq $a0, $v1, 0x64e48c
    v1 = 0x16;                                                  // 0x0064e184: addiu $v1, $zero, 0x16
    if (a0 == v1) goto label_0x64e434;                          // 0x0064e188: beq $a0, $v1, 0x64e434
    /* nop */                                                   // 0x0064e18c: nop 
    v1 = 0x15;                                                  // 0x0064e190: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x64e2ac;                          // 0x0064e194: beq $a0, $v1, 0x64e2ac
    v1 = 0x14;                                                  // 0x0064e198: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x64e254;                          // 0x0064e19c: beq $a0, $v1, 0x64e254
    /* nop */                                                   // 0x0064e1a0: nop 
    if (a0 == 0) goto label_0x64e1b4;                           // 0x0064e1a4: beqz $a0, 0x64e1b4
    /* nop */                                                   // 0x0064e1a8: nop 
    goto label_0x64e590;                                        // 0x0064e1ac: b 0x64e590
    /* nop */                                                   // 0x0064e1b0: nop 
label_0x64e1b4:
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0064e1b4: sb $v1, 0xa($s1)
    v0 = 0x80;                                                  // 0x0064e1b8: addiu $v0, $zero, 0x80
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0064e1bc: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x0064e1c0: jal 0x63b140
    a0 = s1;                                                    // 0x0064e1c4: move $a0, $s1
    v1 = 0x3f80 << 16;                                          // 0x0064e1c8: lui $v1, 0x3f80
    v0 = 0x39 << 16;                                            // 0x0064e1cc: lui $v0, 0x39
    *(uint32_t*)((s1) + 0xbc0) = v1;                            // 0x0064e1d0: sw $v1, 0xbc0($s1)
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x0064e1d4: addiu $v0, $v0, 0x7b64
    a0 = *(uint8_t*)((s1) + 0xc8c);                             // 0x0064e1d8: lbu $a0, 0xc8c($s1)
    v1 = a0 << 4;                                               // 0x0064e1dc: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0064e1e0: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0064e1e4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0064e1e8: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x0064e1ec: lh $v0, 0($v0)
    if (v0 != 0) goto label_0x64e250;                           // 0x0064e1f0: bnez $v0, 0x64e250
    v0 = 4;                                                     // 0x0064e1f4: addiu $v0, $zero, 4
    at = 0x49 << 16;                                            // 0x0064e1f8: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0064e1fc: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064e200: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x64e21c;                          // 0x0064e204: beq $v1, $v0, 0x64e21c
    a0 = s1;                                                    // 0x0064e208: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0064e20c: lbu $v1, 2($s1)
    v0 = 1;                                                     // 0x0064e210: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x64e24c;                          // 0x0064e214: bne $v1, $v0, 0x64e24c
    /* nop */                                                   // 0x0064e218: nop 
label_0x64e21c:
    func_001b84b0();  // 1b84b0                                 // 0x0064e21c: jal 0x1b84b0
    a1 = 1;                                                     // 0x0064e220: addiu $a1, $zero, 1
    v1 = 2;                                                     // 0x0064e224: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x0064e228: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0064e22c: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0064e230: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0064e234: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0064e238: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064e23c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064e240: sb $zero, 0xb($s1)
    goto label_0x64e590;                                        // 0x0064e244: b 0x64e590
    /* nop */                                                   // 0x0064e248: nop 
label_0x64e24c:
    v0 = 4;                                                     // 0x0064e24c: addiu $v0, $zero, 4
label_0x64e250:
    *(uint8_t*)((s1) + 0xd14) = v0;                             // 0x0064e250: sb $v0, 0xd14($s1)
label_0x64e254:
    v0 = 0x3f80 << 16;                                          // 0x0064e254: lui $v0, 0x3f80
    a0 = s1;                                                    // 0x0064e258: move $a0, $s1
    *(uint32_t*)((s1) + 0xbc0) = v0;                            // 0x0064e25c: sw $v0, 0xbc0($s1)
    func_005a7050();  // 5a7050                                 // 0x0064e260: jal 0x5a7050
    a1 = 1;                                                     // 0x0064e264: addiu $a1, $zero, 1
    v0 = s0 & 8;                                                // 0x0064e268: andi $v0, $s0, 8
    if (v0 == 0) goto label_0x64e27c;                           // 0x0064e26c: beqz $v0, 0x64e27c
    a0 = s1;                                                    // 0x0064e270: move $a0, $s1
    func_0055efb0();  // 55efb0                                 // 0x0064e274: jal 0x55efb0
    /* nop */                                                   // 0x0064e278: nop 
label_0x64e27c:
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x0064e27c: lw $v1, 0xbb8($s1)
    v0 = 0x8000 << 16;                                          // 0x0064e280: lui $v0, 0x8000
    a0 = s1;                                                    // 0x0064e284: move $a0, $s1
    v0 = v1 | v0;                                               // 0x0064e288: or $v0, $v1, $v0
    func_00631c50();  // 631c50                                 // 0x0064e28c: jal 0x631c50
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x0064e290: sw $v0, 0xbb8($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064e294: sb $zero, 0xb($s1)
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x0064e298: sh $zero, 0xc($s1)
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0064e29c: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x0064e2a0: addiu $v1, $v1, 1
    goto label_0x64e590;                                        // 0x0064e2a4: b 0x64e590
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0064e2a8: sb $v1, 0xa($s1)
label_0x64e2ac:
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x0064e2ac: lwc1 $f12, 0xbc0($s1)
    func_005a7530();  // 5a7530                                 // 0x0064e2b0: jal 0x5a7530
    a0 = s1;                                                    // 0x0064e2b4: move $a0, $s1
    v1 = s0 & 8;                                                // 0x0064e2b8: andi $v1, $s0, 8
    if (v1 != 0) goto label_0x64e39c;                           // 0x0064e2bc: bnez $v1, 0x64e39c
    a0 = v0 & 0xff;                                             // 0x0064e2c0: andi $a0, $v0, 0xff
    a0 = a0 & 0xff;                                             // 0x0064e2c4: andi $a0, $a0, 0xff
    v1 = 1;                                                     // 0x0064e2c8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x64e590;                          // 0x0064e2cc: bne $a0, $v1, 0x64e590
    /* nop */                                                   // 0x0064e2d0: nop 
    a0 = 0x3f80 << 16;                                          // 0x0064e2d4: lui $a0, 0x3f80
    v1 = 0x72 << 16;                                            // 0x0064e2d8: lui $v1, 0x72
    *(uint32_t*)((s1) + 0xbc0) = a0;                            // 0x0064e2dc: sw $a0, 0xbc0($s1)
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x0064e2e0: addiu $v1, $v1, 0x6f90
    a1 = *(uint16_t*)((s1) + 0xcb8);                            // 0x0064e2e4: lhu $a1, 0xcb8($s1)
    a0 = a1 << 4;                                               // 0x0064e2e8: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0064e2ec: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0064e2f0: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0064e2f4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0064e2f8: lw $v1, 0($v1)
    v1 = v1 & 0x2000;                                           // 0x0064e2fc: andi $v1, $v1, 0x2000
    if (v1 == 0) goto label_0x64e340;                           // 0x0064e300: beqz $v1, 0x64e340
    at = 0x49 << 16;                                            // 0x0064e304: lui $at, 0x49
    a1 = *(uint8_t*)((s1) + 0xc8c);                             // 0x0064e308: lbu $a1, 0xc8c($s1)
    v1 = 0x39 << 16;                                            // 0x0064e30c: lui $v1, 0x39
    v1 = 0x00397b64;  // v1 + 0x7b64                            // 0x0064e310: addiu $v1, $v1, 0x7b64
    a0 = a1 << 4;                                               // 0x0064e314: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x0064e318: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0064e31c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0064e320: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x0064e324: lh $v1, 0($v1)
    if (v1 == 0) goto label_0x64e340;                           // 0x0064e328: beqz $v1, 0x64e340
    /* nop */                                                   // 0x0064e32c: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0064e330: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x0064e334: addiu $v1, $v1, 1
    goto label_0x64e590;                                        // 0x0064e338: b 0x64e590
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0064e33c: sb $v1, 0xa($s1)
label_0x64e340:
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0064e340: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064e344: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64e378;                          // 0x0064e348: bne $v1, $v0, 0x64e378
    v1 = 2;                                                     // 0x0064e34c: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x0064e350: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x0064e354: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0064e358: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0064e35c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0064e360: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0064e364: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064e368: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064e36c: sb $zero, 0xb($s1)
    goto label_0x64e590;                                        // 0x0064e370: b 0x64e590
    /* nop */                                                   // 0x0064e374: nop 
label_0x64e378:
    v0 = 1;                                                     // 0x0064e378: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0064e37c: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0064e380: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0064e384: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0064e388: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064e38c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064e390: sb $zero, 0xb($s1)
    goto label_0x64e590;                                        // 0x0064e394: b 0x64e590
    /* nop */                                                   // 0x0064e398: nop 
label_0x64e39c:
    v1 = a0 & 0xff;                                             // 0x0064e39c: andi $v1, $a0, 0xff
    a1 = 1;                                                     // 0x0064e3a0: addiu $a1, $zero, 1
    if (v1 != a1) goto label_0x64e3e8;                          // 0x0064e3a4: bne $v1, $a1, 0x64e3e8
    /* nop */                                                   // 0x0064e3a8: nop 
    a3 = *(uint16_t*)((s1) + 0xcb8);                            // 0x0064e3ac: lhu $a3, 0xcb8($s1)
    a0 = 0x72 << 16;                                            // 0x0064e3b0: lui $a0, 0x72
    a0 = 0x00726f95;  // a0 + 0x6f95                            // 0x0064e3b4: addiu $a0, $a0, 0x6f95
    v1 = 8;                                                     // 0x0064e3b8: addiu $v1, $zero, 8
    a2 = a3 << 4;                                               // 0x0064e3bc: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x0064e3c0: addu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x0064e3c4: sll $a2, $a2, 2
    a0 = a0 + a2;                                               // 0x0064e3c8: addu $a0, $a0, $a2
    a0 = *(uint8_t*)(a0);                                       // 0x0064e3cc: lbu $a0, 0($a0)
    if (a0 == v1) goto label_0x64e3e0;                          // 0x0064e3d0: beq $a0, $v1, 0x64e3e0
    a0 = s1;                                                    // 0x0064e3d4: move $a0, $s1
    goto label_0x64e3ec;                                        // 0x0064e3d8: b 0x64e3ec
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x0064e3dc: lh $v1, 0xc($s1)
label_0x64e3e0:
    func_005a7050();  // 5a7050                                 // 0x0064e3e0: jal 0x5a7050
    /* nop */                                                   // 0x0064e3e4: nop 
label_0x64e3e8:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x0064e3e8: lh $v1, 0xc($s1)
label_0x64e3ec:
    a0 = v1 + 1;                                                // 0x0064e3ec: addiu $a0, $v1, 1
    v1 = (v1 < 3) ? 1 : 0;                                      // 0x0064e3f0: slti $v1, $v1, 3
    if (v1 != 0) goto label_0x64e590;                           // 0x0064e3f4: bnez $v1, 0x64e590
    *(uint16_t*)((s1) + 0xc) = a0;                              // 0x0064e3f8: sh $a0, 0xc($s1)
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x0064e3fc: lw $v1, 0xbb8($s1)
    v0 = 0x8000 << 16;                                          // 0x0064e400: lui $v0, 0x8000
    a0 = s1;                                                    // 0x0064e404: move $a0, $s1
    v0 = v1 | v0;                                               // 0x0064e408: or $v0, $v1, $v0
    func_00631c50();  // 631c50                                 // 0x0064e40c: jal 0x631c50
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x0064e410: sw $v0, 0xbb8($s1)
    v1 = *(uint8_t*)((s1) + 0xb);                               // 0x0064e414: lbu $v1, 0xb($s1)
    at = (v1 < 0xff) ? 1 : 0;                                   // 0x0064e418: slti $at, $v1, 0xff
    if (at == 0) goto label_0x64e42c;                           // 0x0064e41c: beqz $at, 0x64e42c
    /* nop */                                                   // 0x0064e420: nop 
    v1 = v1 + 1;                                                // 0x0064e424: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x0064e428: sb $v1, 0xb($s1)
label_0x64e42c:
    goto label_0x64e590;                                        // 0x0064e42c: b 0x64e590
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x0064e430: sh $zero, 0xc($s1)
label_0x64e434:
    v0 = 0x3f80 << 16;                                          // 0x0064e434: lui $v0, 0x3f80
    a0 = s1;                                                    // 0x0064e438: move $a0, $s1
    *(uint32_t*)((s1) + 0xbc0) = v0;                            // 0x0064e43c: sw $v0, 0xbc0($s1)
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064e440: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x0064e444: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0064e448: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064e44c: sb $v0, 0xa($s1)
    v0 = 0x4120 << 16;                                          // 0x0064e450: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0064e454: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064e458: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064e45c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064e460: jal 0x5a4bf0
    a1 = 0x3070;                                                // 0x0064e464: addiu $a1, $zero, 0x3070
    v0 = 0x4120 << 16;                                          // 0x0064e468: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0064e46c: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064e470: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064e474: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064e478: jal 0x5a4bf0
    a1 = 0x206c;                                                // 0x0064e47c: addiu $a1, $zero, 0x206c
    v1 = 1;                                                     // 0x0064e480: addiu $v1, $zero, 1
    goto label_0x64e590;                                        // 0x0064e484: b 0x64e590
    *(uint8_t*)((s1) + 0x1f0) = v1;                             // 0x0064e488: sb $v1, 0x1f0($s1)
label_0x64e48c:
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x0064e48c: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x0064e490: jal 0x55eb00
    a0 = s1;                                                    // 0x0064e494: move $a0, $s1
    a0 = *(int8_t*)((s1) + 0x211);                              // 0x0064e498: lb $a0, 0x211($s1)
    v1 = 0x40;                                                  // 0x0064e49c: addiu $v1, $zero, 0x40
    if (a0 != v1) goto label_0x64e590;                          // 0x0064e4a0: bne $a0, $v1, 0x64e590
    /* nop */                                                   // 0x0064e4a4: nop 
    *(uint16_t*)((s1) + 0xbe0) = 0;                             // 0x0064e4a8: sh $zero, 0xbe0($s1)
    v0 = 1;                                                     // 0x0064e4ac: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xbe5) = v0;                             // 0x0064e4b0: sb $v0, 0xbe5($s1)
    func_00557680();  // 557680                                 // 0x0064e4b4: jal 0x557680
    a0 = s1;                                                    // 0x0064e4b8: move $a0, $s1
    goto label_0x64e590;                                        // 0x0064e4bc: b 0x64e590
    /* nop */                                                   // 0x0064e4c0: nop 
label_0x64e4c4:
    v0 = 0x80;                                                  // 0x0064e4c4: addiu $v0, $zero, 0x80
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0064e4c8: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x0064e4cc: move $a0, $s1
    func_0063b140();  // 63b140                                 // 0x0064e4d0: jal 0x63b140
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0064e4d4: sb $v0, 0x54b($s1)
    v1 = 0x3f80 << 16;                                          // 0x0064e4d8: lui $v1, 0x3f80
    v0 = 0x39 << 16;                                            // 0x0064e4dc: lui $v0, 0x39
    *(uint32_t*)((s1) + 0xbc0) = v1;                            // 0x0064e4e0: sw $v1, 0xbc0($s1)
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x0064e4e4: addiu $v0, $v0, 0x7b64
    a0 = *(uint8_t*)((s1) + 0xc8c);                             // 0x0064e4e8: lbu $a0, 0xc8c($s1)
    v1 = a0 << 4;                                               // 0x0064e4ec: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0064e4f0: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0064e4f4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0064e4f8: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x0064e4fc: lh $v0, 0($v0)
    if (v0 != 0) goto label_0x64e560;                           // 0x0064e500: bnez $v0, 0x64e560
    v1 = 4;                                                     // 0x0064e504: addiu $v1, $zero, 4
    at = 0x49 << 16;                                            // 0x0064e508: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0064e50c: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064e510: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x64e52c;                          // 0x0064e514: beq $v1, $v0, 0x64e52c
    a0 = s1;                                                    // 0x0064e518: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0064e51c: lbu $v1, 2($s1)
    v0 = 1;                                                     // 0x0064e520: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x64e55c;                          // 0x0064e524: bne $v1, $v0, 0x64e55c
    /* nop */                                                   // 0x0064e528: nop 
label_0x64e52c:
    func_001b84b0();  // 1b84b0                                 // 0x0064e52c: jal 0x1b84b0
    a1 = 1;                                                     // 0x0064e530: addiu $a1, $zero, 1
    v1 = 2;                                                     // 0x0064e534: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x0064e538: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0064e53c: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0064e540: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0064e544: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0064e548: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064e54c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064e550: sb $zero, 0xb($s1)
    goto label_0x64e590;                                        // 0x0064e554: b 0x64e590
    /* nop */                                                   // 0x0064e558: nop 
label_0x64e55c:
    v1 = 4;                                                     // 0x0064e55c: addiu $v1, $zero, 4
label_0x64e560:
    v0 = 0x3f80 << 16;                                          // 0x0064e560: lui $v0, 0x3f80
    *(uint8_t*)((s1) + 0xd14) = v1;                             // 0x0064e564: sb $v1, 0xd14($s1)
    a0 = s1;                                                    // 0x0064e568: move $a0, $s1
    *(uint32_t*)((s1) + 0xbc0) = v0;                            // 0x0064e56c: sw $v0, 0xbc0($s1)
    func_005a7050();  // 5a7050                                 // 0x0064e570: jal 0x5a7050
    a1 = 1;                                                     // 0x0064e574: addiu $a1, $zero, 1
    v1 = s0 & 8;                                                // 0x0064e578: andi $v1, $s0, 8
    if (v1 == 0) goto label_0x64e58c;                           // 0x0064e57c: beqz $v1, 0x64e58c
    a0 = s1;                                                    // 0x0064e580: move $a0, $s1
    func_0055efb0();  // 55efb0                                 // 0x0064e584: jal 0x55efb0
    /* nop */                                                   // 0x0064e588: nop 
label_0x64e58c:
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x0064e58c: sh $zero, 0xc($s1)
label_0x64e590:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0064e590: ld $ra, 0x20($sp)
label_0x64e594:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0064e594: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0064e598: lq $s0, 0($sp)
    return;                                                     // 0x0064e59c: jr $ra
    sp = sp + 0x30;                                             // 0x0064e5a0: addiu $sp, $sp, 0x30
}