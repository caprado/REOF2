void func_0061e030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0061e030: addiu $sp, $sp, -0x50
    v0 = 0xff;                                                  // 0x0061e034: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0061e038: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0061e03c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0061e040: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0061e044: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0061e048: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0061e04c: move $s1, $zero
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0061e050: lhu $v1, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xa);                               // 0x0061e054: lbu $s0, 0xa($a0)
    v1 = v1 | 8;                                                // 0x0061e058: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0061e05c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0061e060: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0061e064: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x61e0c8;                           // 0x0061e068: beqz $v0, 0x61e0c8
    /* nop */                                                   // 0x0061e06c: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061e070: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061e074: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061e078: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061e07c: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061e080: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061e084: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061e088: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061e08c: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061e090: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061e094: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061e098: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061e09c: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061e0a0: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061e0a4: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061e0a8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061e0ac: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061e0b0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061e0b4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061e0b8: jal 0x55efb0
    a0 = s2;                                                    // 0x0061e0bc: move $a0, $s2
    goto label_0x61e648;                                        // 0x0061e0c0: b 0x61e648
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061e0c4: ld $ra, 0x30($sp)
label_0x61e0c8:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061e0c8: lbu $v1, 0xa($s2)
    if (v1 == 0) goto label_0x61e178;                           // 0x0061e0cc: beqz $v1, 0x61e178
    /* nop */                                                   // 0x0061e0d0: nop 
    a2 = *(uint8_t*)((s2) + 0xb35);                             // 0x0061e0d4: lbu $a2, 0xb35($s2)
    a0 = 0x76 << 16;                                            // 0x0061e0d8: lui $a0, 0x76
    v0 = 0x40 << 16;                                            // 0x0061e0dc: lui $v0, 0x40
    a0 = 0x00760631;  // a0 + 0x631                             // 0x0061e0e0: addiu $a0, $a0, 0x631
    v1 = 0xdb0;                                                 // 0x0061e0e4: addiu $v1, $zero, 0xdb0
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x0061e0e8: addiu $v0, $v0, 0x3db0
    a1 = a2 << 1;                                               // 0x0061e0ec: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0061e0f0: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0061e0f4: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0061e0f8: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0061e0fc: lbu $a0, 0($a0)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0061e100: mult $v1, $a0, $v1
    s1 = v0 + v1;                                               // 0x0061e104: addu $s1, $v0, $v1
    if (s1 != 0) goto label_0x61e118;                           // 0x0061e108: bnez $s1, 0x61e118
    /* nop */                                                   // 0x0061e10c: nop 
    v0 = 0xff;                                                  // 0x0061e110: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061e114: sb $v0, 0xa($s2)
label_0x61e118:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x0061e118: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x61e140;                           // 0x0061e11c: bnez $v0, 0x61e140
    a0 = s1;                                                    // 0x0061e120: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x0061e124: lbu $v1, 0xc43($s1)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0061e128: lbu $v0, 3($s2)
    if (v1 == v0) goto label_0x61e13c;                          // 0x0061e12c: beq $v1, $v0, 0x61e13c
    /* nop */                                                   // 0x0061e130: nop 
    v0 = 0xff;                                                  // 0x0061e134: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061e138: sb $v0, 0xa($s2)
label_0x61e13c:
    a0 = s1;                                                    // 0x0061e13c: move $a0, $s1
label_0x61e140:
    func_00614dd0();  // 614dd0                                 // 0x0061e140: jal 0x614dd0
    /* nop */                                                   // 0x0061e144: nop 
    if (v0 == 0) goto label_0x61e160;                           // 0x0061e148: beqz $v0, 0x61e160
    /* nop */                                                   // 0x0061e14c: nop 
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061e150: lbu $a0, 0xb36($s2)
    v1 = 6;                                                     // 0x0061e154: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x61e178;                          // 0x0061e158: bne $a0, $v1, 0x61e178
    /* nop */                                                   // 0x0061e15c: nop 
label_0x61e160:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061e160: lbu $v1, 0xa($s2)
    at = (v1 < 5) ? 1 : 0;                                      // 0x0061e164: slti $at, $v1, 5
    if (at == 0) goto label_0x61e178;                           // 0x0061e168: beqz $at, 0x61e178
    /* nop */                                                   // 0x0061e16c: nop 
    v1 = 0xff;                                                  // 0x0061e170: addiu $v1, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061e174: sb $v1, 0xa($s2)
