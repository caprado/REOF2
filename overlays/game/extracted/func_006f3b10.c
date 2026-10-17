void func_006f3b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006f3b10: addiu $sp, $sp, -0x90
    v0 = 0x3f80 << 16;                                          // 0x006f3b14: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f3b18: sd $ra, 0x40($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f3b1c: mtc1 $v0, $f12
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006f3b20: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006f3b24: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006f3b28: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006f3b2c: swc1 $f20, 0($sp)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x006f3b30: lw $s1, 0x24($a0)
    func_0055eb00();  // 55eb00                                 // 0x006f3b34: jal 0x55eb00
    s2 = a0;                                                    // 0x006f3b38: move $s2, $a0
    a0 = s2;                                                    // 0x006f3b3c: move $a0, $s2
    func_00612150();  // 612150                                 // 0x006f3b40: jal 0x612150
    a1 = 0xfa;                                                  // 0x006f3b44: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6f3b58;                           // 0x006f3b48: beqz $v0, 0x6f3b58
    /* nop */                                                   // 0x006f3b4c: nop 
    goto label_0x6f3b84;                                        // 0x006f3b50: b 0x6f3b84
    *(uint8_t*)((s2) + 0xd3f) = 0;                              // 0x006f3b54: sb $zero, 0xd3f($s2)
label_0x6f3b58:
    v1 = *(uint8_t*)((s2) + 0xd3f);                             // 0x006f3b58: lbu $v1, 0xd3f($s2)
    if (v1 != 0) goto label_0x6f3b80;                           // 0x006f3b5c: bnez $v1, 0x6f3b80
    v1 = 1;                                                     // 0x006f3b60: addiu $v1, $zero, 1
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x006f3b64: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x006f3b68: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x006f3b6c: lwc1 $f0, 0x40($s2)
    *(float*)((s2) + 0xd30) = FPU_F2;  // Store float           // 0x006f3b70: swc1 $f2, 0xd30($s2)
    *(float*)((s2) + 0xd34) = FPU_F1;  // Store float           // 0x006f3b74: swc1 $f1, 0xd34($s2)
    *(float*)((s2) + 0xd38) = FPU_F0;  // Store float           // 0x006f3b78: swc1 $f0, 0xd38($s2)
    v1 = 1;                                                     // 0x006f3b7c: addiu $v1, $zero, 1
label_0x6f3b80:
    *(uint8_t*)((s2) + 0xd3f) = v1;                             // 0x006f3b80: sb $v1, 0xd3f($s2)
label_0x6f3b84:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x006f3b84: lbu $v1, 0xa($s2)
    a1 = 1;                                                     // 0x006f3b88: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x6f3c10;                          // 0x006f3b8c: beq $v1, $a1, 0x6f3c10
    /* nop */                                                   // 0x006f3b90: nop 
    if (v1 == 0) goto label_0x6f3ba4;                           // 0x006f3b94: beqz $v1, 0x6f3ba4
    /* nop */                                                   // 0x006f3b98: nop 
    goto label_0x6f4114;                                        // 0x006f3b9c: b 0x6f4114
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f3ba0: ld $ra, 0x40($sp)
label_0x6f3ba4:
    v0 = v1 + 1;                                                // 0x006f3ba4: addiu $v0, $v1, 1
    a0 = 0x4060 << 16;                                          // 0x006f3ba8: lui $a0, 0x4060
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x006f3bac: sb $v0, 0xa($s2)
    v1 = 0xb4;                                                  // 0x006f3bb0: addiu $v1, $zero, 0xb4
    *(uint8_t*)((s2) + 0xbbd) = a1;                             // 0x006f3bb4: sb $a1, 0xbbd($s2)
    v0 = 0x5a;                                                  // 0x006f3bb8: addiu $v0, $zero, 0x5a
    *(uint32_t*)((s2) + 0xcc) = 0;                              // 0x006f3bbc: sw $zero, 0xcc($s2)
    *(uint32_t*)((s2) + 0xd4) = 0;                              // 0x006f3bc0: sw $zero, 0xd4($s2)
    *(uint32_t*)((s2) + 0xd0) = a0;                             // 0x006f3bc4: sw $a0, 0xd0($s2)
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x006f3bc8: sh $v1, 0x10($s2)
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x006f3bcc: sh $v0, 0xc($s2)
    v0 = *(uint8_t*)((s2) + 0xbfc);                             // 0x006f3bd0: lbu $v0, 0xbfc($s2)
    if (v0 != a1) goto label_0x6f3bec;                          // 0x006f3bd4: bne $v0, $a1, 0x6f3bec
    /* nop */                                                   // 0x006f3bd8: nop 
    v1 = *(uint8_t*)((s2) + 0xbfd);                             // 0x006f3bdc: lbu $v1, 0xbfd($s2)
    v0 = 8;                                                     // 0x006f3be0: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x6f3bf8;                          // 0x006f3be4: beq $v1, $v0, 0x6f3bf8
    v0 = 0x41a0 << 16;                                          // 0x006f3be8: lui $v0, 0x41a0
