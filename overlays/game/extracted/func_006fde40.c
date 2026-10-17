void func_006fde40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fde40: addiu $sp, $sp, -0x20
    v0 = 0x76 << 16;                                            // 0x006fde44: lui $v0, 0x76
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fde48: sd $ra, 0x10($sp)
    v0 = 0x00760652;  // v0 + 0x652                             // 0x006fde4c: addiu $v0, $v0, 0x652
    *(vec128_t*)(sp) = s0;                                      // 0x006fde50: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006fde54: lhu $a1, 0x1e2($a0)
    s0 = a0;                                                    // 0x006fde58: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006fde5c: lbu $a0, 0xbb0($a0)
    v1 = a0 << 1;                                               // 0x006fde60: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006fde64: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006fde68: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006fde6c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006fde70: lbu $v0, 0($v0)
    if (a1 == v0) goto label_0x6fde80;                          // 0x006fde74: beq $a1, $v0, 0x6fde80
    v0 = 9;                                                     // 0x006fde78: addiu $v0, $zero, 9
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006fde7c: sb $v0, 8($s0)
label_0x6fde80:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006fde80: lw $v0, 0x24($s0)
    g_0024b2c4 = v0;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006fde84: sw $v0, -0x5e2c($gp)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006fde88: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((s0) + 0x44);  // Load float             // 0x006fde8c: lwc1 $f0, 0x44($s0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006fde90: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x6fdebc;                         // 0x006fde94: bc1f 0x6fdebc
    v0 = 1;                                                     // 0x006fde98: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006fde9c: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0x4c);  // Load float             // 0x006fdea0: lwc1 $f0, 0x4c($s0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006fdea4: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x6fdeb8;                         // 0x006fdea8: bc1f 0x6fdeb8
    /* nop */                                                   // 0x006fdeac: nop 
    goto label_0x6fdec0;                                        // 0x006fdeb0: b 0x6fdec0
    g_0024b2ac = 0;  // Global at 0x0024b2ac (gp-0x5e44)        // 0x006fdeb4: sb $zero, -0x5e44($gp)
label_0x6fdeb8:
    v0 = 1;                                                     // 0x006fdeb8: addiu $v0, $zero, 1
label_0x6fdebc:
    g_0024b2ac = v0;  // Global at 0x0024b2ac (gp-0x5e44)       // 0x006fdebc: sb $v0, -0x5e44($gp)