label_0x61e178:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061e178: lbu $a0, 0xa($s2)
    v1 = s0 & 0xff;                                             // 0x0061e17c: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x61e194;                          // 0x0061e180: beq $a0, $v1, 0x61e194
    /* nop */                                                   // 0x0061e184: nop 
    a0 = s2;                                                    // 0x0061e188: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x0061e18c: jal 0x65d140
    a1 = 1;                                                     // 0x0061e190: addiu $a1, $zero, 1
label_0x61e194:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061e194: lbu $a0, 0xa($s2)
    v1 = 0xff;                                                  // 0x0061e198: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x61e5dc;                          // 0x0061e19c: beq $a0, $v1, 0x61e5dc
    /* nop */                                                   // 0x0061e1a0: nop 
    v1 = 6;                                                     // 0x0061e1a4: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x61e5b0;                          // 0x0061e1a8: beq $a0, $v1, 0x61e5b0
    /* nop */                                                   // 0x0061e1ac: nop 
    v1 = 5;                                                     // 0x0061e1b0: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x61e55c;                          // 0x0061e1b4: beq $a0, $v1, 0x61e55c
    /* nop */                                                   // 0x0061e1b8: nop 
    v1 = 4;                                                     // 0x0061e1bc: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x61e508;                          // 0x0061e1c0: beq $a0, $v1, 0x61e508
    /* nop */                                                   // 0x0061e1c4: nop 
    v1 = 3;                                                     // 0x0061e1c8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x61e3f4;                          // 0x0061e1cc: beq $a0, $v1, 0x61e3f4
    /* nop */                                                   // 0x0061e1d0: nop 
    v1 = 2;                                                     // 0x0061e1d4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61e2d4;                          // 0x0061e1d8: beq $a0, $v1, 0x61e2d4
    /* nop */                                                   // 0x0061e1dc: nop 
    a1 = 1;                                                     // 0x0061e1e0: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x61e2cc;                          // 0x0061e1e4: beq $a0, $a1, 0x61e2cc
    /* nop */                                                   // 0x0061e1e8: nop 
    if (a0 == 0) goto label_0x61e200;                           // 0x0061e1ec: beqz $a0, 0x61e200
    v1 = a0 + 1;                                                // 0x0061e1f0: addiu $v1, $a0, 1
    goto label_0x61e644;                                        // 0x0061e1f4: b 0x61e644
    /* nop */                                                   // 0x0061e1f8: nop 
    v1 = a0 + 1;                                                // 0x0061e1fc: addiu $v1, $a0, 1
label_0x61e200:
    v0 = 0xb0;                                                  // 0x0061e200: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061e204: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x0061e208: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061e20c: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x0061e210: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x0061e214: sb $a1, 0xd14($s2)
    *(uint16_t*)((s2) + 0xb3a) = 0;                             // 0x0061e218: sh $zero, 0xb3a($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061e21c: sb $zero, 0xb36($s2)
    *(uint8_t*)((s2) + 0xbb7) = 0;                              // 0x0061e220: sb $zero, 0xbb7($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x0061e224: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x0061e228: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x0061e22c: lbu $a0, 0x148($s2)
    if (v0 != 0) goto label_0x61e290;                           // 0x0061e230: bnez $v0, 0x61e290
    /* nop */                                                   // 0x0061e234: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061e238: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061e23c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061e240: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061e244: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061e248: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061e24c: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061e250: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061e254: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061e258: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061e25c: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061e260: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061e264: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061e268: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061e26c: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061e270: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061e274: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061e278: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061e27c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061e280: jal 0x55efb0
    a0 = s2;                                                    // 0x0061e284: move $a0, $s2
    goto label_0x61e644;                                        // 0x0061e288: b 0x61e644
    /* nop */                                                   // 0x0061e28c: nop 