label_0x6f3bec:
    *(uint16_t*)((s2) + 0x9c) = 0;                              // 0x006f3bec: sh $zero, 0x9c($s2)
    *(uint16_t*)((s2) + 0xd3c) = 0;                             // 0x006f3bf0: sh $zero, 0xd3c($s2)
    v0 = 0x41a0 << 16;                                          // 0x006f3bf4: lui $v0, 0x41a0
label_0x6f3bf8:
    a0 = s2;                                                    // 0x006f3bf8: move $a0, $s2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f3bfc: mtc1 $v0, $f12
    func_006f7500();  // 6f7500                                 // 0x006f3c00: jal 0x6f7500
    a1 = 7;                                                     // 0x006f3c04: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x006f3c08: jal 0x55efb0
    a0 = s2;                                                    // 0x006f3c0c: move $a0, $s2
label_0x6f3c10:
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x006f3c10: lh $v0, 0xc($s2)
    v0 = v0 + -1;                                               // 0x006f3c14: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x006f3c18: sh $v0, 0xc($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f3c1c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f3c20: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6f3c58;                            // 0x006f3c24: bgtz $v0, 0x6f3c58
    v0 = 1;                                                     // 0x006f3c28: addiu $v0, $zero, 1
    v0 = 0x5a;                                                  // 0x006f3c2c: addiu $v0, $zero, 0x5a
    a0 = 1;                                                     // 0x006f3c30: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006f3c34: jal 0x1ae5c0
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x006f3c38: sh $v0, 0xc($s2)
    v0 = v0 & 0xffff;                                           // 0x006f3c3c: andi $v0, $v0, 0xffff
    a0 = s2;                                                    // 0x006f3c40: move $a0, $s2
    v0 = v0 & 1;                                                // 0x006f3c44: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x006f3c48: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x006f3c4c: jal 0x1b8a80
    a1 = v0 + 8;                                                // 0x006f3c50: addiu $a1, $v0, 8
    v0 = 1;                                                     // 0x006f3c54: addiu $v0, $zero, 1
label_0x6f3c58:
    a0 = s2;                                                    // 0x006f3c58: move $a0, $s2
    func_006f76f0();  // 6f76f0                                 // 0x006f3c5c: jal 0x6f76f0
    *(uint8_t*)((s2) + 0xc9e) = v0;                             // 0x006f3c60: sb $v0, 0xc9e($s2)
    *(uint16_t*)((s2) + 0x9a) = 0;                              // 0x006f3c64: sh $zero, 0x9a($s2)
    v1 = *(int16_t*)((s2) + 0xd3c);                             // 0x006f3c68: lh $v1, 0xd3c($s2)
    if (v1 <= 0) goto label_0x6f3c9c;                           // 0x006f3c6c: blez $v1, 0x6f3c9c
    s0 = 0;                                                     // 0x006f3c70: move $s0, $zero
    v1 = v1 + -1;                                               // 0x006f3c74: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xd3c) = v1;                            // 0x006f3c78: sh $v1, 0xd3c($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f3c7c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f3c80: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6f3c90;                            // 0x006f3c84: bgtz $v1, 0x6f3c90
    /* nop */                                                   // 0x006f3c88: nop 
    *(uint16_t*)((s2) + 0xd3c) = 0;                             // 0x006f3c8c: sh $zero, 0xd3c($s2)
label_0x6f3c90:
    v1 = *(int16_t*)((s2) + 0x9c);                              // 0x006f3c90: lh $v1, 0x9c($s2)
    goto label_0x6f3e30;                                        // 0x006f3c94: b 0x6f3e30
    *(uint16_t*)((s2) + 0x9a) = v1;                             // 0x006f3c98: sh $v1, 0x9a($s2)
