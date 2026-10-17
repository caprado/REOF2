void func_00661af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x00661af0: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00661af4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00661af8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00661afc: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00661b00: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00661b04: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00661b08: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00661b0c: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00661b10: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00661b14: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00661b18: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x00661b1c: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00661b20: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00661b24: sq $s0, 0($sp)
    if (s3 == 0) goto label_0x661e4c;                           // 0x00661b28: beqz $s3, 0x661e4c
    *(uint32_t*)((sp) + 0xbc) = a3;                             // 0x00661b2c: sw $a3, 0xbc($sp)
    if (s4 == 0) goto label_0x661e50;                           // 0x00661b30: beqz $s4, 0x661e50
    v0 = 0;                                                     // 0x00661b34: move $v0, $zero
    v0 = sp + 0xc8;                                             // 0x00661b38: addiu $v0, $sp, 0xc8
    v1 = 0x3f80 << 16;                                          // 0x00661b3c: lui $v1, 0x3f80
    *(uint32_t*)(v0) = 0;                                       // 0x00661b40: sw $zero, 0($v0)
    s0 = sp + 0xcc;                                             // 0x00661b44: addiu $s0, $sp, 0xcc
    v0 = sp + 0xc4;                                             // 0x00661b48: addiu $v0, $sp, 0xc4
    s6 = sp + 0xd8;                                             // 0x00661b4c: addiu $s6, $sp, 0xd8
    *(uint32_t*)(v0) = 0;                                       // 0x00661b50: sw $zero, 0($v0)
    a3 = s3 + -1;                                               // 0x00661b54: addiu $a3, $s3, -1
    *(uint32_t*)((sp) + 0xc0) = 0;                              // 0x00661b58: sw $zero, 0xc0($sp)
    v0 = sp + 0xd4;                                             // 0x00661b5c: addiu $v0, $sp, 0xd4
    *(uint32_t*)(v0) = v1;                                      // 0x00661b60: sw $v1, 0($v0)
    v0 = sp + 0xd0;                                             // 0x00661b64: addiu $v0, $sp, 0xd0
    *(uint32_t*)(v0) = v1;                                      // 0x00661b68: sw $v1, 0($v0)
    *(uint32_t*)(s0) = v1;                                      // 0x00661b6c: sw $v1, 0($s0)
    *(uint16_t*)((sp) + 0xdc) = 0;                              // 0x00661b70: sh $zero, 0xdc($sp)
    *(uint16_t*)((sp) + 0xda) = 0;                              // 0x00661b74: sh $zero, 0xda($sp)
    *(uint16_t*)(s6) = 0;                                       // 0x00661b78: sh $zero, 0($s6)
    a2 = *(uint16_t*)((s5) + 0x206);                            // 0x00661b7c: lhu $a2, 0x206($s5)
    func_005641b0();  // 5641b0                                 // 0x00661b80: jal 0x5641b0
    a1 = sp + 0xc0;                                             // 0x00661b84: addiu $a1, $sp, 0xc0
    a0 = *(int32_t*)((s5) + 0x1f4);                             // 0x00661b88: lw $a0, 0x1f4($s5)
    s2 = 0;                                                     // 0x00661b8c: move $s2, $zero
    v1 = *(uint16_t*)((s4) + 2);                                // 0x00661b90: lhu $v1, 2($s4)
    v0 = *(uint8_t*)((s4) + 1);                                 // 0x00661b94: lbu $v0, 1($s4)
    s7 = *(int32_t*)((a0) + 0x18);                              // 0x00661b98: lw $s7, 0x18($a0)
    v1 = v1 << 5;                                               // 0x00661b9c: sll $v1, $v1, 5
    s1 = *(int32_t*)((a0) + 0x1c);                              // 0x00661ba0: lw $s1, 0x1c($a0)
    v0 = v0 << 1;                                               // 0x00661ba4: sll $v0, $v0, 1
    v1 = v1 + s7;                                               // 0x00661ba8: addu $v1, $v1, $s7
    v0 = v0 + v1;                                               // 0x00661bac: addu $v0, $v0, $v1
    v1 = *(int16_t*)((v0) + 0x1024);                            // 0x00661bb0: lh $v1, 0x1024($v0)
    v0 = v1 << 3;                                               // 0x00661bb4: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x00661bb8: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x00661bbc: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x00661bc0: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00661bc4: sll $v0, $v0, 3
    goto label_0x661c3c;                                        // 0x00661bc8: b 0x661c3c
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x00661bcc: sw $v0, 0xa0($sp)
label_0x661bd0:
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00661bd0: lw $a0, 4($s1)
    v1 = v1 + fp;                                               // 0x00661bd4: addu $v1, $v1, $fp
    v0 = 0xb;                                                   // 0x00661bd8: addiu $v0, $zero, 0xb
    v1 = *(int32_t*)((v1) + 8);                                 // 0x00661bdc: lw $v1, 8($v1)
    a1 = s1 + a0;                                               // 0x00661be0: addu $a1, $s1, $a0
    v1 = v1 << 3;                                               // 0x00661be4: sll $v1, $v1, 3
    a1 = a1 + v1;                                               // 0x00661be8: addu $a1, $a1, $v1
    a0 = *(int32_t*)(a1);                                       // 0x00661bec: lw $a0, 0($a1)
    v1 = *(int16_t*)((a1) + 6);                                 // 0x00661bf0: lh $v1, 6($a1)
    if (v1 == v0) goto label_0x661c04;                          // 0x00661bf4: beq $v1, $v0, 0x661c04
    a0 = s1 + a0;                                               // 0x00661bf8: addu $a0, $s1, $a0
    goto label_0x661c3c;                                        // 0x00661bfc: b 0x661c3c
    s2 = s2 + 1;                                                // 0x00661c00: addiu $s2, $s2, 1