label_0x61e290:
    *(uint32_t*)((s2) + 0xb3c) = v0;                            // 0x0061e290: sw $v0, 0xb3c($s2)
    a0 = 1;                                                     // 0x0061e294: addiu $a0, $zero, 1
    a1 = *(uint8_t*)((v0) + 0xbb0);                             // 0x0061e298: lbu $a1, 0xbb0($v0)
    v1 = 6;                                                     // 0x0061e29c: addiu $v1, $zero, 6
    *(uint8_t*)((s2) + 0xb35) = a1;                             // 0x0061e2a0: sb $a1, 0xb35($s2)
    *(uint8_t*)((v0) + 0xb34) = a0;                             // 0x0061e2a4: sb $a0, 0xb34($v0)
    *(uint8_t*)((v0) + 0xb36) = a0;                             // 0x0061e2a8: sb $a0, 0xb36($v0)
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0061e2ac: lbu $a0, 3($s2)
    *(uint8_t*)((v0) + 0xb35) = a0;                             // 0x0061e2b0: sb $a0, 0xb35($v0)
    *(uint32_t*)((v0) + 0xb3c) = s2;                            // 0x0061e2b4: sw $s2, 0xb3c($v0)
    *(uint8_t*)((v0) + 0xb38) = v1;                             // 0x0061e2b8: sb $v1, 0xb38($v0)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061e2bc: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061e2c0: sw $zero, 0x4e8($s2)
    goto label_0x61e644;                                        // 0x0061e2c4: b 0x61e644
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061e2c8: sw $zero, 0x4ec($s2)
label_0x61e2cc:
    v0 = a0 + 1;                                                // 0x0061e2cc: addiu $v0, $a0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061e2d0: sb $v0, 0xa($s2)
