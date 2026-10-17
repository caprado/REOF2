void func_0060b070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060b070: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0060b074: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060b078: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060b07c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0060b080: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0060b084: move $s0, $a0
    v1 = v1 | 0xd;                                              // 0x0060b088: ori $v1, $v1, 0xd
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060b08c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0060b090: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060b094: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x60b10c;                           // 0x0060b098: beqz $v0, 0x60b10c
    /* nop */                                                   // 0x0060b09c: nop 
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060b0a0: lw $a2, 0xbb8($s0)
    v0 = 0xdfff << 16;                                          // 0x0060b0a4: lui $v0, 0xdfff
    a1 = 0xdfffffff;  // v0 | 0xffff                            // 0x0060b0a8: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x0060b0ac: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0060b0b0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060b0b4: move $a0, $s0
    a1 = a2 & a1;                                               // 0x0060b0b8: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0060b0bc: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060b0c0: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060b0c4: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0060b0c8: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060b0cc: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060b0d0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060b0d4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060b0d8: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060b0dc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060b0e0: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060b0e4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060b0e8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060b0ec: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060b0f0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060b0f4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060b0f8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060b0fc: jal 0x55efb0
    a0 = s0;                                                    // 0x0060b100: move $a0, $s0
    goto label_0x60b2d0;                                        // 0x0060b104: b 0x60b2d0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060b108: ld $ra, 0x10($sp)
label_0x60b10c:
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060b10c: lbu $a0, 0xcc0($s0)
    v1 = 0x39 << 16;                                            // 0x0060b110: lui $v1, 0x39
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x0060b114: addiu $v1, $v1, 0x6e10
    a0 = a0 << 6;                                               // 0x0060b118: sll $a0, $a0, 6
    v1 = v1 + a0;                                               // 0x0060b11c: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x0060b120: lb $v1, 0($v1)
    if (v1 == 0) goto label_0x60b15c;                           // 0x0060b124: beqz $v1, 0x60b15c
    v1 = 0x39 << 16;                                            // 0x0060b128: lui $v1, 0x39
    v1 = 0x00396e30;  // v1 + 0x6e30                            // 0x0060b12c: addiu $v1, $v1, 0x6e30
    v1 = v1 + a0;                                               // 0x0060b130: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0060b134: lw $v1, 0($v1)
    v1 = v1 & 1;                                                // 0x0060b138: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x60b15c;                           // 0x0060b13c: beqz $v1, 0x60b15c
    /* nop */                                                   // 0x0060b140: nop 
    v1 = 0x39 << 16;                                            // 0x0060b144: lui $v1, 0x39
    v1 = 0x00396e3c;  // v1 + 0x6e3c                            // 0x0060b148: addiu $v1, $v1, 0x6e3c
    v1 = v1 + a0;                                               // 0x0060b14c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0060b150: lw $v1, 0($v1)
    if (v1 != 0) goto label_0x60b1c4;                           // 0x0060b154: bnez $v1, 0x60b1c4
    /* nop */                                                   // 0x0060b158: nop 
label_0x60b15c:
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060b15c: lw $a2, 0xbb8($s0)
    v0 = 0xdfff << 16;                                          // 0x0060b160: lui $v0, 0xdfff
    a1 = 0xdfffffff;  // v0 | 0xffff                            // 0x0060b164: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x0060b168: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0060b16c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060b170: move $a0, $s0
    a1 = a2 & a1;                                               // 0x0060b174: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0060b178: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060b17c: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060b180: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0060b184: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060b188: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060b18c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060b190: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060b194: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060b198: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060b19c: sb $zero, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060b1a0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060b1a4: move $a0, $s0
    a1 = 0x2050;                                                // 0x0060b1a8: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x0060b1ac: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x0060b1b0: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0060b1b4: jal 0x55efb0
    a0 = s0;                                                    // 0x0060b1b8: move $a0, $s0
    goto label_0x60b2cc;                                        // 0x0060b1bc: b 0x60b2cc
    /* nop */                                                   // 0x0060b1c0: nop 
label_0x60b1c4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b1c4: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x0060b1c8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60b2b0;                          // 0x0060b1cc: beq $a0, $v1, 0x60b2b0
    v1 = 1;                                                     // 0x0060b1d0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60b260;                          // 0x0060b1d4: beq $a0, $v1, 0x60b260
    /* nop */                                                   // 0x0060b1d8: nop 
    if (a0 == 0) goto label_0x60b1ec;                           // 0x0060b1dc: beqz $a0, 0x60b1ec
    /* nop */                                                   // 0x0060b1e0: nop 
    goto label_0x60b2cc;                                        // 0x0060b1e4: b 0x60b2cc
    /* nop */                                                   // 0x0060b1e8: nop 
