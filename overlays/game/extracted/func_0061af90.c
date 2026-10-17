void func_0061af90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0061af90: addiu $sp, $sp, -0x60
    v0 = 0xff;                                                  // 0x0061af94: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0061af98: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0061af9c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0061afa0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0061afa4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0061afa8: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0061afac: move $s1, $zero
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0061afb0: lhu $v1, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xa);                               // 0x0061afb4: lbu $s0, 0xa($a0)
    v1 = v1 | 0x19;                                             // 0x0061afb8: ori $v1, $v1, 0x19
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0061afbc: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0061afc0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0061afc4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x61b028;                           // 0x0061afc8: beqz $v0, 0x61b028
    /* nop */                                                   // 0x0061afcc: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061afd0: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061afd4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061afd8: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061afdc: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061afe0: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061afe4: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061afe8: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061afec: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061aff0: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061aff4: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061aff8: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061affc: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061b000: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061b004: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061b008: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061b00c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061b010: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061b014: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061b018: jal 0x55efb0
    a0 = s2;                                                    // 0x0061b01c: move $a0, $s2
    goto label_0x61b748;                                        // 0x0061b020: b 0x61b748
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061b024: ld $ra, 0x30($sp)
label_0x61b028:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061b028: lbu $v1, 0xa($s2)
    if (v1 == 0) goto label_0x61b0d0;                           // 0x0061b02c: beqz $v1, 0x61b0d0
    /* nop */                                                   // 0x0061b030: nop 
    a3 = *(uint8_t*)((s2) + 0xb35);                             // 0x0061b034: lbu $a3, 0xb35($s2)
    a1 = 0x76 << 16;                                            // 0x0061b038: lui $a1, 0x76
    v1 = 0x40 << 16;                                            // 0x0061b03c: lui $v1, 0x40
    a1 = 0x00760631;  // a1 + 0x631                             // 0x0061b040: addiu $a1, $a1, 0x631
    a0 = 0xdb0;                                                 // 0x0061b044: addiu $a0, $zero, 0xdb0
    v1 = 0x00403db0;  // v1 + 0x3db0                            // 0x0061b048: addiu $v1, $v1, 0x3db0
    a2 = a3 << 1;                                               // 0x0061b04c: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0061b050: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0061b054: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x0061b058: addu $a1, $a1, $a2
    a1 = *(uint8_t*)(a1);                                       // 0x0061b05c: lbu $a1, 0($a1)
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x0061b060: mult $a0, $a1, $a0
    s1 = v1 + a0;                                               // 0x0061b064: addu $s1, $v1, $a0
    if (s1 != 0) goto label_0x61b074;                           // 0x0061b068: bnez $s1, 0x61b074
    v1 = 0xff;                                                  // 0x0061b06c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061b070: sb $v1, 0xa($s2)
label_0x61b074:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061b074: lbu $v1, 0xa($s2)
    at = (v1 < 5) ? 1 : 0;                                      // 0x0061b078: slti $at, $v1, 5
    if (at == 0) goto label_0x61b0d0;                           // 0x0061b07c: beqz $at, 0x61b0d0
    /* nop */                                                   // 0x0061b080: nop 
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x0061b084: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x61b0a8;                           // 0x0061b088: bnez $v0, 0x61b0a8
    a0 = s1;                                                    // 0x0061b08c: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x0061b090: lbu $v1, 0xc43($s1)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0061b094: lbu $v0, 3($s2)
    if (v1 == v0) goto label_0x61b0a4;                          // 0x0061b098: beq $v1, $v0, 0x61b0a4
    v0 = 0xff;                                                  // 0x0061b09c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061b0a0: sb $v0, 0xa($s2)
label_0x61b0a4:
    a0 = s1;                                                    // 0x0061b0a4: move $a0, $s1
