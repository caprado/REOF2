void func_00666fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00666fe0: addiu $sp, $sp, -0x40
    v1 = 0x10;                                                  // 0x00666fe4: addiu $v1, $zero, 0x10
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00666fe8: sd $ra, 0x20($sp)
    v0 = -0x202;                                                // 0x00666fec: addiu $v0, $zero, -0x202
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00666ff0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00666ff4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00666ff8: move $s1, $a0
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x00666ffc: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x00667000: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00667004: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x00667008: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x0066700c: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x00667010: swc1 $f0, 0x4c($a0)
    t0 = *(int16_t*)((a0) + 0x90);                              // 0x00667014: lh $t0, 0x90($a0)
    a3 = *(int16_t*)((a0) + 0x92);                              // 0x00667018: lh $a3, 0x92($a0)
    a2 = *(int16_t*)((a0) + 0x94);                              // 0x0066701c: lh $a2, 0x94($a0)
    a1 = *(int16_t*)((a0) + 0x96);                              // 0x00667020: lh $a1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t0;                             // 0x00667024: sh $t0, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a3;                             // 0x00667028: sh $a3, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a2;                             // 0x0066702c: sh $a2, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a1;                             // 0x00667030: sh $a1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00667034: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x00667038: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x0066703c: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x00667040: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x00667044: sb $zero, 0xc54($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00667048: lw $v1, 0xcb0($a0)
    v0 = v1 & v0;                                               // 0x0066704c: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x00667050: sw $v0, 0xcb0($a0)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x00667054: lw $v0, 0x24($a0)
    if (v0 == 0) goto label_0x667070;                           // 0x00667058: beqz $v0, 0x667070
    g_0024b180 = v0;  // Global at 0x0024b180 (gp-0x5f70)       // 0x0066705c: sw $v0, -0x5f70($gp)
    v0 = g_0024b180;  // Global at 0x0024b180 (gp-0x5f70)       // 0x00667060: lw $v0, -0x5f70($gp)
    func_0057de40();  // 57de40                                 // 0x00667064: jal 0x57de40
    a1 = *(int8_t*)((v0) + 3);                                  // 0x00667068: lb $a1, 3($v0)
    *(float*)((s1) + 0xbec) = FPU_F0;  // Store float           // 0x0066706c: swc1 $f0, 0xbec($s1)
label_0x667070:
    func_00615980();  // 615980                                 // 0x00667070: jal 0x615980
    a0 = s1;                                                    // 0x00667074: move $a0, $s1
    func_0066a810();  // 66a810                                 // 0x00667078: jal 0x66a810
    a0 = s1;                                                    // 0x0066707c: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x00667080: lbu $v1, 8($s1)
    v0 = 3;                                                     // 0x00667084: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6670b0;                          // 0x00667088: beq $v1, $v0, 0x6670b0
    v0 = 4;                                                     // 0x0066708c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6670b0;                          // 0x00667090: beq $v1, $v0, 0x6670b0
    /* nop */                                                   // 0x00667094: nop 
    FPU_F12 = *(float*)((s1) + 0xbe4);  // Load float           // 0x00667098: lwc1 $f12, 0xbe4($s1)
    a1 = *(int32_t*)((s1) + 0xca8);                             // 0x0066709c: lw $a1, 0xca8($s1)
    FPU_F13 = *(float*)((s1) + 0xbe8);  // Load float           // 0x006670a0: lwc1 $f13, 0xbe8($s1)
    a0 = s1;                                                    // 0x006670a4: move $a0, $s1
    func_006129c0();  // 6129c0                                 // 0x006670a8: jal 0x6129c0
    a2 = 0x35;                                                  // 0x006670ac: addiu $a2, $zero, 0x35
label_0x6670b0:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x006670b0: lbu $v1, 8($s1)
    if (v1 == 0) goto label_0x6670d8;                           // 0x006670b4: beqz $v1, 0x6670d8
    v0 = 4;                                                     // 0x006670b8: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6670d8;                          // 0x006670bc: beq $v1, $v0, 0x6670d8
    /* nop */                                                   // 0x006670c0: nop 
    v0 = *(uint8_t*)((s1) + 0x13f);                             // 0x006670c4: lbu $v0, 0x13f($s1)
    if (v0 == 0) goto label_0x6670d8;                           // 0x006670c8: beqz $v0, 0x6670d8
    a0 = s1;                                                    // 0x006670cc: move $a0, $s1
    func_0066a8d0();  // 66a8d0                                 // 0x006670d0: jal 0x66a8d0
    /* nop */                                                   // 0x006670d4: nop 