label_0x6f3c9c:
    v0 = 0x42c8 << 16;                                          // 0x006f3c9c: lui $v0, 0x42c8
    a0 = s2;                                                    // 0x006f3ca0: move $a0, $s2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f3ca4: mtc1 $v0, $f12
    a1 = sp + 0x60;                                             // 0x006f3ca8: addiu $a1, $sp, 0x60
    a2 = sp + 0x80;                                             // 0x006f3cac: addiu $a2, $sp, 0x80
    func_006f78f0();  // 6f78f0                                 // 0x006f3cb0: jal 0x6f78f0
    a3 = 0;                                                     // 0x006f3cb4: move $a3, $zero
    if (v0 == 0) goto label_0x6f3d8c;                           // 0x006f3cb8: beqz $v0, 0x6f3d8c
    /* nop */                                                   // 0x006f3cbc: nop 
    v1 = *(int16_t*)((s2) + 0x9c);                              // 0x006f3cc0: lh $v1, 0x9c($s2)
    if (v1 == 0) goto label_0x6f3d00;                           // 0x006f3cc4: beqz $v1, 0x6f3d00
    /* nop */                                                   // 0x006f3cc8: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f3ccc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f3cd0: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x6f3cec;                            // 0x006f3cd4: bltz $v1, 0x6f3cec
    /* nop */                                                   // 0x006f3cd8: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f3cdc: lbu $a0, -0x5f20($gp)
    v1 = a0 << 0xa;                                             // 0x006f3ce0: sll $v1, $a0, 0xa
    goto label_0x6f3d70;                                        // 0x006f3ce4: b 0x6f3d70
    *(uint16_t*)((s2) + 0x9a) = v1;                             // 0x006f3ce8: sh $v1, 0x9a($s2)
label_0x6f3cec:
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f3cec: lbu $a0, -0x5f20($gp)
    v1 = -a0;                                                   // 0x006f3cf0: negu $v1, $a0
    v1 = v1 << 0xa;                                             // 0x006f3cf4: sll $v1, $v1, 0xa
    goto label_0x6f3d70;                                        // 0x006f3cf8: b 0x6f3d70
    *(uint16_t*)((s2) + 0x9a) = v1;                             // 0x006f3cfc: sh $v1, 0x9a($s2)
label_0x6f3d00:
    v0 = 0x4396 << 16;                                          // 0x006f3d00: lui $v0, 0x4396
    a0 = sp + 0x70;                                             // 0x006f3d04: addiu $a0, $sp, 0x70
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f3d08: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x006f3d0c: jal 0x3435d0
    a1 = sp + 0x60;                                             // 0x006f3d10: addiu $a1, $sp, 0x60
    a0 = sp + 0x70;                                             // 0x006f3d14: addiu $a0, $sp, 0x70
    a2 = sp + 0x80;                                             // 0x006f3d18: addiu $a2, $sp, 0x80
    func_003434f0();  // 3434f0                                 // 0x006f3d1c: jal 0x3434f0
    a1 = a0;                                                    // 0x006f3d20: move $a1, $a0
    a0 = s2 + 0x38;                                             // 0x006f3d24: addiu $a0, $s2, 0x38
    func_00349ed0();  // 349ed0                                 // 0x006f3d28: jal 0x349ed0
    a1 = sp + 0x70;                                             // 0x006f3d2c: addiu $a1, $sp, 0x70
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x006f3d30: lh $v1, 0x92($s2)
    a0 = (int64_t)v0 << 0x30;                                   // 0x006f3d34: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006f3d38: dsra32 $a0, $a0, 0x10
    v1 = a0 - v1;                                               // 0x006f3d3c: subu $v1, $a0, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f3d40: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f3d44: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x6f3d60;                            // 0x006f3d48: bltz $v1, 0x6f3d60
    /* nop */                                                   // 0x006f3d4c: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f3d50: lbu $a0, -0x5f20($gp)
    v1 = a0 << 0xa;                                             // 0x006f3d54: sll $v1, $a0, 0xa
    goto label_0x6f3d70;                                        // 0x006f3d58: b 0x6f3d70
    *(uint16_t*)((s2) + 0x9a) = v1;                             // 0x006f3d5c: sh $v1, 0x9a($s2)
