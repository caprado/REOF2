void func_006d9e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d9e50: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x006d9e54: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d9e58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d9e5c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xc4a) = v0;                             // 0x006d9e60: sb $v0, 0xc4a($a0)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x006d9e64: lw $v0, 0x24($a0)
    g_0024b298 = v0;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006d9e68: sw $v0, -0x5e58($gp)
    FPU_F1 = *(float*)((a0) + 0x38);  // Load float             // 0x006d9e6c: lwc1 $f1, 0x38($a0)
    FPU_F0 = *(float*)((a0) + 0x44);  // Load float             // 0x006d9e70: lwc1 $f0, 0x44($a0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006d9e74: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x6d9e9c;                         // 0x006d9e78: bc1f 0x6d9e9c
    s0 = a0;                                                    // 0x006d9e7c: move $s0, $a0
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006d9e80: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0x4c);  // Load float             // 0x006d9e84: lwc1 $f0, 0x4c($s0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006d9e88: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x6d9ea0;                         // 0x006d9e8c: bc1f 0x6d9ea0
    v0 = 1;                                                     // 0x006d9e90: addiu $v0, $zero, 1
    goto label_0x6d9ea4;                                        // 0x006d9e94: b 0x6d9ea4
    g_0024b280 = 0;  // Global at 0x0024b280 (gp-0x5e70)        // 0x006d9e98: sb $zero, -0x5e70($gp)
label_0x6d9e9c:
    v0 = 1;                                                     // 0x006d9e9c: addiu $v0, $zero, 1
label_0x6d9ea0:
    g_0024b280 = v0;  // Global at 0x0024b280 (gp-0x5e70)       // 0x006d9ea0: sb $v0, -0x5e70($gp)