label_0x6670d8:
    v0 = *(int16_t*)((s1) + 0xc4e);                             // 0x006670d8: lh $v0, 0xc4e($s1)
    if (v0 == 0) goto label_0x6670f0;                           // 0x006670dc: beqz $v0, 0x6670f0
    v0 = 0x3f80 << 16;                                          // 0x006670e0: lui $v0, 0x3f80
    v0 = 0x3fc0 << 16;                                          // 0x006670e4: lui $v0, 0x3fc0
    goto label_0x6670f4;                                        // 0x006670e8: b 0x6670f4
    g_0024b178 = v0;  // Global at 0x0024b178 (gp-0x5f78)       // 0x006670ec: sw $v0, -0x5f78($gp)
label_0x6670f0:
    g_0024b178 = v0;  // Global at 0x0024b178 (gp-0x5f78)       // 0x006670f0: sw $v0, -0x5f78($gp)
label_0x6670f4:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x006670f4: lbu $v1, 8($s1)
    v0 = 0x72 << 16;                                            // 0x006670f8: lui $v0, 0x72
    v0 = 0x00721240;  // v0 + 0x1240                            // 0x006670fc: addiu $v0, $v0, 0x1240
    v1 = v1 << 2;                                               // 0x00667100: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00667104: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00667108: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0066710c: jalr $v0
    a0 = s1;                                                    // 0x00667110: move $a0, $s1
    v0 = *(uint8_t*)((s1) + 0xd39);                             // 0x00667114: lbu $v0, 0xd39($s1)
    a0 = s1;                                                    // 0x00667118: move $a0, $s1
    func_0066b020();  // 66b020                                 // 0x0066711c: jal 0x66b020
    *(uint8_t*)((s1) + 0xd3a) = v0;                             // 0x00667120: sb $v0, 0xd3a($s1)
    v0 = *(uint8_t*)((s1) + 0xc9e);                             // 0x00667124: lbu $v0, 0xc9e($s1)
    if (v0 != 0) goto label_0x667140;                           // 0x00667128: bnez $v0, 0x667140
    a0 = s1 + 0xc0;                                             // 0x0066712c: addiu $a0, $s1, 0xc0
    func_00669a30();  // 669a30                                 // 0x00667130: jal 0x669a30
    a0 = s1;                                                    // 0x00667134: move $a0, $s1
    goto label_0x667150;                                        // 0x00667138: b 0x667150
    a0 = s1;                                                    // 0x0066713c: move $a0, $s1
label_0x667140:
    a1 = 0;                                                     // 0x00667140: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00667144: jal 0x107c70
    a2 = 0xc;                                                   // 0x00667148: addiu $a2, $zero, 0xc
    a0 = s1;                                                    // 0x0066714c: move $a0, $s1
label_0x667150:
    func_00611280();  // 611280                                 // 0x00667150: jal 0x611280
    /* nop */                                                   // 0x00667154: nop 
    func_0066a440();  // 66a440                                 // 0x00667158: jal 0x66a440
    a0 = s1;                                                    // 0x0066715c: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x00667160: lh $v0, 0x540($s1)
    if (v0 > 0) goto label_0x66717c;                            // 0x00667164: bgtz $v0, 0x66717c
    /* nop */                                                   // 0x00667168: nop 
    v0 = *(int32_t*)((s1) + 0xcb0);                             // 0x0066716c: lw $v0, 0xcb0($s1)
    v0 = v0 | 0x201;                                            // 0x00667170: ori $v0, $v0, 0x201
    goto label_0x66718c;                                        // 0x00667174: b 0x66718c
    *(uint32_t*)((s1) + 0xcb0) = v0;                            // 0x00667178: sw $v0, 0xcb0($s1)
label_0x66717c:
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x0066717c: lw $v1, 0xcb0($s1)
    v0 = -0x202;                                                // 0x00667180: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x00667184: and $v0, $v1, $v0
    *(uint32_t*)((s1) + 0xcb0) = v0;                            // 0x00667188: sw $v0, 0xcb0($s1)