label_0x6f3d60:
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f3d60: lbu $a0, -0x5f20($gp)
    v1 = -a0;                                                   // 0x006f3d64: negu $v1, $a0
    v1 = v1 << 0xa;                                             // 0x006f3d68: sll $v1, $v1, 0xa
    *(uint16_t*)((s2) + 0x9a) = v1;                             // 0x006f3d6c: sh $v1, 0x9a($s2)
label_0x6f3d70:
    v1 = 4;                                                     // 0x006f3d70: addiu $v1, $zero, 4
    lo = v1 / a0; hi = v1 % a0;                                 // 0x006f3d74: div $zero, $v1, $a0
    /* nop */                                                   // 0x006f3d78: nop 
    /* nop */                                                   // 0x006f3d7c: nop 
    v1 = lo;                                                    // 0x006f3d80: mflo $v1
    goto label_0x6f3e30;                                        // 0x006f3d84: b 0x6f3e30
    *(uint16_t*)((s2) + 0xd3c) = v1;                            // 0x006f3d88: sh $v1, 0xd3c($s2)
label_0x6f3d8c:
    v1 = *(uint8_t*)((s2) + 0xd3f);                             // 0x006f3d8c: lbu $v1, 0xd3f($s2)
    if (v1 == 0) goto label_0x6f3de8;                           // 0x006f3d90: beqz $v1, 0x6f3de8
    /* nop */                                                   // 0x006f3d94: nop 
    FPU_F3 = *(float*)((s2) + 0xd30);  // Load float            // 0x006f3d98: lwc1 $f3, 0xd30($s2)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x006f3d9c: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0xd38);  // Load float            // 0x006f3da0: lwc1 $f1, 0xd38($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x006f3da4: lwc1 $f0, 0x40($s2)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006f3da8: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006f3dac: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006f3db0: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x006f3db4: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006f3db8: madd.s $f12, $f0, $f0
    FPU_F20 = FPU_F0;                                           // 0x006f3dbc: mov.s $f20, $f0
    a0 = s2 + 0x38;                                             // 0x006f3dc0: addiu $a0, $s2, 0x38
    func_00349ed0();  // 349ed0                                 // 0x006f3dc4: jal 0x349ed0
    a1 = s2 + 0xd30;                                            // 0x006f3dc8: addiu $a1, $s2, 0xd30
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x006f3dcc: lh $v1, 0x92($s2)
    a0 = (int64_t)v0 << 0x30;                                   // 0x006f3dd0: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006f3dd4: dsra32 $a0, $a0, 0x10
    v1 = a0 - v1;                                               // 0x006f3dd8: subu $v1, $a0, $v1
    a0 = (int64_t)v1 << 0x30;                                   // 0x006f3ddc: dsll32 $a0, $v1, 0x10
    goto label_0x6f3df0;                                        // 0x006f3de0: b 0x6f3df0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006f3de4: dsra32 $a0, $a0, 0x10
label_0x6f3de8:
    FPU_F20 = *(float*)((s2) + 0xbec);  // Load float           // 0x006f3de8: lwc1 $f20, 0xbec($s2)
    a0 = *(int16_t*)((s2) + 0xbf4);                             // 0x006f3dec: lh $a0, 0xbf4($s2)
label_0x6f3df0:
    v1 = 0x42fa << 16;                                          // 0x006f3df0: lui $v1, 0x42fa
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f3df4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f3df8: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006f3dfc: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x6f3e2c;                          // 0x006f3e00: bc1t 0x6f3e2c
    v1 = (int64_t)a0 << 0x30;                                   // 0x006f3e04: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f3e08: dsra32 $v1, $v1, 0x10
    at = (v1 < 0x38f) ? 1 : 0;                                  // 0x006f3e0c: slti $at, $v1, 0x38f
    if (at == 0) goto label_0x6f3e20;                           // 0x006f3e10: beqz $at, 0x6f3e20
    at = (v1 < -0x38e) ? 1 : 0;                                 // 0x006f3e14: slti $at, $v1, -0x38e
    if (at == 0) goto label_0x6f3e2c;                           // 0x006f3e18: beqz $at, 0x6f3e2c
    /* nop */                                                   // 0x006f3e1c: nop 
label_0x6f3e20:
    func_006115b0();  // 6115b0                                 // 0x006f3e20: jal 0x6115b0
    a1 = *(int16_t*)((s2) + 0xbf8);                             // 0x006f3e24: lh $a1, 0xbf8($s2)
    *(uint16_t*)((s2) + 0x9a) = v0;                             // 0x006f3e28: sh $v0, 0x9a($s2)
