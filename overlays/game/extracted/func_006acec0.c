void func_006acec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006acec0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006acec4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006acec8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006acecc: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x006aced0: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006aced4: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006aced8: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006acedc: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006acee0: addiu $a3, $s0, 0x50
    a0 = 1;                                                     // 0x006acee4: addiu $a0, $zero, 1
    v1 = 0x3f80 << 16;                                          // 0x006acee8: lui $v1, 0x3f80
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x006aceec: sb $a0, 1($s0)
    v0 = -1;                                                    // 0x006acef0: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 0x54f) = a0;                             // 0x006acef4: sb $a0, 0x54f($s0)
    *(uint32_t*)((s0) + 0xf0) = v1;                             // 0x006acef8: sw $v1, 0xf0($s0)
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x006acefc: sb $zero, 0xc9c($s0)
    *(uint16_t*)((s0) + 0x520) = v0;                            // 0x006acf00: sh $v0, 0x520($s0)
    v0 = *(uint8_t*)((s0) + 4);                                 // 0x006acf04: lbu $v0, 4($s0)
    if (v0 == 0) goto label_0x6acf9c;                           // 0x006acf08: beqz $v0, 0x6acf9c
    at = 0x74 << 16;                                            // 0x006acf0c: lui $at, 0x74
    at = 0x74 << 16;                                            // 0x006acf10: lui $at, 0x74
    v0 = 0x1e;                                                  // 0x006acf14: addiu $v0, $zero, 0x1e
    v1 = g_0073e258;  // Global at 0x0073e258                   // 0x006acf18: lw $v1, -0x1da8($at)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x006acf1c: lwc1 $f3, 0($v1)
    at = 0x31 << 16;                                            // 0x006acf20: lui $at, 0x31
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x006acf24: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x006acf28: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x006acf2c: lwc1 $f0, 0xc($v1)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006acf30: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006acf34: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006acf38: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006acf3c: swc1 $f0, 0xc98($s0)
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006acf40: sb $zero, 0xbbb($s0)
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006acf44: lhu $a0, 0x37ba($at)
    if (a0 != v0) goto label_0x6acf74;                          // 0x006acf48: bne $a0, $v0, 0x6acf74
    v0 = 6;                                                     // 0x006acf4c: addiu $v0, $zero, 6
    at = 0x31 << 16;                                            // 0x006acf50: lui $at, 0x31
    v0 = 0xe;                                                   // 0x006acf54: addiu $v0, $zero, 0xe
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006acf58: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x6acf70;                          // 0x006acf5c: bne $v1, $v0, 0x6acf70
    /* nop */                                                   // 0x006acf60: nop 
    FPU_F0 = *(float*)((gp) + -0x7e00);  // Load float          // 0x006acf64: lwc1 $f0, -0x7e00($gp)
    goto label_0x6acfcc;                                        // 0x006acf68: b 0x6acfcc
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006acf6c: swc1 $f0, 0xc98($s0)
label_0x6acf70:
    v0 = 6;                                                     // 0x006acf70: addiu $v0, $zero, 6