label_0x60b1ec:
    v0 = 8;                                                     // 0x0060b1ec: addiu $v0, $zero, 8
    a0 = s0;                                                    // 0x0060b1f0: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060b1f4: sb $v0, 0x54b($s0)
    func_0063b170();  // 63b170                                 // 0x0060b1f8: jal 0x63b170
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060b1fc: sb $v1, 0xd14($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b200: lbu $v1, 0xa($s0)
    v0 = 0x2000 << 16;                                          // 0x0060b204: lui $v0, 0x2000
    v1 = v1 + 1;                                                // 0x0060b208: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060b20c: sb $v1, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060b210: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060b214: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060b218: sw $zero, 0x4ec($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060b21c: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x0060b220: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x60b238;                           // 0x0060b224: beqz $v0, 0x60b238
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0060b228: lbu $a2, 3($s0)
    a3 = 0x75 << 16;                                            // 0x0060b22c: lui $a3, 0x75
    goto label_0x60b240;                                        // 0x0060b230: b 0x60b240
    a3 = 0x00752b48;  // a3 + 0x2b48                            // 0x0060b234: addiu $a3, $a3, 0x2b48
label_0x60b238:
    a3 = 0x75 << 16;                                            // 0x0060b238: lui $a3, 0x75
    a3 = 0x00752b58;  // a3 + 0x2b58                            // 0x0060b23c: addiu $a3, $a3, 0x2b58
label_0x60b240:
    at = 0x49 << 16;                                            // 0x0060b240: lui $at, 0x49
    a0 = 0x75 << 16;                                            // 0x0060b244: lui $a0, 0x75
    a1 = g_004912b8;  // Global at 0x004912b8                   // 0x0060b248: lw $a1, 0x12b8($at)
    func_00108ed8();  // 108ed8                                 // 0x0060b24c: jal 0x108ed8
    a0 = 0x00752f60;  // a0 + 0x2f60                            // 0x0060b250: addiu $a0, $a0, 0x2f60
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060b254: lbu $a0, 0xcc0($s0)
    func_0068bb30();  // 68bb30                                 // 0x0060b258: jal 0x68bb30
    a1 = s0;                                                    // 0x0060b25c: move $a1, $s0
label_0x60b260:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b260: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060b264: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060b268: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060b26c: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0060b270: lh $v0, 0x92($s0)
    v0 = v0 + 0x2000;                                           // 0x0060b274: addiu $v0, $v0, 0x2000
    v0 = v0 & 0xc000;                                           // 0x0060b278: andi $v0, $v0, 0xc000
    func_0055eff0();  // 55eff0                                 // 0x0060b27c: jal 0x55eff0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0060b280: sh $v0, 0x92($s0)
    v0 = 0x41a0 << 16;                                          // 0x0060b284: lui $v0, 0x41a0
    a1 = 0x72 << 16;                                            // 0x0060b288: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060b28c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060b290: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060b294: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0060b298: jal 0x5a4ff0
    a1 = 0x0071deb0;  // a1 + -0x2150                           // 0x0060b29c: addiu $a1, $a1, -0x2150
    func_0055efb0();  // 55efb0                                 // 0x0060b2a0: jal 0x55efb0
    a0 = s0;                                                    // 0x0060b2a4: move $a0, $s0
    goto label_0x60b2cc;                                        // 0x0060b2a8: b 0x60b2cc
    /* nop */                                                   // 0x0060b2ac: nop 
label_0x60b2b0:
    v0 = 0x3f80 << 16;                                          // 0x0060b2b0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060b2b4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060b2b8: jal 0x55eb00
    a0 = s0;                                                    // 0x0060b2bc: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060b2c0: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060b2c4: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060b2c8: sw $zero, 0x4ec($s0)
label_0x60b2cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060b2cc: ld $ra, 0x10($sp)
label_0x60b2d0:
    s0 = *(vec128_t*)(sp);                                      // 0x0060b2d0: lq $s0, 0($sp)
    return;                                                     // 0x0060b2d4: jr $ra
    sp = sp + 0x20;                                             // 0x0060b2d8: addiu $sp, $sp, 0x20
}