label_0x661c04:
    a2 = *(int16_t*)((a1) + 4);                                 // 0x00661c04: lh $a2, 4($a1)
    func_005648e0();  // 5648e0                                 // 0x00661c08: jal 0x5648e0
    a1 = *(int16_t*)((s5) + 0x10);                              // 0x00661c0c: lh $a1, 0x10($s5)
    v1 = 0x4180 << 16;                                          // 0x00661c10: lui $v1, 0x4180
    v0 = s4 + fp;                                               // 0x00661c14: addu $v0, $s4, $fp
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00661c18: mtc1 $v1, $f2
    /* nop */                                                   // 0x00661c1c: nop 
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00661c20: div.s $f0, $f0, $f2
    v1 = 0x3f80 << 16;                                          // 0x00661c24: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00661c28: mtc1 $v1, $f1
    /* nop */                                                   // 0x00661c2c: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00661c30: sub.s $f0, $f1, $f0
    *(float*)((v0) + 0x50) = FPU_F0;  // Store float            // 0x00661c34: swc1 $f0, 0x50($v0)
    s2 = s2 + 1;                                                // 0x00661c38: addiu $s2, $s2, 1
label_0x661c3c:
    v1 = *(int32_t*)((s7) + 0x808);                             // 0x00661c3c: lw $v1, 0x808($s7)
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x00661c40: lw $v0, 0xa0($sp)
    v1 = v0 + v1;                                               // 0x00661c44: addu $v1, $v0, $v1
    v0 = *(int32_t*)((v1) + 4);                                 // 0x00661c48: lw $v0, 4($v1)
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x00661c4c: sltu $v0, $s2, $v0
    if (v0 != 0) goto label_0x661bd0;                           // 0x00661c50: bnez $v0, 0x661bd0
    fp = s2 << 2;                                               // 0x00661c54: sll $fp, $s2, 2
    v0 = *(int16_t*)((s5) + 0x23c);                             // 0x00661c58: lh $v0, 0x23c($s5)
    v0 = v0 & 0x200;                                            // 0x00661c5c: andi $v0, $v0, 0x200
    if (v0 == 0) goto label_0x661c84;                           // 0x00661c60: beqz $v0, 0x661c84
    /* nop */                                                   // 0x00661c64: nop 
    a2 = *(uint16_t*)((s5) + 0x206);                            // 0x00661c68: lhu $a2, 0x206($s5)
    a3 = s3 + -1;                                               // 0x00661c6c: addiu $a3, $s3, -1
    a0 = s5;                                                    // 0x00661c70: move $a0, $s5
    func_005647b0();  // 5647b0                                 // 0x00661c74: jal 0x5647b0
    a1 = s4;                                                    // 0x00661c78: move $a1, $s4
    goto label_0x661c90;                                        // 0x00661c7c: b 0x661c90
    v0 = *(int32_t*)((sp) + 0xbc);                              // 0x00661c80: lw $v0, 0xbc($sp)