label_0x6d9ea4:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006d9ea4: lwc1 $f2, 0x38($s0)
    v1 = 0x10;                                                  // 0x006d9ea8: addiu $v1, $zero, 0x10
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006d9eac: lwc1 $f1, 0x3c($s0)
    v0 = -0x202;                                                // 0x006d9eb0: addiu $v0, $zero, -0x202
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006d9eb4: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x006d9eb8: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x006d9ebc: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x006d9ec0: swc1 $f0, 0x4c($s0)
    a3 = *(int16_t*)((s0) + 0x90);                              // 0x006d9ec4: lh $a3, 0x90($s0)
    a2 = *(int16_t*)((s0) + 0x92);                              // 0x006d9ec8: lh $a2, 0x92($s0)
    a1 = *(int16_t*)((s0) + 0x94);                              // 0x006d9ecc: lh $a1, 0x94($s0)
    a0 = *(int16_t*)((s0) + 0x96);                              // 0x006d9ed0: lh $a0, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = a3;                             // 0x006d9ed4: sh $a3, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = a2;                             // 0x006d9ed8: sh $a2, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = a1;                             // 0x006d9edc: sh $a1, 0xa4($s0)
    *(uint16_t*)((s0) + 0xa6) = a0;                             // 0x006d9ee0: sh $a0, 0xa6($s0)
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006d9ee4: sh $v1, 0x546($s0)
    *(uint8_t*)((s0) + 0xc54) = 0;                              // 0x006d9ee8: sb $zero, 0xc54($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006d9eec: lw $v1, 0xcb0($s0)
    v0 = v1 & v0;                                               // 0x006d9ef0: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006d9ef4: sw $v0, 0xcb0($s0)
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x006d9ef8: sb $zero, 0x32($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006d9efc: sb $zero, 0xbbd($s0)
    *(uint8_t*)((s0) + 0xc9e) = 0;                              // 0x006d9f00: sb $zero, 0xc9e($s0)
    g_0024b284 = 0;  // Global at 0x0024b284 (gp-0x5e6c)        // 0x006d9f04: sb $zero, -0x5e6c($gp)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006d9f08: sw $zero, 0x4ec($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006d9f0c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006d9f10: sw $zero, 0x4e4($s0)
    v0 = *(int8_t*)((s0) + 0xc9c);                              // 0x006d9f14: lb $v0, 0xc9c($s0)
    if (v0 != 0) goto label_0x6d9f88;                           // 0x006d9f18: bnez $v0, 0x6d9f88
    at = 0x73 << 16;                                            // 0x006d9f1c: lui $at, 0x73
    v0 = g_007350ec;  // Global at 0x007350ec                   // 0x006d9f20: lw $v0, 0x50ec($at)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006d9f24: lw $v0, 4($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x006d9f28: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x006d9f2c: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x006d9f30: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006d9f34: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006d9f38: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006d9f3c: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006d9f40: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006d9f44: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x006d9f48: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x006d9f4c: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x006d9f50: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x006d9f54: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006d9f58: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006d9f5c: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006d9f60: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006d9f64: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x006d9f68: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x006d9f6c: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x006d9f70: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x006d9f74: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x006d9f78: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x006d9f7c: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x006d9f80: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x006d9f84: swc1 $f0, 0x1c8($s0)
label_0x6d9f88:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006d9f88: lw $v0, 0x24($s0)
    if (v0 == 0) goto label_0x6d9fa8;                           // 0x006d9f8c: beqz $v0, 0x6d9fa8
    g_0024b298 = v0;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006d9f90: sw $v0, -0x5e58($gp)
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006d9f94: lw $v0, -0x5e58($gp)
    a1 = *(int8_t*)((v0) + 3);                                  // 0x006d9f98: lb $a1, 3($v0)
    func_0057de40();  // 57de40                                 // 0x006d9f9c: jal 0x57de40
    a0 = s0;                                                    // 0x006d9fa0: move $a0, $s0
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x006d9fa4: swc1 $f0, 0xbec($s0)
label_0x6d9fa8:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006d9fa8: lbu $v1, 8($s0)
    v0 = 3;                                                     // 0x006d9fac: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6d9fd8;                          // 0x006d9fb0: beq $v1, $v0, 0x6d9fd8
    v0 = 4;                                                     // 0x006d9fb4: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6d9fd8;                          // 0x006d9fb8: beq $v1, $v0, 0x6d9fd8
    /* nop */                                                   // 0x006d9fbc: nop 
    FPU_F12 = *(float*)((s0) + 0xbe4);  // Load float           // 0x006d9fc0: lwc1 $f12, 0xbe4($s0)
    a1 = *(int32_t*)((s0) + 0xca8);                             // 0x006d9fc4: lw $a1, 0xca8($s0)
    FPU_F13 = *(float*)((s0) + 0xbe8);  // Load float           // 0x006d9fc8: lwc1 $f13, 0xbe8($s0)
    a0 = s0;                                                    // 0x006d9fcc: move $a0, $s0
    func_006129c0();  // 6129c0                                 // 0x006d9fd0: jal 0x6129c0
    a2 = 0;                                                     // 0x006d9fd4: move $a2, $zero
label_0x6d9fd8:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006d9fd8: lbu $v1, 8($s0)
    if (v1 == 0) goto label_0x6da008;                           // 0x006d9fdc: beqz $v1, 0x6da008
    a0 = s0;                                                    // 0x006d9fe0: move $a0, $s0
    v0 = 4;                                                     // 0x006d9fe4: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6da004;                          // 0x006d9fe8: beq $v1, $v0, 0x6da004
    /* nop */                                                   // 0x006d9fec: nop 
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x006d9ff0: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x6da004;                           // 0x006d9ff4: beqz $v0, 0x6da004
    a0 = s0;                                                    // 0x006d9ff8: move $a0, $s0
    func_006de5b0();  // 6de5b0                                 // 0x006d9ffc: jal 0x6de5b0
    /* nop */                                                   // 0x006da000: nop 
label_0x6da004:
    a0 = s0;                                                    // 0x006da004: move $a0, $s0
label_0x6da008:
    func_00615980();  // 615980                                 // 0x006da008: jal 0x615980
    /* nop */                                                   // 0x006da00c: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006da010: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x6da02c;                            // 0x006da014: bgtz $v0, 0x6da02c
    /* nop */                                                   // 0x006da018: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006da01c: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x006da020: ori $v0, $v0, 0x201
    goto label_0x6da03c;                                        // 0x006da024: b 0x6da03c
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006da028: sw $v0, 0xcb0($s0)
label_0x6da02c:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006da02c: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x006da030: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x006da034: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006da038: sw $v0, 0xcb0($s0)
label_0x6da03c:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006da03c: lbu $v1, 8($s0)
    v0 = 0x75 << 16;                                            // 0x006da040: lui $v0, 0x75
    v0 = 0x0074da60;  // v0 + -0x25a0                           // 0x006da044: addiu $v0, $v0, -0x25a0
    v1 = v1 << 2;                                               // 0x006da048: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006da04c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006da050: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006da054: jalr $v0
    a0 = s0;                                                    // 0x006da058: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 4);                                 // 0x006da05c: lbu $v0, 4($s0)
    if (v0 == 0) goto label_0x6da070;                           // 0x006da060: beqz $v0, 0x6da070
    a0 = s0;                                                    // 0x006da064: move $a0, $s0
    func_005b2160();  // 5b2160                                 // 0x006da068: jal 0x5b2160
    /* nop */                                                   // 0x006da06c: nop 
label_0x6da070:
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x006da070: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x6da0a8;                           // 0x006da074: bnez $v0, 0x6da0a8
    a0 = s0 + 0xc0;                                             // 0x006da078: addiu $a0, $s0, 0xc0
    v0 = g_0024b284;  // Global at 0x0024b284 (gp-0x5e6c)       // 0x006da07c: lbu $v0, -0x5e6c($gp)
    if (v0 == 0) goto label_0x6da098;                           // 0x006da080: beqz $v0, 0x6da098
    a0 = s0;                                                    // 0x006da084: move $a0, $s0
    func_00614f60();  // 614f60                                 // 0x006da088: jal 0x614f60
    a0 = s0;                                                    // 0x006da08c: move $a0, $s0
    goto label_0x6da0b8;                                        // 0x006da090: b 0x6da0b8
    v0 = *(int16_t*)((s0) + 0xd60);                             // 0x006da094: lh $v0, 0xd60($s0)
label_0x6da098:
    func_006318e0();  // 6318e0                                 // 0x006da098: jal 0x6318e0
    /* nop */                                                   // 0x006da09c: nop 
    goto label_0x6da0b4;                                        // 0x006da0a0: b 0x6da0b4
    /* nop */                                                   // 0x006da0a4: nop 
label_0x6da0a8:
    a1 = 0;                                                     // 0x006da0a8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006da0ac: jal 0x107c70
    a2 = 0xc;                                                   // 0x006da0b0: addiu $a2, $zero, 0xc
label_0x6da0b4:
    v0 = *(int16_t*)((s0) + 0xd60);                             // 0x006da0b4: lh $v0, 0xd60($s0)
label_0x6da0b8:
    if (v0 <= 0) goto label_0x6da0d4;                           // 0x006da0b8: blez $v0, 0x6da0d4
    v0 = 1;                                                     // 0x006da0bc: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xd81) = v0;                             // 0x006da0c0: sb $v0, 0xd81($s0)
    v0 = *(int16_t*)((s0) + 0xd60);                             // 0x006da0c4: lh $v0, 0xd60($s0)
    v0 = v0 + -1;                                               // 0x006da0c8: addiu $v0, $v0, -1
    goto label_0x6da0dc;                                        // 0x006da0cc: b 0x6da0dc
    *(uint16_t*)((s0) + 0xd60) = v0;                            // 0x006da0d0: sh $v0, 0xd60($s0)
label_0x6da0d4:
    *(uint8_t*)((s0) + 0xd81) = 0;                              // 0x006da0d4: sb $zero, 0xd81($s0)
    *(uint16_t*)((s0) + 0xd60) = 0;                             // 0x006da0d8: sh $zero, 0xd60($s0)
label_0x6da0dc:
    v0 = *(int16_t*)((s0) + 0xd62);                             // 0x006da0dc: lh $v0, 0xd62($s0)
    v0 = v0 + -1;                                               // 0x006da0e0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xd62) = v0;                            // 0x006da0e4: sh $v0, 0xd62($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006da0e8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006da0ec: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6da10c;                            // 0x006da0f0: bgtz $v0, 0x6da10c
    v0 = 0x1e;                                                  // 0x006da0f4: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x006da0f8: move $a0, $s0
    *(uint16_t*)((s0) + 0xd62) = v0;                            // 0x006da0fc: sh $v0, 0xd62($s0)
    a1 = 6;                                                     // 0x006da100: addiu $a1, $zero, 6
    func_001b8a80();  // 1b8a80                                 // 0x006da104: jal 0x1b8a80
    a2 = 0;                                                     // 0x006da108: move $a2, $zero
label_0x6da10c:
    v0 = *(int16_t*)((s0) + 0xd68);                             // 0x006da10c: lh $v0, 0xd68($s0)
    if (v0 == 0) goto label_0x6da138;                           // 0x006da110: beqz $v0, 0x6da138
    a0 = s0;                                                    // 0x006da114: move $a0, $s0
    v0 = v0 + -1;                                               // 0x006da118: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xd68) = v0;                            // 0x006da11c: sh $v0, 0xd68($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006da120: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006da124: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6da134;                            // 0x006da128: bgtz $v0, 0x6da134
    /* nop */                                                   // 0x006da12c: nop 
    *(uint16_t*)((s0) + 0xd68) = 0;                             // 0x006da130: sh $zero, 0xd68($s0)
label_0x6da134:
    a0 = s0;                                                    // 0x006da134: move $a0, $s0
label_0x6da138:
    func_006ce870();  // 6ce870                                 // 0x006da138: jal 0x6ce870
    a1 = 1;                                                     // 0x006da13c: addiu $a1, $zero, 1
    func_006cec40();  // 6cec40                                 // 0x006da140: jal 0x6cec40
    a0 = s0;                                                    // 0x006da144: move $a0, $s0
    func_00611280();  // 611280                                 // 0x006da148: jal 0x611280
    a0 = s0;                                                    // 0x006da14c: move $a0, $s0
    func_006de910();  // 6de910                                 // 0x006da150: jal 0x6de910
    a0 = s0;                                                    // 0x006da154: move $a0, $s0
    func_006da190();  // 6da190                                 // 0x006da158: jal 0x6da190
    a0 = s0;                                                    // 0x006da15c: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc54);                             // 0x006da160: lbu $v0, 0xc54($s0)
    *(uint8_t*)((s0) + 0xbcc) = v0;                             // 0x006da164: sb $v0, 0xbcc($s0)
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x006da168: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x006da16c: jal 0x57b350
    a0 = s0;                                                    // 0x006da170: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006da174: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006da178: lq $s0, 0($sp)
    return;                                                     // 0x006da17c: jr $ra
    sp = sp + 0x20;                                             // 0x006da180: addiu $sp, $sp, 0x20
}