label_0x61e2d4:
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061e2d4: lbu $v0, 0xa($s2)
    a0 = s2;                                                    // 0x0061e2d8: move $a0, $s2
    v0 = v0 + 1;                                                // 0x0061e2dc: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061e2e0: sb $v0, 0xa($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x0061e2e4: sh $zero, 0xe($s2)
    func_0055eff0();  // 55eff0                                 // 0x0061e2e8: jal 0x55eff0
    *(uint16_t*)((s2) + 0x10) = 0;                              // 0x0061e2ec: sh $zero, 0x10($s2)
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061e2f0: lbu $v1, 0xbb1($s2)
    v0 = 0x4120 << 16;                                          // 0x0061e2f4: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061e2f8: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061e2fc: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061e300: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061e304: lui $v0, 0x72
    v0 = 0x0071e940;  // v0 + -0x16c0                           // 0x0061e308: addiu $v0, $v0, -0x16c0
    v1 = v1 << 4;                                               // 0x0061e30c: sll $v1, $v1, 4
    func_005a4ff0();  // 5a4ff0                                 // 0x0061e310: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061e314: addu $a1, $v0, $v1
    v0 = 0x432a << 16;                                          // 0x0061e318: lui $v0, 0x432a
    a0 = sp + 0x40;                                             // 0x0061e31c: addiu $a0, $sp, 0x40
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x0061e320: sw $v0, 0x40($sp)
    a1 = s1 + 0x50;                                             // 0x0061e324: addiu $a1, $s1, 0x50
    v0 = 0xc1a0 << 16;                                          // 0x0061e328: lui $v0, 0xc1a0
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x0061e32c: sw $zero, 0x44($sp)
    func_001917f0();  // 1917f0                                 // 0x0061e330: jal 0x1917f0
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x0061e334: sw $v0, 0x48($sp)
    FPU_F3 = *(float*)((s1) + 0x80);  // Load float             // 0x0061e338: lwc1 $f3, 0x80($s1)
    v0 = 0x4100 << 16;                                          // 0x0061e33c: lui $v0, 0x4100
    FPU_F2 = *(float*)((sp) + 0x40);  // Load float             // 0x0061e340: lwc1 $f2, 0x40($sp)
    a3 = sp + 0x40;                                             // 0x0061e344: addiu $a3, $sp, 0x40
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x0061e348: lwc1 $f1, 0x44($sp)
    v1 = 8;                                                     // 0x0061e34c: addiu $v1, $zero, 8
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x0061e350: lwc1 $f0, 0x48($sp)
    a0 = s2 + 0x38;                                             // 0x0061e354: addiu $a0, $s2, 0x38
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061e358: mtc1 $v0, $f13
    a1 = s2 + 0xc50;                                            // 0x0061e35c: addiu $a1, $s2, 0xc50
    a2 = s2 + 0xc44;                                            // 0x0061e360: addiu $a2, $s2, 0xc44
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x0061e364: add.s $f2, $f2, $f3
    *(float*)((sp) + 0x40) = FPU_F2;  // Store float            // 0x0061e368: swc1 $f2, 0x40($sp)
    FPU_F2 = *(float*)((s1) + 0x84);  // Load float             // 0x0061e36c: lwc1 $f2, 0x84($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0061e370: add.s $f1, $f1, $f2
    *(float*)((sp) + 0x44) = FPU_F1;  // Store float            // 0x0061e374: swc1 $f1, 0x44($sp)
    FPU_F1 = *(float*)((s1) + 0x88);  // Load float             // 0x0061e378: lwc1 $f1, 0x88($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061e37c: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x0061e380: swc1 $f0, 0x48($sp)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x0061e384: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061e388: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0061e38c: lwc1 $f0, 0x40($s2)
    *(float*)((s2) + 0xc50) = FPU_F2;  // Store float           // 0x0061e390: swc1 $f2, 0xc50($s2)
    *(float*)((s2) + 0xc54) = FPU_F1;  // Store float           // 0x0061e394: swc1 $f1, 0xc54($s2)
    *(float*)((s2) + 0xc58) = FPU_F0;  // Store float           // 0x0061e398: swc1 $f0, 0xc58($s2)
    FPU_F2 = *(float*)(a3);  // Load float                      // 0x0061e39c: lwc1 $f2, 0($a3)
    FPU_F1 = *(float*)((a3) + 4);  // Load float                // 0x0061e3a0: lwc1 $f1, 4($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x0061e3a4: lwc1 $f0, 8($a3)
    *(float*)((s2) + 0xc44) = FPU_F2;  // Store float           // 0x0061e3a8: swc1 $f2, 0xc44($s2)
    *(float*)((s2) + 0xc48) = FPU_F1;  // Store float           // 0x0061e3ac: swc1 $f1, 0xc48($s2)
    *(float*)((s2) + 0xc4c) = FPU_F0;  // Store float           // 0x0061e3b0: swc1 $f0, 0xc4c($s2)
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x0061e3b4: sh $v1, 0x10($s2)
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x0061e3b8: lh $v0, 0x10($s2)
    v0 = v1 - v0;                                               // 0x0061e3bc: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061e3c0: mtc1 $v0, $f0
    func_00639b90();  // 639b90                                 // 0x0061e3c4: jal 0x639b90
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0061e3c8: cvt.s.w $f12, $f0
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x0061e3cc: lh $v0, 0x10($s2)
    if (v0 == 0) goto label_0x61e3e4;                           // 0x0061e3d0: beqz $v0, 0x61e3e4
    a0 = s2;                                                    // 0x0061e3d4: move $a0, $s2
    v0 = v0 + -1;                                               // 0x0061e3d8: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x0061e3dc: sh $v0, 0x10($s2)
    a0 = s2;                                                    // 0x0061e3e0: move $a0, $s2
label_0x61e3e4:
    func_0055efb0();  // 55efb0                                 // 0x0061e3e4: jal 0x55efb0
    /* nop */                                                   // 0x0061e3e8: nop 
    goto label_0x61e644;                                        // 0x0061e3ec: b 0x61e644
    /* nop */                                                   // 0x0061e3f0: nop 
label_0x61e3f4:
    a3 = *(int16_t*)((s2) + 0x10);                              // 0x0061e3f4: lh $a3, 0x10($s2)
    v0 = 0x4100 << 16;                                          // 0x0061e3f8: lui $v0, 0x4100
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061e3fc: mtc1 $v0, $f13
    v1 = 8;                                                     // 0x0061e400: addiu $v1, $zero, 8
    a0 = s2 + 0x38;                                             // 0x0061e404: addiu $a0, $s2, 0x38
    a1 = s2 + 0xc50;                                            // 0x0061e408: addiu $a1, $s2, 0xc50
    a2 = s2 + 0xc44;                                            // 0x0061e40c: addiu $a2, $s2, 0xc44
    v0 = v1 - a3;                                               // 0x0061e410: subu $v0, $v1, $a3
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061e414: mtc1 $v0, $f0
    func_00639b90();  // 639b90                                 // 0x0061e418: jal 0x639b90
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0061e41c: cvt.s.w $f12, $f0
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x0061e420: lh $v0, 0x10($s2)
    if (v0 == 0) goto label_0x61e434;                           // 0x0061e424: beqz $v0, 0x61e434
    /* nop */                                                   // 0x0061e428: nop 
    v0 = v0 + -1;                                               // 0x0061e42c: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x0061e430: sh $v0, 0x10($s2)