label_0x661c84:
    *(uint32_t*)((s4) + 0x20) = 0;                              // 0x00661c84: sw $zero, 0x20($s4)
    *(uint32_t*)((s4) + 0x1c) = 0;                              // 0x00661c88: sw $zero, 0x1c($s4)
    v0 = *(int32_t*)((sp) + 0xbc);                              // 0x00661c8c: lw $v0, 0xbc($sp)
label_0x661c90:
    v0 = v0 & 4;                                                // 0x00661c90: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x661d0c;                           // 0x00661c94: beqz $v0, 0x661d0c
    /* nop */                                                   // 0x00661c98: nop 
    FPU_F1 = *(float*)((sp) + 0xc0);  // Load float             // 0x00661c9c: lwc1 $f1, 0xc0($sp)
    v0 = sp + 0xc4;                                             // 0x00661ca0: addiu $v0, $sp, 0xc4
    FPU_F0 = *(float*)((s5) + 0xb4);  // Load float             // 0x00661ca4: lwc1 $f0, 0xb4($s5)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00661ca8: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0xc0) = FPU_F0;  // Store float            // 0x00661cac: swc1 $f0, 0xc0($sp)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x00661cb0: lwc1 $f1, 0($v0)
    FPU_F0 = *(float*)((s5) + 0xb8);  // Load float             // 0x00661cb4: lwc1 $f0, 0xb8($s5)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00661cb8: mul.s $f0, $f1, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00661cbc: swc1 $f0, 0($v0)
    v0 = sp + 0xc8;                                             // 0x00661cc0: addiu $v0, $sp, 0xc8
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x00661cc4: lwc1 $f1, 0($v0)
    FPU_F0 = *(float*)((s5) + 0xbc);  // Load float             // 0x00661cc8: lwc1 $f0, 0xbc($s5)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00661ccc: mul.s $f0, $f1, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00661cd0: swc1 $f0, 0($v0)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x00661cd4: lwc1 $f1, 0($s0)
    v0 = sp + 0xd0;                                             // 0x00661cd8: addiu $v0, $sp, 0xd0
    FPU_F0 = *(float*)((s5) + 0xb4);  // Load float             // 0x00661cdc: lwc1 $f0, 0xb4($s5)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00661ce0: mul.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00661ce4: swc1 $f0, 0($s0)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x00661ce8: lwc1 $f1, 0($v0)
    FPU_F0 = *(float*)((s5) + 0xb8);  // Load float             // 0x00661cec: lwc1 $f0, 0xb8($s5)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00661cf0: mul.s $f0, $f1, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00661cf4: swc1 $f0, 0($v0)
    v0 = sp + 0xd4;                                             // 0x00661cf8: addiu $v0, $sp, 0xd4
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x00661cfc: lwc1 $f1, 0($v0)
    FPU_F0 = *(float*)((s5) + 0xbc);  // Load float             // 0x00661d00: lwc1 $f0, 0xbc($s5)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00661d04: mul.s $f0, $f1, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00661d08: swc1 $f0, 0($v0)
label_0x661d0c:
    a2 = *(int32_t*)((s5) + 0x1f0);                             // 0x00661d0c: lw $a2, 0x1f0($s5)
    if (a2 == 0) goto label_0x661d2c;                           // 0x00661d10: beqz $a2, 0x661d2c
    a0 = sp + 0xc0;                                             // 0x00661d14: addiu $a0, $sp, 0xc0
    a0 = sp + 0xe0;                                             // 0x00661d18: addiu $a0, $sp, 0xe0
    func_00191780();  // 191780                                 // 0x00661d1c: jal 0x191780
    a1 = sp + 0xc0;                                             // 0x00661d20: addiu $a1, $sp, 0xc0
    goto label_0x661d44;                                        // 0x00661d24: b 0x661d44
    FPU_F1 = *(float*)((s5) + 0x44);  // Load float             // 0x00661d28: lwc1 $f1, 0x44($s5)
