void func_00664a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00664a90: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00664a94: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00664a98: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00664a9c: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x00664aa0: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00664aa4: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00664aa8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00664aac: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00664ab0: swc1 $f20, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xd95);                             // 0x00664ab4: lbu $v1, 0xd95($a0)
    if (v1 == 0) goto label_0x664ad4;                           // 0x00664ab8: beqz $v1, 0x664ad4
    FPU_F20 = FPU_F12;                                          // 0x00664abc: mov.s $f20, $f12
    s2 = 0x10;                                                  // 0x00664ac0: addiu $s2, $zero, 0x10
    s3 = 0xf;                                                   // 0x00664ac4: addiu $s3, $zero, 0xf
    s1 = s2;                                                    // 0x00664ac8: move $s1, $s2
    goto label_0x664ae4;                                        // 0x00664acc: b 0x664ae4
    s0 = 0;                                                     // 0x00664ad0: move $s0, $zero
label_0x664ad4:
    s3 = 0;                                                     // 0x00664ad4: move $s3, $zero
    s2 = 4;                                                     // 0x00664ad8: addiu $s2, $zero, 4
    s1 = 9;                                                     // 0x00664adc: addiu $s1, $zero, 9
    s0 = 2;                                                     // 0x00664ae0: addiu $s0, $zero, 2
label_0x664ae4:
    v1 = *(uint16_t*)((s4) + 0x1f2);                            // 0x00664ae4: lhu $v1, 0x1f2($s4)
    a0 = 0x1fc;                                                 // 0x00664ae8: addiu $a0, $zero, 0x1fc
    if (v1 == a0) goto label_0x666f20;                          // 0x00664aec: beq $v1, $a0, 0x666f20
    a1 = s4;                                                    // 0x00664af0: move $a1, $s4
    a0 = 0x1fb;                                                 // 0x00664af4: addiu $a0, $zero, 0x1fb
    if (v1 == a0) goto label_0x666f04;                          // 0x00664af8: beq $v1, $a0, 0x666f04
    a1 = s4;                                                    // 0x00664afc: move $a1, $s4
    a0 = 0x1fa;                                                 // 0x00664b00: addiu $a0, $zero, 0x1fa
    if (v1 == a0) goto label_0x666ee8;                          // 0x00664b04: beq $v1, $a0, 0x666ee8
    a1 = s4;                                                    // 0x00664b08: move $a1, $s4
    a0 = 0x1f7;                                                 // 0x00664b0c: addiu $a0, $zero, 0x1f7
    if (v1 == a0) goto label_0x666ecc;                          // 0x00664b10: beq $v1, $a0, 0x666ecc
    a1 = s4;                                                    // 0x00664b14: move $a1, $s4
    a0 = 0x1f6;                                                 // 0x00664b18: addiu $a0, $zero, 0x1f6
    if (v1 == a0) goto label_0x666eb0;                          // 0x00664b1c: beq $v1, $a0, 0x666eb0
    a1 = s4;                                                    // 0x00664b20: move $a1, $s4
    a0 = 0x1f5;                                                 // 0x00664b24: addiu $a0, $zero, 0x1f5
    if (v1 == a0) goto label_0x666e94;                          // 0x00664b28: beq $v1, $a0, 0x666e94
    a1 = s4;                                                    // 0x00664b2c: move $a1, $s4
    a0 = 0x1f4;                                                 // 0x00664b30: addiu $a0, $zero, 0x1f4
    if (v1 == a0) goto label_0x666e78;                          // 0x00664b34: beq $v1, $a0, 0x666e78
    a1 = s4;                                                    // 0x00664b38: move $a1, $s4
    a0 = 0x1c5;                                                 // 0x00664b3c: addiu $a0, $zero, 0x1c5
    if (v1 == a0) goto label_0x666e5c;                          // 0x00664b40: beq $v1, $a0, 0x666e5c
    a1 = s4;                                                    // 0x00664b44: move $a1, $s4
    a0 = 0x1c4;                                                 // 0x00664b48: addiu $a0, $zero, 0x1c4
    if (v1 == a0) goto label_0x666e40;                          // 0x00664b4c: beq $v1, $a0, 0x666e40
    a1 = s4;                                                    // 0x00664b50: move $a1, $s4
    a0 = 0x1c2;                                                 // 0x00664b54: addiu $a0, $zero, 0x1c2
    if (v1 == a0) goto label_0x666e0c;                          // 0x00664b58: beq $v1, $a0, 0x666e0c
    a0 = 4;                                                     // 0x00664b5c: addiu $a0, $zero, 4
    a0 = 0x1a7;                                                 // 0x00664b60: addiu $a0, $zero, 0x1a7
    if (v1 == a0) goto label_0x666df0;                          // 0x00664b64: beq $v1, $a0, 0x666df0
    a1 = s4;                                                    // 0x00664b68: move $a1, $s4
    a0 = 0x1a6;                                                 // 0x00664b6c: addiu $a0, $zero, 0x1a6
    if (v1 == a0) goto label_0x666dd4;                          // 0x00664b70: beq $v1, $a0, 0x666dd4
    a1 = s4;                                                    // 0x00664b74: move $a1, $s4
    a0 = 0x1a3;                                                 // 0x00664b78: addiu $a0, $zero, 0x1a3
    if (v1 == a0) goto label_0x666d70;                          // 0x00664b7c: beq $v1, $a0, 0x666d70
    a0 = 0x1a2;                                                 // 0x00664b80: addiu $a0, $zero, 0x1a2
    if (v1 == a0) goto label_0x666d38;                          // 0x00664b84: beq $v1, $a0, 0x666d38
    /* nop */                                                   // 0x00664b88: nop 
    a0 = 0x1a1;                                                 // 0x00664b8c: addiu $a0, $zero, 0x1a1
    if (v1 == a0) goto label_0x666cec;                          // 0x00664b90: beq $v1, $a0, 0x666cec
    a0 = 0x66;                                                  // 0x00664b94: addiu $a0, $zero, 0x66
    a0 = 0x1a0;                                                 // 0x00664b98: addiu $a0, $zero, 0x1a0
    if (v1 == a0) goto label_0x666ca0;                          // 0x00664b9c: beq $v1, $a0, 0x666ca0
    a0 = 0x92;                                                  // 0x00664ba0: addiu $a0, $zero, 0x92
    a0 = 0x19f;                                                 // 0x00664ba4: addiu $a0, $zero, 0x19f
    if (v1 == a0) goto label_0x666c54;                          // 0x00664ba8: beq $v1, $a0, 0x666c54
    a0 = 0x40;                                                  // 0x00664bac: addiu $a0, $zero, 0x40
    a0 = 0x19d;                                                 // 0x00664bb0: addiu $a0, $zero, 0x19d
    if (v1 == a0) goto label_0x666b84;                          // 0x00664bb4: beq $v1, $a0, 0x666b84
    a0 = 0x1c;                                                  // 0x00664bb8: addiu $a0, $zero, 0x1c
    a0 = 0x19c;                                                 // 0x00664bbc: addiu $a0, $zero, 0x19c
    if (v1 == a0) goto label_0x666b50;                          // 0x00664bc0: beq $v1, $a0, 0x666b50
    a0 = 0x16;                                                  // 0x00664bc4: addiu $a0, $zero, 0x16
    a0 = 0x19b;                                                 // 0x00664bc8: addiu $a0, $zero, 0x19b
    if (v1 == a0) goto label_0x666ad4;                          // 0x00664bcc: beq $v1, $a0, 0x666ad4
    a0 = 0x30;                                                  // 0x00664bd0: addiu $a0, $zero, 0x30
    a0 = 0x199;                                                 // 0x00664bd4: addiu $a0, $zero, 0x199
    if (v1 == a0) goto label_0x666ab8;                          // 0x00664bd8: beq $v1, $a0, 0x666ab8
    a1 = s4;                                                    // 0x00664bdc: move $a1, $s4
    a0 = 0x198;                                                 // 0x00664be0: addiu $a0, $zero, 0x198
    if (v1 == a0) goto label_0x666a54;                          // 0x00664be4: beq $v1, $a0, 0x666a54
    a0 = 0x74;                                                  // 0x00664be8: addiu $a0, $zero, 0x74
    a0 = 0x197;                                                 // 0x00664bec: addiu $a0, $zero, 0x197
    if (v1 == a0) goto label_0x6669d8;                          // 0x00664bf0: beq $v1, $a0, 0x6669d8
    a0 = 0x66;                                                  // 0x00664bf4: addiu $a0, $zero, 0x66
    a0 = 0x196;                                                 // 0x00664bf8: addiu $a0, $zero, 0x196
    if (v1 == a0) goto label_0x6669bc;                          // 0x00664bfc: beq $v1, $a0, 0x6669bc
    a1 = s4;                                                    // 0x00664c00: move $a1, $s4
    a0 = 0x194;                                                 // 0x00664c04: addiu $a0, $zero, 0x194
    if (v1 == a0) goto label_0x666970;                          // 0x00664c08: beq $v1, $a0, 0x666970
    a0 = 0xd0;                                                  // 0x00664c0c: addiu $a0, $zero, 0xd0
    a0 = 0x193;                                                 // 0x00664c10: addiu $a0, $zero, 0x193
    if (v1 == a0) goto label_0x666924;                          // 0x00664c14: beq $v1, $a0, 0x666924
    a0 = 0x12;                                                  // 0x00664c18: addiu $a0, $zero, 0x12
    a0 = 0x191;                                                 // 0x00664c1c: addiu $a0, $zero, 0x191
    if (v1 == a0) goto label_0x6668f0;                          // 0x00664c20: beq $v1, $a0, 0x6668f0
    a0 = 0xc;                                                   // 0x00664c24: addiu $a0, $zero, 0xc
    a0 = 0x190;                                                 // 0x00664c28: addiu $a0, $zero, 0x190
    if (v1 == a0) goto label_0x6668bc;                          // 0x00664c2c: beq $v1, $a0, 0x6668bc
    a0 = 0x40;                                                  // 0x00664c30: addiu $a0, $zero, 0x40
    a0 = 0x15a;                                                 // 0x00664c34: addiu $a0, $zero, 0x15a
    if (v1 == a0) goto label_0x666840;                          // 0x00664c38: beq $v1, $a0, 0x666840
    a0 = 0x16;                                                  // 0x00664c3c: addiu $a0, $zero, 0x16
    a0 = 0x159;                                                 // 0x00664c40: addiu $a0, $zero, 0x159
    if (v1 == a0) goto label_0x6667dc;                          // 0x00664c44: beq $v1, $a0, 0x6667dc
    a0 = 0x20;                                                  // 0x00664c48: addiu $a0, $zero, 0x20
    a0 = 0x158;                                                 // 0x00664c4c: addiu $a0, $zero, 0x158
    if (v1 == a0) goto label_0x6667a8;                          // 0x00664c50: beq $v1, $a0, 0x6667a8
    a0 = 0x14;                                                  // 0x00664c54: addiu $a0, $zero, 0x14
    a0 = 0x157;                                                 // 0x00664c58: addiu $a0, $zero, 0x157
    if (v1 == a0) goto label_0x66678c;                          // 0x00664c5c: beq $v1, $a0, 0x66678c
    a1 = s4;                                                    // 0x00664c60: move $a1, $s4
    a0 = 0x156;                                                 // 0x00664c64: addiu $a0, $zero, 0x156
    if (v1 == a0) goto label_0x666758;                          // 0x00664c68: beq $v1, $a0, 0x666758
    a0 = 0x16;                                                  // 0x00664c6c: addiu $a0, $zero, 0x16
    a0 = 0x155;                                                 // 0x00664c70: addiu $a0, $zero, 0x155
    if (v1 == a0) goto label_0x66673c;                          // 0x00664c74: beq $v1, $a0, 0x66673c
    a1 = s4;                                                    // 0x00664c78: move $a1, $s4
    a0 = 0x154;                                                 // 0x00664c7c: addiu $a0, $zero, 0x154
    if (v1 == a0) goto label_0x666708;                          // 0x00664c80: beq $v1, $a0, 0x666708
    a0 = 0x22;                                                  // 0x00664c84: addiu $a0, $zero, 0x22
    a0 = 0x153;                                                 // 0x00664c88: addiu $a0, $zero, 0x153
    if (v1 == a0) goto label_0x6666a4;                          // 0x00664c8c: beq $v1, $a0, 0x6666a4
    a0 = 0x24;                                                  // 0x00664c90: addiu $a0, $zero, 0x24
    a0 = 0x152;                                                 // 0x00664c94: addiu $a0, $zero, 0x152
    if (v1 == a0) goto label_0x666670;                          // 0x00664c98: beq $v1, $a0, 0x666670
    a0 = 0x46;                                                  // 0x00664c9c: addiu $a0, $zero, 0x46
    a0 = 0x151;                                                 // 0x00664ca0: addiu $a0, $zero, 0x151
    if (v1 == a0) goto label_0x66663c;                          // 0x00664ca4: beq $v1, $a0, 0x66663c
    a0 = 0x38;                                                  // 0x00664ca8: addiu $a0, $zero, 0x38
    a0 = 0x150;                                                 // 0x00664cac: addiu $a0, $zero, 0x150
    if (v1 == a0) goto label_0x6665f0;                          // 0x00664cb0: beq $v1, $a0, 0x6665f0
    a2 = s3;                                                    // 0x00664cb4: move $a2, $s3
    a0 = 0x14f;                                                 // 0x00664cb8: addiu $a0, $zero, 0x14f
    if (v1 == a0) goto label_0x6665d4;                          // 0x00664cbc: beq $v1, $a0, 0x6665d4
    a1 = s4;                                                    // 0x00664cc0: move $a1, $s4
    a0 = 0x14b;                                                 // 0x00664cc4: addiu $a0, $zero, 0x14b
    if (v1 == a0) goto label_0x6665b8;                          // 0x00664cc8: beq $v1, $a0, 0x6665b8
    a1 = s4;                                                    // 0x00664ccc: move $a1, $s4
    a0 = 0x144;                                                 // 0x00664cd0: addiu $a0, $zero, 0x144
    if (v1 == a0) goto label_0x666584;                          // 0x00664cd4: beq $v1, $a0, 0x666584
    a2 = s1;                                                    // 0x00664cd8: move $a2, $s1
    a0 = 0x143;                                                 // 0x00664cdc: addiu $a0, $zero, 0x143
    if (v1 == a0) goto label_0x666588;                          // 0x00664ce0: beq $v1, $a0, 0x666588
    a0 = 0x22;                                                  // 0x00664ce4: addiu $a0, $zero, 0x22
    a0 = 0x142;                                                 // 0x00664ce8: addiu $a0, $zero, 0x142
    if (v1 == a0) goto label_0x666538;                          // 0x00664cec: beq $v1, $a0, 0x666538
    a0 = 2;                                                     // 0x00664cf0: addiu $a0, $zero, 2
    a0 = 0x141;                                                 // 0x00664cf4: addiu $a0, $zero, 0x141
    if (v1 == a0) goto label_0x6664a8;                          // 0x00664cf8: beq $v1, $a0, 0x6664a8
    a0 = 2;                                                     // 0x00664cfc: addiu $a0, $zero, 2
    a0 = 0x140;                                                 // 0x00664d00: addiu $a0, $zero, 0x140
    if (v1 == a0) goto label_0x66644c;                          // 0x00664d04: beq $v1, $a0, 0x66644c
    a0 = 0x22;                                                  // 0x00664d08: addiu $a0, $zero, 0x22
    a0 = 0x13f;                                                 // 0x00664d0c: addiu $a0, $zero, 0x13f
    if (v1 == a0) goto label_0x6663e8;                          // 0x00664d10: beq $v1, $a0, 0x6663e8
    a0 = 2;                                                     // 0x00664d14: addiu $a0, $zero, 2
    a0 = 0x13e;                                                 // 0x00664d18: addiu $a0, $zero, 0x13e
    if (v1 == a0) goto label_0x66639c;                          // 0x00664d1c: beq $v1, $a0, 0x66639c
    a0 = 2;                                                     // 0x00664d20: addiu $a0, $zero, 2
    a0 = 0x13d;                                                 // 0x00664d24: addiu $a0, $zero, 0x13d
    if (v1 == a0) goto label_0x666350;                          // 0x00664d28: beq $v1, $a0, 0x666350
    a0 = 2;                                                     // 0x00664d2c: addiu $a0, $zero, 2
    a0 = 0x13c;                                                 // 0x00664d30: addiu $a0, $zero, 0x13c
    if (v1 == a0) goto label_0x6662dc;                          // 0x00664d34: beq $v1, $a0, 0x6662dc
    a0 = 0x13b;                                                 // 0x00664d38: addiu $a0, $zero, 0x13b
    if (v1 == a0) goto label_0x666264;                          // 0x00664d3c: beq $v1, $a0, 0x666264
    /* nop */                                                   // 0x00664d40: nop 
    a0 = 0x13a;                                                 // 0x00664d44: addiu $a0, $zero, 0x13a
    if (v1 == a0) goto label_0x6661d8;                          // 0x00664d48: beq $v1, $a0, 0x6661d8
    a0 = 2;                                                     // 0x00664d4c: addiu $a0, $zero, 2
    a0 = 0x139;                                                 // 0x00664d50: addiu $a0, $zero, 0x139
    if (v1 == a0) goto label_0x6661ac;                          // 0x00664d54: beq $v1, $a0, 0x6661ac
    a0 = 2;                                                     // 0x00664d58: addiu $a0, $zero, 2
    a0 = 0x138;                                                 // 0x00664d5c: addiu $a0, $zero, 0x138
    if (v1 == a0) goto label_0x6661a8;                          // 0x00664d60: beq $v1, $a0, 0x6661a8
    a0 = 0x137;                                                 // 0x00664d64: addiu $a0, $zero, 0x137
    if (v1 == a0) goto label_0x6661a8;                          // 0x00664d68: beq $v1, $a0, 0x6661a8
    /* nop */                                                   // 0x00664d6c: nop 
    a0 = 0x136;                                                 // 0x00664d70: addiu $a0, $zero, 0x136
    if (v1 == a0) goto label_0x6661a8;                          // 0x00664d74: beq $v1, $a0, 0x6661a8
    a0 = 0x135;                                                 // 0x00664d78: addiu $a0, $zero, 0x135
    if (v1 == a0) goto label_0x6661a8;                          // 0x00664d7c: beq $v1, $a0, 0x6661a8
    /* nop */                                                   // 0x00664d80: nop 
    a0 = 0x134;                                                 // 0x00664d84: addiu $a0, $zero, 0x134
    if (v1 == a0) goto label_0x6661a8;                          // 0x00664d88: beq $v1, $a0, 0x6661a8
    a0 = 0x133;                                                 // 0x00664d8c: addiu $a0, $zero, 0x133
    if (v1 == a0) goto label_0x6661a8;                          // 0x00664d90: beq $v1, $a0, 0x6661a8
    /* nop */                                                   // 0x00664d94: nop 
    a0 = 0x132;                                                 // 0x00664d98: addiu $a0, $zero, 0x132
    if (v1 == a0) goto label_0x6661a8;                          // 0x00664d9c: beq $v1, $a0, 0x6661a8
    a0 = 0x131;                                                 // 0x00664da0: addiu $a0, $zero, 0x131
    if (v1 == a0) goto label_0x6661a8;                          // 0x00664da4: beq $v1, $a0, 0x6661a8
    /* nop */                                                   // 0x00664da8: nop 
    a0 = 0x130;                                                 // 0x00664dac: addiu $a0, $zero, 0x130
    if (v1 == a0) goto label_0x6661a8;                          // 0x00664db0: beq $v1, $a0, 0x6661a8
    a0 = 0x12f;                                                 // 0x00664db4: addiu $a0, $zero, 0x12f
    if (v1 == a0) goto label_0x6661a8;                          // 0x00664db8: beq $v1, $a0, 0x6661a8
    /* nop */                                                   // 0x00664dbc: nop 
    a0 = 0x12e;                                                 // 0x00664dc0: addiu $a0, $zero, 0x12e
    if (v1 == a0) goto label_0x6661a8;                          // 0x00664dc4: beq $v1, $a0, 0x6661a8
    a0 = 0x12d;                                                 // 0x00664dc8: addiu $a0, $zero, 0x12d
    if (v1 == a0) goto label_0x6661a8;                          // 0x00664dcc: beq $v1, $a0, 0x6661a8
    /* nop */                                                   // 0x00664dd0: nop 
    a0 = 0x12c;                                                 // 0x00664dd4: addiu $a0, $zero, 0x12c
    if (v1 == a0) goto label_0x6661a8;                          // 0x00664dd8: beq $v1, $a0, 0x6661a8
    a0 = 0xc8;                                                  // 0x00664ddc: addiu $a0, $zero, 0xc8
    if (v1 == a0) goto label_0x666178;                          // 0x00664de0: beq $v1, $a0, 0x666178
    /* nop */                                                   // 0x00664de4: nop 
    a0 = 0x92;                                                  // 0x00664de8: addiu $a0, $zero, 0x92
    if (v1 == a0) goto label_0x6660fc;                          // 0x00664dec: beq $v1, $a0, 0x6660fc
    a0 = 0x12;                                                  // 0x00664df0: addiu $a0, $zero, 0x12
    a0 = 0x91;                                                  // 0x00664df4: addiu $a0, $zero, 0x91
    if (v1 == a0) goto label_0x6660c8;                          // 0x00664df8: beq $v1, $a0, 0x6660c8
    a0 = 2;                                                     // 0x00664dfc: addiu $a0, $zero, 2
    a0 = 0x90;                                                  // 0x00664e00: addiu $a0, $zero, 0x90
    if (v1 == a0) goto label_0x66607c;                          // 0x00664e04: beq $v1, $a0, 0x66607c
    a0 = 2;                                                     // 0x00664e08: addiu $a0, $zero, 2
    a0 = 0x8f;                                                  // 0x00664e0c: addiu $a0, $zero, 0x8f
    if (v1 == a0) goto label_0x666018;                          // 0x00664e10: beq $v1, $a0, 0x666018
    a0 = 2;                                                     // 0x00664e14: addiu $a0, $zero, 2
    a0 = 0x8e;                                                  // 0x00664e18: addiu $a0, $zero, 0x8e
    if (v1 == a0) goto label_0x665fcc;                          // 0x00664e1c: beq $v1, $a0, 0x665fcc
    a0 = 2;                                                     // 0x00664e20: addiu $a0, $zero, 2
    a0 = 0x8d;                                                  // 0x00664e24: addiu $a0, $zero, 0x8d
    if (v1 == a0) goto label_0x665f80;                          // 0x00664e28: beq $v1, $a0, 0x665f80
    a0 = 2;                                                     // 0x00664e2c: addiu $a0, $zero, 2
    a0 = 0x8c;                                                  // 0x00664e30: addiu $a0, $zero, 0x8c
    if (v1 == a0) goto label_0x665f34;                          // 0x00664e34: beq $v1, $a0, 0x665f34
    a0 = 2;                                                     // 0x00664e38: addiu $a0, $zero, 2
    a0 = 0x89;                                                  // 0x00664e3c: addiu $a0, $zero, 0x89
    if (v1 == a0) goto label_0x665eb8;                          // 0x00664e40: beq $v1, $a0, 0x665eb8
    a0 = 0xa;                                                   // 0x00664e44: addiu $a0, $zero, 0xa
    a0 = 0x88;                                                  // 0x00664e48: addiu $a0, $zero, 0x88
    if (v1 == a0) goto label_0x665e3c;                          // 0x00664e4c: beq $v1, $a0, 0x665e3c
    a0 = 0x56;                                                  // 0x00664e50: addiu $a0, $zero, 0x56
    a0 = 0x87;                                                  // 0x00664e54: addiu $a0, $zero, 0x87
    if (v1 == a0) goto label_0x665d50;                          // 0x00664e58: beq $v1, $a0, 0x665d50
    a0 = 0x1c;                                                  // 0x00664e5c: addiu $a0, $zero, 0x1c
    a0 = 0x86;                                                  // 0x00664e60: addiu $a0, $zero, 0x86
    if (v1 == a0) goto label_0x665c90;                          // 0x00664e64: beq $v1, $a0, 0x665c90
    a0 = 0x3a;                                                  // 0x00664e68: addiu $a0, $zero, 0x3a
    a0 = 0x85;                                                  // 0x00664e6c: addiu $a0, $zero, 0x85
    if (v1 == a0) goto label_0x6659f4;                          // 0x00664e70: beq $v1, $a0, 0x6659f4
    a0 = 0x20;                                                  // 0x00664e74: addiu $a0, $zero, 0x20
    a0 = 0x84;                                                  // 0x00664e78: addiu $a0, $zero, 0x84
    if (v1 == a0) goto label_0x6659c0;                          // 0x00664e7c: beq $v1, $a0, 0x6659c0
    a0 = 0x28;                                                  // 0x00664e80: addiu $a0, $zero, 0x28
    a0 = 0x83;                                                  // 0x00664e84: addiu $a0, $zero, 0x83
    if (v1 == a0) goto label_0x6655ac;                          // 0x00664e88: beq $v1, $a0, 0x6655ac
    a0 = 0x82;                                                  // 0x00664e8c: addiu $a0, $zero, 0x82
    if (v1 == a0) goto label_0x665454;                          // 0x00664e90: beq $v1, $a0, 0x665454
    /* nop */                                                   // 0x00664e94: nop 
    a0 = 0x7c;                                                  // 0x00664e98: addiu $a0, $zero, 0x7c
    if (v1 == a0) goto label_0x6653f0;                          // 0x00664e9c: beq $v1, $a0, 0x6653f0
    a2 = s1;                                                    // 0x00664ea0: move $a2, $s1
    a0 = 0x7b;                                                  // 0x00664ea4: addiu $a0, $zero, 0x7b
    if (v1 == a0) goto label_0x6653bc;                          // 0x00664ea8: beq $v1, $a0, 0x6653bc
    a0 = 0x22;                                                  // 0x00664eac: addiu $a0, $zero, 0x22
    a0 = 0x7a;                                                  // 0x00664eb0: addiu $a0, $zero, 0x7a
    if (v1 == a0) goto label_0x665384;                          // 0x00664eb4: beq $v1, $a0, 0x665384
    a1 = 0x79;                                                  // 0x00664eb8: addiu $a1, $zero, 0x79
    if (v1 == a1) goto label_0x665320;                          // 0x00664ebc: beq $v1, $a1, 0x665320
    /* nop */                                                   // 0x00664ec0: nop 
    a0 = 0x78;                                                  // 0x00664ec4: addiu $a0, $zero, 0x78
    if (v1 == a0) goto label_0x6652d4;                          // 0x00664ec8: beq $v1, $a0, 0x6652d4
    a0 = 0x1c;                                                  // 0x00664ecc: addiu $a0, $zero, 0x1c
    a0 = 0x77;                                                  // 0x00664ed0: addiu $a0, $zero, 0x77
    if (v1 == a0) goto label_0x665288;                          // 0x00664ed4: beq $v1, $a0, 0x665288
    a0 = 0x16;                                                  // 0x00664ed8: addiu $a0, $zero, 0x16
    a0 = 0x76;                                                  // 0x00664edc: addiu $a0, $zero, 0x76
    if (v1 == a0) goto label_0x665224;                          // 0x00664ee0: beq $v1, $a0, 0x665224
    a0 = 0x18;                                                  // 0x00664ee4: addiu $a0, $zero, 0x18
    a0 = 0x75;                                                  // 0x00664ee8: addiu $a0, $zero, 0x75
    if (v1 == a0) goto label_0x6651c0;                          // 0x00664eec: beq $v1, $a0, 0x6651c0
    a0 = 0x22;                                                  // 0x00664ef0: addiu $a0, $zero, 0x22
    a0 = 0x74;                                                  // 0x00664ef4: addiu $a0, $zero, 0x74
    if (v1 == a0) goto label_0x66518c;                          // 0x00664ef8: beq $v1, $a0, 0x66518c
    a0 = 0x52;                                                  // 0x00664efc: addiu $a0, $zero, 0x52
    a0 = 0x73;                                                  // 0x00664f00: addiu $a0, $zero, 0x73
    if (v1 == a0) goto label_0x665158;                          // 0x00664f04: beq $v1, $a0, 0x665158
    a0 = 0x1c;                                                  // 0x00664f08: addiu $a0, $zero, 0x1c
    a0 = 0x72;                                                  // 0x00664f0c: addiu $a0, $zero, 0x72
    if (v1 == a0) goto label_0x665124;                          // 0x00664f10: beq $v1, $a0, 0x665124
    a0 = 0x14;                                                  // 0x00664f14: addiu $a0, $zero, 0x14
    a0 = 0x71;                                                  // 0x00664f18: addiu $a0, $zero, 0x71
    if (v1 == a0) goto label_0x66509c;                          // 0x00664f1c: beq $v1, $a0, 0x66509c
    a0 = 0x70;                                                  // 0x00664f20: addiu $a0, $zero, 0x70
    if (v1 == a0) goto label_0x66504c;                          // 0x00664f24: beq $v1, $a0, 0x66504c
    /* nop */                                                   // 0x00664f28: nop 
    a0 = 0x6f;                                                  // 0x00664f2c: addiu $a0, $zero, 0x6f
    if (v1 == a0) goto label_0x665018;                          // 0x00664f30: beq $v1, $a0, 0x665018
    a0 = 0x62;                                                  // 0x00664f34: addiu $a0, $zero, 0x62
    a0 = 0x6e;                                                  // 0x00664f38: addiu $a0, $zero, 0x6e
    if (v1 == a0) goto label_0x664fb4;                          // 0x00664f3c: beq $v1, $a0, 0x664fb4
    a0 = 0x12;                                                  // 0x00664f40: addiu $a0, $zero, 0x12
    a0 = 0x66;                                                  // 0x00664f44: addiu $a0, $zero, 0x66
    if (v1 == a0) goto label_0x664f70;                          // 0x00664f48: beq $v1, $a0, 0x664f70
    a0 = s4;                                                    // 0x00664f4c: move $a0, $s4
    a0 = 0x65;                                                  // 0x00664f50: addiu $a0, $zero, 0x65
    if (v1 == a0) goto label_0x664f6c;                          // 0x00664f54: beq $v1, $a0, 0x664f6c
    a0 = 0x64;                                                  // 0x00664f58: addiu $a0, $zero, 0x64
    if (v1 == a0) goto label_0x664f6c;                          // 0x00664f5c: beq $v1, $a0, 0x664f6c
    /* nop */                                                   // 0x00664f60: nop 
    goto label_0x666f38;                                        // 0x00664f64: b 0x666f38
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00664f68: ld $ra, 0x60($sp)
label_0x664f6c:
    a0 = s4;                                                    // 0x00664f6c: move $a0, $s4