label_0x6f3e2c:
    *(uint16_t*)((s2) + 0xd3c) = 0;                             // 0x006f3e2c: sh $zero, 0xd3c($s2)
label_0x6f3e30:
    a0 = *(int16_t*)((s2) + 0x9a);                              // 0x006f3e30: lh $a0, 0x9a($s2)
    if (a0 <= 0) goto label_0x6f3e44;                           // 0x006f3e34: blez $a0, 0x6f3e44
    /* nop */                                                   // 0x006f3e38: nop 
    goto label_0x6f3e50;                                        // 0x006f3e3c: b 0x6f3e50
    s0 = 2;                                                     // 0x006f3e40: addiu $s0, $zero, 2
label_0x6f3e44:
    if (a0 >= 0) goto label_0x6f3e50;                           // 0x006f3e44: bgez $a0, 0x6f3e50
    /* nop */                                                   // 0x006f3e48: nop 
    s0 = 1;                                                     // 0x006f3e4c: addiu $s0, $zero, 1
label_0x6f3e50:
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x006f3e50: lh $v1, 0x92($s2)
    v1 = v1 + a0;                                               // 0x006f3e54: addu $v1, $v1, $a0
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x006f3e58: sh $v1, 0x92($s2)
    v1 = *(int16_t*)((s2) + 0x9a);                              // 0x006f3e5c: lh $v1, 0x9a($s2)
    if (s0 == 0) goto label_0x6f3ecc;                           // 0x006f3e60: beqz $s0, 0x6f3ecc
    *(uint16_t*)((s2) + 0x9c) = v1;                             // 0x006f3e64: sh $v1, 0x9c($s2)
    a0 = (int64_t)s0 << 0x38;                                   // 0x006f3e68: dsll32 $a0, $s0, 0x18
    v1 = 1;                                                     // 0x006f3e6c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006f3e70: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6f3ea4;                          // 0x006f3e74: bne $a0, $v1, 0x6f3ea4
    /* nop */                                                   // 0x006f3e78: nop 
    v1 = *(int16_t*)((s2) + 0x94);                              // 0x006f3e7c: lh $v1, 0x94($s2)
    v1 = v1 + 0x400;                                            // 0x006f3e80: addiu $v1, $v1, 0x400
    *(uint16_t*)((s2) + 0x94) = v1;                             // 0x006f3e84: sh $v1, 0x94($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f3e88: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f3e8c: dsra32 $v1, $v1, 0x10
    v1 = (v1 < 0x2000) ? 1 : 0;                                 // 0x006f3e90: slti $v1, $v1, 0x2000
    if (v1 != 0) goto label_0x6f3f14;                           // 0x006f3e94: bnez $v1, 0x6f3f14
    v1 = 0x2000;                                                // 0x006f3e98: addiu $v1, $zero, 0x2000
    goto label_0x6f3f14;                                        // 0x006f3e9c: b 0x6f3f14
    *(uint16_t*)((s2) + 0x94) = v1;                             // 0x006f3ea0: sh $v1, 0x94($s2)
label_0x6f3ea4:
    v1 = *(int16_t*)((s2) + 0x94);                              // 0x006f3ea4: lh $v1, 0x94($s2)
    v1 = v1 + -0x400;                                           // 0x006f3ea8: addiu $v1, $v1, -0x400
    *(uint16_t*)((s2) + 0x94) = v1;                             // 0x006f3eac: sh $v1, 0x94($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f3eb0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f3eb4: dsra32 $v1, $v1, 0x10
    at = (v1 < -0x1fff) ? 1 : 0;                                // 0x006f3eb8: slti $at, $v1, -0x1fff
    if (at == 0) goto label_0x6f3f14;                           // 0x006f3ebc: beqz $at, 0x6f3f14
    v1 = -0x2000;                                               // 0x006f3ec0: addiu $v1, $zero, -0x2000
    goto label_0x6f3f14;                                        // 0x006f3ec4: b 0x6f3f14
    *(uint16_t*)((s2) + 0x94) = v1;                             // 0x006f3ec8: sh $v1, 0x94($s2)
