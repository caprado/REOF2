/** @category game/entity @status complete @author caprado */
void func_00640a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00640a30: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00640a34: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00640a38: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00640a3c: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbbc);                             // 0x00640a40: lw $v0, 0xbbc($a0)
    s0 = a0;                                                    // 0x00640a44: move $s0, $a0
    v0 = v0 | 0x100;                                            // 0x00640a48: ori $v0, $v0, 0x100
    func_0063b190();  // 63b190                                 // 0x00640a4c: jal 0x63b190
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x00640a50: sw $v0, 0xbbc($a0)
    if (v0 == 0) goto label_0x640ab4;                           // 0x00640a54: beqz $v0, 0x640ab4
    /* nop */                                                   // 0x00640a58: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00640a5c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00640a60: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00640a64: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00640a68: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00640a6c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00640a70: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00640a74: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00640a78: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00640a7c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00640a80: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00640a84: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00640a88: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00640a8c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00640a90: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00640a94: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00640a98: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00640a9c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00640aa0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00640aa4: jal 0x55efb0
    a0 = s0;                                                    // 0x00640aa8: move $a0, $s0
    goto label_0x640cb8;                                        // 0x00640aac: b 0x640cb8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00640ab0: ld $ra, 0x20($sp)
label_0x640ab4:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00640ab4: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x00640ab8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x640adc;                          // 0x00640abc: bne $v1, $v0, 0x640adc
    a0 = s0;                                                    // 0x00640ac0: move $a0, $s0
    func_00632da0();  // 632da0                                 // 0x00640ac4: jal 0x632da0
    a0 = s0;                                                    // 0x00640ac8: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00640acc: lh $v1, 0x92($s0)
    v0 = v1 - v0;                                               // 0x00640ad0: subu $v0, $v1, $v0
    goto label_0x640af0;                                        // 0x00640ad4: b 0x640af0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00640ad8: sh $v0, 0x92($s0)