label_0x664f70:
    func_00612150();  // 612150                                 // 0x00664f70: jal 0x612150
    a1 = 0xfa0;                                                 // 0x00664f74: addiu $a1, $zero, 0xfa0
    if (v0 == 0) goto label_0x666f34;                           // 0x00664f78: beqz $v0, 0x666f34
    a0 = 1;                                                     // 0x00664f7c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00664f80: jal 0x1ae5c0
    /* nop */                                                   // 0x00664f84: nop 
    v1 = v0 & 0xffff;                                           // 0x00664f88: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x00664f8c: andi $v1, $v1, 3
    if (v1 != 0) goto label_0x666f34;                           // 0x00664f90: bnez $v1, 0x666f34
    a1 = s4;                                                    // 0x00664f94: move $a1, $s4
    a0 = 0;                                                     // 0x00664f98: move $a0, $zero
    FPU_F12 = FPU_F20;                                          // 0x00664f9c: mov.s $f12, $f20
    a2 = 0x48;                                                  // 0x00664fa0: addiu $a2, $zero, 0x48
    func_0057d7b0();  // 57d7b0                                 // 0x00664fa4: jal 0x57d7b0
    a3 = 0x10;                                                  // 0x00664fa8: addiu $a3, $zero, 0x10
    goto label_0x666f34;                                        // 0x00664fac: b 0x666f34
    /* nop */                                                   // 0x00664fb0: nop 
label_0x664fb4:
    a1 = s4;                                                    // 0x00664fb4: move $a1, $s4
    a2 = s3;                                                    // 0x00664fb8: move $a2, $s3
    a3 = s0;                                                    // 0x00664fbc: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00664fc0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00664fc4: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x00664fc8: addiu $a0, $zero, 0x48
    a1 = s4;                                                    // 0x00664fcc: move $a1, $s4
    a2 = s3;                                                    // 0x00664fd0: move $a2, $s3
    a3 = s0;                                                    // 0x00664fd4: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00664fd8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00664fdc: mov.s $f12, $f20
    a0 = 0x82;                                                  // 0x00664fe0: addiu $a0, $zero, 0x82
    a1 = s4;                                                    // 0x00664fe4: move $a1, $s4
    a2 = s3;                                                    // 0x00664fe8: move $a2, $s3
    a3 = s0;                                                    // 0x00664fec: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00664ff0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00664ff4: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00664ff8: move $a1, $s4
    a2 = s3;                                                    // 0x00664ffc: move $a2, $s3
    a3 = s0;                                                    // 0x00665000: move $a3, $s0
    a0 = 0xb0;                                                  // 0x00665004: addiu $a0, $zero, 0xb0
    func_0057d7b0();  // 57d7b0                                 // 0x00665008: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066500c: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00665010: b 0x666f34
    /* nop */                                                   // 0x00665014: nop 
label_0x665018:
    a1 = s4;                                                    // 0x00665018: move $a1, $s4
    a2 = s3;                                                    // 0x0066501c: move $a2, $s3
    a3 = s0;                                                    // 0x00665020: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665024: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665028: mov.s $f12, $f20
    a1 = s4;                                                    // 0x0066502c: move $a1, $s4
    a2 = s3;                                                    // 0x00665030: move $a2, $s3
    a3 = s0;                                                    // 0x00665034: move $a3, $s0
    a0 = 0xa4;                                                  // 0x00665038: addiu $a0, $zero, 0xa4
    func_0057d7b0();  // 57d7b0                                 // 0x0066503c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665040: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00665044: b 0x666f34
    /* nop */                                                   // 0x00665048: nop 
label_0x66504c:
    a0 = 0xc;                                                   // 0x0066504c: addiu $a0, $zero, 0xc
    a1 = s4;                                                    // 0x00665050: move $a1, $s4
    a2 = s3;                                                    // 0x00665054: move $a2, $s3
    a3 = s0;                                                    // 0x00665058: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x0066505c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665060: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x00665064: addiu $a0, $zero, 0x50
    a1 = s4;                                                    // 0x00665068: move $a1, $s4
    a2 = s3;                                                    // 0x0066506c: move $a2, $s3
    a3 = s0;                                                    // 0x00665070: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665074: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665078: mov.s $f12, $f20
    a1 = s4;                                                    // 0x0066507c: move $a1, $s4
    a2 = s3;                                                    // 0x00665080: move $a2, $s3
    a3 = s0;                                                    // 0x00665084: move $a3, $s0
    a0 = 0x6e;                                                  // 0x00665088: addiu $a0, $zero, 0x6e
    func_0057d7b0();  // 57d7b0                                 // 0x0066508c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665090: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00665094: b 0x666f34
    /* nop */                                                   // 0x00665098: nop 
label_0x66509c:
    a0 = *(uint8_t*)((s4) + 8);                                 // 0x0066509c: lbu $a0, 8($s4)
    v1 = 5;                                                     // 0x006650a0: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x6650c0;                          // 0x006650a4: bne $a0, $v1, 0x6650c0
    a0 = 0x24;                                                  // 0x006650a8: addiu $a0, $zero, 0x24
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x006650ac: lbu $a0, 9($s4)
    v1 = 0x17;                                                  // 0x006650b0: addiu $v1, $zero, 0x17
    if (a0 == v1) goto label_0x666f34;                          // 0x006650b4: beq $a0, $v1, 0x666f34
    /* nop */                                                   // 0x006650b8: nop 
    a0 = 0x24;                                                  // 0x006650bc: addiu $a0, $zero, 0x24
label_0x6650c0:
    a1 = s4;                                                    // 0x006650c0: move $a1, $s4
    a2 = s3;                                                    // 0x006650c4: move $a2, $s3
    a3 = s0;                                                    // 0x006650c8: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006650cc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006650d0: mov.s $f12, $f20
    a0 = 0x52;                                                  // 0x006650d4: addiu $a0, $zero, 0x52
    a1 = s4;                                                    // 0x006650d8: move $a1, $s4
    a2 = s3;                                                    // 0x006650dc: move $a2, $s3
    a3 = s0;                                                    // 0x006650e0: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006650e4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006650e8: mov.s $f12, $f20
    a0 = 0x7c;                                                  // 0x006650ec: addiu $a0, $zero, 0x7c
    a1 = s4;                                                    // 0x006650f0: move $a1, $s4
    a2 = s3;                                                    // 0x006650f4: move $a2, $s3
    a3 = s0;                                                    // 0x006650f8: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006650fc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665100: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665104: move $a1, $s4
    a2 = s3;                                                    // 0x00665108: move $a2, $s3
    a3 = s0;                                                    // 0x0066510c: move $a3, $s0
    a0 = 0xac;                                                  // 0x00665110: addiu $a0, $zero, 0xac
    func_0057d7b0();  // 57d7b0                                 // 0x00665114: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665118: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x0066511c: b 0x666f34
    /* nop */                                                   // 0x00665120: nop 
label_0x665124:
    a1 = s4;                                                    // 0x00665124: move $a1, $s4
    a2 = s3;                                                    // 0x00665128: move $a2, $s3
    a3 = s0;                                                    // 0x0066512c: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665130: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665134: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665138: move $a1, $s4
    a2 = s3;                                                    // 0x0066513c: move $a2, $s3
    a3 = s0;                                                    // 0x00665140: move $a3, $s0
    a0 = 0x38;                                                  // 0x00665144: addiu $a0, $zero, 0x38
    func_0057d7b0();  // 57d7b0                                 // 0x00665148: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066514c: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00665150: b 0x666f34
    /* nop */                                                   // 0x00665154: nop 
label_0x665158:
    a1 = s4;                                                    // 0x00665158: move $a1, $s4
    a2 = s3;                                                    // 0x0066515c: move $a2, $s3
    a3 = s0;                                                    // 0x00665160: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665164: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665168: mov.s $f12, $f20
    a1 = s4;                                                    // 0x0066516c: move $a1, $s4
    a2 = s3;                                                    // 0x00665170: move $a2, $s3
    a3 = s0;                                                    // 0x00665174: move $a3, $s0
    a0 = 0x32;                                                  // 0x00665178: addiu $a0, $zero, 0x32
    func_0057d7b0();  // 57d7b0                                 // 0x0066517c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665180: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00665184: b 0x666f34
    /* nop */                                                   // 0x00665188: nop 