label_0x61b0a8:
    func_00614dd0();  // 614dd0                                 // 0x0061b0a8: jal 0x614dd0
    /* nop */                                                   // 0x0061b0ac: nop 
    if (v0 == 0) goto label_0x61b0cc;                           // 0x0061b0b0: beqz $v0, 0x61b0cc
    v1 = 0xff;                                                  // 0x0061b0b4: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061b0b8: lbu $a0, 0xb36($s2)
    v1 = 6;                                                     // 0x0061b0bc: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x61b0d0;                          // 0x0061b0c0: bne $a0, $v1, 0x61b0d0
    /* nop */                                                   // 0x0061b0c4: nop 
    v1 = 0xff;                                                  // 0x0061b0c8: addiu $v1, $zero, 0xff
label_0x61b0cc:
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061b0cc: sb $v1, 0xa($s2)
label_0x61b0d0:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061b0d0: lbu $a0, 0xa($s2)
    v1 = s0 & 0xff;                                             // 0x0061b0d4: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x61b0e8;                          // 0x0061b0d8: beq $a0, $v1, 0x61b0e8
    a0 = s2;                                                    // 0x0061b0dc: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x0061b0e0: jal 0x65d140
    a1 = 1;                                                     // 0x0061b0e4: addiu $a1, $zero, 1
label_0x61b0e8:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061b0e8: lbu $a0, 0xa($s2)
    v1 = 0xff;                                                  // 0x0061b0ec: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x61b6f4;                          // 0x0061b0f0: beq $a0, $v1, 0x61b6f4
    a3 = 8;                                                     // 0x0061b0f4: addiu $a3, $zero, 8
    if (a0 == a3) goto label_0x61b678;                          // 0x0061b0f8: beq $a0, $a3, 0x61b678
    v1 = 7;                                                     // 0x0061b0fc: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x61b63c;                          // 0x0061b100: beq $a0, $v1, 0x61b63c
    /* nop */                                                   // 0x0061b104: nop 
    v1 = 6;                                                     // 0x0061b108: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x61b5c4;                          // 0x0061b10c: beq $a0, $v1, 0x61b5c4
    v1 = 5;                                                     // 0x0061b110: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x61b570;                          // 0x0061b114: beq $a0, $v1, 0x61b570
    /* nop */                                                   // 0x0061b118: nop 
    v1 = 4;                                                     // 0x0061b11c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x61b45c;                          // 0x0061b120: beq $a0, $v1, 0x61b45c
    v1 = 3;                                                     // 0x0061b124: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x61b350;                          // 0x0061b128: beq $a0, $v1, 0x61b350
    /* nop */                                                   // 0x0061b12c: nop 
    v1 = 2;                                                     // 0x0061b130: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61b228;                          // 0x0061b134: beq $a0, $v1, 0x61b228
    a1 = 1;                                                     // 0x0061b138: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x61b220;                          // 0x0061b13c: beq $a0, $a1, 0x61b220
    /* nop */                                                   // 0x0061b140: nop 
    if (a0 == 0) goto label_0x61b154;                           // 0x0061b144: beqz $a0, 0x61b154
    v1 = a0 + 1;                                                // 0x0061b148: addiu $v1, $a0, 1
    goto label_0x61b744;                                        // 0x0061b14c: b 0x61b744
    /* nop */                                                   // 0x0061b150: nop 
label_0x61b154:
    v0 = 0xb0;                                                  // 0x0061b154: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061b158: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x0061b15c: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061b160: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x0061b164: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x0061b168: sb $a1, 0xd14($s2)
    *(uint16_t*)((s2) + 0xb3a) = 0;                             // 0x0061b16c: sh $zero, 0xb3a($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061b170: sb $zero, 0xb36($s2)
    *(uint8_t*)((s2) + 0xbb7) = 0;                              // 0x0061b174: sb $zero, 0xbb7($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x0061b178: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x0061b17c: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x0061b180: lbu $a0, 0x148($s2)
    if (v0 != 0) goto label_0x61b1e4;                           // 0x0061b184: bnez $v0, 0x61b1e4
    /* nop */                                                   // 0x0061b188: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061b18c: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061b190: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061b194: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061b198: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061b19c: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061b1a0: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061b1a4: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061b1a8: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061b1ac: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061b1b0: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061b1b4: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061b1b8: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061b1bc: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061b1c0: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061b1c4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061b1c8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061b1cc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061b1d0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061b1d4: jal 0x55efb0
    a0 = s2;                                                    // 0x0061b1d8: move $a0, $s2
    goto label_0x61b744;                                        // 0x0061b1dc: b 0x61b744
    /* nop */                                                   // 0x0061b1e0: nop 