label_0x61e434:
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x0061e434: lh $v0, 0xe($s2)
    if (v0 == 0) goto label_0x61e45c;                           // 0x0061e438: beqz $v0, 0x61e45c
    /* nop */                                                   // 0x0061e43c: nop 
    v0 = v0 + -1;                                               // 0x0061e440: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x0061e444: sh $v0, 0xe($s2)
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x0061e448: lh $v1, 0x92($s2)
    v0 = *(int16_t*)((s2) + 0xc5e);                             // 0x0061e44c: lh $v0, 0xc5e($s2)
    v0 = v1 + v0;                                               // 0x0061e450: addu $v0, $v1, $v0
    goto label_0x61e4c8;                                        // 0x0061e454: b 0x61e4c8
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0061e458: sh $v0, 0x92($s2)
label_0x61e45c:
    v0 = 0x3f80 << 16;                                          // 0x0061e45c: lui $v0, 0x3f80
    a0 = s2;                                                    // 0x0061e460: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061e464: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061e468: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x0061e46c: jal 0x545580
    a1 = 0;                                                     // 0x0061e470: move $a1, $zero
    if (v0 == 0) goto label_0x61e4c8;                           // 0x0061e474: beqz $v0, 0x61e4c8
    /* nop */                                                   // 0x0061e478: nop 
    at = 0x31 << 16;                                            // 0x0061e47c: lui $at, 0x31
    v1 = 5;                                                     // 0x0061e480: addiu $v1, $zero, 5
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0061e484: lbu $a0, 0x37ac($at)
    v0 = 0xa;                                                   // 0x0061e488: addiu $v0, $zero, 0xa
    if (a0 == 0) v1 = v0;                                       // 0x0061e48c: movz $v1, $v0, $a0
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x0061e490: sh $v1, 0xe($s2)
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x0061e494: lh $a0, 0x92($s1)
    v1 = *(uint16_t*)((s2) + 0x92);                             // 0x0061e498: lhu $v1, 0x92($s2)
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x0061e49c: lh $v0, 0xe($s2)
    a0 = a0 + -0x4000;                                          // 0x0061e4a0: addiu $a0, $a0, -0x4000
    a0 = a0 & 0xffff;                                           // 0x0061e4a4: andi $a0, $a0, 0xffff
    v1 = a0 - v1;                                               // 0x0061e4a8: subu $v1, $a0, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x0061e4ac: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0061e4b0: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0061e4b4: div $zero, $v1, $v0
    /* nop */                                                   // 0x0061e4b8: nop 
    /* nop */                                                   // 0x0061e4bc: nop 
    v0 = lo;                                                    // 0x0061e4c0: mflo $v0
    *(uint16_t*)((s2) + 0xc5e) = v0;                            // 0x0061e4c4: sh $v0, 0xc5e($s2)
label_0x61e4c8:
    v0 = 0x3f80 << 16;                                          // 0x0061e4c8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061e4cc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061e4d0: jal 0x55eb00
    a0 = s2;                                                    // 0x0061e4d4: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061e4d8: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0061e4dc: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061e4e0: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61e644;                          // 0x0061e4e4: bne $a0, $v1, 0x61e644
    /* nop */                                                   // 0x0061e4e8: nop 
    a0 = s2;                                                    // 0x0061e4ec: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061e4f0: jal 0x63bef0
    a1 = 0x18;                                                  // 0x0061e4f4: addiu $a1, $zero, 0x18
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061e4f8: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061e4fc: addiu $v1, $v1, 1
    goto label_0x61e644;                                        // 0x0061e500: b 0x61e644
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061e504: sb $v1, 0xa($s2)
label_0x61e508:
    v0 = 0x3f80 << 16;                                          // 0x0061e508: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061e50c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061e510: jal 0x55eb00
    a0 = s2;                                                    // 0x0061e514: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061e518: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0061e51c: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061e520: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61e538;                          // 0x0061e524: bne $a0, $v1, 0x61e538
    /* nop */                                                   // 0x0061e528: nop 
    a0 = s2;                                                    // 0x0061e52c: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061e530: jal 0x63bef0
    a1 = 0x19;                                                  // 0x0061e534: addiu $a1, $zero, 0x19