label_0x6acf74:
    if (a0 != v0) goto label_0x6acfcc;                          // 0x006acf74: bne $a0, $v0, 0x6acfcc
    /* nop */                                                   // 0x006acf78: nop 
    at = 0x31 << 16;                                            // 0x006acf7c: lui $at, 0x31
    v0 = 0x30;                                                  // 0x006acf80: addiu $v0, $zero, 0x30
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006acf84: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x6acfcc;                          // 0x006acf88: bne $v1, $v0, 0x6acfcc
    /* nop */                                                   // 0x006acf8c: nop 
    FPU_F0 = *(float*)((gp) + -0x7dfc);  // Load float          // 0x006acf90: lwc1 $f0, -0x7dfc($gp)
    goto label_0x6acfcc;                                        // 0x006acf94: b 0x6acfcc
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006acf98: swc1 $f0, 0xc98($s0)
label_0x6acf9c:
    v0 = g_0073e250;  // Global at 0x0073e250                   // 0x006acf9c: lw $v0, -0x1db0($at)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x006acfa0: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x006acfa4: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x006acfa8: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006acfac: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006acfb0: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006acfb4: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006acfb8: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006acfbc: swc1 $f0, 0xc98($s0)
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006acfc0: lw $v0, 0xcb0($s0)
    v0 = v0 | 0xc4;                                             // 0x006acfc4: ori $v0, $v0, 0xc4
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006acfc8: sw $v0, 0xcb0($s0)
label_0x6acfcc:
    at = 0x25 << 16;                                            // 0x006acfcc: lui $at, 0x25
    v0 = 0x20 << 16;                                            // 0x006acfd0: lui $v0, 0x20
    a0 = g_0024a088;  // Global at 0x0024a088                   // 0x006acfd4: lw $a0, -0x5f78($at)
    v1 = 0x0020ffff;  // v0 | 0xffff                            // 0x006acfd8: ori $v1, $v0, 0xffff
    v0 = 3;                                                     // 0x006acfdc: addiu $v0, $zero, 3
    *(uint32_t*)((s0) + 0x1a8) = a0;                            // 0x006acfe0: sw $a0, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x006acfe4: lui $at, 0x25
    a0 = g_0024a08c;  // Global at 0x0024a08c                   // 0x006acfe8: lw $a0, -0x5f74($at)
    *(uint32_t*)((s0) + 0x1d8) = a0;                            // 0x006acfec: sw $a0, 0x1d8($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x006acff0: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x006acff4: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x006acff8: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x006acffc: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006ad000: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006ad004: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006ad008: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006ad00c: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x006ad010: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x006ad014: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x006ad018: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x006ad01c: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x006ad020: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x006ad024: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x006ad028: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x006ad02c: swc1 $f0, 0x1c8($s0)
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006ad030: lw $a0, 0xcb0($s0)
    a0 = a0 | 0x201;                                            // 0x006ad034: ori $a0, $a0, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a0;                            // 0x006ad038: sw $a0, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = v1;                            // 0x006ad03c: sw $v1, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x006ad040: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = v0;                             // 0x006ad044: sb $v0, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x006ad048: sb $v0, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x006ad04c: sb $zero, 0xd00($s0)
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x006ad050: sb $zero, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006ad054: lbu $v0, 0xbbb($s0)
    if (v0 == 0) goto label_0x6ad0b4;                           // 0x006ad058: beqz $v0, 0x6ad0b4
    a0 = s0;                                                    // 0x006ad05c: move $a0, $s0
    a1 = s0 + 0xd18;                                            // 0x006ad060: addiu $a1, $s0, 0xd18
    func_006b0c20();  // 6b0c20                                 // 0x006ad064: jal 0x6b0c20
    a2 = s0 + 0xd24;                                            // 0x006ad068: addiu $a2, $s0, 0xd24
    if (v0 == 0) goto label_0x6ad0ac;                           // 0x006ad06c: beqz $v0, 0x6ad0ac
    /* nop */                                                   // 0x006ad070: nop 
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x006ad074: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x006ad078: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x006ad07c: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x006ad080: addiu $a1, $s0, 0xd18
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006ad084: lbu $v1, 0xbbb($s0)
    v0 = 1;                                                     // 0x006ad088: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6ad0c8;                          // 0x006ad08c: bne $v1, $v0, 0x6ad0c8
    a0 = s0 + 0xbfc;                                            // 0x006ad090: addiu $a0, $s0, 0xbfc
    a0 = s0 + 0x38;                                             // 0x006ad094: addiu $a0, $s0, 0x38
    a1 = s0 + 0xd24;                                            // 0x006ad098: addiu $a1, $s0, 0xd24
    func_003434f0();  // 3434f0                                 // 0x006ad09c: jal 0x3434f0
    a2 = s0 + 0xd18;                                            // 0x006ad0a0: addiu $a2, $s0, 0xd18
    goto label_0x6ad0c4;                                        // 0x006ad0a4: b 0x6ad0c4
    /* nop */                                                   // 0x006ad0a8: nop 
label_0x6ad0ac:
    goto label_0x6ad0c4;                                        // 0x006ad0ac: b 0x6ad0c4
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006ad0b0: sb $zero, 0xbbb($s0)
label_0x6ad0b4:
    *(uint32_t*)((s0) + 0xd18) = 0;                             // 0x006ad0b4: sw $zero, 0xd18($s0)
    v0 = 0x3f80 << 16;                                          // 0x006ad0b8: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xd1c) = v0;                            // 0x006ad0bc: sw $v0, 0xd1c($s0)
    *(uint32_t*)((s0) + 0xd20) = 0;                             // 0x006ad0c0: sw $zero, 0xd20($s0)
label_0x6ad0c4:
    a0 = s0 + 0xbfc;                                            // 0x006ad0c4: addiu $a0, $s0, 0xbfc