label_0x61b1e4:
    *(uint32_t*)((s2) + 0xb3c) = v0;                            // 0x0061b1e4: sw $v0, 0xb3c($s2)
    a0 = 1;                                                     // 0x0061b1e8: addiu $a0, $zero, 1
    a1 = *(uint8_t*)((v0) + 0xbb0);                             // 0x0061b1ec: lbu $a1, 0xbb0($v0)
    v1 = 0x11;                                                  // 0x0061b1f0: addiu $v1, $zero, 0x11
    *(uint8_t*)((s2) + 0xb35) = a1;                             // 0x0061b1f4: sb $a1, 0xb35($s2)
    *(uint8_t*)((v0) + 0xb34) = a0;                             // 0x0061b1f8: sb $a0, 0xb34($v0)
    *(uint8_t*)((v0) + 0xb36) = a0;                             // 0x0061b1fc: sb $a0, 0xb36($v0)
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0061b200: lbu $a0, 3($s2)
    *(uint8_t*)((v0) + 0xb35) = a0;                             // 0x0061b204: sb $a0, 0xb35($v0)
    *(uint32_t*)((v0) + 0xb3c) = s2;                            // 0x0061b208: sw $s2, 0xb3c($v0)
    *(uint8_t*)((v0) + 0xb38) = v1;                             // 0x0061b20c: sb $v1, 0xb38($v0)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061b210: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061b214: sw $zero, 0x4e8($s2)
    goto label_0x61b744;                                        // 0x0061b218: b 0x61b744
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061b21c: sw $zero, 0x4ec($s2)
label_0x61b220:
    v0 = a0 + 1;                                                // 0x0061b220: addiu $v0, $a0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061b224: sb $v0, 0xa($s2)