label_0x66518c:
    a1 = s4;                                                    // 0x0066518c: move $a1, $s4
    a2 = 3;                                                     // 0x00665190: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00665194: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665198: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066519c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006651a0: move $a1, $s4
    a0 = 0xa6;                                                  // 0x006651a4: addiu $a0, $zero, 0xa6
    FPU_F12 = FPU_F20;                                          // 0x006651a8: mov.s $f12, $f20
    a2 = 3;                                                     // 0x006651ac: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x006651b0: jal 0x57d7b0
    a3 = 0;                                                     // 0x006651b4: move $a3, $zero
    goto label_0x666f34;                                        // 0x006651b8: b 0x666f34
    /* nop */                                                   // 0x006651bc: nop 
label_0x6651c0:
    a1 = s4;                                                    // 0x006651c0: move $a1, $s4
    a2 = s3;                                                    // 0x006651c4: move $a2, $s3
    a3 = s0;                                                    // 0x006651c8: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006651cc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006651d0: mov.s $f12, $f20
    a0 = 0x58;                                                  // 0x006651d4: addiu $a0, $zero, 0x58
    a1 = s4;                                                    // 0x006651d8: move $a1, $s4
    a2 = s3;                                                    // 0x006651dc: move $a2, $s3
    a3 = s0;                                                    // 0x006651e0: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006651e4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006651e8: mov.s $f12, $f20
    a0 = 0xb8;                                                  // 0x006651ec: addiu $a0, $zero, 0xb8
    a1 = s4;                                                    // 0x006651f0: move $a1, $s4
    a2 = s3;                                                    // 0x006651f4: move $a2, $s3
    a3 = s0;                                                    // 0x006651f8: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006651fc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665200: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665204: move $a1, $s4
    a2 = s3;                                                    // 0x00665208: move $a2, $s3
    a3 = s0;                                                    // 0x0066520c: move $a3, $s0
    a0 = 0xee;                                                  // 0x00665210: addiu $a0, $zero, 0xee
    func_0057d7b0();  // 57d7b0                                 // 0x00665214: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665218: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x0066521c: b 0x666f34
    /* nop */                                                   // 0x00665220: nop 
label_0x665224:
    a1 = s4;                                                    // 0x00665224: move $a1, $s4
    a2 = s3;                                                    // 0x00665228: move $a2, $s3
    a3 = s0;                                                    // 0x0066522c: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665230: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665234: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x00665238: addiu $a0, $zero, 0x3e
    a1 = s4;                                                    // 0x0066523c: move $a1, $s4
    a2 = s3;                                                    // 0x00665240: move $a2, $s3
    a3 = s0;                                                    // 0x00665244: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665248: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066524c: mov.s $f12, $f20
    a0 = 0x62;                                                  // 0x00665250: addiu $a0, $zero, 0x62
    a1 = s4;                                                    // 0x00665254: move $a1, $s4
    a2 = s3;                                                    // 0x00665258: move $a2, $s3
    a3 = s0;                                                    // 0x0066525c: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665260: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665264: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665268: move $a1, $s4
    a2 = s3;                                                    // 0x0066526c: move $a2, $s3
    a3 = s0;                                                    // 0x00665270: move $a3, $s0
    a0 = 0x84;                                                  // 0x00665274: addiu $a0, $zero, 0x84
    func_0057d7b0();  // 57d7b0                                 // 0x00665278: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066527c: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00665280: b 0x666f34
    /* nop */                                                   // 0x00665284: nop 
label_0x665288:
    a1 = s4;                                                    // 0x00665288: move $a1, $s4
    a2 = s3;                                                    // 0x0066528c: move $a2, $s3
    a3 = s0;                                                    // 0x00665290: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665294: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665298: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x0066529c: addiu $a0, $zero, 0x4c
    a1 = s4;                                                    // 0x006652a0: move $a1, $s4
    a2 = s3;                                                    // 0x006652a4: move $a2, $s3
    a3 = s0;                                                    // 0x006652a8: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006652ac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006652b0: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006652b4: move $a1, $s4
    a2 = s3;                                                    // 0x006652b8: move $a2, $s3
    a3 = s0;                                                    // 0x006652bc: move $a3, $s0
    a0 = 0x9c;                                                  // 0x006652c0: addiu $a0, $zero, 0x9c
    func_0057d7b0();  // 57d7b0                                 // 0x006652c4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006652c8: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x006652cc: b 0x666f34
    /* nop */                                                   // 0x006652d0: nop 
label_0x6652d4:
    a1 = s4;                                                    // 0x006652d4: move $a1, $s4
    a2 = s3;                                                    // 0x006652d8: move $a2, $s3
    a3 = s0;                                                    // 0x006652dc: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006652e0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006652e4: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x006652e8: addiu $a0, $zero, 0x38
    a1 = s4;                                                    // 0x006652ec: move $a1, $s4
    a2 = s3;                                                    // 0x006652f0: move $a2, $s3
    a3 = s0;                                                    // 0x006652f4: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006652f8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006652fc: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665300: move $a1, $s4
    a2 = s3;                                                    // 0x00665304: move $a2, $s3
    a3 = s0;                                                    // 0x00665308: move $a3, $s0
    a0 = 0x5e;                                                  // 0x0066530c: addiu $a0, $zero, 0x5e
    func_0057d7b0();  // 57d7b0                                 // 0x00665310: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665314: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00665318: b 0x666f34
    /* nop */                                                   // 0x0066531c: nop 
label_0x665320:
    a1 = s4;                                                    // 0x00665320: move $a1, $s4
    a2 = 3;                                                     // 0x00665324: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00665328: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0066532c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665330: mov.s $f12, $f20
    a0 = 0x90;                                                  // 0x00665334: addiu $a0, $zero, 0x90
    a1 = s4;                                                    // 0x00665338: move $a1, $s4
    a2 = 3;                                                     // 0x0066533c: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00665340: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665344: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665348: mov.s $f12, $f20
    a0 = 0xb6;                                                  // 0x0066534c: addiu $a0, $zero, 0xb6
    a1 = s4;                                                    // 0x00665350: move $a1, $s4
    a2 = 3;                                                     // 0x00665354: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00665358: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0066535c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665360: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665364: move $a1, $s4
    a0 = 0xd4;                                                  // 0x00665368: addiu $a0, $zero, 0xd4
    FPU_F12 = FPU_F20;                                          // 0x0066536c: mov.s $f12, $f20
    a2 = 3;                                                     // 0x00665370: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x00665374: jal 0x57d7b0
    a3 = 0;                                                     // 0x00665378: move $a3, $zero
    goto label_0x666f34;                                        // 0x0066537c: b 0x666f34
    /* nop */                                                   // 0x00665380: nop 
label_0x665384:
    a0 = 0x22;                                                  // 0x00665384: addiu $a0, $zero, 0x22
    a1 = s4;                                                    // 0x00665388: move $a1, $s4
    a2 = s3;                                                    // 0x0066538c: move $a2, $s3
    a3 = s0;                                                    // 0x00665390: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665394: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665398: mov.s $f12, $f20
    a1 = s4;                                                    // 0x0066539c: move $a1, $s4
    a2 = s3;                                                    // 0x006653a0: move $a2, $s3
    a3 = s0;                                                    // 0x006653a4: move $a3, $s0
    a0 = 0x3a;                                                  // 0x006653a8: addiu $a0, $zero, 0x3a
    func_0057d7b0();  // 57d7b0                                 // 0x006653ac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006653b0: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x006653b4: b 0x666f34
    /* nop */                                                   // 0x006653b8: nop 
label_0x6653bc:
    a1 = s4;                                                    // 0x006653bc: move $a1, $s4
    a2 = s3;                                                    // 0x006653c0: move $a2, $s3
    a3 = s0;                                                    // 0x006653c4: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006653c8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006653cc: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006653d0: move $a1, $s4
    a2 = s3;                                                    // 0x006653d4: move $a2, $s3
    a3 = s0;                                                    // 0x006653d8: move $a3, $s0
    a0 = 0x4e;                                                  // 0x006653dc: addiu $a0, $zero, 0x4e
    func_0057d7b0();  // 57d7b0                                 // 0x006653e0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006653e4: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x006653e8: b 0x666f34
    /* nop */                                                   // 0x006653ec: nop 
label_0x6653f0:
    a0 = 0x36;                                                  // 0x006653f0: addiu $a0, $zero, 0x36
    a1 = s4;                                                    // 0x006653f4: move $a1, $s4
    a3 = 0;                                                     // 0x006653f8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006653fc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665400: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x00665404: addiu $a0, $zero, 0x68
    a1 = s4;                                                    // 0x00665408: move $a1, $s4
    a2 = s2;                                                    // 0x0066540c: move $a2, $s2
    a3 = 0;                                                     // 0x00665410: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665414: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665418: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x0066541c: addiu $a0, $zero, 0x74
    a1 = s4;                                                    // 0x00665420: move $a1, $s4
    a2 = s2;                                                    // 0x00665424: move $a2, $s2
    a3 = 0;                                                     // 0x00665428: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0066542c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665430: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665434: move $a1, $s4
    a2 = s2;                                                    // 0x00665438: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x0066543c: mov.s $f12, $f20
    a0 = 0xa0;                                                  // 0x00665440: addiu $a0, $zero, 0xa0
    func_0057d7b0();  // 57d7b0                                 // 0x00665444: jal 0x57d7b0
    a3 = 0;                                                     // 0x00665448: move $a3, $zero
    goto label_0x666f34;                                        // 0x0066544c: b 0x666f34
    /* nop */                                                   // 0x00665450: nop 
label_0x665454:
    a1 = *(uint8_t*)((s4) + 0xbb3);                             // 0x00665454: lbu $a1, 0xbb3($s4)
    a3 = 0xd;                                                   // 0x00665458: addiu $a3, $zero, 0xd
    a2 = *(uint8_t*)((s4) + 8);                                 // 0x0066545c: lbu $a2, 8($s4)
    a0 = 0x13;                                                  // 0x00665460: addiu $a0, $zero, 0x13
    v1 = 1;                                                     // 0x00665464: addiu $v1, $zero, 1
    a1 = a1 & 1;                                                // 0x00665468: andi $a1, $a1, 1
    if (a2 != v1) goto label_0x6654ac;                          // 0x0066546c: bne $a2, $v1, 0x6654ac
    if (a1 == 0) a3 = a0;                                       // 0x00665470: movz $a3, $a0, $a1
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x00665474: lbu $a0, 9($s4)
    v1 = 0x12;                                                  // 0x00665478: addiu $v1, $zero, 0x12
    if (a0 == v1) goto label_0x665490;                          // 0x0066547c: beq $a0, $v1, 0x665490
    a1 = s4;                                                    // 0x00665480: move $a1, $s4
    v1 = 0x1d;                                                  // 0x00665484: addiu $v1, $zero, 0x1d
    if (a0 != v1) goto label_0x6654b0;                          // 0x00665488: bne $a0, $v1, 0x6654b0
    v1 = 5;                                                     // 0x0066548c: addiu $v1, $zero, 5
label_0x665490:
    a0 = 0x12;                                                  // 0x00665490: addiu $a0, $zero, 0x12
    FPU_F12 = FPU_F20;                                          // 0x00665494: mov.s $f12, $f20
    a2 = 8;                                                     // 0x00665498: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x0066549c: jal 0x57d7b0
    a3 = 0;                                                     // 0x006654a0: move $a3, $zero
    goto label_0x666f34;                                        // 0x006654a4: b 0x666f34
    /* nop */                                                   // 0x006654a8: nop 
label_0x6654ac:
    v1 = 5;                                                     // 0x006654ac: addiu $v1, $zero, 5
label_0x6654b0:
    if (a2 != v1) goto label_0x665500;                          // 0x006654b0: bne $a2, $v1, 0x665500
    v1 = 5;                                                     // 0x006654b4: addiu $v1, $zero, 5
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x006654b8: lbu $a0, 9($s4)
    v1 = 0x18;                                                  // 0x006654bc: addiu $v1, $zero, 0x18
    if (a0 != v1) goto label_0x6654fc;                          // 0x006654c0: bne $a0, $v1, 0x6654fc
    /* nop */                                                   // 0x006654c4: nop 
    v1 = *(int32_t*)((s4) + 0x34);                              // 0x006654c8: lw $v1, 0x34($s4)
    v0 = a3 << 2;                                               // 0x006654cc: sll $v0, $a3, 2
    FPU_F12 = FPU_F20;                                          // 0x006654d0: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006654d4: move $a1, $s4
    a0 = 0x12;                                                  // 0x006654d8: addiu $a0, $zero, 0x12
    a3 = 0x106;                                                 // 0x006654dc: addiu $a3, $zero, 0x106
    t0 = 2;                                                     // 0x006654e0: addiu $t0, $zero, 2
    v0 = v0 + v1;                                               // 0x006654e4: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x006654e8: lw $v0, 0x820($v0)
    func_0057ddb0();  // 57ddb0                                 // 0x006654ec: jal 0x57ddb0
    a2 = v0 + 0x30;                                             // 0x006654f0: addiu $a2, $v0, 0x30
    goto label_0x666f34;                                        // 0x006654f4: b 0x666f34
    /* nop */                                                   // 0x006654f8: nop 
label_0x6654fc:
    v1 = 5;                                                     // 0x006654fc: addiu $v1, $zero, 5
label_0x665500:
    if (a2 != v1) goto label_0x666f34;                          // 0x00665500: bne $a2, $v1, 0x666f34
    /* nop */                                                   // 0x00665504: nop 
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x00665508: lbu $a0, 9($s4)
    v1 = 0x24;                                                  // 0x0066550c: addiu $v1, $zero, 0x24
    if (a0 == v1) goto label_0x66552c;                          // 0x00665510: beq $a0, $v1, 0x66552c
    v1 = 0xb;                                                   // 0x00665514: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x66552c;                          // 0x00665518: beq $a0, $v1, 0x66552c
    /* nop */                                                   // 0x0066551c: nop 
    v1 = 0x1c;                                                  // 0x00665520: addiu $v1, $zero, 0x1c
    if (a0 != v1) goto label_0x666f34;                          // 0x00665524: bne $a0, $v1, 0x666f34
    /* nop */                                                   // 0x00665528: nop 
label_0x66552c:
    a0 = *(uint8_t*)((s4) + 0xbca);                             // 0x0066552c: lbu $a0, 0xbca($s4)
    t0 = 2;                                                     // 0x00665530: addiu $t0, $zero, 2
    if (a0 == t0) goto label_0x66557c;                          // 0x00665534: beq $a0, $t0, 0x66557c
    v1 = 1;                                                     // 0x00665538: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x66554c;                          // 0x0066553c: beq $a0, $v1, 0x66554c
    /* nop */                                                   // 0x00665540: nop 
    goto label_0x666f34;                                        // 0x00665544: b 0x666f34
    /* nop */                                                   // 0x00665548: nop 
label_0x66554c:
    v1 = *(int32_t*)((s4) + 0x34);                              // 0x0066554c: lw $v1, 0x34($s4)
    v0 = a3 << 2;                                               // 0x00665550: sll $v0, $a3, 2
    FPU_F12 = FPU_F20;                                          // 0x00665554: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665558: move $a1, $s4
    a0 = 0x12;                                                  // 0x0066555c: addiu $a0, $zero, 0x12
    a3 = 0x106;                                                 // 0x00665560: addiu $a3, $zero, 0x106
    v0 = v0 + v1;                                               // 0x00665564: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x00665568: lw $v0, 0x820($v0)
    func_0057ddb0();  // 57ddb0                                 // 0x0066556c: jal 0x57ddb0
    a2 = v0 + 0x30;                                             // 0x00665570: addiu $a2, $v0, 0x30
    goto label_0x666f34;                                        // 0x00665574: b 0x666f34
    /* nop */                                                   // 0x00665578: nop 
label_0x66557c:
    v1 = *(int32_t*)((s4) + 0x34);                              // 0x0066557c: lw $v1, 0x34($s4)
    v0 = a3 << 2;                                               // 0x00665580: sll $v0, $a3, 2
    FPU_F12 = FPU_F20;                                          // 0x00665584: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665588: move $a1, $s4
    a0 = 0x12;                                                  // 0x0066558c: addiu $a0, $zero, 0x12
    a3 = 0x15c;                                                 // 0x00665590: addiu $a3, $zero, 0x15c
    v0 = v0 + v1;                                               // 0x00665594: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x00665598: lw $v0, 0x820($v0)
    func_0057ddb0();  // 57ddb0                                 // 0x0066559c: jal 0x57ddb0
    a2 = v0 + 0x30;                                             // 0x006655a0: addiu $a2, $v0, 0x30
    goto label_0x666f34;                                        // 0x006655a4: b 0x666f34
    /* nop */                                                   // 0x006655a8: nop 
label_0x6655ac:
    v1 = *(uint8_t*)((s4) + 0xbb3);                             // 0x006655ac: lbu $v1, 0xbb3($s4)
    v1 = v1 & 1;                                                // 0x006655b0: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x6655c8;                           // 0x006655b4: beqz $v1, 0x6655c8
    a1 = 0x13;                                                  // 0x006655b8: addiu $a1, $zero, 0x13
    a1 = 0xd;                                                   // 0x006655bc: addiu $a1, $zero, 0xd
    goto label_0x6655cc;                                        // 0x006655c0: b 0x6655cc
    s0 = 0xb;                                                   // 0x006655c4: addiu $s0, $zero, 0xb
label_0x6655c8:
    s0 = 0xf;                                                   // 0x006655c8: addiu $s0, $zero, 0xf
label_0x6655cc:
    a2 = *(uint8_t*)((s4) + 8);                                 // 0x006655cc: lbu $a2, 8($s4)
    v1 = 1;                                                     // 0x006655d0: addiu $v1, $zero, 1
    if (a2 != v1) goto label_0x66569c;                          // 0x006655d4: bne $a2, $v1, 0x66569c
    v1 = 1;                                                     // 0x006655d8: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x006655dc: lbu $a0, 9($s4)
    v1 = 0x12;                                                  // 0x006655e0: addiu $v1, $zero, 0x12
    if (a0 != v1) goto label_0x665698;                          // 0x006655e4: bne $a0, $v1, 0x665698
    a0 = 0x18;                                                  // 0x006655e8: addiu $a0, $zero, 0x18
    a1 = s4;                                                    // 0x006655ec: move $a1, $s4
    a2 = 8;                                                     // 0x006655f0: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x006655f4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006655f8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006655fc: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x00665600: addiu $a0, $zero, 0x5e
    a1 = s4;                                                    // 0x00665604: move $a1, $s4
    a2 = 8;                                                     // 0x00665608: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x0066560c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665610: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665614: mov.s $f12, $f20
    a0 = 0x82;                                                  // 0x00665618: addiu $a0, $zero, 0x82
    a1 = s4;                                                    // 0x0066561c: move $a1, $s4
    a2 = 8;                                                     // 0x00665620: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x00665624: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665628: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066562c: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x00665630: addiu $a0, $zero, 0x18
    a1 = s4;                                                    // 0x00665634: move $a1, $s4
    a2 = 0;                                                     // 0x00665638: move $a2, $zero
    a3 = 0x16;                                                  // 0x0066563c: addiu $a3, $zero, 0x16
    func_0057dc40();  // 57dc40                                 // 0x00665640: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665644: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x00665648: addiu $a0, $zero, 0x1a
    a1 = s4;                                                    // 0x0066564c: move $a1, $s4
    a2 = 2;                                                     // 0x00665650: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00665654: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x00665658: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x0066565c: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x00665660: addiu $a0, $zero, 0x5e
    a1 = s4;                                                    // 0x00665664: move $a1, $s4
    a2 = 0;                                                     // 0x00665668: move $a2, $zero
    a3 = 0x16;                                                  // 0x0066566c: addiu $a3, $zero, 0x16
    func_0057dc40();  // 57dc40                                 // 0x00665670: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665674: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665678: move $a1, $s4
    a0 = 0x60;                                                  // 0x0066567c: addiu $a0, $zero, 0x60
    FPU_F12 = FPU_F20;                                          // 0x00665680: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00665684: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x00665688: jal 0x57dc40
    a3 = 0;                                                     // 0x0066568c: move $a3, $zero
    goto label_0x666f34;                                        // 0x00665690: b 0x666f34
    /* nop */                                                   // 0x00665694: nop 