label_0x6fdec0:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006fdec0: lwc1 $f2, 0x38($s0)
    a1 = 1;                                                     // 0x006fdec4: addiu $a1, $zero, 1
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006fdec8: lwc1 $f1, 0x3c($s0)
    a0 = 0x10;                                                  // 0x006fdecc: addiu $a0, $zero, 0x10
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006fded0: lwc1 $f0, 0x40($s0)
    v1 = -2;                                                    // 0x006fded4: addiu $v1, $zero, -2
    v0 = 4;                                                     // 0x006fded8: addiu $v0, $zero, 4
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x006fdedc: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x006fdee0: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x006fdee4: swc1 $f0, 0x4c($s0)
    t1 = *(int16_t*)((s0) + 0x90);                              // 0x006fdee8: lh $t1, 0x90($s0)
    t0 = *(int16_t*)((s0) + 0x92);                              // 0x006fdeec: lh $t0, 0x92($s0)
    a3 = *(int16_t*)((s0) + 0x94);                              // 0x006fdef0: lh $a3, 0x94($s0)
    a2 = *(int16_t*)((s0) + 0x96);                              // 0x006fdef4: lh $a2, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = t1;                             // 0x006fdef8: sh $t1, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = t0;                             // 0x006fdefc: sh $t0, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = a3;                             // 0x006fdf00: sh $a3, 0xa4($s0)
    *(uint16_t*)((s0) + 0xa6) = a2;                             // 0x006fdf04: sh $a2, 0xa6($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x006fdf08: sb $a1, 1($s0)
    *(uint8_t*)((s0) + 0x54f) = a1;                             // 0x006fdf0c: sb $a1, 0x54f($s0)
    *(uint16_t*)((s0) + 0x546) = a0;                            // 0x006fdf10: sh $a0, 0x546($s0)
    *(uint8_t*)((s0) + 0xc54) = 0;                              // 0x006fdf14: sb $zero, 0xc54($s0)
    *(uint8_t*)((s0) + 0xc55) = a1;                             // 0x006fdf18: sb $a1, 0xc55($s0)
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006fdf1c: lw $a0, 0xcb0($s0)
    v1 = a0 & v1;                                               // 0x006fdf20: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006fdf24: sw $v1, 0xcb0($s0)
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x006fdf28: sb $zero, 0x32($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006fdf2c: sb $zero, 0xbbd($s0)
    g_0024b2b0 = 0;  // Global at 0x0024b2b0 (gp-0x5e40)        // 0x006fdf30: sb $zero, -0x5e40($gp)
    *(uint8_t*)((s0) + 0xc9e) = 0;                              // 0x006fdf34: sb $zero, 0xc9e($s0)
    *(uint8_t*)((s0) + 0xc4a) = a1;                             // 0x006fdf38: sb $a1, 0xc4a($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006fdf3c: sw $zero, 0x4ec($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006fdf40: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006fdf44: sw $zero, 0x4e4($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006fdf48: lbu $v1, 8($s0)
    if (v1 == v0) goto label_0x6fdf8c;                          // 0x006fdf4c: beq $v1, $v0, 0x6fdf8c
    at = 0x49 << 16;                                            // 0x006fdf50: lui $at, 0x49
    v1 = 0x20 << 16;                                            // 0x006fdf54: lui $v1, 0x20
    v0 = g_0048fff8;  // Global at 0x0048fff8                   // 0x006fdf58: lw $v0, -8($at)
    v0 = v0 & v1;                                               // 0x006fdf5c: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6fdf8c;                           // 0x006fdf60: beqz $v0, 0x6fdf8c
    /* nop */                                                   // 0x006fdf64: nop 
    at = 0x49 << 16;                                            // 0x006fdf68: lui $at, 0x49
    v0 = g_00490038;  // Global at 0x00490038                   // 0x006fdf6c: lw $v0, 0x38($at)
    v0 = v0 & v1;                                               // 0x006fdf70: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6fdf8c;                           // 0x006fdf74: bnez $v0, 0x6fdf8c
    /* nop */                                                   // 0x006fdf78: nop 
    *(uint8_t*)((s0) + 0x13f) = a1;                             // 0x006fdf7c: sb $a1, 0x13f($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006fdf80: lh $v0, 0x540($s0)
    v0 = v0 + 1;                                                // 0x006fdf84: addiu $v0, $v0, 1
    *(uint32_t*)((s0) + 0x138) = v0;                            // 0x006fdf88: sw $v0, 0x138($s0)
label_0x6fdf8c:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006fdf8c: lw $v0, 0x24($s0)
    if (v0 == 0) goto label_0x6fdfac;                           // 0x006fdf90: beqz $v0, 0x6fdfac
    g_0024b2c4 = v0;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006fdf94: sw $v0, -0x5e2c($gp)
    v0 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006fdf98: lw $v0, -0x5e2c($gp)
    a1 = *(int8_t*)((v0) + 3);                                  // 0x006fdf9c: lb $a1, 3($v0)
    func_0057de40();  // 57de40                                 // 0x006fdfa0: jal 0x57de40
    a0 = s0;                                                    // 0x006fdfa4: move $a0, $s0
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x006fdfa8: swc1 $f0, 0xbec($s0)
label_0x6fdfac:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006fdfac: lbu $v1, 8($s0)
    v0 = 3;                                                     // 0x006fdfb0: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6fdfdc;                          // 0x006fdfb4: beq $v1, $v0, 0x6fdfdc
    v0 = 4;                                                     // 0x006fdfb8: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6fdfdc;                          // 0x006fdfbc: beq $v1, $v0, 0x6fdfdc
    /* nop */                                                   // 0x006fdfc0: nop 
    FPU_F12 = *(float*)((s0) + 0xbe4);  // Load float           // 0x006fdfc4: lwc1 $f12, 0xbe4($s0)
    a1 = *(int32_t*)((s0) + 0xca8);                             // 0x006fdfc8: lw $a1, 0xca8($s0)
    FPU_F13 = *(float*)((s0) + 0xbe8);  // Load float           // 0x006fdfcc: lwc1 $f13, 0xbe8($s0)
    a0 = s0;                                                    // 0x006fdfd0: move $a0, $s0
    func_006129c0();  // 6129c0                                 // 0x006fdfd4: jal 0x6129c0
    a2 = 0;                                                     // 0x006fdfd8: move $a2, $zero
label_0x6fdfdc:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006fdfdc: lbu $v1, 8($s0)
    v0 = 4;                                                     // 0x006fdfe0: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6fe020;                          // 0x006fdfe4: beq $v1, $v0, 0x6fe020
    v0 = 9;                                                     // 0x006fdfe8: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x6fe020;                          // 0x006fdfec: beq $v1, $v0, 0x6fe020
    /* nop */                                                   // 0x006fdff0: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x006fdff4: lb $v1, 1($s0)
    v0 = 1;                                                     // 0x006fdff8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6fe020;                          // 0x006fdffc: bne $v1, $v0, 0x6fe020
    a0 = s0;                                                    // 0x006fe000: move $a0, $s0
    func_005b2160();  // 5b2160                                 // 0x006fe004: jal 0x5b2160
    /* nop */                                                   // 0x006fe008: nop 
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x006fe00c: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x6fe020;                           // 0x006fe010: beqz $v0, 0x6fe020
    a0 = s0;                                                    // 0x006fe014: move $a0, $s0
    func_00702940();  // 702940                                 // 0x006fe018: jal 0x702940
    /* nop */                                                   // 0x006fe01c: nop 
label_0x6fe020:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006fe020: lbu $v1, 8($s0)
    v0 = 3;                                                     // 0x006fe024: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6fe038;                          // 0x006fe028: beq $v1, $v0, 0x6fe038
    a0 = s0;                                                    // 0x006fe02c: move $a0, $s0
    func_00615980();  // 615980                                 // 0x006fe030: jal 0x615980
    /* nop */                                                   // 0x006fe034: nop 
label_0x6fe038:
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006fe038: lbu $v0, 8($s0)
    if (v0 == 0) goto label_0x6fe04c;                           // 0x006fe03c: beqz $v0, 0x6fe04c
    a0 = s0;                                                    // 0x006fe040: move $a0, $s0
    func_0057b7b0();  // 57b7b0                                 // 0x006fe044: jal 0x57b7b0
    a1 = 0;                                                     // 0x006fe048: move $a1, $zero
label_0x6fe04c:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006fe04c: lbu $v1, 8($s0)
    v0 = 0x75 << 16;                                            // 0x006fe050: lui $v0, 0x75
    v0 = 0x0074ff30;  // v0 + -0xd0                             // 0x006fe054: addiu $v0, $v0, -0xd0
    v1 = v1 << 2;                                               // 0x006fe058: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006fe05c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006fe060: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006fe064: jalr $v0
    a0 = s0;                                                    // 0x006fe068: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x006fe06c: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x6fe0a4;                           // 0x006fe070: bnez $v0, 0x6fe0a4
    a0 = s0 + 0xc0;                                             // 0x006fe074: addiu $a0, $s0, 0xc0
    v0 = g_0024b2b0;  // Global at 0x0024b2b0 (gp-0x5e40)       // 0x006fe078: lbu $v0, -0x5e40($gp)
    if (v0 == 0) goto label_0x6fe094;                           // 0x006fe07c: beqz $v0, 0x6fe094
    a0 = s0;                                                    // 0x006fe080: move $a0, $s0
    func_00614f60();  // 614f60                                 // 0x006fe084: jal 0x614f60
    a0 = s0;                                                    // 0x006fe088: move $a0, $s0
    goto label_0x6fe0b4;                                        // 0x006fe08c: b 0x6fe0b4
    a0 = s0;                                                    // 0x006fe090: move $a0, $s0
label_0x6fe094:
    func_006318e0();  // 6318e0                                 // 0x006fe094: jal 0x6318e0
    /* nop */                                                   // 0x006fe098: nop 
    goto label_0x6fe0b0;                                        // 0x006fe09c: b 0x6fe0b0
    /* nop */                                                   // 0x006fe0a0: nop 
label_0x6fe0a4:
    a1 = 0;                                                     // 0x006fe0a4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006fe0a8: jal 0x107c70
    a2 = 0xc;                                                   // 0x006fe0ac: addiu $a2, $zero, 0xc
label_0x6fe0b0:
    a0 = s0;                                                    // 0x006fe0b0: move $a0, $s0
label_0x6fe0b4:
    func_007031f0();  // 7031f0                                 // 0x006fe0b4: jal 0x7031f0
    a1 = 0;                                                     // 0x006fe0b8: move $a1, $zero
    func_00611280();  // 611280                                 // 0x006fe0bc: jal 0x611280
    a0 = s0;                                                    // 0x006fe0c0: move $a0, $s0
    func_00702b90();  // 702b90                                 // 0x006fe0c4: jal 0x702b90
    a0 = s0;                                                    // 0x006fe0c8: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xc55);                             // 0x006fe0cc: lbu $v1, 0xc55($s0)
    v0 = 0xff;                                                  // 0x006fe0d0: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6fe11c;                          // 0x006fe0d4: beq $v1, $v0, 0x6fe11c
    at = 0x49 << 16;                                            // 0x006fe0d8: lui $at, 0x49
    v0 = 1;                                                     // 0x006fe0dc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6fe0f0;                          // 0x006fe0e0: beq $v1, $v0, 0x6fe0f0
    at = 0x49 << 16;                                            // 0x006fe0e4: lui $at, 0x49
    goto label_0x6fe148;                                        // 0x006fe0e8: b 0x6fe148
    v0 = *(uint8_t*)((s0) + 0xc54);                             // 0x006fe0ec: lbu $v0, 0xc54($s0)
label_0x6fe0f0:
    v0 = -0x81;                                                 // 0x006fe0f0: addiu $v0, $zero, -0x81
    v1 = g_0048fe7c;  // Global at 0x0048fe7c                   // 0x006fe0f4: lw $v1, -0x184($at)
    v1 = v1 | 0x40;                                             // 0x006fe0f8: ori $v1, $v1, 0x40
    at = 0x49 << 16;                                            // 0x006fe0fc: lui $at, 0x49
    g_0048fe7c = v1;  // Global at 0x0048fe7c                   // 0x006fe100: sw $v1, -0x184($at)
    at = 0x49 << 16;                                            // 0x006fe104: lui $at, 0x49
    v1 = g_0048fe7c;  // Global at 0x0048fe7c                   // 0x006fe108: lw $v1, -0x184($at)
    v0 = v1 & v0;                                               // 0x006fe10c: and $v0, $v1, $v0
    at = 0x49 << 16;                                            // 0x006fe110: lui $at, 0x49
    goto label_0x6fe144;                                        // 0x006fe114: b 0x6fe144
    g_0048fe7c = v0;  // Global at 0x0048fe7c                   // 0x006fe118: sw $v0, -0x184($at)
label_0x6fe11c:
    v0 = -0x41;                                                 // 0x006fe11c: addiu $v0, $zero, -0x41
    v1 = g_0048fe7c;  // Global at 0x0048fe7c                   // 0x006fe120: lw $v1, -0x184($at)
    v0 = v1 & v0;                                               // 0x006fe124: and $v0, $v1, $v0
    at = 0x49 << 16;                                            // 0x006fe128: lui $at, 0x49
    g_0048fe7c = v0;  // Global at 0x0048fe7c                   // 0x006fe12c: sw $v0, -0x184($at)
    at = 0x49 << 16;                                            // 0x006fe130: lui $at, 0x49
    v0 = g_0048fe7c;  // Global at 0x0048fe7c                   // 0x006fe134: lw $v0, -0x184($at)
    v0 = v0 | 0x80;                                             // 0x006fe138: ori $v0, $v0, 0x80
    at = 0x49 << 16;                                            // 0x006fe13c: lui $at, 0x49
    g_0048fe7c = v0;  // Global at 0x0048fe7c                   // 0x006fe140: sw $v0, -0x184($at)
label_0x6fe144:
    v0 = *(uint8_t*)((s0) + 0xc54);                             // 0x006fe144: lbu $v0, 0xc54($s0)
label_0x6fe148:
    *(uint8_t*)((s0) + 0xbcc) = v0;                             // 0x006fe148: sb $v0, 0xbcc($s0)
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x006fe14c: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x006fe150: jal 0x57b350
    a0 = s0;                                                    // 0x006fe154: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fe158: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fe15c: lq $s0, 0($sp)
    return;                                                     // 0x006fe160: jr $ra
    sp = sp + 0x20;                                             // 0x006fe164: addiu $sp, $sp, 0x20
}