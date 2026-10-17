void func_00703ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0xc4a) = 0;                              // 0x00703ed0: sb $zero, 0xc4a($a0)
    v0 = 0x0024a5a8;  // gp-0x6b48                              // 0x00703ed4: addiu $v0, $gp, -0x6b48
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00703ed8: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x00703edc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00703ee0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00703ee4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00703ee8: jr $v0
    /* nop */                                                   // 0x00703eec: nop 
    sp = sp + -0x20;                                            // 0x00703ef0: addiu $sp, $sp, -0x20
    v0 = 5;                                                     // 0x00703ef4: addiu $v0, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00703ef8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00703efc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00703f00: move $s0, $a0
    func_00615170();  // 615170                                 // 0x00703f04: jal 0x615170
    *(uint8_t*)((a0) + 0xbcd) = v0;                             // 0x00703f08: sb $v0, 0xbcd($a0)
    v1 = *(uint8_t*)((s0) + 0xbbc);                             // 0x00703f0c: lbu $v1, 0xbbc($s0)
    a0 = v0 & 0xff;                                             // 0x00703f10: andi $a0, $v0, 0xff
    v0 = 3;                                                     // 0x00703f14: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x703f54;                          // 0x00703f18: beq $v1, $v0, 0x703f54
    /* nop */                                                   // 0x00703f1c: nop 
    v0 = 5;                                                     // 0x00703f20: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x703f54;                          // 0x00703f24: beq $v1, $v0, 0x703f54
    /* nop */                                                   // 0x00703f28: nop 
    a0 = a0 & 0xff;                                             // 0x00703f2c: andi $a0, $a0, 0xff
    v0 = 0x48 << 16;                                            // 0x00703f30: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x00703f34: sll $v1, $a0, 4
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00703f38: addiu $v0, $v0, -0x42d0
    v1 = v1 + a0;                                               // 0x00703f3c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00703f40: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00703f44: addu $v0, $v0, $v1
    g_0024b2ec = v0;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00703f48: sw $v0, -0x5e04($gp)
    goto label_0x703f5c;                                        // 0x00703f4c: b 0x703f5c
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x00703f50: sw $v0, 0x24($s0)
label_0x703f54:
    g_0024b2ec = 0;  // Global at 0x0024b2ec (gp-0x5e04)        // 0x00703f54: sw $zero, -0x5e04($gp)
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x00703f58: sw $zero, 0x24($s0)
label_0x703f5c:
    *(uint8_t*)((s0) + 0xd3d) = 0;                              // 0x00703f5c: sb $zero, 0xd3d($s0)
    v1 = 0x5b0;                                                 // 0x00703f60: addiu $v1, $zero, 0x5b0
    *(uint32_t*)((s0) + 0xcb0) = 0;                             // 0x00703f64: sw $zero, 0xcb0($s0)
    v0 = 0xb60;                                                 // 0x00703f68: addiu $v0, $zero, 0xb60
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x00703f6c: sb $zero, 0xc55($s0)
    *(uint16_t*)((s0) + 0xbf6) = v1;                            // 0x00703f70: sh $v1, 0xbf6($s0)
    *(uint16_t*)((s0) + 0xbf8) = v0;                            // 0x00703f74: sh $v0, 0xbf8($s0)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x00703f78: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00703f7c: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00703f80: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00703f84: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x00703f88: addiu $a3, $s0, 0x50
    a0 = s0 + 0xbfc;                                            // 0x00703f8c: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x00703f90: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00703f94: jal 0x107c70
    a2 = 4;                                                     // 0x00703f98: addiu $a2, $zero, 4
    a0 = s0 + 0xc;                                              // 0x00703f9c: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x00703fa0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00703fa4: jal 0x107c70
    a2 = 8;                                                     // 0x00703fa8: addiu $a2, $zero, 8
    a2 = 1;                                                     // 0x00703fac: addiu $a2, $zero, 1
    *(uint8_t*)((s0) + 1) = a2;                                 // 0x00703fb0: sb $a2, 1($s0)
    *(uint8_t*)((s0) + 0x54f) = a2;                             // 0x00703fb4: sb $a2, 0x54f($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00703fb8: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x704070;                            // 0x00703fbc: bgtz $v0, 0x704070
    /* nop */                                                   // 0x00703fc0: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00703fc4: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x00703fc8: lui $v0, 0x76
    at = 0x31 << 16;                                            // 0x00703fcc: lui $at, 0x31
    v0 = 0x00760652;  // v0 + 0x652                             // 0x00703fd0: addiu $v0, $v0, 0x652
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x00703fd4: lhu $a1, 0x37bc($at)
    v1 = a0 << 1;                                               // 0x00703fd8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00703fdc: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00703fe0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00703fe4: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00703fe8: lbu $v0, 0($v0)
    if (a1 != v0) goto label_0x704070;                          // 0x00703fec: bne $a1, $v0, 0x704070
    /* nop */                                                   // 0x00703ff0: nop 
    *(uint8_t*)((s0) + 1) = a2;                                 // 0x00703ff4: sb $a2, 1($s0)
    v0 = 4;                                                     // 0x00703ff8: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x54f) = a2;                             // 0x00703ffc: sb $a2, 0x54f($s0)
    a0 = 2;                                                     // 0x00704000: addiu $a0, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00704004: sb $v0, 8($s0)
    v1 = 0xff;                                                  // 0x00704008: addiu $v1, $zero, 0xff
    v0 = 0x43a4 << 16;                                          // 0x0070400c: lui $v0, 0x43a4
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00704010: sb $zero, 9($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00704014: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x00704018: sb $a0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0070401c: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x00704020: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x00704024: lui $v0, 0x4120
    a1 = 0xa;                                                   // 0x00704028: addiu $a1, $zero, 0xa
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070402c: mtc1 $v0, $f13
    a2 = 0;                                                     // 0x00704030: move $a2, $zero
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00704034: lhu $v0, 0x546($s0)
    v0 = v0 | 4;                                                // 0x00704038: ori $v0, $v0, 4
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x0070403c: sh $v0, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x00704040: sb $v1, 0x32($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00704044: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x00704048: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0070404c: sb $v0, 0x115($s0)
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00704050: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x00704054: ori $v0, $v0, 0x201
    func_00708360();  // 708360                                 // 0x00704058: jal 0x708360
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0070405c: sw $v0, 0xcb0($s0)
    func_0055ef80();  // 55ef80                                 // 0x00704060: jal 0x55ef80
    a0 = s0;                                                    // 0x00704064: move $a0, $s0
    goto label_0x7043bc;                                        // 0x00704068: b 0x7043bc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070406c: ld $ra, 0x10($sp)
label_0x704070:
    *(uint16_t*)((s0) + 0xd60) = 0;                             // 0x00704070: sh $zero, 0xd60($s0)
    v0 = 0x75 << 16;                                            // 0x00704074: lui $v0, 0x75
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x00704078: lbu $a0, 5($s0)
    v0 = 0x007501c0;  // v0 + 0x1c0                             // 0x0070407c: addiu $v0, $v0, 0x1c0
    v1 = 5;                                                     // 0x00704080: addiu $v1, $zero, 5
    a0 = a0 << 2;                                               // 0x00704084: sll $a0, $a0, 2
    v0 = v0 + a0;                                               // 0x00704088: addu $v0, $v0, $a0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0070408c: lwc1 $f0, 0($v0)
    *(float*)((s0) + 0xbf0) = FPU_F0;  // Store float           // 0x00704090: swc1 $f0, 0xbf0($s0)
    a0 = *(uint8_t*)((s0) + 0xc48);                             // 0x00704094: lbu $a0, 0xc48($s0)
    if (a0 == v1) goto label_0x7041cc;                          // 0x00704098: beq $a0, $v1, 0x7041cc
    v0 = 4;                                                     // 0x0070409c: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x704158;                          // 0x007040a0: beq $a0, $v0, 0x704158
    /* nop */                                                   // 0x007040a4: nop 
    v0 = 3;                                                     // 0x007040a8: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x70412c;                          // 0x007040ac: beq $a0, $v0, 0x70412c
    v0 = 0xb;                                                   // 0x007040b0: addiu $v0, $zero, 0xb
    v0 = 2;                                                     // 0x007040b4: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x704100;                          // 0x007040b8: beq $a0, $v0, 0x704100
    v0 = 9;                                                     // 0x007040bc: addiu $v0, $zero, 9
    v0 = 1;                                                     // 0x007040c0: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x7040d4;                          // 0x007040c4: beq $a0, $v0, 0x7040d4
    v0 = 8;                                                     // 0x007040c8: addiu $v0, $zero, 8
    goto label_0x704244;                                        // 0x007040cc: b 0x704244
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x007040d0: sb $v1, 8($s0)
label_0x7040d4:
    v1 = 0xf;                                                   // 0x007040d4: addiu $v1, $zero, 0xf
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x007040d8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x007040dc: sb $zero, 9($s0)
    v0 = 0xff;                                                  // 0x007040e0: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x007040e4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x007040e8: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x007040ec: sh $v1, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x007040f0: sb $v0, 0x32($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x007040f4: sb $zero, 1($s0)
    goto label_0x704260;                                        // 0x007040f8: b 0x704260
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x007040fc: sb $zero, 0x54f($s0)
label_0x704100:
    v1 = 0xf;                                                   // 0x00704100: addiu $v1, $zero, 0xf
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00704104: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00704108: sb $zero, 9($s0)
    v0 = 0xff;                                                  // 0x0070410c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00704110: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00704114: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x00704118: sh $v1, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x0070411c: sb $v0, 0x32($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00704120: sb $zero, 1($s0)
    goto label_0x704260;                                        // 0x00704124: b 0x704260
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x00704128: sb $zero, 0x54f($s0)
label_0x70412c:
    v1 = 0xff;                                                  // 0x0070412c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00704130: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00704134: sb $zero, 9($s0)
    v0 = 0xf;                                                   // 0x00704138: addiu $v0, $zero, 0xf
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0070413c: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00704140: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x00704144: sh $v0, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x00704148: sb $v1, 0x32($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0070414c: sb $zero, 1($s0)
    goto label_0x704260;                                        // 0x00704150: b 0x704260
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x00704154: sb $zero, 0x54f($s0)
label_0x704158:
    v0 = 0xb;                                                   // 0x00704158: addiu $v0, $zero, 0xb
    v1 = 0x76 << 16;                                            // 0x0070415c: lui $v1, 0x76
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00704160: sb $v0, 8($s0)
    a0 = 0xff;                                                  // 0x00704164: addiu $a0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00704168: sb $zero, 9($s0)
    v0 = 0xf;                                                   // 0x0070416c: addiu $v0, $zero, 0xf
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x00704170: sb $a0, 0xa($s0)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x00704174: addiu $v1, $v1, 0x671
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00704178: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x0070417c: sh $v0, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = a0;                              // 0x00704180: sb $a0, 0x32($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00704184: lbu $a1, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00704188: lbu $v0, -0x5f20($gp)
    a0 = a1 << 1;                                               // 0x0070418c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00704190: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00704194: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00704198: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0070419c: lbu $v1, 0($v1)
    a0 = (int64_t)v1 << 0x30;                                   // 0x007041a0: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x007041a4: dsra32 $a0, $a0, 0x10
    v1 = a0 << 4;                                               // 0x007041a8: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x007041ac: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007041b0: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007041b4: div $zero, $v1, $v0
    /* nop */                                                   // 0x007041b8: nop 
    /* nop */                                                   // 0x007041bc: nop 
    v0 = lo;                                                    // 0x007041c0: mflo $v0
    goto label_0x704260;                                        // 0x007041c4: b 0x704260
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x007041c8: sh $v0, 0xe($s0)
label_0x7041cc:
    v1 = 0xb;                                                   // 0x007041cc: addiu $v1, $zero, 0xb
    v0 = 1;                                                     // 0x007041d0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x007041d4: sb $v1, 8($s0)
    a0 = 0xff;                                                  // 0x007041d8: addiu $a0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x007041dc: sb $v0, 9($s0)
    v1 = 0x76 << 16;                                            // 0x007041e0: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x007041e4: sb $a0, 0xa($s0)
    v0 = 0xf;                                                   // 0x007041e8: addiu $v0, $zero, 0xf
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x007041ec: sb $zero, 0xb($s0)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x007041f0: addiu $v1, $v1, 0x671
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x007041f4: sh $v0, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = a0;                              // 0x007041f8: sb $a0, 0x32($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x007041fc: lbu $a1, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00704200: lbu $v0, -0x5f20($gp)
    a0 = a1 << 1;                                               // 0x00704204: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00704208: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0070420c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00704210: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00704214: lbu $v1, 0($v1)
    a0 = (int64_t)v1 << 0x30;                                   // 0x00704218: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0070421c: dsra32 $a0, $a0, 0x10
    v1 = a0 << 4;                                               // 0x00704220: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00704224: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00704228: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070422c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00704230: nop 
    /* nop */                                                   // 0x00704234: nop 
    v0 = lo;                                                    // 0x00704238: mflo $v0
    goto label_0x704260;                                        // 0x0070423c: b 0x704260
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00704240: sh $v0, 0xe($s0)
label_0x704244:
    v0 = 0xff;                                                  // 0x00704244: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00704248: sb $zero, 9($s0)
    v1 = 0xf;                                                   // 0x0070424c: addiu $v1, $zero, 0xf
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00704250: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00704254: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x00704258: sh $v1, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x0070425c: sb $v0, 0x32($s0)
label_0x704260:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00704260: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00704264: move $a0, $s0
    a1 = 0;                                                     // 0x00704268: move $a1, $zero
    a2 = 0;                                                     // 0x0070426c: move $a2, $zero
    func_00708360();  // 708360                                 // 0x00704270: jal 0x708360
    FPU_F13 = FPU_F12;                                          // 0x00704274: mov.s $f13, $f12
    a0 = 0x3f80 << 16;                                          // 0x00704278: lui $a0, 0x3f80
    v1 = -1;                                                    // 0x0070427c: addiu $v1, $zero, -1
    *(uint32_t*)((s0) + 0xf0) = a0;                             // 0x00704280: sw $a0, 0xf0($s0)
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x00704284: sb $zero, 0xc9c($s0)
    *(uint16_t*)((s0) + 0x520) = v1;                            // 0x00704288: sh $v1, 0x520($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x0070428c: sh $zero, 0xc4c($s0)
    *(uint8_t*)((s0) + 0xd6d) = 0;                              // 0x00704290: sb $zero, 0xd6d($s0)
    *(uint8_t*)((s0) + 0xcb7) = 0;                              // 0x00704294: sb $zero, 0xcb7($s0)
    *(uint8_t*)((s0) + 0xcb6) = 0;                              // 0x00704298: sb $zero, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xc43) = 0;                              // 0x0070429c: sb $zero, 0xc43($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x007042a0: lh $v1, 0x540($s0)
    *(uint16_t*)((s0) + 0x542) = v1;                            // 0x007042a4: sh $v1, 0x542($s0)
    goto label_0x7042c4;                                        // 0x007042a8: b 0x7042c4
    g_0024b2f8 = 0;  // Global at 0x0024b2f8 (gp-0x5df8)        // 0x007042ac: sh $zero, -0x5df8($gp)
label_0x7042b0:
    v1 = s0 + v1;                                               // 0x007042b0: addu $v1, $s0, $v1
    *(uint8_t*)((v1) + 0x1ff) = 0;                              // 0x007042b4: sb $zero, 0x1ff($v1)
    v1 = g_0024b2f8;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x007042b8: lh $v1, -0x5df8($gp)
    v1 = v1 + 1;                                                // 0x007042bc: addiu $v1, $v1, 1
    g_0024b2f8 = v1;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x007042c0: sh $v1, -0x5df8($gp)
label_0x7042c4:
    v1 = *(int32_t*)((s0) + 0x51c);                             // 0x007042c4: lw $v1, 0x51c($s0)
    a0 = g_0024b2f8;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x007042c8: lh $a0, -0x5df8($gp)
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x007042cc: lbu $v1, 1($v1)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x007042d0: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x7042b0;                           // 0x007042d4: bnez $v1, 0x7042b0
    v1 = a0 << 5;                                               // 0x007042d8: sll $v1, $a0, 5
    a0 = 8;                                                     // 0x007042dc: addiu $a0, $zero, 8
    a2 = 0x72 << 16;                                            // 0x007042e0: lui $a2, 0x72
    v1 = 0xc;                                                   // 0x007042e4: addiu $v1, $zero, 0xc
    *(uint8_t*)((s0) + 0xd3d) = a0;                             // 0x007042e8: sb $a0, 0xd3d($s0)
    *(uint8_t*)((s0) + 0xd4f) = v1;                             // 0x007042ec: sb $v1, 0xd4f($s0)
    a1 = 0x72 << 16;                                            // 0x007042f0: lui $a1, 0x72
    a3 = *(uint16_t*)((s0) + 0xbd2);                            // 0x007042f4: lhu $a3, 0xbd2($s0)
    v1 = 0x20 << 16;                                            // 0x007042f8: lui $v1, 0x20
    a0 = 0x0020ffff;  // v1 | 0xffff                            // 0x007042fc: ori $a0, $v1, 0xffff
    a2 = 0x00719fb0;  // a2 + -0x6050                           // 0x00704300: addiu $a2, $a2, -0x6050
    a1 = 0x0071a060;  // a1 + -0x5fa0                           // 0x00704304: addiu $a1, $a1, -0x5fa0
    at = 0x73 << 16;                                            // 0x00704308: lui $at, 0x73
    v1 = 0xe;                                                   // 0x0070430c: addiu $v1, $zero, 0xe
    a3 = a3 << 2;                                               // 0x00704310: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x00704314: addu $a2, $a2, $a3
    a2 = *(int32_t*)(a2);                                       // 0x00704318: lw $a2, 0($a2)
    *(uint32_t*)((s0) + 0x1a8) = a2;                            // 0x0070431c: sw $a2, 0x1a8($s0)
    a2 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00704320: lhu $a2, 0xbd2($s0)
    a2 = a2 << 2;                                               // 0x00704324: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x00704328: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x0070432c: lw $a1, 0($a1)
    *(uint32_t*)((s0) + 0x1d8) = a1;                            // 0x00704330: sw $a1, 0x1d8($s0)
    a2 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00704334: lhu $a2, 0xbd2($s0)
    a1 = g_007350e4;  // Global at 0x007350e4                   // 0x00704338: lw $a1, 0x50e4($at)
    a2 = a2 << 2;                                               // 0x0070433c: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x00704340: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x00704344: lw $a1, 0($a1)
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x00704348: lwc1 $f3, 0($a1)
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x0070434c: lwc1 $f2, 4($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x00704350: lwc1 $f1, 8($a1)
    FPU_F0 = *(float*)((a1) + 0xc);  // Load float              // 0x00704354: lwc1 $f0, 0xc($a1)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x00704358: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x0070435c: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x00704360: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x00704364: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x00704368: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x0070436c: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x00704370: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x00704374: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x00704378: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x0070437c: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x00704380: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x00704384: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x00704388: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x0070438c: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x00704390: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x00704394: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x00704398: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x0070439c: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x007043a0: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x007043a4: swc1 $f0, 0x1c8($s0)
    *(uint32_t*)((s0) + 0x190) = a0;                            // 0x007043a8: sw $a0, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x007043ac: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = v1;                             // 0x007043b0: sb $v1, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = v1;                             // 0x007043b4: sb $v1, 0x54e($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007043b8: ld $ra, 0x10($sp)
label_0x7043bc:
    s0 = *(vec128_t*)(sp);                                      // 0x007043bc: lq $s0, 0($sp)
    return;                                                     // 0x007043c0: jr $ra
    sp = sp + 0x20;                                             // 0x007043c4: addiu $sp, $sp, 0x20
}