label_0x66718c:
    goto label_0x6671a8;                                        // 0x0066718c: b 0x6671a8
    g_0024b188 = 0;  // Global at 0x0024b188 (gp-0x5f68)        // 0x00667190: sh $zero, -0x5f68($gp)
label_0x667194:
    func_00669c30();  // 669c30                                 // 0x00667194: jal 0x669c30
    a0 = s1;                                                    // 0x00667198: move $a0, $s1
    v0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x0066719c: lh $v0, -0x5f68($gp)
    v0 = v0 + 1;                                                // 0x006671a0: addiu $v0, $v0, 1
    g_0024b188 = v0;  // Global at 0x0024b188 (gp-0x5f68)       // 0x006671a4: sh $v0, -0x5f68($gp)
label_0x6671a8:
    v1 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x006671a8: lh $v1, -0x5f68($gp)
    v0 = (v1 < 0x16) ? 1 : 0;                                   // 0x006671ac: slti $v0, $v1, 0x16
    if (v0 != 0) goto label_0x667194;                           // 0x006671b0: bnez $v0, 0x667194
    a1 = v1 & 0xff;                                             // 0x006671b4: andi $a1, $v1, 0xff
    func_006674a0();  // 6674a0                                 // 0x006671b8: jal 0x6674a0
    a0 = s1;                                                    // 0x006671bc: move $a0, $s1
    if (v0 == 0) goto label_0x667270;                           // 0x006671c0: beqz $v0, 0x667270
    /* nop */                                                   // 0x006671c4: nop 
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x006671c8: lbu $v1, 8($s1)
    v0 = 3;                                                     // 0x006671cc: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x667270;                          // 0x006671d0: beq $v1, $v0, 0x667270
    v0 = 4;                                                     // 0x006671d4: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x667270;                          // 0x006671d8: beq $v1, $v0, 0x667270
    a0 = s1;                                                    // 0x006671dc: move $a0, $s1
    func_0066b1e0();  // 66b1e0                                 // 0x006671e0: jal 0x66b1e0
    /* nop */                                                   // 0x006671e4: nop 
    s0 = (int64_t)v0 << 0x38;                                   // 0x006671e8: dsll32 $s0, $v0, 0x18
    v0 = *(int16_t*)((s1) + 0xd28);                             // 0x006671ec: lh $v0, 0xd28($s1)
    v0 = v0 + -1;                                               // 0x006671f0: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xd28) = v0;                            // 0x006671f4: sh $v0, 0xd28($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006671f8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006671fc: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x667270;                            // 0x00667200: bgtz $v0, 0x667270
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00667204: dsra32 $s0, $s0, 0x18
    func_005e4960();  // 5e4960                                 // 0x00667208: jal 0x5e4960
    /* nop */                                                   // 0x0066720c: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00667210: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00667214: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x66722c;                           // 0x00667218: bnez $v0, 0x66722c
    /* nop */                                                   // 0x0066721c: nop 
    v0 = *(int16_t*)((s1) + 0xd30);                             // 0x00667220: lh $v0, 0xd30($s1)
    goto label_0x667270;                                        // 0x00667224: b 0x667270
    *(uint16_t*)((s1) + 0xd28) = v0;                            // 0x00667228: sh $v0, 0xd28($s1)
label_0x66722c:
    v0 = *(uint8_t*)((s1) + 0xd39);                             // 0x0066722c: lbu $v0, 0xd39($s1)
    a0 = 1;                                                     // 0x00667230: addiu $a0, $zero, 1
    v0 = v0 | 4;                                                // 0x00667234: ori $v0, $v0, 4
    *(uint8_t*)((s1) + 0xd39) = v0;                             // 0x00667238: sb $v0, 0xd39($s1)
    v0 = *(int16_t*)((s1) + 0xd30);                             // 0x0066723c: lh $v0, 0xd30($s1)
    func_001ae5c0();  // 1ae5c0                                 // 0x00667240: jal 0x1ae5c0
    *(uint16_t*)((s1) + 0xd28) = v0;                            // 0x00667244: sh $v0, 0xd28($s1)
    v1 = v0 & 0xffff;                                           // 0x00667248: andi $v1, $v0, 0xffff
    v0 = (int64_t)s0 << 0x38;                                   // 0x0066724c: dsll32 $v0, $s0, 0x18
    v1 = v1 & 3;                                                // 0x00667250: andi $v1, $v1, 3
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00667254: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x667268;                           // 0x00667258: bgez $v0, 0x667268
    *(uint8_t*)((s1) + 0xd3d) = v1;                             // 0x0066725c: sb $v1, 0xd3d($s1)
    v0 = *(uint8_t*)((s1) + 0xc43);                             // 0x00667260: lbu $v0, 0xc43($s1)
    *(uint8_t*)((s1) + 0xd3e) = v0;                             // 0x00667264: sb $v0, 0xd3e($s1)