label_0x61b228:
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061b228: lbu $v0, 0xa($s2)
    a0 = s2;                                                    // 0x0061b22c: move $a0, $s2
    v0 = v0 + 1;                                                // 0x0061b230: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061b234: sb $v0, 0xa($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x0061b238: sh $zero, 0xe($s2)
    func_0055eff0();  // 55eff0                                 // 0x0061b23c: jal 0x55eff0
    *(uint16_t*)((s2) + 0x10) = 0;                              // 0x0061b240: sh $zero, 0x10($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061b244: lbu $a1, 0xbb1($s2)
    v0 = 0x41a0 << 16;                                          // 0x0061b248: lui $v0, 0x41a0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061b24c: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061b250: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061b254: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061b258: lui $v0, 0x72
    v0 = 0x0071e7e0;  // v0 + -0x1820                           // 0x0061b25c: addiu $v0, $v0, -0x1820
    v1 = a1 << 1;                                               // 0x0061b260: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061b264: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x0061b268: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061b26c: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061b270: addu $a1, $v0, $v1
    v1 = 0x72 << 16;                                            // 0x0061b274: lui $v1, 0x72
    a0 = sp + 0x50;                                             // 0x0061b278: addiu $a0, $sp, 0x50
    v1 = 0x0071eaa0;  // v1 + -0x1560                           // 0x0061b27c: addiu $v1, $v1, -0x1560
    a1 = s1 + 0x50;                                             // 0x0061b280: addiu $a1, $s1, 0x50
    v0 = g_0071eaa0;  // Global at 0x0071eaa0                   // 0x0061b284: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0061b288: lwc1 $f0, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x0061b28c: sd $v0, 0($a0)
    func_001917f0();  // 1917f0                                 // 0x0061b290: jal 0x1917f0
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0061b294: swc1 $f0, 8($a0)
    FPU_F3 = *(float*)((s1) + 0x80);  // Load float             // 0x0061b298: lwc1 $f3, 0x80($s1)
    v0 = 0x4100 << 16;                                          // 0x0061b29c: lui $v0, 0x4100
    FPU_F2 = *(float*)((sp) + 0x50);  // Load float             // 0x0061b2a0: lwc1 $f2, 0x50($sp)
    a3 = sp + 0x50;                                             // 0x0061b2a4: addiu $a3, $sp, 0x50
    FPU_F1 = *(float*)((sp) + 0x54);  // Load float             // 0x0061b2a8: lwc1 $f1, 0x54($sp)
    v1 = 8;                                                     // 0x0061b2ac: addiu $v1, $zero, 8
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x0061b2b0: lwc1 $f0, 0x58($sp)
    a0 = s2 + 0x38;                                             // 0x0061b2b4: addiu $a0, $s2, 0x38
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061b2b8: mtc1 $v0, $f13
    a1 = s2 + 0xc50;                                            // 0x0061b2bc: addiu $a1, $s2, 0xc50
    a2 = s2 + 0xc44;                                            // 0x0061b2c0: addiu $a2, $s2, 0xc44
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x0061b2c4: add.s $f2, $f2, $f3
    *(float*)((sp) + 0x50) = FPU_F2;  // Store float            // 0x0061b2c8: swc1 $f2, 0x50($sp)
    FPU_F2 = *(float*)((s1) + 0x84);  // Load float             // 0x0061b2cc: lwc1 $f2, 0x84($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0061b2d0: add.s $f1, $f1, $f2
    *(float*)((sp) + 0x54) = FPU_F1;  // Store float            // 0x0061b2d4: swc1 $f1, 0x54($sp)
    FPU_F1 = *(float*)((s1) + 0x88);  // Load float             // 0x0061b2d8: lwc1 $f1, 0x88($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061b2dc: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x0061b2e0: swc1 $f0, 0x58($sp)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x0061b2e4: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061b2e8: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0061b2ec: lwc1 $f0, 0x40($s2)
    *(float*)((s2) + 0xc50) = FPU_F2;  // Store float           // 0x0061b2f0: swc1 $f2, 0xc50($s2)
    *(float*)((s2) + 0xc54) = FPU_F1;  // Store float           // 0x0061b2f4: swc1 $f1, 0xc54($s2)
    *(float*)((s2) + 0xc58) = FPU_F0;  // Store float           // 0x0061b2f8: swc1 $f0, 0xc58($s2)
    FPU_F2 = *(float*)(a3);  // Load float                      // 0x0061b2fc: lwc1 $f2, 0($a3)
    FPU_F1 = *(float*)((a3) + 4);  // Load float                // 0x0061b300: lwc1 $f1, 4($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x0061b304: lwc1 $f0, 8($a3)
    *(float*)((s2) + 0xc44) = FPU_F2;  // Store float           // 0x0061b308: swc1 $f2, 0xc44($s2)
    *(float*)((s2) + 0xc48) = FPU_F1;  // Store float           // 0x0061b30c: swc1 $f1, 0xc48($s2)
    *(float*)((s2) + 0xc4c) = FPU_F0;  // Store float           // 0x0061b310: swc1 $f0, 0xc4c($s2)
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x0061b314: sh $v1, 0x10($s2)
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x0061b318: lh $v0, 0x10($s2)
    v0 = v1 - v0;                                               // 0x0061b31c: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061b320: mtc1 $v0, $f0
    func_00639b90();  // 639b90                                 // 0x0061b324: jal 0x639b90
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0061b328: cvt.s.w $f12, $f0
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x0061b32c: lh $v0, 0x10($s2)
    if (v0 == 0) goto label_0x61b340;                           // 0x0061b330: beqz $v0, 0x61b340
    a0 = s2;                                                    // 0x0061b334: move $a0, $s2
    v0 = v0 + -1;                                               // 0x0061b338: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x0061b33c: sh $v0, 0x10($s2)
