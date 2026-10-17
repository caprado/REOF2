void func_006acb10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006acb10: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006acb14: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006acb18: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006acb1c: sq $s0, 0($sp)
    FPU_F0 = *(float*)((a0) + 0x170);  // Load float            // 0x006acb20: lwc1 $f0, 0x170($a0)
    *(float*)((a0) + 0xd44) = FPU_F0;  // Store float           // 0x006acb24: swc1 $f0, 0xd44($a0)
    v0 = *(uint8_t*)((a0) + 0xbfc);                             // 0x006acb28: lbu $v0, 0xbfc($a0)
    if (v0 != 0) goto label_0x6acb60;                           // 0x006acb2c: bnez $v0, 0x6acb60
    s0 = a0;                                                    // 0x006acb30: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006acb34: lbu $v0, 8($s0)
    if (v0 == 0) goto label_0x6acb60;                           // 0x006acb38: beqz $v0, 0x6acb60
    at = 0x47 << 16;                                            // 0x006acb3c: lui $at, 0x47
    v0 = 2;                                                     // 0x006acb40: addiu $v0, $zero, 2
    FPU_F0 = *(float*)((at) + 0x507c);  // Load float           // 0x006acb44: lwc1 $f0, 0x507c($at)
    *(float*)((s0) + 0xd40) = FPU_F0;  // Store float           // 0x006acb48: swc1 $f0, 0xd40($s0)
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006acb4c: lbu $v1, 0xbbb($s0)
    if (v1 != v0) goto label_0x6acb60;                          // 0x006acb50: bne $v1, $v0, 0x6acb60
    /* nop */                                                   // 0x006acb54: nop 
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x006acb58: lwc1 $f0, 0xd40($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006acb5c: swc1 $f0, 0x3c($s0)
label_0x6acb60:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006acb60: lwc1 $f2, 0x38($s0)
    v0 = 0x10;                                                  // 0x006acb64: addiu $v0, $zero, 0x10
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006acb68: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006acb6c: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x006acb70: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x006acb74: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x006acb78: swc1 $f0, 0x4c($s0)
    a2 = *(int16_t*)((s0) + 0x90);                              // 0x006acb7c: lh $a2, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006acb80: lh $a1, 0x92($s0)
    a0 = *(int16_t*)((s0) + 0x94);                              // 0x006acb84: lh $a0, 0x94($s0)
    v1 = *(int16_t*)((s0) + 0x96);                              // 0x006acb88: lh $v1, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = a2;                             // 0x006acb8c: sh $a2, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = a1;                             // 0x006acb90: sh $a1, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = a0;                             // 0x006acb94: sh $a0, 0xa4($s0)
    *(uint16_t*)((s0) + 0xa6) = v1;                             // 0x006acb98: sh $v1, 0xa6($s0)
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006acb9c: sh $v0, 0x546($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006acba0: sb $zero, 0xbbd($s0)
    *(uint8_t*)((s0) + 0xc9e) = 0;                              // 0x006acba4: sb $zero, 0xc9e($s0)
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x006acba8: sb $zero, 0x32($s0)
    *(uint8_t*)((s0) + 0xc54) = 0;                              // 0x006acbac: sb $zero, 0xc54($s0)
    s1 = *(int32_t*)((s0) + 0x24);                              // 0x006acbb0: lw $s1, 0x24($s0)
    if (s1 == 0) goto label_0x6acbf0;                           // 0x006acbb4: beqz $s1, 0x6acbf0
    a0 = s0;                                                    // 0x006acbb8: move $a0, $s0
    a0 = s0;                                                    // 0x006acbbc: move $a0, $s0
    func_0057e4c0();  // 57e4c0                                 // 0x006acbc0: jal 0x57e4c0
    a1 = s1;                                                    // 0x006acbc4: move $a1, $s1
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x006acbc8: swc1 $f0, 0xbec($s0)
    a1 = s1 + 0x38;                                             // 0x006acbcc: addiu $a1, $s1, 0x38
    func_006b1530();  // 6b1530                                 // 0x006acbd0: jal 0x6b1530
    a0 = s0;                                                    // 0x006acbd4: move $a0, $s0
    v1 = (int64_t)v0 << 0x30;                                   // 0x006acbd8: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006acbdc: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006acbe0: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006acbe4: subu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0xbf4) = v0;                            // 0x006acbe8: sh $v0, 0xbf4($s0)
    a0 = s0;                                                    // 0x006acbec: move $a0, $s0
label_0x6acbf0:
    func_00615980();  // 615980                                 // 0x006acbf0: jal 0x615980
    /* nop */                                                   // 0x006acbf4: nop 
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006acbf8: lh $v0, 0x12($s0)
    if (v0 <= 0) goto label_0x6acc0c;                           // 0x006acbfc: blez $v0, 0x6acc0c
    /* nop */                                                   // 0x006acc00: nop 
    v0 = v0 + -1;                                               // 0x006acc04: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x006acc08: sh $v0, 0x12($s0)
label_0x6acc0c:
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x006acc0c: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x6acc4c;                           // 0x006acc10: beqz $v0, 0x6acc4c
    a0 = s0;                                                    // 0x006acc14: move $a0, $s0
    func_006af830();  // 6af830                                 // 0x006acc18: jal 0x6af830
    /* nop */                                                   // 0x006acc1c: nop 
    v1 = v0 & 0xff;                                             // 0x006acc20: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x6acc4c;                           // 0x006acc24: beqz $v1, 0x6acc4c
    /* nop */                                                   // 0x006acc28: nop 
    v0 = 1;                                                     // 0x006acc2c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6acc44;                          // 0x006acc30: bne $v1, $v0, 0x6acc44
    a0 = s0;                                                    // 0x006acc34: move $a0, $s0
    func_006af6f0();  // 6af6f0                                 // 0x006acc38: jal 0x6af6f0
    a0 = s0;                                                    // 0x006acc3c: move $a0, $s0
    a0 = s0;                                                    // 0x006acc40: move $a0, $s0
label_0x6acc44:
    func_0057b350();  // 57b350                                 // 0x006acc44: jal 0x57b350
    a1 = 2;                                                     // 0x006acc48: addiu $a1, $zero, 2
label_0x6acc4c:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006acc4c: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x6acc68;                            // 0x006acc50: bgtz $v0, 0x6acc68
    /* nop */                                                   // 0x006acc54: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006acc58: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x006acc5c: ori $v0, $v0, 0x201
    goto label_0x6acc78;                                        // 0x006acc60: b 0x6acc78
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006acc64: sw $v0, 0xcb0($s0)
label_0x6acc68:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006acc68: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x006acc6c: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x006acc70: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006acc74: sw $v0, 0xcb0($s0)
label_0x6acc78:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006acc78: lbu $v1, 0xbbb($s0)
    v0 = 0x74 << 16;                                            // 0x006acc7c: lui $v0, 0x74
    v0 = 0x0073e030;  // v0 + -0x1fd0                           // 0x006acc80: addiu $v0, $v0, -0x1fd0
    *(uint8_t*)((s0) + 0xc46) = v1;                             // 0x006acc84: sb $v1, 0xc46($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006acc88: lbu $v1, 8($s0)
    v1 = v1 << 2;                                               // 0x006acc8c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006acc90: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006acc94: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006acc98: jalr $v0
    a0 = s0;                                                    // 0x006acc9c: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x006acca0: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x6accbc;                           // 0x006acca4: bnez $v0, 0x6accbc
    a0 = s0 + 0xc0;                                             // 0x006acca8: addiu $a0, $s0, 0xc0
    func_006afcb0();  // 6afcb0                                 // 0x006accac: jal 0x6afcb0
    a0 = s0;                                                    // 0x006accb0: move $a0, $s0
    goto label_0x6acccc;                                        // 0x006accb4: b 0x6acccc
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006accb8: lbu $v1, 0xbbb($s0)
label_0x6accbc:
    a1 = 0;                                                     // 0x006accbc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006accc0: jal 0x107c70
    a2 = 0xc;                                                   // 0x006accc4: addiu $a2, $zero, 0xc
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006accc8: lbu $v1, 0xbbb($s0)
label_0x6acccc:
    v0 = 1;                                                     // 0x006acccc: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6acce4;                          // 0x006accd0: bne $v1, $v0, 0x6acce4
    /* nop */                                                   // 0x006accd4: nop 
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006accd8: lhu $v0, 0x546($s0)
    v0 = v0 | 4;                                                // 0x006accdc: ori $v0, $v0, 4
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006acce0: sh $v0, 0x546($s0)
label_0x6acce4:
    v0 = *(uint8_t*)((s0) + 4);                                 // 0x006acce4: lbu $v0, 4($s0)
    if (v0 != 0) goto label_0x6acd50;                           // 0x006acce8: bnez $v0, 0x6acd50
    a0 = s0;                                                    // 0x006accec: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006accf0: lbu $v0, 0xbbb($s0)
    if (v0 != 0) goto label_0x6acd28;                           // 0x006accf4: bnez $v0, 0x6acd28
    at = 0x74 << 16;                                            // 0x006accf8: lui $at, 0x74
    at = 0x74 << 16;                                            // 0x006accfc: lui $at, 0x74
    v0 = g_0073e250;  // Global at 0x0073e250                   // 0x006acd00: lw $v0, -0x1db0($at)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x006acd04: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x006acd08: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x006acd0c: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006acd10: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006acd14: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006acd18: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006acd1c: swc1 $f1, 0x1b4($s0)
    goto label_0x6acd4c;                                        // 0x006acd20: b 0x6acd4c
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006acd24: swc1 $f0, 0x1b8($s0)
label_0x6acd28:
    v0 = g_0073e254;  // Global at 0x0073e254                   // 0x006acd28: lw $v0, -0x1dac($at)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x006acd2c: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x006acd30: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x006acd34: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006acd38: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006acd3c: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006acd40: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006acd44: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006acd48: swc1 $f0, 0x1b8($s0)
label_0x6acd4c:
    a0 = s0;                                                    // 0x006acd4c: move $a0, $s0
label_0x6acd50:
    func_006b0f80();  // 6b0f80                                 // 0x006acd50: jal 0x6b0f80
    /* nop */                                                   // 0x006acd54: nop 
    func_00611280();  // 611280                                 // 0x006acd58: jal 0x611280
    a0 = s0;                                                    // 0x006acd5c: move $a0, $s0
    a1 = 0x74 << 16;                                            // 0x006acd60: lui $a1, 0x74
    a0 = s0;                                                    // 0x006acd64: move $a0, $s0
    a1 = 0x0073e0b8;  // a1 + -0x1f48                           // 0x006acd68: addiu $a1, $a1, -0x1f48
    func_0057c370();  // 57c370                                 // 0x006acd6c: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x006acd70: addiu $a2, $s0, 0xcf0
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006acd74: lbu $v0, 0xbbb($s0)
    if (v0 == 0) goto label_0x6acd84;                           // 0x006acd78: beqz $v0, 0x6acd84
    v0 = 1;                                                     // 0x006acd7c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x006acd80: sb $v0, 0xbbd($s0)
label_0x6acd84:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006acd84: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x006acd88: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6ace0c;                          // 0x006acd8c: bne $v1, $v0, 0x6ace0c
    /* nop */                                                   // 0x006acd90: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006acd94: lbu $v1, 9($s0)
    if (v1 == v0) goto label_0x6acdac;                          // 0x006acd98: beq $v1, $v0, 0x6acdac
    /* nop */                                                   // 0x006acd9c: nop 
    v0 = 4;                                                     // 0x006acda0: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6ace0c;                          // 0x006acda4: bne $v1, $v0, 0x6ace0c
    /* nop */                                                   // 0x006acda8: nop 
label_0x6acdac:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006acdac: lbu $v0, 0xa($s0)
    if (v0 == 0) goto label_0x6ace0c;                           // 0x006acdb0: beqz $v0, 0x6ace0c
    /* nop */                                                   // 0x006acdb4: nop 
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006acdb8: lbu $v1, 0xbbb($s0)
    v0 = 2;                                                     // 0x006acdbc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6ace04;                          // 0x006acdc0: beq $v1, $v0, 0x6ace04
    a0 = s0;                                                    // 0x006acdc4: move $a0, $s0
    v0 = 1;                                                     // 0x006acdc8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6acdf4;                          // 0x006acdcc: beq $v1, $v0, 0x6acdf4
    a0 = s0;                                                    // 0x006acdd0: move $a0, $s0
    if (v1 == 0) goto label_0x6acde4;                           // 0x006acdd4: beqz $v1, 0x6acde4
    a0 = s0;                                                    // 0x006acdd8: move $a0, $s0
    goto label_0x6ace10;                                        // 0x006acddc: b 0x6ace10
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006acde0: lbu $v1, 0xbbb($s0)
label_0x6acde4:
    func_006aff70();  // 6aff70                                 // 0x006acde4: jal 0x6aff70
    /* nop */                                                   // 0x006acde8: nop 
    goto label_0x6ace0c;                                        // 0x006acdec: b 0x6ace0c
    /* nop */                                                   // 0x006acdf0: nop 
label_0x6acdf4:
    func_006b01f0();  // 6b01f0                                 // 0x006acdf4: jal 0x6b01f0
    /* nop */                                                   // 0x006acdf8: nop 
    goto label_0x6ace0c;                                        // 0x006acdfc: b 0x6ace0c
    /* nop */                                                   // 0x006ace00: nop 
label_0x6ace04:
    func_006aff70();  // 6aff70                                 // 0x006ace04: jal 0x6aff70
    /* nop */                                                   // 0x006ace08: nop 
label_0x6ace0c:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006ace0c: lbu $v1, 0xbbb($s0)
label_0x6ace10:
    v0 = 2;                                                     // 0x006ace10: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6ace34;                          // 0x006ace14: bne $v1, $v0, 0x6ace34
    /* nop */                                                   // 0x006ace18: nop 
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x006ace1c: lwc1 $f1, 0xd40($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006ace20: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006ace24: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6ace34;                          // 0x006ace28: bc1t 0x6ace34
    /* nop */                                                   // 0x006ace2c: nop 
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006ace30: swc1 $f1, 0x3c($s0)
label_0x6ace34:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006ace34: lbu $v1, 9($s0)
    v0 = 7;                                                     // 0x006ace38: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x6acea0;                          // 0x006ace3c: beq $v1, $v0, 0x6acea0
    /* nop */                                                   // 0x006ace40: nop 
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006ace44: lbu $v1, 0xbbb($s0)
    v0 = 1;                                                     // 0x006ace48: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6ace98;                          // 0x006ace4c: bne $v1, $v0, 0x6ace98
    a0 = s0;                                                    // 0x006ace50: move $a0, $s0
    FPU_F0 = *(float*)((s0) + 0xd44);  // Load float            // 0x006ace54: lwc1 $f0, 0xd44($s0)
    v0 = 0x42c8 << 16;                                          // 0x006ace58: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006ace5c: mtc1 $v0, $f1
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x006ace60: lwc1 $f2, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ace64: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x006ace68: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x6ace7c;                         // 0x006ace6c: bc1f 0x6ace7c
    /* nop */                                                   // 0x006ace70: nop 
    goto label_0x6ace94;                                        // 0x006ace74: b 0x6ace94
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006ace78: swc1 $f0, 0x3c($s0)
label_0x6ace7c:
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x006ace7c: lwc1 $f0, 0xd40($s0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006ace80: sub.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x006ace84: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x6ace94;                          // 0x006ace88: bc1t 0x6ace94
    /* nop */                                                   // 0x006ace8c: nop 
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006ace90: swc1 $f0, 0x3c($s0)
label_0x6ace94:
    a0 = s0;                                                    // 0x006ace94: move $a0, $s0
label_0x6ace98:
    func_006afe70();  // 6afe70                                 // 0x006ace98: jal 0x6afe70
    /* nop */                                                   // 0x006ace9c: nop 
label_0x6acea0:
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x006acea0: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x006acea4: jal 0x57b350
    a0 = s0;                                                    // 0x006acea8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006aceac: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006aceb0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006aceb4: lq $s0, 0($sp)
    return;                                                     // 0x006aceb8: jr $ra
    sp = sp + 0x30;                                             // 0x006acebc: addiu $sp, $sp, 0x30
}