label_0x667268:
    v0 = 0x12;                                                  // 0x00667268: addiu $v0, $zero, 0x12
    *(uint8_t*)((s1) + 0xc54) = v0;                             // 0x0066726c: sb $v0, 0xc54($s1)
label_0x667270:
    t1 = *(uint8_t*)((s1) + 0xd3d);                             // 0x00667270: lbu $t1, 0xd3d($s1)
    t0 = 0x00249d40;  // gp-0x73b0                              // 0x00667274: addiu $t0, $gp, -0x73b0
    a1 = 0x75 << 16;                                            // 0x00667278: lui $a1, 0x75
    v1 = 0x75 << 16;                                            // 0x0066727c: lui $v1, 0x75
    v0 = 0x48 << 16;                                            // 0x00667280: lui $v0, 0x48
    a1 = 0x00757bc6;  // a1 + 0x7bc6                            // 0x00667284: addiu $a1, $a1, 0x7bc6
    a3 = 1;                                                     // 0x00667288: addiu $a3, $zero, 1
    v1 = 0x00757bc7;  // v1 + 0x7bc7                            // 0x0066728c: addiu $v1, $v1, 0x7bc7
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00667290: addiu $v0, $v0, -0x42d0
    a0 = sp + 0x38;                                             // 0x00667294: addiu $a0, $sp, 0x38
    a2 = s1 + 0x38;                                             // 0x00667298: addiu $a2, $s1, 0x38
    t0 = t0 + t1;                                               // 0x0066729c: addu $t0, $t0, $t1
    s0 = *(uint8_t*)(t0);                                       // 0x006672a0: lbu $s0, 0($t0)
    t0 = s0 << 4;                                               // 0x006672a4: sll $t0, $s0, 4
    t0 = t0 - s0;                                               // 0x006672a8: subu $t0, $t0, $s0
    t0 = t0 << 2;                                               // 0x006672ac: sll $t0, $t0, 2
    a1 = a1 + t0;                                               // 0x006672b0: addu $a1, $a1, $t0
    v1 = v1 + t0;                                               // 0x006672b4: addu $v1, $v1, $t0
    *(uint8_t*)(a1) = a3;                                       // 0x006672b8: sb $a3, 0($a1)
    *(uint8_t*)(v1) = 0;                                        // 0x006672bc: sb $zero, 0($v1)
    a1 = *(uint8_t*)((s1) + 0xd3e);                             // 0x006672c0: lbu $a1, 0xd3e($s1)
    v1 = a1 << 4;                                               // 0x006672c4: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x006672c8: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x006672cc: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006672d0: addu $v0, $v0, $v1
    func_00349f50();  // 349f50                                 // 0x006672d4: jal 0x349f50
    a1 = v0 + 0x38;                                             // 0x006672d8: addiu $a1, $v0, 0x38
    v0 = 0x72 << 16;                                            // 0x006672dc: lui $v0, 0x72
    v1 = s0 << 1;                                               // 0x006672e0: sll $v1, $s0, 1
    v0 = 0x007213f1;  // v0 + 0x13f1                            // 0x006672e4: addiu $v0, $v0, 0x13f1
    v1 = v0 + v1;                                               // 0x006672e8: addu $v1, $v0, $v1
    v0 = *(int8_t*)((s1) + 0xd41);                              // 0x006672ec: lb $v0, 0xd41($s1)
    if (v0 == 0) goto label_0x667358;                           // 0x006672f0: beqz $v0, 0x667358
    s0 = *(uint8_t*)(v1);                                       // 0x006672f4: lbu $s0, 0($v1)
    v0 = v0 + -1;                                               // 0x006672f8: addiu $v0, $v0, -1
    *(uint8_t*)((s1) + 0xd41) = v0;                             // 0x006672fc: sb $v0, 0xd41($s1)
    v0 = (int64_t)v0 << 0x38;                                   // 0x00667300: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00667304: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x667358;                            // 0x00667308: bgtz $v0, 0x667358
    /* nop */                                                   // 0x0066730c: nop 
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x00667310: lw $v1, 0x34($s1)
    v0 = s0 & 0xff;                                             // 0x00667314: andi $v0, $s0, 0xff
    v0 = v0 << 2;                                               // 0x00667318: sll $v0, $v0, 2
    a1 = *(int16_t*)((sp) + 0x3a);                              // 0x0066731c: lh $a1, 0x3a($sp)
    a2 = 1;                                                     // 0x00667320: addiu $a2, $zero, 1
    v0 = v0 + v1;                                               // 0x00667324: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x00667328: lw $v0, 0x820($v0)
    func_005e49d0();  // 5e49d0                                 // 0x0066732c: jal 0x5e49d0
    a0 = v0 + 0x30;                                             // 0x00667330: addiu $a0, $v0, 0x30
    v0 = 5;                                                     // 0x00667334: addiu $v0, $zero, 5
    v1 = 0x14;                                                  // 0x00667338: addiu $v1, $zero, 0x14
    *(uint32_t*)((s1) + 0xd20) = v0;                            // 0x0066733c: sw $v0, 0xd20($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00667340: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00667344: div $zero, $v1, $v0
    /* nop */                                                   // 0x00667348: nop 
    /* nop */                                                   // 0x0066734c: nop 
    v0 = lo;                                                    // 0x00667350: mflo $v0
    *(uint16_t*)((s1) + 0xd2c) = v0;                            // 0x00667354: sh $v0, 0xd2c($s1)