label_0x665698:
    v1 = 1;                                                     // 0x00665698: addiu $v1, $zero, 1
label_0x66569c:
    if (a2 != v1) goto label_0x665764;                          // 0x0066569c: bne $a2, $v1, 0x665764
    v1 = 5;                                                     // 0x006656a0: addiu $v1, $zero, 5
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x006656a4: lbu $a0, 9($s4)
    v1 = 0x1d;                                                  // 0x006656a8: addiu $v1, $zero, 0x1d
    if (a0 != v1) goto label_0x665760;                          // 0x006656ac: bne $a0, $v1, 0x665760
    a0 = 0x18;                                                  // 0x006656b0: addiu $a0, $zero, 0x18
    a1 = s4;                                                    // 0x006656b4: move $a1, $s4
    a2 = 8;                                                     // 0x006656b8: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x006656bc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006656c0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006656c4: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x006656c8: addiu $a0, $zero, 0x5e
    a1 = s4;                                                    // 0x006656cc: move $a1, $s4
    a2 = 8;                                                     // 0x006656d0: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x006656d4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006656d8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006656dc: mov.s $f12, $f20
    a0 = 0x82;                                                  // 0x006656e0: addiu $a0, $zero, 0x82
    a1 = s4;                                                    // 0x006656e4: move $a1, $s4
    a2 = 8;                                                     // 0x006656e8: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x006656ec: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006656f0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006656f4: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x006656f8: addiu $a0, $zero, 0x18
    a1 = s4;                                                    // 0x006656fc: move $a1, $s4
    a2 = 0;                                                     // 0x00665700: move $a2, $zero
    a3 = 0x16;                                                  // 0x00665704: addiu $a3, $zero, 0x16
    func_0057dc40();  // 57dc40                                 // 0x00665708: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x0066570c: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x00665710: addiu $a0, $zero, 0x1a
    a1 = s4;                                                    // 0x00665714: move $a1, $s4
    a2 = 2;                                                     // 0x00665718: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0066571c: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x00665720: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665724: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x00665728: addiu $a0, $zero, 0x5e
    a1 = s4;                                                    // 0x0066572c: move $a1, $s4
    a2 = 0;                                                     // 0x00665730: move $a2, $zero
    a3 = 0x16;                                                  // 0x00665734: addiu $a3, $zero, 0x16
    func_0057dc40();  // 57dc40                                 // 0x00665738: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x0066573c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665740: move $a1, $s4
    a0 = 0x60;                                                  // 0x00665744: addiu $a0, $zero, 0x60
    FPU_F12 = FPU_F20;                                          // 0x00665748: mov.s $f12, $f20
    a2 = 2;                                                     // 0x0066574c: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x00665750: jal 0x57dc40
    a3 = 0;                                                     // 0x00665754: move $a3, $zero
    goto label_0x666f34;                                        // 0x00665758: b 0x666f34
    /* nop */                                                   // 0x0066575c: nop 
label_0x665760:
    v1 = 5;                                                     // 0x00665760: addiu $v1, $zero, 5
label_0x665764:
    if (a2 != v1) goto label_0x665804;                          // 0x00665764: bne $a2, $v1, 0x665804
    v1 = 5;                                                     // 0x00665768: addiu $v1, $zero, 5
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x0066576c: lbu $v1, 9($s4)
    a0 = 0x18;                                                  // 0x00665770: addiu $a0, $zero, 0x18
    if (v1 != a0) goto label_0x665800;                          // 0x00665774: bne $v1, $a0, 0x665800
    /* nop */                                                   // 0x00665778: nop 
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x0066577c: lw $v0, 0x34($s4)
    s1 = a1 << 2;                                               // 0x00665780: sll $s1, $a1, 2
    a1 = s4;                                                    // 0x00665784: move $a1, $s4
    a3 = 0x106;                                                 // 0x00665788: addiu $a3, $zero, 0x106
    t0 = 2;                                                     // 0x0066578c: addiu $t0, $zero, 2
    FPU_F12 = FPU_F20;                                          // 0x00665790: mov.s $f12, $f20
    v0 = s1 + v0;                                               // 0x00665794: addu $v0, $s1, $v0
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x00665798: lw $v0, 0x820($v0)
    func_0057ddb0();  // 57ddb0                                 // 0x0066579c: jal 0x57ddb0
    a2 = v0 + 0x30;                                             // 0x006657a0: addiu $a2, $v0, 0x30
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x006657a4: lw $v0, 0x34($s4)
    a0 = 0x5e;                                                  // 0x006657a8: addiu $a0, $zero, 0x5e
    a1 = s4;                                                    // 0x006657ac: move $a1, $s4
    a3 = 0x106;                                                 // 0x006657b0: addiu $a3, $zero, 0x106
    t0 = 2;                                                     // 0x006657b4: addiu $t0, $zero, 2
    FPU_F12 = FPU_F20;                                          // 0x006657b8: mov.s $f12, $f20
    v0 = s1 + v0;                                               // 0x006657bc: addu $v0, $s1, $v0
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x006657c0: lw $v0, 0x820($v0)
    func_0057ddb0();  // 57ddb0                                 // 0x006657c4: jal 0x57ddb0
    a2 = v0 + 0x30;                                             // 0x006657c8: addiu $a2, $v0, 0x30
    v1 = *(int32_t*)((s4) + 0x34);                              // 0x006657cc: lw $v1, 0x34($s4)
    v0 = s0 << 2;                                               // 0x006657d0: sll $v0, $s0, 2
    FPU_F12 = FPU_F20;                                          // 0x006657d4: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006657d8: move $a1, $s4
    a0 = 0x82;                                                  // 0x006657dc: addiu $a0, $zero, 0x82
    a3 = 0x106;                                                 // 0x006657e0: addiu $a3, $zero, 0x106
    t0 = 2;                                                     // 0x006657e4: addiu $t0, $zero, 2
    v0 = v0 + v1;                                               // 0x006657e8: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x006657ec: lw $v0, 0x820($v0)
    func_0057ddb0();  // 57ddb0                                 // 0x006657f0: jal 0x57ddb0
    a2 = v0 + 0x30;                                             // 0x006657f4: addiu $a2, $v0, 0x30
    goto label_0x666f34;                                        // 0x006657f8: b 0x666f34
    /* nop */                                                   // 0x006657fc: nop 
label_0x665800:
    v1 = 5;                                                     // 0x00665800: addiu $v1, $zero, 5
label_0x665804:
    if (a2 != v1) goto label_0x66595c;                          // 0x00665804: bne $a2, $v1, 0x66595c
    a0 = 0x18;                                                  // 0x00665808: addiu $a0, $zero, 0x18
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x0066580c: lbu $a0, 9($s4)
    v1 = 0x24;                                                  // 0x00665810: addiu $v1, $zero, 0x24
    if (a0 == v1) goto label_0x665830;                          // 0x00665814: beq $a0, $v1, 0x665830
    v1 = 0xb;                                                   // 0x00665818: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x665830;                          // 0x0066581c: beq $a0, $v1, 0x665830
    /* nop */                                                   // 0x00665820: nop 
    v1 = 0x1c;                                                  // 0x00665824: addiu $v1, $zero, 0x1c
    if (a0 != v1) goto label_0x665958;                          // 0x00665828: bne $a0, $v1, 0x665958
    /* nop */                                                   // 0x0066582c: nop 
label_0x665830:
    a0 = *(uint8_t*)((s4) + 0xbca);                             // 0x00665830: lbu $a0, 0xbca($s4)
    t0 = 2;                                                     // 0x00665834: addiu $t0, $zero, 2
    if (a0 == t0) goto label_0x6658d4;                          // 0x00665838: beq $a0, $t0, 0x6658d4
    v1 = 1;                                                     // 0x0066583c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x665850;                          // 0x00665840: beq $a0, $v1, 0x665850
    /* nop */                                                   // 0x00665844: nop 
    goto label_0x666f34;                                        // 0x00665848: b 0x666f34
    /* nop */                                                   // 0x0066584c: nop 
label_0x665850:
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x00665850: lw $v0, 0x34($s4)
    s1 = a1 << 2;                                               // 0x00665854: sll $s1, $a1, 2
    a0 = 0x18;                                                  // 0x00665858: addiu $a0, $zero, 0x18
    a1 = s4;                                                    // 0x0066585c: move $a1, $s4
    a3 = 0x106;                                                 // 0x00665860: addiu $a3, $zero, 0x106
    FPU_F12 = FPU_F20;                                          // 0x00665864: mov.s $f12, $f20
    v0 = s1 + v0;                                               // 0x00665868: addu $v0, $s1, $v0
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x0066586c: lw $v0, 0x820($v0)
    func_0057ddb0();  // 57ddb0                                 // 0x00665870: jal 0x57ddb0
    a2 = v0 + 0x30;                                             // 0x00665874: addiu $a2, $v0, 0x30
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x00665878: lw $v0, 0x34($s4)
    a0 = 0x5e;                                                  // 0x0066587c: addiu $a0, $zero, 0x5e
    a1 = s4;                                                    // 0x00665880: move $a1, $s4
    a3 = 0x106;                                                 // 0x00665884: addiu $a3, $zero, 0x106
    t0 = 2;                                                     // 0x00665888: addiu $t0, $zero, 2
    FPU_F12 = FPU_F20;                                          // 0x0066588c: mov.s $f12, $f20
    v0 = s1 + v0;                                               // 0x00665890: addu $v0, $s1, $v0
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x00665894: lw $v0, 0x820($v0)
    func_0057ddb0();  // 57ddb0                                 // 0x00665898: jal 0x57ddb0
    a2 = v0 + 0x30;                                             // 0x0066589c: addiu $a2, $v0, 0x30
    v1 = *(int32_t*)((s4) + 0x34);                              // 0x006658a0: lw $v1, 0x34($s4)
    v0 = s0 << 2;                                               // 0x006658a4: sll $v0, $s0, 2
    FPU_F12 = FPU_F20;                                          // 0x006658a8: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006658ac: move $a1, $s4
    a0 = 0x82;                                                  // 0x006658b0: addiu $a0, $zero, 0x82
    a3 = 0x106;                                                 // 0x006658b4: addiu $a3, $zero, 0x106
    t0 = 2;                                                     // 0x006658b8: addiu $t0, $zero, 2
    v0 = v0 + v1;                                               // 0x006658bc: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x006658c0: lw $v0, 0x820($v0)
    func_0057ddb0();  // 57ddb0                                 // 0x006658c4: jal 0x57ddb0
    a2 = v0 + 0x30;                                             // 0x006658c8: addiu $a2, $v0, 0x30
    goto label_0x666f34;                                        // 0x006658cc: b 0x666f34
    /* nop */                                                   // 0x006658d0: nop 
label_0x6658d4:
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x006658d4: lw $v0, 0x34($s4)
    s1 = a1 << 2;                                               // 0x006658d8: sll $s1, $a1, 2
    a0 = 0x18;                                                  // 0x006658dc: addiu $a0, $zero, 0x18
    a1 = s4;                                                    // 0x006658e0: move $a1, $s4
    a3 = 0x15c;                                                 // 0x006658e4: addiu $a3, $zero, 0x15c
    FPU_F12 = FPU_F20;                                          // 0x006658e8: mov.s $f12, $f20
    v0 = s1 + v0;                                               // 0x006658ec: addu $v0, $s1, $v0
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x006658f0: lw $v0, 0x820($v0)
    func_0057ddb0();  // 57ddb0                                 // 0x006658f4: jal 0x57ddb0
    a2 = v0 + 0x30;                                             // 0x006658f8: addiu $a2, $v0, 0x30
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x006658fc: lw $v0, 0x34($s4)
    a0 = 0x5e;                                                  // 0x00665900: addiu $a0, $zero, 0x5e
    a1 = s4;                                                    // 0x00665904: move $a1, $s4
    a3 = 0x15c;                                                 // 0x00665908: addiu $a3, $zero, 0x15c
    t0 = 2;                                                     // 0x0066590c: addiu $t0, $zero, 2
    FPU_F12 = FPU_F20;                                          // 0x00665910: mov.s $f12, $f20
    v0 = s1 + v0;                                               // 0x00665914: addu $v0, $s1, $v0
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x00665918: lw $v0, 0x820($v0)
    func_0057ddb0();  // 57ddb0                                 // 0x0066591c: jal 0x57ddb0
    a2 = v0 + 0x30;                                             // 0x00665920: addiu $a2, $v0, 0x30
    v1 = *(int32_t*)((s4) + 0x34);                              // 0x00665924: lw $v1, 0x34($s4)
    v0 = s0 << 2;                                               // 0x00665928: sll $v0, $s0, 2
    FPU_F12 = FPU_F20;                                          // 0x0066592c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665930: move $a1, $s4
    a0 = 0x82;                                                  // 0x00665934: addiu $a0, $zero, 0x82
    a3 = 0x15c;                                                 // 0x00665938: addiu $a3, $zero, 0x15c
    t0 = 2;                                                     // 0x0066593c: addiu $t0, $zero, 2
    v0 = v0 + v1;                                               // 0x00665940: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x00665944: lw $v0, 0x820($v0)
    func_0057ddb0();  // 57ddb0                                 // 0x00665948: jal 0x57ddb0
    a2 = v0 + 0x30;                                             // 0x0066594c: addiu $a2, $v0, 0x30
    goto label_0x666f34;                                        // 0x00665950: b 0x666f34
    /* nop */                                                   // 0x00665954: nop 
label_0x665958:
    a0 = 0x18;                                                  // 0x00665958: addiu $a0, $zero, 0x18
label_0x66595c:
    a1 = s4;                                                    // 0x0066595c: move $a1, $s4
    a2 = 0;                                                     // 0x00665960: move $a2, $zero
    a3 = 0x16;                                                  // 0x00665964: addiu $a3, $zero, 0x16
    func_0057dc40();  // 57dc40                                 // 0x00665968: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x0066596c: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x00665970: addiu $a0, $zero, 0x1a
    a1 = s4;                                                    // 0x00665974: move $a1, $s4
    a2 = 2;                                                     // 0x00665978: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0066597c: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x00665980: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665984: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x00665988: addiu $a0, $zero, 0x5e
    a1 = s4;                                                    // 0x0066598c: move $a1, $s4
    a2 = 0;                                                     // 0x00665990: move $a2, $zero
    a3 = 0x16;                                                  // 0x00665994: addiu $a3, $zero, 0x16
    func_0057dc40();  // 57dc40                                 // 0x00665998: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x0066599c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006659a0: move $a1, $s4
    a0 = 0x60;                                                  // 0x006659a4: addiu $a0, $zero, 0x60
    FPU_F12 = FPU_F20;                                          // 0x006659a8: mov.s $f12, $f20
    a2 = 2;                                                     // 0x006659ac: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x006659b0: jal 0x57dc40
    a3 = 0;                                                     // 0x006659b4: move $a3, $zero
    goto label_0x666f34;                                        // 0x006659b8: b 0x666f34
    /* nop */                                                   // 0x006659bc: nop 
label_0x6659c0:
    a1 = s4;                                                    // 0x006659c0: move $a1, $s4
    a2 = s3;                                                    // 0x006659c4: move $a2, $s3
    a3 = s0;                                                    // 0x006659c8: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006659cc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006659d0: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006659d4: move $a1, $s4
    a2 = s3;                                                    // 0x006659d8: move $a2, $s3
    a3 = s0;                                                    // 0x006659dc: move $a3, $s0
    a0 = 0x3c;                                                  // 0x006659e0: addiu $a0, $zero, 0x3c
    func_0057d7b0();  // 57d7b0                                 // 0x006659e4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006659e8: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x006659ec: b 0x666f34
    /* nop */                                                   // 0x006659f0: nop 
label_0x6659f4:
    a1 = s4;                                                    // 0x006659f4: move $a1, $s4
    a2 = s3;                                                    // 0x006659f8: move $a2, $s3
    a3 = s0;                                                    // 0x006659fc: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665a00: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665a04: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x00665a08: addiu $a0, $zero, 0x48
    a1 = s4;                                                    // 0x00665a0c: move $a1, $s4
    a2 = s3;                                                    // 0x00665a10: move $a2, $s3
    a3 = s0;                                                    // 0x00665a14: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665a18: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665a1c: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x00665a20: addiu $a0, $zero, 0x6e
    a1 = s4;                                                    // 0x00665a24: move $a1, $s4
    a2 = s3;                                                    // 0x00665a28: move $a2, $s3
    a3 = s0;                                                    // 0x00665a2c: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665a30: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665a34: mov.s $f12, $f20
    a2 = s3;                                                    // 0x00665a38: move $a2, $s3
    a3 = s0;                                                    // 0x00665a3c: move $a3, $s0
    a0 = 0xa2;                                                  // 0x00665a40: addiu $a0, $zero, 0xa2
    a1 = s4;                                                    // 0x00665a44: move $a1, $s4
    func_0057d7b0();  // 57d7b0                                 // 0x00665a48: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665a4c: mov.s $f12, $f20
    a0 = 4;                                                     // 0x00665a50: addiu $a0, $zero, 4
    a1 = s4;                                                    // 0x00665a54: move $a1, $s4
    a2 = 0x48;                                                  // 0x00665a58: addiu $a2, $zero, 0x48
    a3 = 0x10;                                                  // 0x00665a5c: addiu $a3, $zero, 0x10
    func_0057d7b0();  // 57d7b0                                 // 0x00665a60: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665a64: mov.s $f12, $f20
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x00665a68: lbu $v1, 8($s4)
    v0 = 7;                                                     // 0x00665a6c: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x665ac4;                          // 0x00665a70: bne $v1, $v0, 0x665ac4
    a0 = 0x1c;                                                  // 0x00665a74: addiu $a0, $zero, 0x1c
    a1 = s4;                                                    // 0x00665a78: move $a1, $s4
    a2 = 2;                                                     // 0x00665a7c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00665a80: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x00665a84: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665a88: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x00665a8c: addiu $a0, $zero, 0x32
    a1 = s4;                                                    // 0x00665a90: move $a1, $s4
    a2 = 0;                                                     // 0x00665a94: move $a2, $zero
    a3 = 0x94;                                                  // 0x00665a98: addiu $a3, $zero, 0x94
    func_0057dc40();  // 57dc40                                 // 0x00665a9c: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665aa0: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665aa4: move $a1, $s4
    a0 = 0x38;                                                  // 0x00665aa8: addiu $a0, $zero, 0x38
    FPU_F12 = FPU_F20;                                          // 0x00665aac: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00665ab0: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x00665ab4: jal 0x57dc40
    a3 = 0;                                                     // 0x00665ab8: move $a3, $zero
    goto label_0x666f34;                                        // 0x00665abc: b 0x666f34
    /* nop */                                                   // 0x00665ac0: nop 