label_0x661d2c:
    v1 = sp + 0xe0;                                             // 0x00661d2c: addiu $v1, $sp, 0xe0
    v0 = *(int64_t*)(a0);                                       // 0x00661d30: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00661d34: lwc1 $f0, 8($a0)
    *(uint64_t*)(v1) = v0;                                      // 0x00661d38: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00661d3c: swc1 $f0, 8($v1)
    FPU_F1 = *(float*)((s5) + 0x44);  // Load float             // 0x00661d40: lwc1 $f1, 0x44($s5)
label_0x661d44:
    v0 = 0x3f80 << 16;                                          // 0x00661d44: lui $v0, 0x3f80
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x00661d48: lwc1 $f0, 0xe0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00661d4c: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x24) = FPU_F0;  // Store float            // 0x00661d50: swc1 $f0, 0x24($s4)
    FPU_F1 = *(float*)((s5) + 0x48);  // Load float             // 0x00661d54: lwc1 $f1, 0x48($s5)
    FPU_F0 = *(float*)((sp) + 0xe4);  // Load float             // 0x00661d58: lwc1 $f0, 0xe4($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00661d5c: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x28) = FPU_F0;  // Store float            // 0x00661d60: swc1 $f0, 0x28($s4)
    FPU_F1 = *(float*)((s5) + 0x4c);  // Load float             // 0x00661d64: lwc1 $f1, 0x4c($s5)
    FPU_F0 = *(float*)((sp) + 0xe8);  // Load float             // 0x00661d68: lwc1 $f0, 0xe8($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00661d6c: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x2c) = FPU_F0;  // Store float            // 0x00661d70: swc1 $f0, 0x2c($s4)
    a2 = *(int16_t*)(s6);                                       // 0x00661d74: lh $a2, 0($s6)
    a1 = *(int16_t*)((s6) + 2);                                 // 0x00661d78: lh $a1, 2($s6)
    a0 = *(int16_t*)((s6) + 4);                                 // 0x00661d7c: lh $a0, 4($s6)
    v1 = *(int16_t*)((s6) + 6);                                 // 0x00661d80: lh $v1, 6($s6)
    *(uint16_t*)((s4) + 0x30) = a2;                             // 0x00661d84: sh $a2, 0x30($s4)
    *(uint16_t*)((s4) + 0x32) = a1;                             // 0x00661d88: sh $a1, 0x32($s4)
    *(uint16_t*)((s4) + 0x34) = a0;                             // 0x00661d8c: sh $a0, 0x34($s4)
    *(uint16_t*)((s4) + 0x36) = v1;                             // 0x00661d90: sh $v1, 0x36($s4)
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x00661d94: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x00661d98: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x00661d9c: lwc1 $f0, 8($s0)
    *(float*)((s4) + 0x38) = FPU_F2;  // Store float            // 0x00661da0: swc1 $f2, 0x38($s4)
    *(float*)((s4) + 0x3c) = FPU_F1;  // Store float            // 0x00661da4: swc1 $f1, 0x3c($s4)
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x00661da8: swc1 $f0, 0x40($s4)
    *(uint32_t*)((s4) + 0x14) = v0;                             // 0x00661dac: sw $v0, 0x14($s4)
    *(uint32_t*)((s4) + 0x10) = v0;                             // 0x00661db0: sw $v0, 0x10($s4)
    *(uint32_t*)((s4) + 0xc) = v0;                              // 0x00661db4: sw $v0, 0xc($s4)
    v0 = *(int16_t*)((s5) + 0x23c);                             // 0x00661db8: lh $v0, 0x23c($s5)
    v0 = v0 & 0x400;                                            // 0x00661dbc: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x661e44;                           // 0x00661dc0: beqz $v0, 0x661e44
    v0 = 1;                                                     // 0x00661dc4: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((s5) + 0x80);  // Load float             // 0x00661dc8: lwc1 $f1, 0x80($s5)
    a0 = s5;                                                    // 0x00661dcc: move $a0, $s5
    FPU_F0 = *(float*)((s4) + 0x24);  // Load float             // 0x00661dd0: lwc1 $f0, 0x24($s4)
    a1 = s4;                                                    // 0x00661dd4: move $a1, $s4
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00661dd8: add.s $f0, $f0, $f1
    *(float*)((s4) + 0x24) = FPU_F0;  // Store float            // 0x00661ddc: swc1 $f0, 0x24($s4)
    FPU_F1 = *(float*)((s5) + 0x84);  // Load float             // 0x00661de0: lwc1 $f1, 0x84($s5)
    FPU_F0 = *(float*)((s4) + 0x28);  // Load float             // 0x00661de4: lwc1 $f0, 0x28($s4)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00661de8: add.s $f0, $f0, $f1
    *(float*)((s4) + 0x28) = FPU_F0;  // Store float            // 0x00661dec: swc1 $f0, 0x28($s4)
    FPU_F1 = *(float*)((s5) + 0x88);  // Load float             // 0x00661df0: lwc1 $f1, 0x88($s5)
    FPU_F0 = *(float*)((s4) + 0x2c);  // Load float             // 0x00661df4: lwc1 $f0, 0x2c($s4)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00661df8: add.s $f0, $f0, $f1
    *(float*)((s4) + 0x2c) = FPU_F0;  // Store float            // 0x00661dfc: swc1 $f0, 0x2c($s4)
    v0 = *(int16_t*)((s5) + 0x12);                              // 0x00661e00: lh $v0, 0x12($s5)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00661e04: mtc1 $v0, $f0
    func_006278a0();  // 6278a0                                 // 0x00661e08: jal 0x6278a0
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00661e0c: cvt.s.w $f12, $f0
    FPU_F1 = *(float*)((s5) + 0x80);  // Load float             // 0x00661e10: lwc1 $f1, 0x80($s5)
    FPU_F0 = *(float*)((s4) + 0x24);  // Load float             // 0x00661e14: lwc1 $f0, 0x24($s4)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00661e18: sub.s $f0, $f0, $f1
    *(float*)((s4) + 0x24) = FPU_F0;  // Store float            // 0x00661e1c: swc1 $f0, 0x24($s4)
    FPU_F1 = *(float*)((s5) + 0x84);  // Load float             // 0x00661e20: lwc1 $f1, 0x84($s5)
    FPU_F0 = *(float*)((s4) + 0x28);  // Load float             // 0x00661e24: lwc1 $f0, 0x28($s4)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00661e28: sub.s $f0, $f0, $f1
    *(float*)((s4) + 0x28) = FPU_F0;  // Store float            // 0x00661e2c: swc1 $f0, 0x28($s4)
    FPU_F1 = *(float*)((s5) + 0x88);  // Load float             // 0x00661e30: lwc1 $f1, 0x88($s5)
    FPU_F0 = *(float*)((s4) + 0x2c);  // Load float             // 0x00661e34: lwc1 $f0, 0x2c($s4)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00661e38: sub.s $f0, $f0, $f1
    *(float*)((s4) + 0x2c) = FPU_F0;  // Store float            // 0x00661e3c: swc1 $f0, 0x2c($s4)
    v0 = 1;                                                     // 0x00661e40: addiu $v0, $zero, 1
label_0x661e44:
    goto label_0x661e54;                                        // 0x00661e44: b 0x661e54
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00661e48: ld $ra, 0x90($sp)
label_0x661e4c:
    v0 = 0;                                                     // 0x00661e4c: move $v0, $zero
label_0x661e50:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00661e50: ld $ra, 0x90($sp)
label_0x661e54:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00661e54: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00661e58: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00661e5c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00661e60: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00661e64: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00661e68: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00661e6c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00661e70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00661e74: lq $s0, 0($sp)
    return;                                                     // 0x00661e78: jr $ra
    sp = sp + 0xf0;                                             // 0x00661e7c: addiu $sp, $sp, 0xf0
}