label_0x6f3ecc:
    v1 = *(int16_t*)((s2) + 0x94);                              // 0x006f3ecc: lh $v1, 0x94($s2)
    if (v1 <= 0) goto label_0x6f3ef8;                           // 0x006f3ed0: blez $v1, 0x6f3ef8
    /* nop */                                                   // 0x006f3ed4: nop 
    v1 = v1 + -0x400;                                           // 0x006f3ed8: addiu $v1, $v1, -0x400
    *(uint16_t*)((s2) + 0x94) = v1;                             // 0x006f3edc: sh $v1, 0x94($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f3ee0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f3ee4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6f3f14;                            // 0x006f3ee8: bgtz $v1, 0x6f3f14
    /* nop */                                                   // 0x006f3eec: nop 
    goto label_0x6f3f14;                                        // 0x006f3ef0: b 0x6f3f14
    *(uint16_t*)((s2) + 0x94) = 0;                              // 0x006f3ef4: sh $zero, 0x94($s2)
label_0x6f3ef8:
    v1 = v1 + 0x400;                                            // 0x006f3ef8: addiu $v1, $v1, 0x400
    *(uint16_t*)((s2) + 0x94) = v1;                             // 0x006f3efc: sh $v1, 0x94($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f3f00: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f3f04: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x6f3f14;                            // 0x006f3f08: bltz $v1, 0x6f3f14
    /* nop */                                                   // 0x006f3f0c: nop 
    *(uint16_t*)((s2) + 0x94) = 0;                              // 0x006f3f10: sh $zero, 0x94($s2)
label_0x6f3f14:
    v1 = *(uint8_t*)((s2) + 4);                                 // 0x006f3f14: lbu $v1, 4($s2)
    if (v1 == 0) goto label_0x6f3f88;                           // 0x006f3f18: beqz $v1, 0x6f3f88
    s0 = 0;                                                     // 0x006f3f1c: move $s0, $zero
    at = 0x47 << 16;                                            // 0x006f3f20: lui $at, 0x47
    v1 = 0x42c8 << 16;                                          // 0x006f3f24: lui $v1, 0x42c8
    FPU_F1 = *(float*)((at) + 0x507c);  // Load float           // 0x006f3f28: lwc1 $f1, 0x507c($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f3f2c: mtc1 $v1, $f0
    FPU_F2 = *(float*)((s2) + 0x3c);  // Load float             // 0x006f3f30: lwc1 $f2, 0x3c($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006f3f34: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x006f3f38: c.le.s $f0, $f2
    if (FPU_cond) goto label_0x6f3f5c;                          // 0x006f3f3c: bc1t 0x6f3f5c
    v1 = 0x41a0 << 16;                                          // 0x006f3f40: lui $v1, 0x41a0
    a0 = s2 + 0x38;                                             // 0x006f3f44: addiu $a0, $s2, 0x38
    a2 = s2 + 0xcc;                                             // 0x006f3f48: addiu $a2, $s2, 0xcc
    func_003434f0();  // 3434f0                                 // 0x006f3f4c: jal 0x3434f0
    a1 = a0;                                                    // 0x006f3f50: move $a1, $a0
    goto label_0x6f4058;                                        // 0x006f3f54: b 0x6f4058
    s0 = 1;                                                     // 0x006f3f58: addiu $s0, $zero, 1
label_0x6f3f5c:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f3f5c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f3f60: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006f3f64: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x006f3f68: c.lt.s $f0, $f2
    if (!FPU_cond) goto label_0x6f4058;                         // 0x006f3f6c: bc1f 0x6f4058
    a0 = s2 + 0x38;                                             // 0x006f3f70: addiu $a0, $s2, 0x38
    a2 = s2 + 0xcc;                                             // 0x006f3f74: addiu $a2, $s2, 0xcc
    func_00343560();  // 343560                                 // 0x006f3f78: jal 0x343560
    a1 = a0;                                                    // 0x006f3f7c: move $a1, $a0
    goto label_0x6f4058;                                        // 0x006f3f80: b 0x6f4058
    /* nop */                                                   // 0x006f3f84: nop 