label_0x665ac4:
    func_001afb10();  // 1afb10                                 // 0x00665ac4: jal 0x1afb10
    /* nop */                                                   // 0x00665ac8: nop 
    v1 = 1;                                                     // 0x00665acc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x665bb4;                          // 0x00665ad0: bne $v0, $v1, 0x665bb4
    /* nop */                                                   // 0x00665ad4: nop 
    v0 = *(uint8_t*)((s4) + 0xbb3);                             // 0x00665ad8: lbu $v0, 0xbb3($s4)
    v0 = v0 & 1;                                                // 0x00665adc: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x665b50;                           // 0x00665ae0: beqz $v0, 0x665b50
    a0 = 0x16;                                                  // 0x00665ae4: addiu $a0, $zero, 0x16
    a0 = 0x16;                                                  // 0x00665ae8: addiu $a0, $zero, 0x16
    a1 = s4;                                                    // 0x00665aec: move $a1, $s4
    a2 = 0;                                                     // 0x00665af0: move $a2, $zero
    a3 = 0x77;                                                  // 0x00665af4: addiu $a3, $zero, 0x77
    func_0057dc40();  // 57dc40                                 // 0x00665af8: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665afc: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x00665b00: addiu $a0, $zero, 0x1c
    a1 = s4;                                                    // 0x00665b04: move $a1, $s4
    a2 = 2;                                                     // 0x00665b08: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00665b0c: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x00665b10: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665b14: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x00665b18: addiu $a0, $zero, 0x32
    a1 = s4;                                                    // 0x00665b1c: move $a1, $s4
    a2 = 0;                                                     // 0x00665b20: move $a2, $zero
    a3 = 0x78;                                                  // 0x00665b24: addiu $a3, $zero, 0x78
    func_0057dc40();  // 57dc40                                 // 0x00665b28: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665b2c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665b30: move $a1, $s4
    a0 = 0x38;                                                  // 0x00665b34: addiu $a0, $zero, 0x38
    FPU_F12 = FPU_F20;                                          // 0x00665b38: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00665b3c: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x00665b40: jal 0x57dc40
    a3 = 0;                                                     // 0x00665b44: move $a3, $zero
    goto label_0x666f34;                                        // 0x00665b48: b 0x666f34
    /* nop */                                                   // 0x00665b4c: nop 
label_0x665b50:
    a1 = s4;                                                    // 0x00665b50: move $a1, $s4
    a2 = 0;                                                     // 0x00665b54: move $a2, $zero
    a3 = 0x75;                                                  // 0x00665b58: addiu $a3, $zero, 0x75
    func_0057dc40();  // 57dc40                                 // 0x00665b5c: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665b60: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x00665b64: addiu $a0, $zero, 0x1c
    a1 = s4;                                                    // 0x00665b68: move $a1, $s4
    a2 = 2;                                                     // 0x00665b6c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00665b70: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x00665b74: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665b78: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x00665b7c: addiu $a0, $zero, 0x32
    a1 = s4;                                                    // 0x00665b80: move $a1, $s4
    a2 = 0;                                                     // 0x00665b84: move $a2, $zero
    a3 = 0x76;                                                  // 0x00665b88: addiu $a3, $zero, 0x76
    func_0057dc40();  // 57dc40                                 // 0x00665b8c: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665b90: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665b94: move $a1, $s4
    a0 = 0x38;                                                  // 0x00665b98: addiu $a0, $zero, 0x38
    FPU_F12 = FPU_F20;                                          // 0x00665b9c: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00665ba0: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x00665ba4: jal 0x57dc40
    a3 = 0;                                                     // 0x00665ba8: move $a3, $zero
    goto label_0x666f34;                                        // 0x00665bac: b 0x666f34
    /* nop */                                                   // 0x00665bb0: nop 
label_0x665bb4:
    v0 = *(uint8_t*)((s4) + 0xbb3);                             // 0x00665bb4: lbu $v0, 0xbb3($s4)
    v0 = v0 & 1;                                                // 0x00665bb8: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x665c2c;                           // 0x00665bbc: beqz $v0, 0x665c2c
    a0 = 0x16;                                                  // 0x00665bc0: addiu $a0, $zero, 0x16
    a0 = 0x16;                                                  // 0x00665bc4: addiu $a0, $zero, 0x16
    a1 = s4;                                                    // 0x00665bc8: move $a1, $s4
    a2 = 0;                                                     // 0x00665bcc: move $a2, $zero
    a3 = 0x5c;                                                  // 0x00665bd0: addiu $a3, $zero, 0x5c
    func_0057dc40();  // 57dc40                                 // 0x00665bd4: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665bd8: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x00665bdc: addiu $a0, $zero, 0x1c
    a1 = s4;                                                    // 0x00665be0: move $a1, $s4
    a2 = 2;                                                     // 0x00665be4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00665be8: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x00665bec: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665bf0: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x00665bf4: addiu $a0, $zero, 0x32
    a1 = s4;                                                    // 0x00665bf8: move $a1, $s4
    a2 = 0;                                                     // 0x00665bfc: move $a2, $zero
    a3 = 0x5d;                                                  // 0x00665c00: addiu $a3, $zero, 0x5d
    func_0057dc40();  // 57dc40                                 // 0x00665c04: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665c08: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665c0c: move $a1, $s4
    a0 = 0x38;                                                  // 0x00665c10: addiu $a0, $zero, 0x38
    FPU_F12 = FPU_F20;                                          // 0x00665c14: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00665c18: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x00665c1c: jal 0x57dc40
    a3 = 0;                                                     // 0x00665c20: move $a3, $zero
    goto label_0x666f34;                                        // 0x00665c24: b 0x666f34
    /* nop */                                                   // 0x00665c28: nop 
label_0x665c2c:
    a1 = s4;                                                    // 0x00665c2c: move $a1, $s4
    a2 = 0;                                                     // 0x00665c30: move $a2, $zero
    a3 = 0x5a;                                                  // 0x00665c34: addiu $a3, $zero, 0x5a
    func_0057dc40();  // 57dc40                                 // 0x00665c38: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665c3c: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x00665c40: addiu $a0, $zero, 0x1c
    a1 = s4;                                                    // 0x00665c44: move $a1, $s4
    a2 = 2;                                                     // 0x00665c48: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00665c4c: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x00665c50: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665c54: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x00665c58: addiu $a0, $zero, 0x32
    a1 = s4;                                                    // 0x00665c5c: move $a1, $s4
    a2 = 0;                                                     // 0x00665c60: move $a2, $zero
    a3 = 0x5b;                                                  // 0x00665c64: addiu $a3, $zero, 0x5b
    func_0057dc40();  // 57dc40                                 // 0x00665c68: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665c6c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665c70: move $a1, $s4
    a0 = 0x38;                                                  // 0x00665c74: addiu $a0, $zero, 0x38
    FPU_F12 = FPU_F20;                                          // 0x00665c78: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00665c7c: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x00665c80: jal 0x57dc40
    a3 = 0;                                                     // 0x00665c84: move $a3, $zero
    goto label_0x666f34;                                        // 0x00665c88: b 0x666f34
    /* nop */                                                   // 0x00665c8c: nop 
label_0x665c90:
    a1 = s4;                                                    // 0x00665c90: move $a1, $s4
    a2 = s3;                                                    // 0x00665c94: move $a2, $s3
    a3 = s0;                                                    // 0x00665c98: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665c9c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665ca0: mov.s $f12, $f20
    a2 = s3;                                                    // 0x00665ca4: move $a2, $s3
    a3 = s0;                                                    // 0x00665ca8: move $a3, $s0
    a0 = 0x56;                                                  // 0x00665cac: addiu $a0, $zero, 0x56
    a1 = s4;                                                    // 0x00665cb0: move $a1, $s4
    func_0057d7b0();  // 57d7b0                                 // 0x00665cb4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665cb8: mov.s $f12, $f20
    a0 = 4;                                                     // 0x00665cbc: addiu $a0, $zero, 4
    a1 = s4;                                                    // 0x00665cc0: move $a1, $s4
    a2 = 0x48;                                                  // 0x00665cc4: addiu $a2, $zero, 0x48
    a3 = 0x10;                                                  // 0x00665cc8: addiu $a3, $zero, 0x10
    func_0057d7b0();  // 57d7b0                                 // 0x00665ccc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665cd0: mov.s $f12, $f20
    v0 = *(uint8_t*)((s4) + 0xbb3);                             // 0x00665cd4: lbu $v0, 0xbb3($s4)
    v0 = v0 & 1;                                                // 0x00665cd8: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x665d1c;                           // 0x00665cdc: beqz $v0, 0x665d1c
    a0 = 0xe;                                                   // 0x00665ce0: addiu $a0, $zero, 0xe
    a0 = 0xe;                                                   // 0x00665ce4: addiu $a0, $zero, 0xe
    a1 = s4;                                                    // 0x00665ce8: move $a1, $s4
    a2 = 0;                                                     // 0x00665cec: move $a2, $zero
    a3 = 0x38;                                                  // 0x00665cf0: addiu $a3, $zero, 0x38
    func_0057dc40();  // 57dc40                                 // 0x00665cf4: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665cf8: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665cfc: move $a1, $s4
    a0 = 0x16;                                                  // 0x00665d00: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x00665d04: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00665d08: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x00665d0c: jal 0x57dc40
    a3 = 0;                                                     // 0x00665d10: move $a3, $zero
    goto label_0x666f34;                                        // 0x00665d14: b 0x666f34
    /* nop */                                                   // 0x00665d18: nop 
label_0x665d1c:
    a1 = s4;                                                    // 0x00665d1c: move $a1, $s4
    a2 = 0;                                                     // 0x00665d20: move $a2, $zero
    a3 = 0x29;                                                  // 0x00665d24: addiu $a3, $zero, 0x29
    func_0057dc40();  // 57dc40                                 // 0x00665d28: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00665d2c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665d30: move $a1, $s4
    a0 = 0x16;                                                  // 0x00665d34: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x00665d38: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00665d3c: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x00665d40: jal 0x57dc40
    a3 = 0;                                                     // 0x00665d44: move $a3, $zero
    goto label_0x666f34;                                        // 0x00665d48: b 0x666f34
    /* nop */                                                   // 0x00665d4c: nop 
label_0x665d50:
    a1 = s4;                                                    // 0x00665d50: move $a1, $s4
    a2 = s3;                                                    // 0x00665d54: move $a2, $s3
    a3 = s0;                                                    // 0x00665d58: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665d5c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665d60: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x00665d64: addiu $a0, $zero, 0x40
    a1 = s4;                                                    // 0x00665d68: move $a1, $s4
    a2 = s3;                                                    // 0x00665d6c: move $a2, $s3
    a3 = s0;                                                    // 0x00665d70: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665d74: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665d78: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x00665d7c: addiu $a0, $zero, 0x56
    a1 = s4;                                                    // 0x00665d80: move $a1, $s4
    a2 = s3;                                                    // 0x00665d84: move $a2, $s3
    a3 = s0;                                                    // 0x00665d88: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665d8c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665d90: mov.s $f12, $f20
    a0 = 0x92;                                                  // 0x00665d94: addiu $a0, $zero, 0x92
    a1 = s4;                                                    // 0x00665d98: move $a1, $s4
    a2 = s3;                                                    // 0x00665d9c: move $a2, $s3
    a3 = s0;                                                    // 0x00665da0: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665da4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665da8: mov.s $f12, $f20
    a0 = 0xba;                                                  // 0x00665dac: addiu $a0, $zero, 0xba
    a1 = s4;                                                    // 0x00665db0: move $a1, $s4
    a2 = s3;                                                    // 0x00665db4: move $a2, $s3
    a3 = s0;                                                    // 0x00665db8: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665dbc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665dc0: mov.s $f12, $f20
    a0 = 0xd2;                                                  // 0x00665dc4: addiu $a0, $zero, 0xd2
    a1 = s4;                                                    // 0x00665dc8: move $a1, $s4
    a2 = s3;                                                    // 0x00665dcc: move $a2, $s3
    a3 = s0;                                                    // 0x00665dd0: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665dd4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665dd8: mov.s $f12, $f20
    a0 = 0x10c;                                                 // 0x00665ddc: addiu $a0, $zero, 0x10c
    a1 = s4;                                                    // 0x00665de0: move $a1, $s4
    a2 = s3;                                                    // 0x00665de4: move $a2, $s3
    a3 = s0;                                                    // 0x00665de8: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665dec: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665df0: mov.s $f12, $f20
    a0 = 0x124;                                                 // 0x00665df4: addiu $a0, $zero, 0x124
    a1 = s4;                                                    // 0x00665df8: move $a1, $s4
    a2 = s3;                                                    // 0x00665dfc: move $a2, $s3
    a3 = s0;                                                    // 0x00665e00: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665e04: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665e08: mov.s $f12, $f20
    a2 = s3;                                                    // 0x00665e0c: move $a2, $s3
    a3 = s0;                                                    // 0x00665e10: move $a3, $s0
    a0 = 0x144;                                                 // 0x00665e14: addiu $a0, $zero, 0x144
    a1 = s4;                                                    // 0x00665e18: move $a1, $s4
    func_0057d7b0();  // 57d7b0                                 // 0x00665e1c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665e20: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665e24: move $a1, $s4
    a0 = 0x88;                                                  // 0x00665e28: addiu $a0, $zero, 0x88
    func_0057dcf0();  // 57dcf0                                 // 0x00665e2c: jal 0x57dcf0
    FPU_F12 = FPU_F20;                                          // 0x00665e30: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00665e34: b 0x666f34
    /* nop */                                                   // 0x00665e38: nop 
label_0x665e3c:
    a1 = s4;                                                    // 0x00665e3c: move $a1, $s4
    a2 = 3;                                                     // 0x00665e40: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00665e44: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665e48: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665e4c: mov.s $f12, $f20
    a0 = 0x66;                                                  // 0x00665e50: addiu $a0, $zero, 0x66
    a1 = s4;                                                    // 0x00665e54: move $a1, $s4
    a2 = 3;                                                     // 0x00665e58: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00665e5c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665e60: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665e64: mov.s $f12, $f20
    a0 = 0x84;                                                  // 0x00665e68: addiu $a0, $zero, 0x84
    a1 = s4;                                                    // 0x00665e6c: move $a1, $s4
    a2 = 3;                                                     // 0x00665e70: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00665e74: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665e78: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665e7c: mov.s $f12, $f20
    a0 = 0xaa;                                                  // 0x00665e80: addiu $a0, $zero, 0xaa
    a1 = s4;                                                    // 0x00665e84: move $a1, $s4
    a2 = 3;                                                     // 0x00665e88: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00665e8c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665e90: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665e94: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665e98: move $a1, $s4
    a0 = 0xcc;                                                  // 0x00665e9c: addiu $a0, $zero, 0xcc
    FPU_F12 = FPU_F20;                                          // 0x00665ea0: mov.s $f12, $f20
    a2 = 3;                                                     // 0x00665ea4: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x00665ea8: jal 0x57d7b0
    a3 = 0;                                                     // 0x00665eac: move $a3, $zero
    goto label_0x666f34;                                        // 0x00665eb0: b 0x666f34
    /* nop */                                                   // 0x00665eb4: nop 
label_0x665eb8:
    a1 = s4;                                                    // 0x00665eb8: move $a1, $s4
    a2 = 3;                                                     // 0x00665ebc: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00665ec0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665ec4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665ec8: mov.s $f12, $f20
    a2 = s2;                                                    // 0x00665ecc: move $a2, $s2
    a0 = 0x7e;                                                  // 0x00665ed0: addiu $a0, $zero, 0x7e
    a1 = s4;                                                    // 0x00665ed4: move $a1, $s4
    a3 = 0;                                                     // 0x00665ed8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665edc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665ee0: mov.s $f12, $f20
    a0 = 0xdc;                                                  // 0x00665ee4: addiu $a0, $zero, 0xdc
    a1 = s4;                                                    // 0x00665ee8: move $a1, $s4
    a2 = 5;                                                     // 0x00665eec: addiu $a2, $zero, 5
    a3 = 0;                                                     // 0x00665ef0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665ef4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665ef8: mov.s $f12, $f20
    a0 = 0x14a;                                                 // 0x00665efc: addiu $a0, $zero, 0x14a
    a1 = s4;                                                    // 0x00665f00: move $a1, $s4
    a2 = s3;                                                    // 0x00665f04: move $a2, $s3
    a3 = 0;                                                     // 0x00665f08: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665f0c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665f10: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665f14: move $a1, $s4
    a2 = s3;                                                    // 0x00665f18: move $a2, $s3
    FPU_F12 = FPU_F20;                                          // 0x00665f1c: mov.s $f12, $f20
    a0 = 0x192;                                                 // 0x00665f20: addiu $a0, $zero, 0x192
    func_0057d7b0();  // 57d7b0                                 // 0x00665f24: jal 0x57d7b0
    a3 = 0;                                                     // 0x00665f28: move $a3, $zero
    goto label_0x666f34;                                        // 0x00665f2c: b 0x666f34
    /* nop */                                                   // 0x00665f30: nop 
label_0x665f34:
    a1 = s4;                                                    // 0x00665f34: move $a1, $s4
    a2 = 5;                                                     // 0x00665f38: addiu $a2, $zero, 5
    a3 = 0;                                                     // 0x00665f3c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665f40: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665f44: mov.s $f12, $f20
    a0 = 0x80;                                                  // 0x00665f48: addiu $a0, $zero, 0x80
    a1 = s4;                                                    // 0x00665f4c: move $a1, $s4
    a2 = s3;                                                    // 0x00665f50: move $a2, $s3
    a3 = s0;                                                    // 0x00665f54: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665f58: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665f5c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665f60: move $a1, $s4
    a2 = s3;                                                    // 0x00665f64: move $a2, $s3
    a3 = s0;                                                    // 0x00665f68: move $a3, $s0
    a0 = 0x9a;                                                  // 0x00665f6c: addiu $a0, $zero, 0x9a
    func_0057d7b0();  // 57d7b0                                 // 0x00665f70: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665f74: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00665f78: b 0x666f34
    /* nop */                                                   // 0x00665f7c: nop 
label_0x665f80:
    a1 = s4;                                                    // 0x00665f80: move $a1, $s4
    a2 = 5;                                                     // 0x00665f84: addiu $a2, $zero, 5
    a3 = 0;                                                     // 0x00665f88: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665f8c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665f90: mov.s $f12, $f20
    a0 = 0xa4;                                                  // 0x00665f94: addiu $a0, $zero, 0xa4
    a1 = s4;                                                    // 0x00665f98: move $a1, $s4
    a2 = s3;                                                    // 0x00665f9c: move $a2, $s3
    a3 = s0;                                                    // 0x00665fa0: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665fa4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665fa8: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665fac: move $a1, $s4
    a2 = s3;                                                    // 0x00665fb0: move $a2, $s3
    a3 = s0;                                                    // 0x00665fb4: move $a3, $s0
    a0 = 0xb8;                                                  // 0x00665fb8: addiu $a0, $zero, 0xb8
    func_0057d7b0();  // 57d7b0                                 // 0x00665fbc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665fc0: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00665fc4: b 0x666f34
    /* nop */                                                   // 0x00665fc8: nop 
label_0x665fcc:
    a1 = s4;                                                    // 0x00665fcc: move $a1, $s4
    a2 = 5;                                                     // 0x00665fd0: addiu $a2, $zero, 5
    a3 = 0;                                                     // 0x00665fd4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00665fd8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665fdc: mov.s $f12, $f20
    a0 = 0xd6;                                                  // 0x00665fe0: addiu $a0, $zero, 0xd6
    a1 = s4;                                                    // 0x00665fe4: move $a1, $s4
    a2 = s3;                                                    // 0x00665fe8: move $a2, $s3
    a3 = s0;                                                    // 0x00665fec: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00665ff0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00665ff4: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00665ff8: move $a1, $s4
    a2 = s3;                                                    // 0x00665ffc: move $a2, $s3
    a3 = s0;                                                    // 0x00666000: move $a3, $s0
    a0 = 0x10c;                                                 // 0x00666004: addiu $a0, $zero, 0x10c
    func_0057d7b0();  // 57d7b0                                 // 0x00666008: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066600c: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00666010: b 0x666f34
    /* nop */                                                   // 0x00666014: nop 