label_0x640adc:
    func_00632da0();  // 632da0                                 // 0x00640adc: jal 0x632da0
    /* nop */                                                   // 0x00640ae0: nop 
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00640ae4: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x00640ae8: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00640aec: sh $v0, 0x92($s0)
label_0x640af0:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00640af0: lbu $a0, 0xa($s0)
    v0 = 0xff;                                                  // 0x00640af4: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x640c64;                          // 0x00640af8: beq $a0, $v0, 0x640c64
    v0 = 2;                                                     // 0x00640afc: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x640c48;                          // 0x00640b00: beq $a0, $v0, 0x640c48
    v1 = 1;                                                     // 0x00640b04: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x640b6c;                          // 0x00640b08: beq $a0, $v1, 0x640b6c
    /* nop */                                                   // 0x00640b0c: nop 
    if (a0 == 0) goto label_0x640b20;                           // 0x00640b10: beqz $a0, 0x640b20
    v0 = a0 + 1;                                                // 0x00640b14: addiu $v0, $a0, 1
    goto label_0x640c68;                                        // 0x00640b18: b 0x640c68
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00640b1c: sb $zero, 0x54b($s0)
label_0x640b20:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00640b20: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00640b24: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00640b28: sb $zero, 0x54b($s0)
    func_0063b170();  // 63b170                                 // 0x00640b2c: jal 0x63b170
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00640b30: sb $v1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x00640b34: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00640b38: mtc1 $v0, $f0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00640b3c: sw $v0, 0xbc0($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00640b40: lw $v0, 0xbb8($s0)
    v0 = v0 & 8;                                                // 0x00640b44: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x640b54;                           // 0x00640b48: beqz $v0, 0x640b54
    /* nop */                                                   // 0x00640b4c: nop 
    *(float*)((s0) + 0xbc0) = FPU_F0;  // Store float           // 0x00640b50: swc1 $f0, 0xbc0($s0)
label_0x640b54:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00640b54: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x20;                                             // 0x00640b58: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x640b6c;                           // 0x00640b5c: beqz $v0, 0x640b6c
    /* nop */                                                   // 0x00640b60: nop 
    FPU_F0 = *(float*)((gp) + -0x7e70);  // Load float          // 0x00640b64: lwc1 $f0, -0x7e70($gp)
    *(float*)((s0) + 0xbc0) = FPU_F0;  // Store float           // 0x00640b68: swc1 $f0, 0xbc0($s0)
label_0x640b6c:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00640b6c: lbu $v1, 0xa($s0)
    v0 = 0x80 << 16;                                            // 0x00640b70: lui $v0, 0x80
    v1 = v1 + 1;                                                // 0x00640b74: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00640b78: sb $v1, 0xa($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00640b7c: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x00640b80: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x640c2c;                           // 0x00640b84: bnez $v0, 0x640c2c
    a0 = s0;                                                    // 0x00640b88: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x00640b8c: jal 0x55eff0
    /* nop */                                                   // 0x00640b90: nop 
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x00640b94: lh $v1, 0x520($s0)
    v0 = 0x2004;                                                // 0x00640b98: addiu $v0, $zero, 0x2004
    if (v1 == v0) goto label_0x640bc0;                          // 0x00640b9c: beq $v1, $v0, 0x640bc0
    s1 = (int64_t)v0 << 0x30;                                   // 0x00640ba0: dsll32 $s1, $v0, 0x10
    v0 = 0x2003;                                                // 0x00640ba4: addiu $v0, $zero, 0x2003
    if (v1 == v0) goto label_0x640bb8;                          // 0x00640ba8: beq $v1, $v0, 0x640bb8
    s1 = (int64_t)v0 << 0x30;                                   // 0x00640bac: dsll32 $s1, $v0, 0x10
    goto label_0x640bc8;                                        // 0x00640bb0: b 0x640bc8
    s1 = (int64_t)v0 << 0x30;                                   // 0x00640bb4: dsll32 $s1, $v0, 0x10
label_0x640bb8:
    goto label_0x640bcc;                                        // 0x00640bb8: b 0x640bcc
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00640bbc: dsra32 $s1, $s1, 0x10
label_0x640bc0:
    goto label_0x640bcc;                                        // 0x00640bc0: b 0x640bcc
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00640bc4: dsra32 $s1, $s1, 0x10
label_0x640bc8:
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00640bc8: dsra32 $s1, $s1, 0x10
label_0x640bcc:
    v0 = (int64_t)s1 << 0x30;                                   // 0x00640bcc: dsll32 $v0, $s1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00640bd0: dsra32 $v0, $v0, 0x10
    if (v1 == v0) goto label_0x640c10;                          // 0x00640bd4: beq $v1, $v0, 0x640c10
    a1 = s1 & 0xffff;                                           // 0x00640bd8: andi $a1, $s1, 0xffff
    a0 = s0;                                                    // 0x00640bdc: move $a0, $s0
    func_005a48c0();  // 5a48c0                                 // 0x00640be0: jal 0x5a48c0
    a2 = 0;                                                     // 0x00640be4: move $a2, $zero
    v0 = 0x4160 << 16;                                          // 0x00640be8: lui $v0, 0x4160
    a1 = s1;                                                    // 0x00640bec: move $a1, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00640bf0: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00640bf4: move $a0, $s0
    func_005a4bf0();  // 5a4bf0                                 // 0x00640bf8: jal 0x5a4bf0
    FPU_F12 = FPU_F0;                                           // 0x00640bfc: mov.s $f12, $f0
    func_0055efb0();  // 55efb0                                 // 0x00640c00: jal 0x55efb0
    a0 = s0;                                                    // 0x00640c04: move $a0, $s0
    goto label_0x640c3c;                                        // 0x00640c08: b 0x640c3c
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00640c0c: sw $zero, 0x4e4($s0)
label_0x640c10:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00640c10: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00640c14: jal 0x55eb00
    a0 = s0;                                                    // 0x00640c18: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x00640c1c: jal 0x55efb0
    a0 = s0;                                                    // 0x00640c20: move $a0, $s0
    goto label_0x640c38;                                        // 0x00640c24: b 0x640c38
    /* nop */                                                   // 0x00640c28: nop 
label_0x640c2c:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00640c2c: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00640c30: jal 0x55eb00
    a0 = s0;                                                    // 0x00640c34: move $a0, $s0
label_0x640c38:
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00640c38: sw $zero, 0x4e4($s0)
label_0x640c3c:
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00640c3c: sw $zero, 0x4e8($s0)
    goto label_0x640cb4;                                        // 0x00640c40: b 0x640cb4
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00640c44: sw $zero, 0x4ec($s0)
label_0x640c48:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00640c48: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00640c4c: jal 0x55eb00
    a0 = s0;                                                    // 0x00640c50: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00640c54: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00640c58: sw $zero, 0x4e8($s0)
    goto label_0x640cb4;                                        // 0x00640c5c: b 0x640cb4
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00640c60: sw $zero, 0x4ec($s0)
label_0x640c64:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00640c64: sb $zero, 0x54b($s0)
label_0x640c68:
    v1 = -2;                                                    // 0x00640c68: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00640c6c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00640c70: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00640c74: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00640c78: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00640c7c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00640c80: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00640c84: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00640c88: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00640c8c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00640c90: sb $zero, 0xb($s0)
    v0 = 0x4140 << 16;                                          // 0x00640c94: lui $v0, 0x4140
    a0 = s0;                                                    // 0x00640c98: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00640c9c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00640ca0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00640ca4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00640ca8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00640cac: jal 0x55efb0
    a0 = s0;                                                    // 0x00640cb0: move $a0, $s0
label_0x640cb4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00640cb4: ld $ra, 0x20($sp)
label_0x640cb8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00640cb8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00640cbc: lq $s0, 0($sp)
    return;                                                     // 0x00640cc0: jr $ra
    sp = sp + 0x30;                                             // 0x00640cc4: addiu $sp, $sp, 0x30
}