label_0x6f3f88:
    FPU_F3 = *(float*)((s2) + 0x38);  // Load float             // 0x006f3f88: lwc1 $f3, 0x38($s2)
    v0 = 0x43fa << 16;                                          // 0x006f3f8c: lui $v0, 0x43fa
    FPU_F2 = *(float*)((s2) + 0x3c);  // Load float             // 0x006f3f90: lwc1 $f2, 0x3c($s2)
    a0 = sp + 0x50;                                             // 0x006f3f94: addiu $a0, $sp, 0x50
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x006f3f98: lwc1 $f1, 0x40($s2)
    a1 = sp + 0x8f;                                             // 0x006f3f9c: addiu $a1, $sp, 0x8f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f3fa0: mtc1 $v0, $f0
    a2 = 0x81;                                                  // 0x006f3fa4: addiu $a2, $zero, 0x81
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x006f3fa8: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x006f3fac: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006f3fb0: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x54);  // Load float             // 0x006f3fb4: lwc1 $f1, 0x54($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f3fb8: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x006f3fbc: jal 0x5f2b60
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x006f3fc0: swc1 $f0, 0x54($sp)
    a0 = *(uint8_t*)((sp) + 0x8f);                              // 0x006f3fc4: lbu $a0, 0x8f($sp)
    v1 = 0x81;                                                  // 0x006f3fc8: addiu $v1, $zero, 0x81
    if (a0 == v1) goto label_0x6f3fd8;                          // 0x006f3fcc: beq $a0, $v1, 0x6f3fd8
    /* nop */                                                   // 0x006f3fd0: nop 
    FPU_F0 = *(float*)((s2) + 0xd28);  // Load float            // 0x006f3fd4: lwc1 $f0, 0xd28($s2)
label_0x6f3fd8:
    v1 = *(uint8_t*)((s2) + 0xd3f);                             // 0x006f3fd8: lbu $v1, 0xd3f($s2)
    if (v1 == 0) goto label_0x6f3fec;                           // 0x006f3fdc: beqz $v1, 0x6f3fec
    FPU_F4 = FPU_F0;                                            // 0x006f3fe0: mov.s $f4, $f0
    goto label_0x6f3ff4;                                        // 0x006f3fe4: b 0x6f3ff4
    v1 = 0x4348 << 16;                                          // 0x006f3fe8: lui $v1, 0x4348
label_0x6f3fec:
    FPU_F4 = *(float*)((s1) + 0x3c);  // Load float             // 0x006f3fec: lwc1 $f4, 0x3c($s1)
    v1 = 0x4348 << 16;                                          // 0x006f3ff0: lui $v1, 0x4348
label_0x6f3ff4:
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006f3ff4: mtc1 $v1, $f2
    FPU_F3 = *(float*)((s2) + 0x3c);  // Load float             // 0x006f3ff8: lwc1 $f3, 0x3c($s2)
    FPU_F1 = FPU_F2 + FPU_F0;                                   // 0x006f3ffc: add.s $f1, $f2, $f0
    FPU_cond = (FPU_F1 <= FPU_F3);                              // 0x006f4000: c.le.s $f1, $f3
    if (!FPU_cond) goto label_0x6f4020;                         // 0x006f4004: bc1f 0x6f4020
    a0 = s2 + 0x38;                                             // 0x006f4008: addiu $a0, $s2, 0x38
    FPU_F1 = FPU_F2 + FPU_F4;                                   // 0x006f400c: add.s $f1, $f2, $f4
    FPU_cond = (FPU_F1 < FPU_F3);                               // 0x006f4010: c.lt.s $f1, $f3
    if (FPU_cond) goto label_0x6f4034;                          // 0x006f4014: bc1t 0x6f4034
    v1 = 0x437a << 16;                                          // 0x006f4018: lui $v1, 0x437a
    a0 = s2 + 0x38;                                             // 0x006f401c: addiu $a0, $s2, 0x38
label_0x6f4020:
    a2 = s2 + 0xcc;                                             // 0x006f4020: addiu $a2, $s2, 0xcc
    func_003434f0();  // 3434f0                                 // 0x006f4024: jal 0x3434f0
    a1 = a0;                                                    // 0x006f4028: move $a1, $a0
    goto label_0x6f4058;                                        // 0x006f402c: b 0x6f4058
    s0 = 1;                                                     // 0x006f4030: addiu $s0, $zero, 1