label_0x666018:
    a1 = s4;                                                    // 0x00666018: move $a1, $s4
    a2 = 5;                                                     // 0x0066601c: addiu $a2, $zero, 5
    a3 = 0;                                                     // 0x00666020: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666024: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666028: mov.s $f12, $f20
    a0 = 0xa2;                                                  // 0x0066602c: addiu $a0, $zero, 0xa2
    a1 = s4;                                                    // 0x00666030: move $a1, $s4
    a2 = s3;                                                    // 0x00666034: move $a2, $s3
    a3 = s0;                                                    // 0x00666038: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x0066603c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666040: mov.s $f12, $f20
    a0 = 0xd8;                                                  // 0x00666044: addiu $a0, $zero, 0xd8
    a1 = s4;                                                    // 0x00666048: move $a1, $s4
    a2 = s3;                                                    // 0x0066604c: move $a2, $s3
    a3 = s0;                                                    // 0x00666050: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666054: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666058: mov.s $f12, $f20
    a1 = s4;                                                    // 0x0066605c: move $a1, $s4
    a2 = s3;                                                    // 0x00666060: move $a2, $s3
    a3 = s0;                                                    // 0x00666064: move $a3, $s0
    a0 = 0xe6;                                                  // 0x00666068: addiu $a0, $zero, 0xe6
    func_0057d7b0();  // 57d7b0                                 // 0x0066606c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666070: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00666074: b 0x666f34
    /* nop */                                                   // 0x00666078: nop 
label_0x66607c:
    a1 = s4;                                                    // 0x0066607c: move $a1, $s4
    a2 = 5;                                                     // 0x00666080: addiu $a2, $zero, 5
    a3 = 0;                                                     // 0x00666084: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666088: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066608c: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x00666090: addiu $a0, $zero, 0x56
    a1 = s4;                                                    // 0x00666094: move $a1, $s4
    a2 = s3;                                                    // 0x00666098: move $a2, $s3
    a3 = s0;                                                    // 0x0066609c: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006660a0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006660a4: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006660a8: move $a1, $s4
    a2 = s3;                                                    // 0x006660ac: move $a2, $s3
    a3 = s0;                                                    // 0x006660b0: move $a3, $s0
    a0 = 0x78;                                                  // 0x006660b4: addiu $a0, $zero, 0x78
    func_0057d7b0();  // 57d7b0                                 // 0x006660b8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006660bc: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x006660c0: b 0x666f34
    /* nop */                                                   // 0x006660c4: nop 
label_0x6660c8:
    a1 = s4;                                                    // 0x006660c8: move $a1, $s4
    a2 = 5;                                                     // 0x006660cc: addiu $a2, $zero, 5
    a3 = 0;                                                     // 0x006660d0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006660d4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006660d8: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006660dc: move $a1, $s4
    a2 = s3;                                                    // 0x006660e0: move $a2, $s3
    a3 = s0;                                                    // 0x006660e4: move $a3, $s0
    a0 = 0xa0;                                                  // 0x006660e8: addiu $a0, $zero, 0xa0
    func_0057d7b0();  // 57d7b0                                 // 0x006660ec: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006660f0: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x006660f4: b 0x666f34
    /* nop */                                                   // 0x006660f8: nop 
label_0x6660fc:
    a1 = s4;                                                    // 0x006660fc: move $a1, $s4
    a2 = s3;                                                    // 0x00666100: move $a2, $s3
    a3 = s0;                                                    // 0x00666104: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666108: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066610c: mov.s $f12, $f20
    a2 = s3;                                                    // 0x00666110: move $a2, $s3
    a3 = s0;                                                    // 0x00666114: move $a3, $s0
    a0 = 0x2c;                                                  // 0x00666118: addiu $a0, $zero, 0x2c
    a1 = s4;                                                    // 0x0066611c: move $a1, $s4
    func_0057d7b0();  // 57d7b0                                 // 0x00666120: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666124: mov.s $f12, $f20
    a2 = s1;                                                    // 0x00666128: move $a2, $s1
    a0 = 0x48;                                                  // 0x0066612c: addiu $a0, $zero, 0x48
    a1 = s4;                                                    // 0x00666130: move $a1, $s4
    a3 = 0;                                                     // 0x00666134: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666138: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066613c: mov.s $f12, $f20
    a0 = 0x82;                                                  // 0x00666140: addiu $a0, $zero, 0x82
    a1 = s4;                                                    // 0x00666144: move $a1, $s4
    a2 = s2;                                                    // 0x00666148: move $a2, $s2
    a3 = 0;                                                     // 0x0066614c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666150: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666154: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666158: move $a1, $s4
    a2 = s2;                                                    // 0x0066615c: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x00666160: mov.s $f12, $f20
    a0 = 0x9e;                                                  // 0x00666164: addiu $a0, $zero, 0x9e
    func_0057d7b0();  // 57d7b0                                 // 0x00666168: jal 0x57d7b0
    a3 = 0;                                                     // 0x0066616c: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666170: b 0x666f34
    /* nop */                                                   // 0x00666174: nop 
label_0x666178:
    a0 = 5;                                                     // 0x00666178: addiu $a0, $zero, 5
    a1 = s4;                                                    // 0x0066617c: move $a1, $s4
    a2 = 6;                                                     // 0x00666180: addiu $a2, $zero, 6
    a3 = 0;                                                     // 0x00666184: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666188: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066618c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666190: move $a1, $s4
    a0 = 0x32;                                                  // 0x00666194: addiu $a0, $zero, 0x32
    func_0057db70();  // 57db70                                 // 0x00666198: jal 0x57db70
    FPU_F12 = FPU_F20;                                          // 0x0066619c: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x006661a0: b 0x666f34
    /* nop */                                                   // 0x006661a4: nop 
label_0x6661a8:
    a0 = 2;                                                     // 0x006661a8: addiu $a0, $zero, 2
label_0x6661ac:
    a1 = s4;                                                    // 0x006661ac: move $a1, $s4
    a2 = 0x38;                                                  // 0x006661b0: addiu $a2, $zero, 0x38
    a3 = 8;                                                     // 0x006661b4: addiu $a3, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x006661b8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006661bc: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006661c0: move $a1, $s4
    a0 = 2;                                                     // 0x006661c4: addiu $a0, $zero, 2
    func_00666f60();  // 666f60                                 // 0x006661c8: jal 0x666f60
    FPU_F12 = FPU_F20;                                          // 0x006661cc: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x006661d0: b 0x666f34
    /* nop */                                                   // 0x006661d4: nop 
label_0x6661d8:
    a1 = s4;                                                    // 0x006661d8: move $a1, $s4
    a2 = 0x38;                                                  // 0x006661dc: addiu $a2, $zero, 0x38
    a3 = 8;                                                     // 0x006661e0: addiu $a3, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x006661e4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006661e8: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x006661ec: addiu $a0, $zero, 0x10
    a1 = s4;                                                    // 0x006661f0: move $a1, $s4
    a2 = s3;                                                    // 0x006661f4: move $a2, $s3
    a3 = s0;                                                    // 0x006661f8: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006661fc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666200: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x00666204: addiu $a0, $zero, 0x2a
    a1 = s4;                                                    // 0x00666208: move $a1, $s4
    a2 = s3;                                                    // 0x0066620c: move $a2, $s3
    a3 = s0;                                                    // 0x00666210: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666214: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666218: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x0066621c: addiu $a0, $zero, 0x3a
    a1 = s4;                                                    // 0x00666220: move $a1, $s4
    a2 = 3;                                                     // 0x00666224: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00666228: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0066622c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666230: mov.s $f12, $f20
    a2 = s3;                                                    // 0x00666234: move $a2, $s3
    a3 = s0;                                                    // 0x00666238: move $a3, $s0
    a0 = 0x7a;                                                  // 0x0066623c: addiu $a0, $zero, 0x7a
    a1 = s4;                                                    // 0x00666240: move $a1, $s4
    func_0057d7b0();  // 57d7b0                                 // 0x00666244: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666248: mov.s $f12, $f20
    a1 = s4;                                                    // 0x0066624c: move $a1, $s4
    a0 = 2;                                                     // 0x00666250: addiu $a0, $zero, 2
    func_00666f60();  // 666f60                                 // 0x00666254: jal 0x666f60
    FPU_F12 = FPU_F20;                                          // 0x00666258: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x0066625c: b 0x666f34
    /* nop */                                                   // 0x00666260: nop 
label_0x666264:
    a0 = 2;                                                     // 0x00666264: addiu $a0, $zero, 2
    a1 = s4;                                                    // 0x00666268: move $a1, $s4
    a2 = 0x38;                                                  // 0x0066626c: addiu $a2, $zero, 0x38
    a3 = 8;                                                     // 0x00666270: addiu $a3, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x00666274: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666278: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x0066627c: addiu $a0, $zero, 0x20
    a1 = s4;                                                    // 0x00666280: move $a1, $s4
    a2 = s3;                                                    // 0x00666284: move $a2, $s3
    a3 = s0;                                                    // 0x00666288: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x0066628c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666290: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x00666294: addiu $a0, $zero, 0x36
    a1 = s4;                                                    // 0x00666298: move $a1, $s4
    a2 = s3;                                                    // 0x0066629c: move $a2, $s3
    a3 = s0;                                                    // 0x006662a0: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006662a4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006662a8: mov.s $f12, $f20
    a2 = s3;                                                    // 0x006662ac: move $a2, $s3
    a3 = s0;                                                    // 0x006662b0: move $a3, $s0
    a0 = 0x68;                                                  // 0x006662b4: addiu $a0, $zero, 0x68
    a1 = s4;                                                    // 0x006662b8: move $a1, $s4
    func_0057d7b0();  // 57d7b0                                 // 0x006662bc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006662c0: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006662c4: move $a1, $s4
    a0 = 2;                                                     // 0x006662c8: addiu $a0, $zero, 2
    func_00666f60();  // 666f60                                 // 0x006662cc: jal 0x666f60
    FPU_F12 = FPU_F20;                                          // 0x006662d0: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x006662d4: b 0x666f34
    /* nop */                                                   // 0x006662d8: nop 
label_0x6662dc:
    a1 = *(uint8_t*)((s4) + 8);                                 // 0x006662dc: lbu $a1, 8($s4)
    v1 = 2;                                                     // 0x006662e0: addiu $v1, $zero, 2
    if (a1 != v1) goto label_0x666300;                          // 0x006662e4: bne $a1, $v1, 0x666300
    v1 = 5;                                                     // 0x006662e8: addiu $v1, $zero, 5
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x006662ec: lbu $a0, 9($s4)
    v1 = 0xa;                                                   // 0x006662f0: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x666f34;                          // 0x006662f4: beq $a0, $v1, 0x666f34
    /* nop */                                                   // 0x006662f8: nop 
    v1 = 5;                                                     // 0x006662fc: addiu $v1, $zero, 5
label_0x666300:
    if (a1 != v1) goto label_0x66631c;                          // 0x00666300: bne $a1, $v1, 0x66631c
    a0 = 2;                                                     // 0x00666304: addiu $a0, $zero, 2
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x00666308: lbu $a0, 9($s4)
    v1 = 0x20;                                                  // 0x0066630c: addiu $v1, $zero, 0x20
    if (a0 == v1) goto label_0x666f34;                          // 0x00666310: beq $a0, $v1, 0x666f34
    /* nop */                                                   // 0x00666314: nop 
    a0 = 2;                                                     // 0x00666318: addiu $a0, $zero, 2
label_0x66631c:
    a1 = s4;                                                    // 0x0066631c: move $a1, $s4
    a2 = 0x40;                                                  // 0x00666320: addiu $a2, $zero, 0x40
    a3 = 8;                                                     // 0x00666324: addiu $a3, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x00666328: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066632c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666330: move $a1, $s4
    a2 = s2;                                                    // 0x00666334: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x00666338: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x0066633c: addiu $a0, $zero, 0x32
    func_0057d7b0();  // 57d7b0                                 // 0x00666340: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666344: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666348: b 0x666f34
    /* nop */                                                   // 0x0066634c: nop 
label_0x666350:
    a1 = s4;                                                    // 0x00666350: move $a1, $s4
    a2 = 0x40;                                                  // 0x00666354: addiu $a2, $zero, 0x40
    a3 = 8;                                                     // 0x00666358: addiu $a3, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x0066635c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666360: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x00666364: addiu $a0, $zero, 0x40
    a1 = s4;                                                    // 0x00666368: move $a1, $s4
    a2 = s2;                                                    // 0x0066636c: move $a2, $s2
    a3 = 0;                                                     // 0x00666370: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666374: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666378: mov.s $f12, $f20
    a1 = s4;                                                    // 0x0066637c: move $a1, $s4
    a2 = s2;                                                    // 0x00666380: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x00666384: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x00666388: addiu $a0, $zero, 0x4a
    func_0057d7b0();  // 57d7b0                                 // 0x0066638c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666390: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666394: b 0x666f34
    /* nop */                                                   // 0x00666398: nop 
label_0x66639c:
    a1 = s4;                                                    // 0x0066639c: move $a1, $s4
    a2 = 0x38;                                                  // 0x006663a0: addiu $a2, $zero, 0x38
    a3 = 8;                                                     // 0x006663a4: addiu $a3, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x006663a8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006663ac: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x006663b0: addiu $a0, $zero, 0x32
    a1 = s4;                                                    // 0x006663b4: move $a1, $s4
    a2 = s2;                                                    // 0x006663b8: move $a2, $s2
    a3 = 0;                                                     // 0x006663bc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006663c0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006663c4: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006663c8: move $a1, $s4
    a2 = s2;                                                    // 0x006663cc: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x006663d0: mov.s $f12, $f20
    a0 = 0x92;                                                  // 0x006663d4: addiu $a0, $zero, 0x92
    func_0057d7b0();  // 57d7b0                                 // 0x006663d8: jal 0x57d7b0
    a3 = 0;                                                     // 0x006663dc: move $a3, $zero
    goto label_0x666f34;                                        // 0x006663e0: b 0x666f34
    /* nop */                                                   // 0x006663e4: nop 
label_0x6663e8:
    a1 = s4;                                                    // 0x006663e8: move $a1, $s4
    a2 = 0x38;                                                  // 0x006663ec: addiu $a2, $zero, 0x38
    a3 = 8;                                                     // 0x006663f0: addiu $a3, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x006663f4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006663f8: mov.s $f12, $f20
    a2 = s1;                                                    // 0x006663fc: move $a2, $s1
    a0 = 0x20;                                                  // 0x00666400: addiu $a0, $zero, 0x20
    a1 = s4;                                                    // 0x00666404: move $a1, $s4
    a3 = 0;                                                     // 0x00666408: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0066640c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666410: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x00666414: addiu $a0, $zero, 0x5a
    a1 = s4;                                                    // 0x00666418: move $a1, $s4
    a2 = s2;                                                    // 0x0066641c: move $a2, $s2
    a3 = 0;                                                     // 0x00666420: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666424: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666428: mov.s $f12, $f20
    a1 = s4;                                                    // 0x0066642c: move $a1, $s4
    a2 = s2;                                                    // 0x00666430: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x00666434: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x00666438: addiu $a0, $zero, 0x74
    func_0057d7b0();  // 57d7b0                                 // 0x0066643c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666440: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666444: b 0x666f34
    /* nop */                                                   // 0x00666448: nop 
label_0x66644c:
    a1 = s4;                                                    // 0x0066644c: move $a1, $s4
    a2 = s2;                                                    // 0x00666450: move $a2, $s2
    a3 = 0;                                                     // 0x00666454: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666458: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066645c: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x00666460: addiu $a0, $zero, 0x48
    a1 = s4;                                                    // 0x00666464: move $a1, $s4
    a2 = s2;                                                    // 0x00666468: move $a2, $s2
    a3 = 0;                                                     // 0x0066646c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666470: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666474: mov.s $f12, $f20
    a2 = s2;                                                    // 0x00666478: move $a2, $s2
    a0 = 0x60;                                                  // 0x0066647c: addiu $a0, $zero, 0x60
    a1 = s4;                                                    // 0x00666480: move $a1, $s4
    a3 = 0;                                                     // 0x00666484: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666488: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066648c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666490: move $a1, $s4
    a0 = 2;                                                     // 0x00666494: addiu $a0, $zero, 2
    func_00666f60();  // 666f60                                 // 0x00666498: jal 0x666f60
    FPU_F12 = FPU_F20;                                          // 0x0066649c: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x006664a0: b 0x666f34
    /* nop */                                                   // 0x006664a4: nop 
label_0x6664a8:
    a1 = s4;                                                    // 0x006664a8: move $a1, $s4
    a2 = 0x40;                                                  // 0x006664ac: addiu $a2, $zero, 0x40
    a3 = 8;                                                     // 0x006664b0: addiu $a3, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x006664b4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006664b8: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x006664bc: addiu $a0, $zero, 0x26
    a1 = s4;                                                    // 0x006664c0: move $a1, $s4
    a2 = s2;                                                    // 0x006664c4: move $a2, $s2
    a3 = 0;                                                     // 0x006664c8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006664cc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006664d0: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x006664d4: addiu $a0, $zero, 0x3e
    a1 = s4;                                                    // 0x006664d8: move $a1, $s4
    a2 = s2;                                                    // 0x006664dc: move $a2, $s2
    a3 = 0;                                                     // 0x006664e0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006664e4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006664e8: mov.s $f12, $f20
    a2 = s2;                                                    // 0x006664ec: move $a2, $s2
    a0 = 0x4e;                                                  // 0x006664f0: addiu $a0, $zero, 0x4e
    a1 = s4;                                                    // 0x006664f4: move $a1, $s4
    a3 = 0;                                                     // 0x006664f8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006664fc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666500: mov.s $f12, $f20
    a0 = *(uint8_t*)((s4) + 8);                                 // 0x00666504: lbu $a0, 8($s4)
    v1 = 5;                                                     // 0x00666508: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x666524;                          // 0x0066650c: bne $a0, $v1, 0x666524
    a1 = s4;                                                    // 0x00666510: move $a1, $s4
    a0 = *(uint8_t*)((s4) + 9);                                 // 0x00666514: lbu $a0, 9($s4)
    v1 = 0x28;                                                  // 0x00666518: addiu $v1, $zero, 0x28
    if (a0 == v1) goto label_0x666f34;                          // 0x0066651c: beq $a0, $v1, 0x666f34
    /* nop */                                                   // 0x00666520: nop 
label_0x666524:
    a0 = 2;                                                     // 0x00666524: addiu $a0, $zero, 2
    func_00666f60();  // 666f60                                 // 0x00666528: jal 0x666f60
    FPU_F12 = FPU_F20;                                          // 0x0066652c: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00666530: b 0x666f34
    /* nop */                                                   // 0x00666534: nop 
label_0x666538:
    a1 = s4;                                                    // 0x00666538: move $a1, $s4
    a2 = 0x40;                                                  // 0x0066653c: addiu $a2, $zero, 0x40
    a3 = 8;                                                     // 0x00666540: addiu $a3, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x00666544: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666548: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x0066654c: addiu $a0, $zero, 0x2a
    a1 = s4;                                                    // 0x00666550: move $a1, $s4
    a2 = s2;                                                    // 0x00666554: move $a2, $s2
    a3 = 0;                                                     // 0x00666558: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0066655c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666560: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666564: move $a1, $s4
    a2 = s2;                                                    // 0x00666568: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x0066656c: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x00666570: addiu $a0, $zero, 0x42
    func_0057d7b0();  // 57d7b0                                 // 0x00666574: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666578: move $a3, $zero
    goto label_0x666f34;                                        // 0x0066657c: b 0x666f34
    /* nop */                                                   // 0x00666580: nop 
