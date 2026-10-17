void func_00702940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00702940: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00702944: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00702948: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070294c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xc47);                             // 0x00702950: lbu $a1, 0xc47($a0)
    func_00611330();  // 611330                                 // 0x00702954: jal 0x611330
    s1 = a0;                                                    // 0x00702958: move $s1, $a0
    func_00614680();  // 614680                                 // 0x0070295c: jal 0x614680
    a0 = s1;                                                    // 0x00702960: move $a0, $s1
    g_0024b2c0 = v0;  // Global at 0x0024b2c0 (gp-0x5e30)       // 0x00702964: sw $v0, -0x5e30($gp)
    a0 = s1;                                                    // 0x00702968: move $a0, $s1
    v0 = g_0024b2c0;  // Global at 0x0024b2c0 (gp-0x5e30)       // 0x0070296c: lw $v0, -0x5e30($gp)
    *(uint32_t*)((s1) + 0x11c) = v0;                            // 0x00702970: sw $v0, 0x11c($s1)
    a1 = g_0024b2c0;  // Global at 0x0024b2c0 (gp-0x5e30)       // 0x00702974: lw $a1, -0x5e30($gp)
    func_0034a060();  // 34a060                                 // 0x00702978: jal 0x34a060
    a2 = sp + 0x38;                                             // 0x0070297c: addiu $a2, $sp, 0x38
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x00702980: lh $a1, 0x92($s1)
    v1 = 8;                                                     // 0x00702984: addiu $v1, $zero, 8
    v0 = *(int16_t*)((sp) + 0x3a);                              // 0x00702988: lh $v0, 0x3a($sp)
    a0 = s1;                                                    // 0x0070298c: move $a0, $s1
    v0 = a1 - v0;                                               // 0x00702990: subu $v0, $a1, $v0
    v0 = v0 & 0xffff;                                           // 0x00702994: andi $v0, $v0, 0xffff
    v0 = (unsigned)v0 >> 0xd;                                   // 0x00702998: srl $v0, $v0, 0xd
    v0 = v0 & 0xffff;                                           // 0x0070299c: andi $v0, $v0, 0xffff
    *(uint8_t*)((s1) + 0xb37) = v0;                             // 0x007029a0: sb $v0, 0xb37($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x007029a4: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007029a8: div $zero, $v1, $v0
    /* nop */                                                   // 0x007029ac: nop 
    /* nop */                                                   // 0x007029b0: nop 
    v0 = lo;                                                    // 0x007029b4: mflo $v0
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x007029b8: sh $v0, 0x10($s1)
    a1 = g_0024b2c0;  // Global at 0x0024b2c0 (gp-0x5e30)       // 0x007029bc: lw $a1, -0x5e30($gp)
    func_00615a40();  // 615a40                                 // 0x007029c0: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x007029c4: addiu $a2, $zero, 0x3e8
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x007029c8: lbu $v1, 0x141($s1)
    s0 = (int64_t)v0 << 0x38;                                   // 0x007029cc: dsll32 $s0, $v0, 0x18
    v0 = 0x73 << 16;                                            // 0x007029d0: lui $v0, 0x73
    a0 = s1;                                                    // 0x007029d4: move $a0, $s1
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x007029d8: addiu $v0, $v0, 0x74f0
    a1 = 0x29;                                                  // 0x007029dc: addiu $a1, $zero, 0x29
    v1 = v1 << 2;                                               // 0x007029e0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007029e4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007029e8: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x007029ec: jalr $v0
    s0 = (int64_t)s0 >> 0x38;                                   // 0x007029f0: dsra32 $s0, $s0, 0x18
    func_0063aa90();  // 63aa90                                 // 0x007029f4: jal 0x63aa90
    a0 = g_0024b2c0;  // Global at 0x0024b2c0 (gp-0x5e30)       // 0x007029f8: lw $a0, -0x5e30($gp)
    v0 = (int64_t)s0 << 0x38;                                   // 0x007029fc: dsll32 $v0, $s0, 0x18
    a0 = 1;                                                     // 0x00702a00: addiu $a0, $zero, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00702a04: dsra32 $v0, $v0, 0x18
    if (v0 == a0) goto label_0x702a54;                          // 0x00702a08: beq $v0, $a0, 0x702a54
    v1 = 4;                                                     // 0x00702a0c: addiu $v1, $zero, 4
    a1 = 2;                                                     // 0x00702a10: addiu $a1, $zero, 2
    if (v0 == a1) goto label_0x702a24;                          // 0x00702a14: beq $v0, $a1, 0x702a24
    v1 = 3;                                                     // 0x00702a18: addiu $v1, $zero, 3
    goto label_0x702ac8;                                        // 0x00702a1c: b 0x702ac8
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x00702a20: lbu $v0, 0x140($s1)
label_0x702a24:
    v0 = 0xff;                                                  // 0x00702a24: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00702a28: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00702a2c: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00702a30: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00702a34: sb $zero, 0xb($s1)
    *(uint16_t*)((s1) + 0xc4c) = 0;                             // 0x00702a38: sh $zero, 0xc4c($s1)
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x00702a3c: sb $v0, 0x32($s1)
    a1 = *(uint8_t*)((s1) + 0xc41);                             // 0x00702a40: lbu $a1, 0xc41($s1)
    func_006140b0();  // 6140b0                                 // 0x00702a44: jal 0x6140b0
    a0 = s1;                                                    // 0x00702a48: move $a0, $s1
    goto label_0x702b74;                                        // 0x00702a4c: b 0x702b74
    v0 = 1;                                                     // 0x00702a50: addiu $v0, $zero, 1