label_0x667358:
    v0 = *(int8_t*)((s1) + 0xd42);                              // 0x00667358: lb $v0, 0xd42($s1)
    if (v0 == 0) goto label_0x6673a0;                           // 0x0066735c: beqz $v0, 0x6673a0
    /* nop */                                                   // 0x00667360: nop 
    v0 = v0 + -1;                                               // 0x00667364: addiu $v0, $v0, -1
    *(uint8_t*)((s1) + 0xd42) = v0;                             // 0x00667368: sb $v0, 0xd42($s1)
    v0 = (int64_t)v0 << 0x38;                                   // 0x0066736c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00667370: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x6673a0;                            // 0x00667374: bgtz $v0, 0x6673a0
    /* nop */                                                   // 0x00667378: nop 
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0066737c: lw $v1, 0x34($s1)
    v0 = s0 & 0xff;                                             // 0x00667380: andi $v0, $s0, 0xff
    v0 = v0 << 2;                                               // 0x00667384: sll $v0, $v0, 2
    a0 = s1;                                                    // 0x00667388: move $a0, $s1
    a2 = 1;                                                     // 0x0066738c: addiu $a2, $zero, 1
    v0 = v0 + v1;                                               // 0x00667390: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x00667394: lw $v0, 0x820($v0)
    func_00547e30();  // 547e30                                 // 0x00667398: jal 0x547e30
    a1 = v0 + 0x30;                                             // 0x0066739c: addiu $a1, $v0, 0x30
label_0x6673a0:
    v0 = *(uint8_t*)((s1) + 0x116);                             // 0x006673a0: lbu $v0, 0x116($s1)
    if (v0 == 0) goto label_0x6673cc;                           // 0x006673a4: beqz $v0, 0x6673cc
    v0 = 0xb;                                                   // 0x006673a8: addiu $v0, $zero, 0xb
    v1 = 2;                                                     // 0x006673ac: addiu $v1, $zero, 2
    *(uint32_t*)((s1) + 0xd20) = v0;                            // 0x006673b0: sw $v0, 0xd20($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006673b4: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006673b8: div $zero, $v1, $v0
    /* nop */                                                   // 0x006673bc: nop 
    /* nop */                                                   // 0x006673c0: nop 
    v0 = lo;                                                    // 0x006673c4: mflo $v0
    *(uint16_t*)((s1) + 0xd2c) = v0;                            // 0x006673c8: sh $v0, 0xd2c($s1)