label_0x666584:
    a0 = 0x22;                                                  // 0x00666584: addiu $a0, $zero, 0x22
label_0x666588:
    a1 = s4;                                                    // 0x00666588: move $a1, $s4
    a3 = 0;                                                     // 0x0066658c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666590: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666594: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666598: move $a1, $s4
    a2 = s2;                                                    // 0x0066659c: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x006665a0: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x006665a4: addiu $a0, $zero, 0x50
    func_0057d7b0();  // 57d7b0                                 // 0x006665a8: jal 0x57d7b0
    a3 = 0;                                                     // 0x006665ac: move $a3, $zero
    goto label_0x666f34;                                        // 0x006665b0: b 0x666f34
    /* nop */                                                   // 0x006665b4: nop 
label_0x6665b8:
    a2 = s2;                                                    // 0x006665b8: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x006665bc: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x006665c0: addiu $a0, $zero, 0x30
    func_0057d7b0();  // 57d7b0                                 // 0x006665c4: jal 0x57d7b0
    a3 = 0;                                                     // 0x006665c8: move $a3, $zero
    goto label_0x666f34;                                        // 0x006665cc: b 0x666f34
    /* nop */                                                   // 0x006665d0: nop 
label_0x6665d4:
    a2 = s3;                                                    // 0x006665d4: move $a2, $s3
    a3 = s0;                                                    // 0x006665d8: move $a3, $s0
    a0 = 0x15;                                                  // 0x006665dc: addiu $a0, $zero, 0x15
    func_0057d7b0();  // 57d7b0                                 // 0x006665e0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006665e4: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x006665e8: b 0x666f34
    /* nop */                                                   // 0x006665ec: nop 
label_0x6665f0:
    a3 = s0;                                                    // 0x006665f0: move $a3, $s0
    a0 = 0x12;                                                  // 0x006665f4: addiu $a0, $zero, 0x12
    a1 = s4;                                                    // 0x006665f8: move $a1, $s4
    func_0057d7b0();  // 57d7b0                                 // 0x006665fc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666600: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x00666604: addiu $a0, $zero, 0x5a
    a1 = s4;                                                    // 0x00666608: move $a1, $s4
    a2 = s2;                                                    // 0x0066660c: move $a2, $s2
    a3 = 0;                                                     // 0x00666610: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666614: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666618: mov.s $f12, $f20
    a1 = s4;                                                    // 0x0066661c: move $a1, $s4
    a2 = s2;                                                    // 0x00666620: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x00666624: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x00666628: addiu $a0, $zero, 0x6e
    func_0057d7b0();  // 57d7b0                                 // 0x0066662c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666630: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666634: b 0x666f34
    /* nop */                                                   // 0x00666638: nop 
label_0x66663c:
    a1 = s4;                                                    // 0x0066663c: move $a1, $s4
    a2 = s3;                                                    // 0x00666640: move $a2, $s3
    a3 = s0;                                                    // 0x00666644: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666648: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066664c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666650: move $a1, $s4
    a2 = s3;                                                    // 0x00666654: move $a2, $s3
    a3 = s0;                                                    // 0x00666658: move $a3, $s0
    a0 = 0x46;                                                  // 0x0066665c: addiu $a0, $zero, 0x46
    func_0057d7b0();  // 57d7b0                                 // 0x00666660: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666664: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00666668: b 0x666f34
    /* nop */                                                   // 0x0066666c: nop 
label_0x666670:
    a1 = s4;                                                    // 0x00666670: move $a1, $s4
    a2 = s2;                                                    // 0x00666674: move $a2, $s2
    a3 = 0;                                                     // 0x00666678: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0066667c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666680: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666684: move $a1, $s4
    a2 = s2;                                                    // 0x00666688: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x0066668c: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x00666690: addiu $a0, $zero, 0x56
    func_0057d7b0();  // 57d7b0                                 // 0x00666694: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666698: move $a3, $zero
    goto label_0x666f34;                                        // 0x0066669c: b 0x666f34
    /* nop */                                                   // 0x006666a0: nop 
label_0x6666a4:
    a1 = s4;                                                    // 0x006666a4: move $a1, $s4
    a2 = s2;                                                    // 0x006666a8: move $a2, $s2
    a3 = 0;                                                     // 0x006666ac: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006666b0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006666b4: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x006666b8: addiu $a0, $zero, 0x68
    a1 = s4;                                                    // 0x006666bc: move $a1, $s4
    a2 = s2;                                                    // 0x006666c0: move $a2, $s2
    a3 = 0;                                                     // 0x006666c4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006666c8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006666cc: mov.s $f12, $f20
    a0 = 0x72;                                                  // 0x006666d0: addiu $a0, $zero, 0x72
    a1 = s4;                                                    // 0x006666d4: move $a1, $s4
    a2 = s2;                                                    // 0x006666d8: move $a2, $s2
    a3 = 0;                                                     // 0x006666dc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006666e0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006666e4: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006666e8: move $a1, $s4
    a2 = s2;                                                    // 0x006666ec: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x006666f0: mov.s $f12, $f20
    a0 = 0x80;                                                  // 0x006666f4: addiu $a0, $zero, 0x80
    func_0057d7b0();  // 57d7b0                                 // 0x006666f8: jal 0x57d7b0
    a3 = 0;                                                     // 0x006666fc: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666700: b 0x666f34
    /* nop */                                                   // 0x00666704: nop 
label_0x666708:
    a1 = s4;                                                    // 0x00666708: move $a1, $s4
    a2 = s2;                                                    // 0x0066670c: move $a2, $s2
    a3 = 0;                                                     // 0x00666710: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666714: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666718: mov.s $f12, $f20
    a1 = s4;                                                    // 0x0066671c: move $a1, $s4
    a2 = s2;                                                    // 0x00666720: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x00666724: mov.s $f12, $f20
    a0 = 0x7c;                                                  // 0x00666728: addiu $a0, $zero, 0x7c
    func_0057d7b0();  // 57d7b0                                 // 0x0066672c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666730: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666734: b 0x666f34
    /* nop */                                                   // 0x00666738: nop 
label_0x66673c:
    a0 = 2;                                                     // 0x0066673c: addiu $a0, $zero, 2
    FPU_F12 = FPU_F20;                                          // 0x00666740: mov.s $f12, $f20
    a2 = 0x12;                                                  // 0x00666744: addiu $a2, $zero, 0x12
    func_0057d7b0();  // 57d7b0                                 // 0x00666748: jal 0x57d7b0
    a3 = 0;                                                     // 0x0066674c: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666750: b 0x666f34
    /* nop */                                                   // 0x00666754: nop 
label_0x666758:
    a1 = s4;                                                    // 0x00666758: move $a1, $s4
    a2 = 0x12;                                                  // 0x0066675c: addiu $a2, $zero, 0x12
    a3 = 0;                                                     // 0x00666760: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666764: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666768: mov.s $f12, $f20
    a1 = s4;                                                    // 0x0066676c: move $a1, $s4
    a0 = 0x52;                                                  // 0x00666770: addiu $a0, $zero, 0x52
    FPU_F12 = FPU_F20;                                          // 0x00666774: mov.s $f12, $f20
    a2 = 0x12;                                                  // 0x00666778: addiu $a2, $zero, 0x12
    func_0057d7b0();  // 57d7b0                                 // 0x0066677c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666780: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666784: b 0x666f34
    /* nop */                                                   // 0x00666788: nop 
label_0x66678c:
    a0 = 0x22;                                                  // 0x0066678c: addiu $a0, $zero, 0x22
    FPU_F12 = FPU_F20;                                          // 0x00666790: mov.s $f12, $f20
    a2 = 0x40;                                                  // 0x00666794: addiu $a2, $zero, 0x40
    func_0057d7b0();  // 57d7b0                                 // 0x00666798: jal 0x57d7b0
    a3 = 8;                                                     // 0x0066679c: addiu $a3, $zero, 8
    goto label_0x666f34;                                        // 0x006667a0: b 0x666f34
    /* nop */                                                   // 0x006667a4: nop 
label_0x6667a8:
    a1 = s4;                                                    // 0x006667a8: move $a1, $s4
    a2 = 0x12;                                                  // 0x006667ac: addiu $a2, $zero, 0x12
    a3 = 0;                                                     // 0x006667b0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006667b4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006667b8: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006667bc: move $a1, $s4
    a0 = 0x50;                                                  // 0x006667c0: addiu $a0, $zero, 0x50
    FPU_F12 = FPU_F20;                                          // 0x006667c4: mov.s $f12, $f20
    a2 = 0x12;                                                  // 0x006667c8: addiu $a2, $zero, 0x12
    func_0057d7b0();  // 57d7b0                                 // 0x006667cc: jal 0x57d7b0
    a3 = 0;                                                     // 0x006667d0: move $a3, $zero
    goto label_0x666f34;                                        // 0x006667d4: b 0x666f34
    /* nop */                                                   // 0x006667d8: nop 
label_0x6667dc:
    a1 = s4;                                                    // 0x006667dc: move $a1, $s4
    a2 = s3;                                                    // 0x006667e0: move $a2, $s3
    a3 = s0;                                                    // 0x006667e4: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006667e8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006667ec: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x006667f0: addiu $a0, $zero, 0x3a
    a1 = s4;                                                    // 0x006667f4: move $a1, $s4
    a2 = s3;                                                    // 0x006667f8: move $a2, $s3
    a3 = s0;                                                    // 0x006667fc: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666800: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666804: mov.s $f12, $f20
    a0 = 0x52;                                                  // 0x00666808: addiu $a0, $zero, 0x52
    a1 = s4;                                                    // 0x0066680c: move $a1, $s4
    a2 = s3;                                                    // 0x00666810: move $a2, $s3
    a3 = s0;                                                    // 0x00666814: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666818: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066681c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666820: move $a1, $s4
    a2 = s3;                                                    // 0x00666824: move $a2, $s3
    a3 = s0;                                                    // 0x00666828: move $a3, $s0
    a0 = 0x70;                                                  // 0x0066682c: addiu $a0, $zero, 0x70
    func_0057d7b0();  // 57d7b0                                 // 0x00666830: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666834: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00666838: b 0x666f34
    /* nop */                                                   // 0x0066683c: nop 
label_0x666840:
    a1 = s4;                                                    // 0x00666840: move $a1, $s4
    a2 = s3;                                                    // 0x00666844: move $a2, $s3
    a3 = s0;                                                    // 0x00666848: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x0066684c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666850: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x00666854: addiu $a0, $zero, 0x24
    a1 = s4;                                                    // 0x00666858: move $a1, $s4
    a2 = s3;                                                    // 0x0066685c: move $a2, $s3
    a3 = s0;                                                    // 0x00666860: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666864: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666868: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x0066686c: addiu $a0, $zero, 0x3a
    a1 = s4;                                                    // 0x00666870: move $a1, $s4
    a2 = s3;                                                    // 0x00666874: move $a2, $s3
    a3 = s0;                                                    // 0x00666878: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x0066687c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666880: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x00666884: addiu $a0, $zero, 0x4a
    a1 = s4;                                                    // 0x00666888: move $a1, $s4
    a2 = s3;                                                    // 0x0066688c: move $a2, $s3
    a3 = s0;                                                    // 0x00666890: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666894: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666898: mov.s $f12, $f20
    a1 = s4;                                                    // 0x0066689c: move $a1, $s4
    a2 = s3;                                                    // 0x006668a0: move $a2, $s3
    a3 = s0;                                                    // 0x006668a4: move $a3, $s0
    a0 = 0xd0;                                                  // 0x006668a8: addiu $a0, $zero, 0xd0
    func_0057d7b0();  // 57d7b0                                 // 0x006668ac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006668b0: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x006668b4: b 0x666f34
    /* nop */                                                   // 0x006668b8: nop 
label_0x6668bc:
    a1 = s4;                                                    // 0x006668bc: move $a1, $s4
    a2 = s2;                                                    // 0x006668c0: move $a2, $s2
    a3 = 0;                                                     // 0x006668c4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006668c8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006668cc: mov.s $f12, $f20
    a1 = s4;                                                    // 0x006668d0: move $a1, $s4
    a2 = s2;                                                    // 0x006668d4: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x006668d8: mov.s $f12, $f20
    a0 = 0x4e;                                                  // 0x006668dc: addiu $a0, $zero, 0x4e
    func_0057d7b0();  // 57d7b0                                 // 0x006668e0: jal 0x57d7b0
    a3 = 0;                                                     // 0x006668e4: move $a3, $zero
    goto label_0x666f34;                                        // 0x006668e8: b 0x666f34
    /* nop */                                                   // 0x006668ec: nop 
label_0x6668f0:
    a1 = s4;                                                    // 0x006668f0: move $a1, $s4
    a2 = s3;                                                    // 0x006668f4: move $a2, $s3
    a3 = s0;                                                    // 0x006668f8: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006668fc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666900: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666904: move $a1, $s4
    a2 = s3;                                                    // 0x00666908: move $a2, $s3
    a3 = s0;                                                    // 0x0066690c: move $a3, $s0
    a0 = 0x14;                                                  // 0x00666910: addiu $a0, $zero, 0x14
    func_0057d7b0();  // 57d7b0                                 // 0x00666914: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666918: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x0066691c: b 0x666f34
    /* nop */                                                   // 0x00666920: nop 
label_0x666924:
    a1 = s4;                                                    // 0x00666924: move $a1, $s4
    a2 = s3;                                                    // 0x00666928: move $a2, $s3
    a3 = s0;                                                    // 0x0066692c: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666930: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666934: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x00666938: addiu $a0, $zero, 0x2c
    a1 = s4;                                                    // 0x0066693c: move $a1, $s4
    a2 = s3;                                                    // 0x00666940: move $a2, $s3
    a3 = s0;                                                    // 0x00666944: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666948: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0066694c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666950: move $a1, $s4
    a2 = s3;                                                    // 0x00666954: move $a2, $s3
    a3 = s0;                                                    // 0x00666958: move $a3, $s0
    a0 = 0x4a;                                                  // 0x0066695c: addiu $a0, $zero, 0x4a
    func_0057d7b0();  // 57d7b0                                 // 0x00666960: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666964: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00666968: b 0x666f34
    /* nop */                                                   // 0x0066696c: nop 
label_0x666970:
    a1 = s4;                                                    // 0x00666970: move $a1, $s4
    a2 = s3;                                                    // 0x00666974: move $a2, $s3
    a3 = s0;                                                    // 0x00666978: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x0066697c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666980: mov.s $f12, $f20
    a0 = 0xf0;                                                  // 0x00666984: addiu $a0, $zero, 0xf0
    a1 = s4;                                                    // 0x00666988: move $a1, $s4
    a2 = s3;                                                    // 0x0066698c: move $a2, $s3
    a3 = s0;                                                    // 0x00666990: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666994: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666998: mov.s $f12, $f20
    a1 = s4;                                                    // 0x0066699c: move $a1, $s4
    a2 = s3;                                                    // 0x006669a0: move $a2, $s3
    a3 = s0;                                                    // 0x006669a4: move $a3, $s0
    a0 = 0x108;                                                 // 0x006669a8: addiu $a0, $zero, 0x108
    func_0057d7b0();  // 57d7b0                                 // 0x006669ac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006669b0: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x006669b4: b 0x666f34
    /* nop */                                                   // 0x006669b8: nop 
label_0x6669bc:
    a2 = s1;                                                    // 0x006669bc: move $a2, $s1
    FPU_F12 = FPU_F20;                                          // 0x006669c0: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x006669c4: addiu $a0, $zero, 0x5a
    func_0057d7b0();  // 57d7b0                                 // 0x006669c8: jal 0x57d7b0
    a3 = 0;                                                     // 0x006669cc: move $a3, $zero
    goto label_0x666f34;                                        // 0x006669d0: b 0x666f34
    /* nop */                                                   // 0x006669d4: nop 
label_0x6669d8:
    a1 = s4;                                                    // 0x006669d8: move $a1, $s4
    a2 = s3;                                                    // 0x006669dc: move $a2, $s3
    a3 = s0;                                                    // 0x006669e0: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006669e4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006669e8: mov.s $f12, $f20
    a0 = 0x80;                                                  // 0x006669ec: addiu $a0, $zero, 0x80
    a1 = s4;                                                    // 0x006669f0: move $a1, $s4
    a2 = s3;                                                    // 0x006669f4: move $a2, $s3
    a3 = s0;                                                    // 0x006669f8: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x006669fc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666a00: mov.s $f12, $f20
    a0 = 0x90;                                                  // 0x00666a04: addiu $a0, $zero, 0x90
    a1 = s4;                                                    // 0x00666a08: move $a1, $s4
    a2 = s3;                                                    // 0x00666a0c: move $a2, $s3
    a3 = s0;                                                    // 0x00666a10: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666a14: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666a18: mov.s $f12, $f20
    a0 = 0xae;                                                  // 0x00666a1c: addiu $a0, $zero, 0xae
    a1 = s4;                                                    // 0x00666a20: move $a1, $s4
    a2 = s3;                                                    // 0x00666a24: move $a2, $s3
    a3 = s0;                                                    // 0x00666a28: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666a2c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666a30: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666a34: move $a1, $s4
    a2 = s3;                                                    // 0x00666a38: move $a2, $s3
    a3 = s0;                                                    // 0x00666a3c: move $a3, $s0
    a0 = 0x100;                                                 // 0x00666a40: addiu $a0, $zero, 0x100
    func_0057d7b0();  // 57d7b0                                 // 0x00666a44: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666a48: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00666a4c: b 0x666f34
    /* nop */                                                   // 0x00666a50: nop 
label_0x666a54:
    a1 = s4;                                                    // 0x00666a54: move $a1, $s4
    a2 = s3;                                                    // 0x00666a58: move $a2, $s3
    a3 = s0;                                                    // 0x00666a5c: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666a60: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666a64: mov.s $f12, $f20
    a2 = s3;                                                    // 0x00666a68: move $a2, $s3
    a3 = s0;                                                    // 0x00666a6c: move $a3, $s0
    a0 = 0x8e;                                                  // 0x00666a70: addiu $a0, $zero, 0x8e
    a1 = s4;                                                    // 0x00666a74: move $a1, $s4
    func_0057d7b0();  // 57d7b0                                 // 0x00666a78: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666a7c: mov.s $f12, $f20
    a0 = 0xbe;                                                  // 0x00666a80: addiu $a0, $zero, 0xbe
    a1 = s4;                                                    // 0x00666a84: move $a1, $s4
    a2 = s2;                                                    // 0x00666a88: move $a2, $s2
    a3 = 0;                                                     // 0x00666a8c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666a90: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666a94: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666a98: move $a1, $s4
    a2 = s2;                                                    // 0x00666a9c: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x00666aa0: mov.s $f12, $f20
    a0 = 0xd4;                                                  // 0x00666aa4: addiu $a0, $zero, 0xd4
    func_0057d7b0();  // 57d7b0                                 // 0x00666aa8: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666aac: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666ab0: b 0x666f34
    /* nop */                                                   // 0x00666ab4: nop 