label_0x6ad0c8:
    a1 = 0;                                                     // 0x006ad0c8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006ad0cc: jal 0x107c70
    a2 = 4;                                                     // 0x006ad0d0: addiu $a2, $zero, 4
    a0 = s0 + 0xc;                                              // 0x006ad0d4: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x006ad0d8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006ad0dc: jal 0x107c70
    a2 = 8;                                                     // 0x006ad0e0: addiu $a2, $zero, 8
    a0 = s0 + 0x38;                                             // 0x006ad0e4: addiu $a0, $s0, 0x38
    a1 = sp + 0x2f;                                             // 0x006ad0e8: addiu $a1, $sp, 0x2f
    func_005f2b60();  // 5f2b60                                 // 0x006ad0ec: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x006ad0f0: addiu $a2, $zero, 0xff
    *(float*)((s0) + 0xd44) = FPU_F0;  // Store float           // 0x006ad0f4: swc1 $f0, 0xd44($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006ad0f8: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x6ad148;                           // 0x006ad0fc: blez $v0, 0x6ad148
    /* nop */                                                   // 0x006ad100: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006ad104: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x006ad108: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x006ad10c: addiu $v1, $v1, 0x7a90
    v0 = 0xff;                                                  // 0x006ad110: addiu $v0, $zero, 0xff
    v1 = v1 + a0;                                               // 0x006ad114: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006ad118: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x6ad148;                          // 0x006ad11c: bne $v1, $v0, 0x6ad148
    v0 = a0 << 1;                                               // 0x006ad120: sll $v0, $a0, 1
    v1 = 0x76 << 16;                                            // 0x006ad124: lui $v1, 0x76
    a0 = v0 + a0;                                               // 0x006ad128: addu $a0, $v0, $a0
    v1 = 0x00760675;  // v1 + 0x675                             // 0x006ad12c: addiu $v1, $v1, 0x675
    a0 = a0 << 5;                                               // 0x006ad130: sll $a0, $a0, 5
    v0 = 1;                                                     // 0x006ad134: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x006ad138: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006ad13c: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x6ad1ac;                          // 0x006ad140: bne $v1, $v0, 0x6ad1ac
    /* nop */                                                   // 0x006ad144: nop 
label_0x6ad148:
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006ad148: lbu $a3, 0xbb0($s0)
    a1 = 0x76 << 16;                                            // 0x006ad14c: lui $a1, 0x76
    a1 = 0x00760650;  // a1 + 0x650                             // 0x006ad150: addiu $a1, $a1, 0x650
    v1 = 4;                                                     // 0x006ad154: addiu $v1, $zero, 4
    a0 = 5;                                                     // 0x006ad158: addiu $a0, $zero, 5
    v0 = 2;                                                     // 0x006ad15c: addiu $v0, $zero, 2
    a2 = a3 << 1;                                               // 0x006ad160: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x006ad164: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x006ad168: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x006ad16c: addu $a1, $a1, $a2
    *(uint8_t*)(a1) = 0;                                        // 0x006ad170: sb $zero, 0($a1)
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006ad174: sb $zero, 0xbbb($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006ad178: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xbb6);                             // 0x006ad17c: lbu $v1, 0xbb6($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006ad180: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006ad184: sb $a0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006ad188: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006ad18c: sh $zero, 0x540($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006ad190: lbu $v1, 9($s0)
    if (v1 == v0) goto label_0x6ad1c8;                          // 0x006ad194: beq $v1, $v0, 0x6ad1c8
    v0 = 7;                                                     // 0x006ad198: addiu $v0, $zero, 7
    if (v1 == a0) goto label_0x6ad1c4;                          // 0x006ad19c: beq $v1, $a0, 0x6ad1c4
    /* nop */                                                   // 0x006ad1a0: nop 
    goto label_0x6ad1c4;                                        // 0x006ad1a4: b 0x6ad1c4
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006ad1a8: sb $a0, 9($s0)
label_0x6ad1ac:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006ad1ac: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x006ad1b0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006ad1b4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006ad1b8: sb $zero, 0xa($s0)
    func_006af6f0();  // 6af6f0                                 // 0x006ad1bc: jal 0x6af6f0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006ad1c0: sb $zero, 0xb($s0)
label_0x6ad1c4:
    v0 = 7;                                                     // 0x006ad1c4: addiu $v0, $zero, 7
label_0x6ad1c8:
    a0 = s0;                                                    // 0x006ad1c8: move $a0, $s0
    func_006b1420();  // 6b1420                                 // 0x006ad1cc: jal 0x6b1420
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006ad1d0: sb $v0, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ad1d4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ad1d8: lq $s0, 0($sp)
    return;                                                     // 0x006ad1dc: jr $ra
    sp = sp + 0x30;                                             // 0x006ad1e0: addiu $sp, $sp, 0x30
}