label_0x6673cc:
    v0 = *(int16_t*)((s1) + 0xd2c);                             // 0x006673cc: lh $v0, 0xd2c($s1)
    if (v0 == 0) goto label_0x66742c;                           // 0x006673d0: beqz $v0, 0x66742c
    /* nop */                                                   // 0x006673d4: nop 
    v0 = v0 + -1;                                               // 0x006673d8: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xd2c) = v0;                            // 0x006673dc: sh $v0, 0xd2c($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006673e0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006673e4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x66742c;                            // 0x006673e8: bgtz $v0, 0x66742c
    /* nop */                                                   // 0x006673ec: nop 
    a1 = *(int32_t*)((s1) + 0xd20);                             // 0x006673f0: lw $a1, 0xd20($s1)
    a0 = s1;                                                    // 0x006673f4: move $a0, $s1
    func_001b8a80();  // 1b8a80                                 // 0x006673f8: jal 0x1b8a80
    a2 = 0;                                                     // 0x006673fc: move $a2, $zero
    v1 = *(int32_t*)((s1) + 0xd20);                             // 0x00667400: lw $v1, 0xd20($s1)
    v0 = 5;                                                     // 0x00667404: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x66741c;                          // 0x00667408: beq $v1, $v0, 0x66741c
    a0 = s1;                                                    // 0x0066740c: move $a0, $s1
    v0 = 2;                                                     // 0x00667410: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x667428;                          // 0x00667414: bne $v1, $v0, 0x667428
    /* nop */                                                   // 0x00667418: nop 
label_0x66741c:
    a1 = 6;                                                     // 0x0066741c: addiu $a1, $zero, 6
    func_001b8a80();  // 1b8a80                                 // 0x00667420: jal 0x1b8a80
    a2 = 0;                                                     // 0x00667424: move $a2, $zero
label_0x667428:
    *(uint16_t*)((s1) + 0xd2c) = 0;                             // 0x00667428: sh $zero, 0xd2c($s1)
label_0x66742c:
    v0 = *(int16_t*)((s1) + 0xc4e);                             // 0x0066742c: lh $v0, 0xc4e($s1)
    if (v0 == 0) goto label_0x667468;                           // 0x00667430: beqz $v0, 0x667468
    /* nop */                                                   // 0x00667434: nop 
    v0 = v0 + -1;                                               // 0x00667438: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc4e) = v0;                            // 0x0066743c: sh $v0, 0xc4e($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00667440: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00667444: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x667478;                           // 0x00667448: bnez $v0, 0x667478
    /* nop */                                                   // 0x0066744c: nop 
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x00667450: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x00667454: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x667478;                          // 0x00667458: bne $v1, $v0, 0x667478
    v0 = 1;                                                     // 0x0066745c: addiu $v0, $zero, 1
    goto label_0x667478;                                        // 0x00667460: b 0x667478
    *(uint16_t*)((s1) + 0xc4e) = v0;                            // 0x00667464: sh $v0, 0xc4e($s1)
label_0x667468:
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x00667468: lw $v1, 0xcb0($s1)
    v0 = -0x21;                                                 // 0x0066746c: addiu $v0, $zero, -0x21
    v0 = v1 & v0;                                               // 0x00667470: and $v0, $v1, $v0
    *(uint32_t*)((s1) + 0xcb0) = v0;                            // 0x00667474: sw $v0, 0xcb0($s1)
label_0x667478:
    v0 = *(uint8_t*)((s1) + 0xc54);                             // 0x00667478: lbu $v0, 0xc54($s1)
    a0 = s1;                                                    // 0x0066747c: move $a0, $s1
    func_0066b3a0();  // 66b3a0                                 // 0x00667480: jal 0x66b3a0
    *(uint8_t*)((s1) + 0xbcc) = v0;                             // 0x00667484: sb $v0, 0xbcc($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00667488: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066748c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00667490: lq $s0, 0($sp)
    return;                                                     // 0x00667494: jr $ra
    sp = sp + 0x40;                                             // 0x00667498: addiu $sp, $sp, 0x40
}