label_0x666ab8:
    a0 = 0x3e;                                                  // 0x00666ab8: addiu $a0, $zero, 0x3e
    FPU_F12 = FPU_F20;                                          // 0x00666abc: mov.s $f12, $f20
    a2 = 0x30;                                                  // 0x00666ac0: addiu $a2, $zero, 0x30
    func_0057d7b0();  // 57d7b0                                 // 0x00666ac4: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666ac8: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666acc: b 0x666f34
    /* nop */                                                   // 0x00666ad0: nop 
label_0x666ad4:
    a1 = s4;                                                    // 0x00666ad4: move $a1, $s4
    a2 = s3;                                                    // 0x00666ad8: move $a2, $s3
    a3 = s0;                                                    // 0x00666adc: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666ae0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666ae4: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x00666ae8: addiu $a0, $zero, 0x46
    a1 = s4;                                                    // 0x00666aec: move $a1, $s4
    a2 = s3;                                                    // 0x00666af0: move $a2, $s3
    a3 = s0;                                                    // 0x00666af4: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666af8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666afc: mov.s $f12, $f20
    a0 = 0x70;                                                  // 0x00666b00: addiu $a0, $zero, 0x70
    a1 = s4;                                                    // 0x00666b04: move $a1, $s4
    a2 = s3;                                                    // 0x00666b08: move $a2, $s3
    a3 = s0;                                                    // 0x00666b0c: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666b10: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666b14: mov.s $f12, $f20
    a0 = 0x92;                                                  // 0x00666b18: addiu $a0, $zero, 0x92
    a1 = s4;                                                    // 0x00666b1c: move $a1, $s4
    a2 = s3;                                                    // 0x00666b20: move $a2, $s3
    a3 = s0;                                                    // 0x00666b24: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666b28: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666b2c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666b30: move $a1, $s4
    a2 = s3;                                                    // 0x00666b34: move $a2, $s3
    a3 = s0;                                                    // 0x00666b38: move $a3, $s0
    a0 = 0xac;                                                  // 0x00666b3c: addiu $a0, $zero, 0xac
    func_0057d7b0();  // 57d7b0                                 // 0x00666b40: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666b44: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00666b48: b 0x666f34
    /* nop */                                                   // 0x00666b4c: nop 
label_0x666b50:
    a1 = s4;                                                    // 0x00666b50: move $a1, $s4
    a2 = s3;                                                    // 0x00666b54: move $a2, $s3
    a3 = s0;                                                    // 0x00666b58: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666b5c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666b60: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666b64: move $a1, $s4
    a2 = s3;                                                    // 0x00666b68: move $a2, $s3
    a3 = s0;                                                    // 0x00666b6c: move $a3, $s0
    a0 = 0x20;                                                  // 0x00666b70: addiu $a0, $zero, 0x20
    func_0057d7b0();  // 57d7b0                                 // 0x00666b74: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666b78: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00666b7c: b 0x666f34
    /* nop */                                                   // 0x00666b80: nop 
label_0x666b84:
    a1 = s4;                                                    // 0x00666b84: move $a1, $s4
    a2 = s3;                                                    // 0x00666b88: move $a2, $s3
    a3 = s0;                                                    // 0x00666b8c: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666b90: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666b94: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x00666b98: addiu $a0, $zero, 0x36
    a1 = s4;                                                    // 0x00666b9c: move $a1, $s4
    a2 = s3;                                                    // 0x00666ba0: move $a2, $s3
    a3 = s0;                                                    // 0x00666ba4: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666ba8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666bac: mov.s $f12, $f20
    a2 = s3;                                                    // 0x00666bb0: move $a2, $s3
    a3 = s0;                                                    // 0x00666bb4: move $a3, $s0
    a0 = 0x4c;                                                  // 0x00666bb8: addiu $a0, $zero, 0x4c
    a1 = s4;                                                    // 0x00666bbc: move $a1, $s4
    func_0057d7b0();  // 57d7b0                                 // 0x00666bc0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666bc4: mov.s $f12, $f20
    a0 = 2;                                                     // 0x00666bc8: addiu $a0, $zero, 2
    a1 = s4;                                                    // 0x00666bcc: move $a1, $s4
    a2 = 0x48;                                                  // 0x00666bd0: addiu $a2, $zero, 0x48
    a3 = 0x10;                                                  // 0x00666bd4: addiu $a3, $zero, 0x10
    func_0057d7b0();  // 57d7b0                                 // 0x00666bd8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666bdc: mov.s $f12, $f20
    a0 = *(uint8_t*)((s4) + 4);                                 // 0x00666be0: lbu $a0, 4($s4)
    v1 = 6;                                                     // 0x00666be4: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x666f34;                          // 0x00666be8: beq $a0, $v1, 0x666f34
    /* nop */                                                   // 0x00666bec: nop 
    func_001afb10();  // 1afb10                                 // 0x00666bf0: jal 0x1afb10
    /* nop */                                                   // 0x00666bf4: nop 
    v1 = 1;                                                     // 0x00666bf8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x666c24;                          // 0x00666bfc: bne $v0, $v1, 0x666c24
    /* nop */                                                   // 0x00666c00: nop 
    v0 = *(uint8_t*)((s4) + 0xbb3);                             // 0x00666c04: lbu $v0, 0xbb3($s4)
    v0 = v0 & 1;                                                // 0x00666c08: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x666c1c;                           // 0x00666c0c: beqz $v0, 0x666c1c
    v1 = 0x71;                                                  // 0x00666c10: addiu $v1, $zero, 0x71
    goto label_0x666c38;                                        // 0x00666c14: b 0x666c38
    v1 = 0x73;                                                  // 0x00666c18: addiu $v1, $zero, 0x73
label_0x666c1c:
    goto label_0x666c3c;                                        // 0x00666c1c: b 0x666c3c
    a2 = v1 & 0xff;                                             // 0x00666c20: andi $a2, $v1, 0xff
label_0x666c24:
    v0 = *(uint8_t*)((s4) + 0xbb3);                             // 0x00666c24: lbu $v0, 0xbb3($s4)
    v0 = v0 & 1;                                                // 0x00666c28: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x666c38;                           // 0x00666c2c: beqz $v0, 0x666c38
    /* nop */                                                   // 0x00666c30: nop 
    v1 = 0x56;                                                  // 0x00666c34: addiu $v1, $zero, 0x56
label_0x666c38:
    a2 = v1 & 0xff;                                             // 0x00666c38: andi $a2, $v1, 0xff
label_0x666c3c:
    a1 = s4;                                                    // 0x00666c3c: move $a1, $s4
    FPU_F12 = FPU_F20;                                          // 0x00666c40: mov.s $f12, $f20
    func_0057dd40();  // 57dd40                                 // 0x00666c44: jal 0x57dd40
    a0 = 0xa;                                                   // 0x00666c48: addiu $a0, $zero, 0xa
    goto label_0x666f34;                                        // 0x00666c4c: b 0x666f34
    /* nop */                                                   // 0x00666c50: nop 
label_0x666c54:
    a1 = s4;                                                    // 0x00666c54: move $a1, $s4
    a2 = s3;                                                    // 0x00666c58: move $a2, $s3
    a3 = s0;                                                    // 0x00666c5c: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666c60: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666c64: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x00666c68: addiu $a0, $zero, 0x5a
    a1 = s4;                                                    // 0x00666c6c: move $a1, $s4
    a2 = s3;                                                    // 0x00666c70: move $a2, $s3
    a3 = s0;                                                    // 0x00666c74: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666c78: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666c7c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666c80: move $a1, $s4
    a2 = s3;                                                    // 0x00666c84: move $a2, $s3
    a3 = s0;                                                    // 0x00666c88: move $a3, $s0
    a0 = 0xbe;                                                  // 0x00666c8c: addiu $a0, $zero, 0xbe
    func_0057d7b0();  // 57d7b0                                 // 0x00666c90: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666c94: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00666c98: b 0x666f34
    /* nop */                                                   // 0x00666c9c: nop 
label_0x666ca0:
    a1 = s4;                                                    // 0x00666ca0: move $a1, $s4
    a2 = s3;                                                    // 0x00666ca4: move $a2, $s3
    a3 = s0;                                                    // 0x00666ca8: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666cac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666cb0: mov.s $f12, $f20
    a0 = 0xb8;                                                  // 0x00666cb4: addiu $a0, $zero, 0xb8
    a1 = s4;                                                    // 0x00666cb8: move $a1, $s4
    a2 = s3;                                                    // 0x00666cbc: move $a2, $s3
    a3 = s0;                                                    // 0x00666cc0: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666cc4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666cc8: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666ccc: move $a1, $s4
    a2 = s3;                                                    // 0x00666cd0: move $a2, $s3
    a3 = s0;                                                    // 0x00666cd4: move $a3, $s0
    a0 = 0xe0;                                                  // 0x00666cd8: addiu $a0, $zero, 0xe0
    func_0057d7b0();  // 57d7b0                                 // 0x00666cdc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666ce0: mov.s $f12, $f20
    goto label_0x666f34;                                        // 0x00666ce4: b 0x666f34
    /* nop */                                                   // 0x00666ce8: nop 
label_0x666cec:
    a1 = s4;                                                    // 0x00666cec: move $a1, $s4
    a2 = s3;                                                    // 0x00666cf0: move $a2, $s3
    a3 = s0;                                                    // 0x00666cf4: move $a3, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x00666cf8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666cfc: mov.s $f12, $f20
    a2 = s3;                                                    // 0x00666d00: move $a2, $s3
    a3 = s0;                                                    // 0x00666d04: move $a3, $s0
    a0 = 0x7c;                                                  // 0x00666d08: addiu $a0, $zero, 0x7c
    a1 = s4;                                                    // 0x00666d0c: move $a1, $s4
    func_0057d7b0();  // 57d7b0                                 // 0x00666d10: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666d14: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666d18: move $a1, $s4
    a2 = s1;                                                    // 0x00666d1c: move $a2, $s1
    FPU_F12 = FPU_F20;                                          // 0x00666d20: mov.s $f12, $f20
    a0 = 0xa2;                                                  // 0x00666d24: addiu $a0, $zero, 0xa2
    func_0057d7b0();  // 57d7b0                                 // 0x00666d28: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666d2c: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666d30: b 0x666f34
    /* nop */                                                   // 0x00666d34: nop 
label_0x666d38:
    a0 = 0x24;                                                  // 0x00666d38: addiu $a0, $zero, 0x24
    a1 = s4;                                                    // 0x00666d3c: move $a1, $s4
    a2 = 3;                                                     // 0x00666d40: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00666d44: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00666d48: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00666d4c: mov.s $f12, $f20
    a1 = s4;                                                    // 0x00666d50: move $a1, $s4
    a0 = 0x5c;                                                  // 0x00666d54: addiu $a0, $zero, 0x5c
    FPU_F12 = FPU_F20;                                          // 0x00666d58: mov.s $f12, $f20
    a2 = 3;                                                     // 0x00666d5c: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x00666d60: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666d64: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666d68: b 0x666f34
    /* nop */                                                   // 0x00666d6c: nop 
label_0x666d70:
    func_001afb10();  // 1afb10                                 // 0x00666d70: jal 0x1afb10
    /* nop */                                                   // 0x00666d74: nop 
    v1 = 1;                                                     // 0x00666d78: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x666da4;                          // 0x00666d7c: bne $v0, $v1, 0x666da4
    /* nop */                                                   // 0x00666d80: nop 
    v0 = *(uint8_t*)((s4) + 0xbb3);                             // 0x00666d84: lbu $v0, 0xbb3($s4)
    v0 = v0 & 1;                                                // 0x00666d88: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x666d9c;                           // 0x00666d8c: beqz $v0, 0x666d9c
    v0 = 0x72;                                                  // 0x00666d90: addiu $v0, $zero, 0x72
    goto label_0x666db8;                                        // 0x00666d94: b 0x666db8
    v0 = 0x74;                                                  // 0x00666d98: addiu $v0, $zero, 0x74
label_0x666d9c:
    goto label_0x666dbc;                                        // 0x00666d9c: b 0x666dbc
    a2 = v0 & 0xff;                                             // 0x00666da0: andi $a2, $v0, 0xff
label_0x666da4:
    v0 = *(uint8_t*)((s4) + 0xbb3);                             // 0x00666da4: lbu $v0, 0xbb3($s4)
    v0 = v0 & 1;                                                // 0x00666da8: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x666db8;                           // 0x00666dac: beqz $v0, 0x666db8
    v0 = 2;                                                     // 0x00666db0: addiu $v0, $zero, 2
    v0 = 0x57;                                                  // 0x00666db4: addiu $v0, $zero, 0x57
label_0x666db8:
    a2 = v0 & 0xff;                                             // 0x00666db8: andi $a2, $v0, 0xff
label_0x666dbc:
    a1 = s4;                                                    // 0x00666dbc: move $a1, $s4
    FPU_F12 = FPU_F20;                                          // 0x00666dc0: mov.s $f12, $f20
    func_0057dd40();  // 57dd40                                 // 0x00666dc4: jal 0x57dd40
    a0 = 0x13;                                                  // 0x00666dc8: addiu $a0, $zero, 0x13
    goto label_0x666f34;                                        // 0x00666dcc: b 0x666f34
    /* nop */                                                   // 0x00666dd0: nop 
label_0x666dd4:
    a0 = 0x3e;                                                  // 0x00666dd4: addiu $a0, $zero, 0x3e
    FPU_F12 = FPU_F20;                                          // 0x00666dd8: mov.s $f12, $f20
    a2 = 0xc;                                                   // 0x00666ddc: addiu $a2, $zero, 0xc
    func_0057d7b0();  // 57d7b0                                 // 0x00666de0: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666de4: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666de8: b 0x666f34
    /* nop */                                                   // 0x00666dec: nop 
label_0x666df0:
    a2 = s2;                                                    // 0x00666df0: move $a2, $s2
    FPU_F12 = FPU_F20;                                          // 0x00666df4: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x00666df8: addiu $a0, $zero, 0x4c
    func_0057d7b0();  // 57d7b0                                 // 0x00666dfc: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666e00: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666e04: b 0x666f34
    /* nop */                                                   // 0x00666e08: nop 
label_0x666e0c:
    a1 = s4;                                                    // 0x00666e0c: move $a1, $s4
    a2 = 0;                                                     // 0x00666e10: move $a2, $zero
    a3 = 0x28;                                                  // 0x00666e14: addiu $a3, $zero, 0x28
    func_0057dc40();  // 57dc40                                 // 0x00666e18: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00666e1c: mov.s $f12, $f20
    a0 = 2;                                                     // 0x00666e20: addiu $a0, $zero, 2
    a1 = s4;                                                    // 0x00666e24: move $a1, $s4
    FPU_F12 = FPU_F20;                                          // 0x00666e28: mov.s $f12, $f20
    a3 = 0;                                                     // 0x00666e2c: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x00666e30: jal 0x57dc40
    a2 = a0;                                                    // 0x00666e34: move $a2, $a0
    goto label_0x666f34;                                        // 0x00666e38: b 0x666f34
    /* nop */                                                   // 0x00666e3c: nop 
label_0x666e40:
    a0 = 2;                                                     // 0x00666e40: addiu $a0, $zero, 2
    FPU_F12 = FPU_F20;                                          // 0x00666e44: mov.s $f12, $f20
    a2 = 0x48;                                                  // 0x00666e48: addiu $a2, $zero, 0x48
    func_0057d7b0();  // 57d7b0                                 // 0x00666e4c: jal 0x57d7b0
    a3 = 0x10;                                                  // 0x00666e50: addiu $a3, $zero, 0x10
    goto label_0x666f34;                                        // 0x00666e54: b 0x666f34
    /* nop */                                                   // 0x00666e58: nop 
label_0x666e5c:
    a0 = 0x16;                                                  // 0x00666e5c: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x00666e60: mov.s $f12, $f20
    a2 = 0x30;                                                  // 0x00666e64: addiu $a2, $zero, 0x30
    func_0057d7b0();  // 57d7b0                                 // 0x00666e68: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666e6c: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666e70: b 0x666f34
    /* nop */                                                   // 0x00666e74: nop 
label_0x666e78:
    a0 = 0x18;                                                  // 0x00666e78: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x00666e7c: mov.s $f12, $f20
    a2 = 0x30;                                                  // 0x00666e80: addiu $a2, $zero, 0x30
    func_0057d7b0();  // 57d7b0                                 // 0x00666e84: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666e88: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666e8c: b 0x666f34
    /* nop */                                                   // 0x00666e90: nop 
label_0x666e94:
    a0 = 0x28;                                                  // 0x00666e94: addiu $a0, $zero, 0x28
    FPU_F12 = FPU_F20;                                          // 0x00666e98: mov.s $f12, $f20
    a2 = 0x30;                                                  // 0x00666e9c: addiu $a2, $zero, 0x30
    func_0057d7b0();  // 57d7b0                                 // 0x00666ea0: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666ea4: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666ea8: b 0x666f34
    /* nop */                                                   // 0x00666eac: nop 
label_0x666eb0:
    a0 = 0x22;                                                  // 0x00666eb0: addiu $a0, $zero, 0x22
    FPU_F12 = FPU_F20;                                          // 0x00666eb4: mov.s $f12, $f20
    a2 = 0x30;                                                  // 0x00666eb8: addiu $a2, $zero, 0x30
    func_0057d7b0();  // 57d7b0                                 // 0x00666ebc: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666ec0: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666ec4: b 0x666f34
    /* nop */                                                   // 0x00666ec8: nop 
label_0x666ecc:
    a0 = 0x16;                                                  // 0x00666ecc: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x00666ed0: mov.s $f12, $f20
    a2 = 0x30;                                                  // 0x00666ed4: addiu $a2, $zero, 0x30
    func_0057d7b0();  // 57d7b0                                 // 0x00666ed8: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666edc: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666ee0: b 0x666f34
    /* nop */                                                   // 0x00666ee4: nop 
label_0x666ee8:
    a0 = 0x1a;                                                  // 0x00666ee8: addiu $a0, $zero, 0x1a
    FPU_F12 = FPU_F20;                                          // 0x00666eec: mov.s $f12, $f20
    a2 = 0x31;                                                  // 0x00666ef0: addiu $a2, $zero, 0x31
    func_0057d7b0();  // 57d7b0                                 // 0x00666ef4: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666ef8: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666efc: b 0x666f34
    /* nop */                                                   // 0x00666f00: nop 
label_0x666f04:
    a0 = 0x1a;                                                  // 0x00666f04: addiu $a0, $zero, 0x1a
    FPU_F12 = FPU_F20;                                          // 0x00666f08: mov.s $f12, $f20
    a2 = 0x31;                                                  // 0x00666f0c: addiu $a2, $zero, 0x31
    func_0057d7b0();  // 57d7b0                                 // 0x00666f10: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666f14: move $a3, $zero
    goto label_0x666f34;                                        // 0x00666f18: b 0x666f34
    /* nop */                                                   // 0x00666f1c: nop 
label_0x666f20:
    a0 = 0xe;                                                   // 0x00666f20: addiu $a0, $zero, 0xe
    FPU_F12 = FPU_F20;                                          // 0x00666f24: mov.s $f12, $f20
    a2 = 0x30;                                                  // 0x00666f28: addiu $a2, $zero, 0x30
    func_0057d7b0();  // 57d7b0                                 // 0x00666f2c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00666f30: move $a3, $zero
label_0x666f34:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00666f34: ld $ra, 0x60($sp)
label_0x666f38:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00666f38: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00666f3c: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00666f40: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00666f44: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00666f48: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00666f4c: lq $s0, 0x10($sp)
    return;                                                     // 0x00666f50: jr $ra
    sp = sp + 0x70;                                             // 0x00666f54: addiu $sp, $sp, 0x70
}