label_0x61e538:
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061e538: lbu $a0, 0xb36($s2)
    v1 = 0x63;                                                  // 0x0061e53c: addiu $v1, $zero, 0x63
    if (a0 != v1) goto label_0x61e644;                          // 0x0061e540: bne $a0, $v1, 0x61e644
    /* nop */                                                   // 0x0061e544: nop 
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061e548: sb $zero, 0xb36($s2)
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061e54c: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061e550: addiu $v1, $v1, 1
    goto label_0x61e644;                                        // 0x0061e554: b 0x61e644
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061e558: sb $v1, 0xa($s2)
label_0x61e55c:
    v0 = 4;                                                     // 0x0061e55c: addiu $v0, $zero, 4
    a0 = s2;                                                    // 0x0061e560: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061e564: jal 0x55eff0
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x0061e568: sb $v0, 0xb36($s1)
    a1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061e56c: lbu $a1, 0xa($s2)
    v1 = 0x4120 << 16;                                          // 0x0061e570: lui $v1, 0x4120
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x0061e574: mtc1 $v1, $f13
    v0 = 0x72 << 16;                                            // 0x0061e578: lui $v0, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061e57c: mtc1 $zero, $f12
    v0 = 0x0071e940;  // v0 + -0x16c0                           // 0x0061e580: addiu $v0, $v0, -0x16c0
    a0 = s2;                                                    // 0x0061e584: move $a0, $s2
    v1 = a1 + 1;                                                // 0x0061e588: addiu $v1, $a1, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061e58c: sb $v1, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061e590: lbu $v1, 0xbb1($s2)
    v1 = v1 << 1;                                               // 0x0061e594: sll $v1, $v1, 1
    v1 = v1 + 1;                                                // 0x0061e598: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x0061e59c: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061e5a0: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061e5a4: addu $a1, $v0, $v1
    goto label_0x61e644;                                        // 0x0061e5a8: b 0x61e644
    /* nop */                                                   // 0x0061e5ac: nop 
label_0x61e5b0:
    v0 = 0x3f80 << 16;                                          // 0x0061e5b0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061e5b4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061e5b8: jal 0x55eb00
    a0 = s2;                                                    // 0x0061e5bc: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061e5c0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061e5c4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61e644;                           // 0x0061e5c8: blez $v1, 0x61e644
    /* nop */                                                   // 0x0061e5cc: nop 
    v1 = 0xff;                                                  // 0x0061e5d0: addiu $v1, $zero, 0xff
    goto label_0x61e644;                                        // 0x0061e5d4: b 0x61e644
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061e5d8: sb $v1, 0xa($s2)
label_0x61e5dc:
    at = 0x31 << 16;                                            // 0x0061e5dc: lui $at, 0x31
    a2 = 0x1e;                                                  // 0x0061e5e0: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0061e5e4: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x0061e5e8: addiu $a1, $zero, 0x3c
    v1 = -2;                                                    // 0x0061e5ec: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0061e5f0: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061e5f4: move $a0, $s2
    if (a3 == 0) a2 = a1;                                       // 0x0061e5f8: movz $a2, $a1, $a3
    *(uint8_t*)((s2) + 0x32) = a2;                              // 0x0061e5fc: sb $a2, 0x32($s2)
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061e600: sb $zero, 0x54b($s2)
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061e604: lh $a1, 0x544($s2)
    v1 = a1 & v1;                                               // 0x0061e608: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061e60c: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061e610: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061e614: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061e618: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061e61c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061e620: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061e624: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061e628: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061e62c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061e630: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061e634: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061e638: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061e63c: jal 0x55efb0
    a0 = s2;                                                    // 0x0061e640: move $a0, $s2
label_0x61e644:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061e644: ld $ra, 0x30($sp)
label_0x61e648:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0061e648: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0061e64c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061e650: lq $s0, 0($sp)
    return;                                                     // 0x0061e654: jr $ra
    sp = sp + 0x50;                                             // 0x0061e658: addiu $sp, $sp, 0x50
}