label_0x702a54:
    v0 = 0xff;                                                  // 0x00702a54: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00702a58: sb $v1, 8($s1)
    at = 0x49 << 16;                                            // 0x00702a5c: lui $at, 0x49
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00702a60: sb $zero, 9($s1)
    v1 = 0x20 << 16;                                            // 0x00702a64: lui $v1, 0x20
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00702a68: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00702a6c: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x00702a70: sb $v0, 0x32($s1)
    v0 = g_0048fff8;  // Global at 0x0048fff8                   // 0x00702a74: lw $v0, -8($at)
    v0 = v0 & v1;                                               // 0x00702a78: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x702a9c;                           // 0x00702a7c: beqz $v0, 0x702a9c
    at = 0x49 << 16;                                            // 0x00702a80: lui $at, 0x49
    v0 = g_00490038;  // Global at 0x00490038                   // 0x00702a84: lw $v0, 0x38($at)
    v0 = v0 & v1;                                               // 0x00702a88: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x702a9c;                           // 0x00702a8c: bnez $v0, 0x702a9c
    /* nop */                                                   // 0x00702a90: nop 
    goto label_0x702ac0;                                        // 0x00702a94: b 0x702ac0
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x00702a98: sb $a0, 9($s1)
label_0x702a9c:
    func_00701f00();  // 701f00                                 // 0x00702a9c: jal 0x701f00
    a0 = s1;                                                    // 0x00702aa0: move $a0, $s1
    v0 = v0 & 0xff;                                             // 0x00702aa4: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x702ab8;                           // 0x00702aa8: bnez $v0, 0x702ab8
    a0 = 0x72;                                                  // 0x00702aac: addiu $a0, $zero, 0x72
    goto label_0x702b74;                                        // 0x00702ab0: b 0x702b74
    v0 = 1;                                                     // 0x00702ab4: addiu $v0, $zero, 1
label_0x702ab8:
    func_005433f0();  // 5433f0                                 // 0x00702ab8: jal 0x5433f0
    a1 = 1;                                                     // 0x00702abc: addiu $a1, $zero, 1
label_0x702ac0:
    goto label_0x702b74;                                        // 0x00702ac0: b 0x702b74
    v0 = 1;                                                     // 0x00702ac4: addiu $v0, $zero, 1
label_0x702ac8:
    if (v0 == a1) goto label_0x702b10;                          // 0x00702ac8: beq $v0, $a1, 0x702b10
    v1 = 3;                                                     // 0x00702acc: addiu $v1, $zero, 3
    if (v0 == a0) goto label_0x702ae8;                          // 0x00702ad0: beq $v0, $a0, 0x702ae8
    /* nop */                                                   // 0x00702ad4: nop 
    if (v0 == 0) goto label_0x702ae8;                           // 0x00702ad8: beqz $v0, 0x702ae8
    /* nop */                                                   // 0x00702adc: nop 
    goto label_0x702b30;                                        // 0x00702ae0: b 0x702b30
    /* nop */                                                   // 0x00702ae4: nop 
label_0x702ae8:
    a1 = *(uint8_t*)((s1) + 0xc41);                             // 0x00702ae8: lbu $a1, 0xc41($s1)
    func_006140b0();  // 6140b0                                 // 0x00702aec: jal 0x6140b0
    a0 = s1;                                                    // 0x00702af0: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0xcb0);                             // 0x00702af4: lw $v0, 0xcb0($s1)
    v0 = v0 & 0x20;                                             // 0x00702af8: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x702b30;                           // 0x00702afc: beqz $v0, 0x702b30
    /* nop */                                                   // 0x00702b00: nop 
    v0 = 0x58;                                                  // 0x00702b04: addiu $v0, $zero, 0x58
    goto label_0x702b30;                                        // 0x00702b08: b 0x702b30
    *(uint8_t*)((s1) + 0xc54) = v0;                             // 0x00702b0c: sb $v0, 0xc54($s1)
label_0x702b10:
    v0 = 0xff;                                                  // 0x00702b10: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00702b14: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x00702b18: sb $a1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00702b1c: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00702b20: sb $zero, 0xb($s1)
    a1 = *(uint8_t*)((s1) + 0xc41);                             // 0x00702b24: lbu $a1, 0xc41($s1)
    func_006140b0();  // 6140b0                                 // 0x00702b28: jal 0x6140b0
    a0 = s1;                                                    // 0x00702b2c: move $a0, $s1
label_0x702b30:
    at = 0x72 << 16;                                            // 0x00702b30: lui $at, 0x72
    v0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x00702b34: lhu $v0, 0x1f2($s1)
    v1 = g_0071a128;  // Global at 0x0071a128                   // 0x00702b38: lh $v1, -0x5ed8($at)
    if (v1 != v0) goto label_0x702b74;                          // 0x00702b3c: bne $v1, $v0, 0x702b74
    v0 = 1;                                                     // 0x00702b40: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x00702b44: lwc1 $f1, 0x1e4($s1)
    v0 = 0x4270 << 16;                                          // 0x00702b48: lui $v0, 0x4270
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00702b4c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00702b50: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00702b54: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x702b70;                          // 0x00702b58: bc1t 0x702b70
    /* nop */                                                   // 0x00702b5c: nop 
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x00702b60: lh $v1, 0x92($s1)
    v0 = -0x8000;                                               // 0x00702b64: addiu $v0, $zero, -0x8000
    v0 = v1 ^ v0;                                               // 0x00702b68: xor $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x00702b6c: sh $v0, 0x92($s1)
label_0x702b70:
    v0 = 1;                                                     // 0x00702b70: addiu $v0, $zero, 1
label_0x702b74:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00702b74: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00702b78: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00702b7c: lq $s0, 0($sp)
    return;                                                     // 0x00702b80: jr $ra
    sp = sp + 0x40;                                             // 0x00702b84: addiu $sp, $sp, 0x40
}