label_0x61b340:
    func_0055efb0();  // 55efb0                                 // 0x0061b340: jal 0x55efb0
    /* nop */                                                   // 0x0061b344: nop 
    goto label_0x61b744;                                        // 0x0061b348: b 0x61b744
    /* nop */                                                   // 0x0061b34c: nop 
label_0x61b350:
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x0061b350: lh $v1, 0x10($s2)
    v0 = 0x4100 << 16;                                          // 0x0061b354: lui $v0, 0x4100
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061b358: mtc1 $v0, $f13
    a0 = s2 + 0x38;                                             // 0x0061b35c: addiu $a0, $s2, 0x38
    a1 = s2 + 0xc50;                                            // 0x0061b360: addiu $a1, $s2, 0xc50
    a2 = s2 + 0xc44;                                            // 0x0061b364: addiu $a2, $s2, 0xc44
    v0 = a3 - v1;                                               // 0x0061b368: subu $v0, $a3, $v1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061b36c: mtc1 $v0, $f0
    func_00639b90();  // 639b90                                 // 0x0061b370: jal 0x639b90
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0061b374: cvt.s.w $f12, $f0
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x0061b378: lh $v0, 0x10($s2)
    if (v0 == 0) goto label_0x61b38c;                           // 0x0061b37c: beqz $v0, 0x61b38c
    /* nop */                                                   // 0x0061b380: nop 
    v0 = v0 + -1;                                               // 0x0061b384: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x0061b388: sh $v0, 0x10($s2)
label_0x61b38c:
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x0061b38c: lh $v0, 0xe($s2)
    if (v0 == 0) goto label_0x61b3b4;                           // 0x0061b390: beqz $v0, 0x61b3b4
    /* nop */                                                   // 0x0061b394: nop 
    v0 = v0 + -1;                                               // 0x0061b398: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x0061b39c: sh $v0, 0xe($s2)
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x0061b3a0: lh $v1, 0x92($s2)
    v0 = *(int16_t*)((s2) + 0xc5e);                             // 0x0061b3a4: lh $v0, 0xc5e($s2)
    v0 = v1 + v0;                                               // 0x0061b3a8: addu $v0, $v1, $v0
    goto label_0x61b420;                                        // 0x0061b3ac: b 0x61b420
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0061b3b0: sh $v0, 0x92($s2)
label_0x61b3b4:
    v0 = 0x3f80 << 16;                                          // 0x0061b3b4: lui $v0, 0x3f80
    a0 = s2;                                                    // 0x0061b3b8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061b3bc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061b3c0: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x0061b3c4: jal 0x545580
    a1 = 0;                                                     // 0x0061b3c8: move $a1, $zero
    if (v0 == 0) goto label_0x61b420;                           // 0x0061b3cc: beqz $v0, 0x61b420
    at = 0x31 << 16;                                            // 0x0061b3d0: lui $at, 0x31
    v1 = 5;                                                     // 0x0061b3d4: addiu $v1, $zero, 5
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0061b3d8: lbu $a0, 0x37ac($at)
    v0 = 0xa;                                                   // 0x0061b3dc: addiu $v0, $zero, 0xa
    if (a0 == 0) v1 = v0;                                       // 0x0061b3e0: movz $v1, $v0, $a0
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x0061b3e4: sh $v1, 0xe($s2)
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x0061b3e8: lh $a0, 0x92($s1)
    v1 = *(uint16_t*)((s2) + 0x92);                             // 0x0061b3ec: lhu $v1, 0x92($s2)
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x0061b3f0: lh $v0, 0xe($s2)
    a0 = a0 + 0x7fff;                                           // 0x0061b3f4: addiu $a0, $a0, 0x7fff
    a0 = a0 + 1;                                                // 0x0061b3f8: addiu $a0, $a0, 1
    a0 = a0 & 0xffff;                                           // 0x0061b3fc: andi $a0, $a0, 0xffff
    v1 = a0 - v1;                                               // 0x0061b400: subu $v1, $a0, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x0061b404: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0061b408: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0061b40c: div $zero, $v1, $v0
    /* nop */                                                   // 0x0061b410: nop 
    /* nop */                                                   // 0x0061b414: nop 
    v0 = lo;                                                    // 0x0061b418: mflo $v0
    *(uint16_t*)((s2) + 0xc5e) = v0;                            // 0x0061b41c: sh $v0, 0xc5e($s2)