label_0x6f4034:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006f4034: mtc1 $v1, $f1
    /* nop */                                                   // 0x006f4038: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f403c: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 <= FPU_F3);                              // 0x006f4040: c.le.s $f0, $f3
    if (!FPU_cond) goto label_0x6f4058;                         // 0x006f4044: bc1f 0x6f4058
    a0 = s2 + 0x38;                                             // 0x006f4048: addiu $a0, $s2, 0x38
    a2 = s2 + 0xcc;                                             // 0x006f404c: addiu $a2, $s2, 0xcc
    func_00343560();  // 343560                                 // 0x006f4050: jal 0x343560
    a1 = a0;                                                    // 0x006f4054: move $a1, $a0
label_0x6f4058:
    if (s0 == 0) goto label_0x6f4088;                           // 0x006f4058: beqz $s0, 0x6f4088
    /* nop */                                                   // 0x006f405c: nop 
    v1 = *(int16_t*)((s2) + 0x90);                              // 0x006f4060: lh $v1, 0x90($s2)
    v1 = v1 + -0x400;                                           // 0x006f4064: addiu $v1, $v1, -0x400
    *(uint16_t*)((s2) + 0x90) = v1;                             // 0x006f4068: sh $v1, 0x90($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f406c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f4070: dsra32 $v1, $v1, 0x10
    at = (v1 < -0xfff) ? 1 : 0;                                 // 0x006f4074: slti $at, $v1, -0xfff
    if (at == 0) goto label_0x6f40a8;                           // 0x006f4078: beqz $at, 0x6f40a8
    v1 = -0x1000;                                               // 0x006f407c: addiu $v1, $zero, -0x1000
    goto label_0x6f40a8;                                        // 0x006f4080: b 0x6f40a8
    *(uint16_t*)((s2) + 0x90) = v1;                             // 0x006f4084: sh $v1, 0x90($s2)
label_0x6f4088:
    v1 = *(int16_t*)((s2) + 0x90);                              // 0x006f4088: lh $v1, 0x90($s2)
    v1 = v1 + 0x400;                                            // 0x006f408c: addiu $v1, $v1, 0x400
    *(uint16_t*)((s2) + 0x90) = v1;                             // 0x006f4090: sh $v1, 0x90($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f4094: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f4098: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x6f40a8;                            // 0x006f409c: bltz $v1, 0x6f40a8
    /* nop */                                                   // 0x006f40a0: nop 
    *(uint16_t*)((s2) + 0x90) = 0;                              // 0x006f40a4: sh $zero, 0x90($s2)
label_0x6f40a8:
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x006f40a8: lh $v1, 0x10($s2)
    v1 = v1 + -1;                                               // 0x006f40ac: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x006f40b0: sh $v1, 0x10($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f40b4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f40b8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6f40ec;                            // 0x006f40bc: bgtz $v1, 0x6f40ec
    /* nop */                                                   // 0x006f40c0: nop 
    v0 = 0xb4;                                                  // 0x006f40c4: addiu $v0, $zero, 0xb4
    a0 = 1;                                                     // 0x006f40c8: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006f40cc: jal 0x1ae5c0
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x006f40d0: sh $v0, 0x10($s2)
    v1 = v0 & 0xffff;                                           // 0x006f40d4: andi $v1, $v0, 0xffff
    v1 = v1 & 0xf;                                              // 0x006f40d8: andi $v1, $v1, 0xf
    if (v1 == 0) goto label_0x6f40ec;                           // 0x006f40dc: beqz $v1, 0x6f40ec
    a0 = s2;                                                    // 0x006f40e0: move $a0, $s2
    func_005aff90();  // 5aff90                                 // 0x006f40e4: jal 0x5aff90
    a1 = 2;                                                     // 0x006f40e8: addiu $a1, $zero, 2
label_0x6f40ec:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x006f40ec: lh $v1, 0xe($s2)
    v1 = v1 + -1;                                               // 0x006f40f0: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x006f40f4: sh $v1, 0xe($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f40f8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f40fc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6f4110;                            // 0x006f4100: bgtz $v1, 0x6f4110
    a0 = s2;                                                    // 0x006f4104: move $a0, $s2
    func_006f6f10();  // 6f6f10                                 // 0x006f4108: jal 0x6f6f10
    /* nop */                                                   // 0x006f410c: nop 
label_0x6f4110:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f4110: ld $ra, 0x40($sp)
label_0x6f4114:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006f4114: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006f4118: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006f411c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006f4120: lq $s0, 0x10($sp)
    return;                                                     // 0x006f4124: jr $ra
    sp = sp + 0x90;                                             // 0x006f4128: addiu $sp, $sp, 0x90
}