label_0x61b420:
    v0 = 0x3f80 << 16;                                          // 0x0061b420: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061b424: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061b428: jal 0x55eb00
    a0 = s2;                                                    // 0x0061b42c: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061b430: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0061b434: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061b438: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61b744;                          // 0x0061b43c: bne $a0, $v1, 0x61b744
    a0 = s2;                                                    // 0x0061b440: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061b444: jal 0x63bef0
    a1 = 0x1e;                                                  // 0x0061b448: addiu $a1, $zero, 0x1e
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061b44c: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061b450: addiu $v1, $v1, 1
    goto label_0x61b744;                                        // 0x0061b454: b 0x61b744
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061b458: sb $v1, 0xa($s2)
label_0x61b45c:
    v0 = 0x3f80 << 16;                                          // 0x0061b45c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061b460: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061b464: jal 0x55eb00
    a0 = s2;                                                    // 0x0061b468: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061b46c: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0061b470: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061b474: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61b488;                          // 0x0061b478: bne $a0, $v1, 0x61b488
    a0 = s2;                                                    // 0x0061b47c: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061b480: jal 0x63bef0
    a1 = 0x1f;                                                  // 0x0061b484: addiu $a1, $zero, 0x1f
label_0x61b488:
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061b488: lbu $a0, 0xb36($s2)
    v1 = 0x63;                                                  // 0x0061b48c: addiu $v1, $zero, 0x63
    if (a0 != v1) goto label_0x61b744;                          // 0x0061b490: bne $a0, $v1, 0x61b744
    /* nop */                                                   // 0x0061b494: nop 
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061b498: sb $zero, 0xb36($s2)
    v1 = *(int16_t*)((s2) + 0x540);                             // 0x0061b49c: lh $v1, 0x540($s2)
    at = (v1 < 2) ? 1 : 0;                                      // 0x0061b4a0: slti $at, $v1, 2
    if (at != 0) goto label_0x61b4b4;                           // 0x0061b4a4: bnez $at, 0x61b4b4
    v1 = 5;                                                     // 0x0061b4a8: addiu $v1, $zero, 5
    goto label_0x61b744;                                        // 0x0061b4ac: b 0x61b744
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061b4b0: sb $v1, 0xa($s2)
label_0x61b4b4:
    v0 = 7;                                                     // 0x0061b4b4: addiu $v0, $zero, 7
    a0 = s2;                                                    // 0x0061b4b8: move $a0, $s2
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061b4bc: sb $v0, 0xa($s2)
    v0 = *(uint16_t*)((s2) + 0x546);                            // 0x0061b4c0: lhu $v0, 0x546($s2)
    v0 = v0 | 2;                                                // 0x0061b4c4: ori $v0, $v0, 2
    func_0055eff0();  // 55eff0                                 // 0x0061b4c8: jal 0x55eff0
    *(uint16_t*)((s2) + 0x546) = v0;                            // 0x0061b4cc: sh $v0, 0x546($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061b4d0: lbu $a1, 0xbb1($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061b4d4: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061b4d8: lui $v0, 0x72
    a0 = s2;                                                    // 0x0061b4dc: move $a0, $s2
    v0 = 0x0071e7e0;  // v0 + -0x1820                           // 0x0061b4e0: addiu $v0, $v0, -0x1820
    FPU_F13 = FPU_F12;                                          // 0x0061b4e4: mov.s $f13, $f12
    v1 = a1 << 1;                                               // 0x0061b4e8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061b4ec: addu $v1, $v1, $a1
    v1 = v1 + 1;                                                // 0x0061b4f0: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x0061b4f4: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061b4f8: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061b4fc: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x0061b500: jal 0x1b8430
    a0 = s2;                                                    // 0x0061b504: move $a0, $s2
    v1 = 0x72 << 16;                                            // 0x0061b508: lui $v1, 0x72
    a0 = sp + 0x40;                                             // 0x0061b50c: addiu $a0, $sp, 0x40
    v1 = 0x0071eab0;  // v1 + -0x1550                           // 0x0061b510: addiu $v1, $v1, -0x1550
    a1 = s1 + 0x50;                                             // 0x0061b514: addiu $a1, $s1, 0x50
    v0 = g_0071eab0;  // Global at 0x0071eab0                   // 0x0061b518: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0061b51c: lwc1 $f0, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x0061b520: sd $v0, 0($a0)
    func_001917f0();  // 1917f0                                 // 0x0061b524: jal 0x1917f0
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0061b528: swc1 $f0, 8($a0)
    FPU_F1 = *(float*)((s1) + 0x80);  // Load float             // 0x0061b52c: lwc1 $f1, 0x80($s1)
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x0061b530: lwc1 $f0, 0x40($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061b534: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x0061b538: swc1 $f0, 0x38($s2)
    FPU_F1 = *(float*)((s1) + 0x84);  // Load float             // 0x0061b53c: lwc1 $f1, 0x84($s1)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x0061b540: lwc1 $f0, 0x44($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061b544: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x0061b548: swc1 $f0, 0x3c($s2)
    FPU_F1 = *(float*)((s1) + 0x88);  // Load float             // 0x0061b54c: lwc1 $f1, 0x88($s1)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x0061b550: lwc1 $f0, 0x48($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061b554: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x0061b558: swc1 $f0, 0x40($s2)
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0061b55c: lh $v1, 0x92($s1)
    v1 = v1 + 0x7fff;                                           // 0x0061b560: addiu $v1, $v1, 0x7fff
    v1 = v1 + 1;                                                // 0x0061b564: addiu $v1, $v1, 1
    goto label_0x61b744;                                        // 0x0061b568: b 0x61b744
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x0061b56c: sh $v1, 0x92($s2)
label_0x61b570:
    v1 = a0 + 1;                                                // 0x0061b570: addiu $v1, $a0, 1
    v0 = 4;                                                     // 0x0061b574: addiu $v0, $zero, 4
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061b578: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x0061b57c: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061b580: jal 0x55eff0
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x0061b584: sb $v0, 0xb36($s1)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061b588: lbu $a1, 0xbb1($s2)
    v0 = 0x4120 << 16;                                          // 0x0061b58c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061b590: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061b594: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061b598: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061b59c: lui $v0, 0x72
    v0 = 0x0071e7e0;  // v0 + -0x1820                           // 0x0061b5a0: addiu $v0, $v0, -0x1820
    v1 = a1 << 1;                                               // 0x0061b5a4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061b5a8: addu $v1, $v1, $a1
    v1 = v1 + 2;                                                // 0x0061b5ac: addiu $v1, $v1, 2
    v1 = v1 << 3;                                               // 0x0061b5b0: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061b5b4: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061b5b8: addu $a1, $v0, $v1
    goto label_0x61b744;                                        // 0x0061b5bc: b 0x61b744
    /* nop */                                                   // 0x0061b5c0: nop 
label_0x61b5c4:
    v0 = 0x3f80 << 16;                                          // 0x0061b5c4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061b5c8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061b5cc: jal 0x55eb00
    a0 = s2;                                                    // 0x0061b5d0: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061b5d4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061b5d8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61b744;                           // 0x0061b5dc: blez $v1, 0x61b744
    /* nop */                                                   // 0x0061b5e0: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061b5e4: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061b5e8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061b5ec: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061b5f0: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061b5f4: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061b5f8: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061b5fc: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061b600: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061b604: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061b608: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061b60c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061b610: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061b614: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061b618: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061b61c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061b620: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061b624: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061b628: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061b62c: jal 0x55efb0
    a0 = s2;                                                    // 0x0061b630: move $a0, $s2
    goto label_0x61b744;                                        // 0x0061b634: b 0x61b744
    /* nop */                                                   // 0x0061b638: nop 
label_0x61b63c:
    v1 = *(uint16_t*)((s2) + 0x546);                            // 0x0061b63c: lhu $v1, 0x546($s2)
    v0 = 0x3f80 << 16;                                          // 0x0061b640: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061b644: mtc1 $v0, $f12
    a0 = s2;                                                    // 0x0061b648: move $a0, $s2
    v0 = v1 | 2;                                                // 0x0061b64c: ori $v0, $v1, 2
    func_0055eb00();  // 55eb00                                 // 0x0061b650: jal 0x55eb00
    *(uint16_t*)((s2) + 0x546) = v0;                            // 0x0061b654: sh $v0, 0x546($s2)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061b658: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061b65c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61b744;                           // 0x0061b660: blez $v1, 0x61b744
    /* nop */                                                   // 0x0061b664: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061b668: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061b66c: addiu $v1, $v1, 1
    goto label_0x61b744;                                        // 0x0061b670: b 0x61b744
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061b674: sb $v1, 0xa($s2)
label_0x61b678:
    v0 = *(uint16_t*)((s2) + 0x546);                            // 0x0061b678: lhu $v0, 0x546($s2)
    a0 = s2;                                                    // 0x0061b67c: move $a0, $s2
    a1 = 0;                                                     // 0x0061b680: move $a1, $zero
    v0 = v0 | 2;                                                // 0x0061b684: ori $v0, $v0, 2
    *(uint16_t*)((s2) + 0x546) = v0;                            // 0x0061b688: sh $v0, 0x546($s2)
    *(uint16_t*)((s2) + 0x540) = 0;                             // 0x0061b68c: sh $zero, 0x540($s2)
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0061b690: lw $v0, 0xbb8($s2)
    v0 = v0 | 0x140;                                            // 0x0061b694: ori $v0, $v0, 0x140
    func_005ca1f0();  // 5ca1f0                                 // 0x0061b698: jal 0x5ca1f0
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x0061b69c: sw $v0, 0xbb8($s2)
    v0 = 0xa0;                                                  // 0x0061b6a0: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0061b6a4: addiu $v1, $zero, 4
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061b6a8: sb $v0, 0x54b($s2)
    a0 = s2;                                                    // 0x0061b6ac: move $a0, $s2
    v0 = 8;                                                     // 0x0061b6b0: addiu $v0, $zero, 8
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061b6b4: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061b6b8: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061b6bc: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061b6c0: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061b6c4: sb $zero, 0xb($s2)
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x0061b6c8: lw $v1, 0xbb8($s2)
    v0 = 0x40 << 16;                                            // 0x0061b6cc: lui $v0, 0x40
    a0 = s2;                                                    // 0x0061b6d0: move $a0, $s2
    a1 = 1;                                                     // 0x0061b6d4: addiu $a1, $zero, 1
    v0 = v1 | v0;                                               // 0x0061b6d8: or $v0, $v1, $v0
    func_0065d140();  // 65d140                                 // 0x0061b6dc: jal 0x65d140
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x0061b6e0: sw $v0, 0xbb8($s2)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061b6e4: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061b6e8: sw $zero, 0x4e8($s2)
    goto label_0x61b744;                                        // 0x0061b6ec: b 0x61b744
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061b6f0: sw $zero, 0x4ec($s2)
label_0x61b6f4:
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061b6f4: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061b6f8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061b6fc: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061b700: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061b704: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061b708: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061b70c: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061b710: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061b714: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061b718: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061b71c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061b720: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061b724: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061b728: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061b72c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061b730: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061b734: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061b738: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061b73c: jal 0x55efb0
    a0 = s2;                                                    // 0x0061b740: move $a0, $s2
label_0x61b744:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061b744: ld $ra, 0x30($sp)
label_0x61b748:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0061b748: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0061b74c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061b750: lq $s0, 0($sp)
    return;                                                     // 0x0061b754: jr $ra
    sp = sp + 0x60;                                             // 0x0061b758: addiu $sp, $sp, 0x60
}