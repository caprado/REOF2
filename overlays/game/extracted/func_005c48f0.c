void func_005c48f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005c48f0: addiu $sp, $sp, -0x80
    a3 = 0x36 << 16;                                            // 0x005c48f4: lui $a3, 0x36
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005c48f8: sd $ra, 0x50($sp)
    at = 0x36 << 16;                                            // 0x005c48fc: lui $at, 0x36
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c4900: sq $s4, 0x40($sp)
    t2 = 0;                                                     // 0x005c4904: move $t2, $zero
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c4908: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x005c490c: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c4910: sq $s2, 0x20($sp)
    t1 = 0;                                                     // 0x005c4914: move $t1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c4918: sq $s1, 0x10($sp)
    a1 = 3;                                                     // 0x005c491c: addiu $a1, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x005c4920: sq $s0, 0($sp)
    a3 = 0x00362690;  // a3 + 0x2690                            // 0x005c4924: addiu $a3, $a3, 0x2690
    v1 = g_003617f6;  // Global at 0x003617f6                   // 0x005c4928: lh $v1, 0x17f6($at)
    goto label_0x5c4974;                                        // 0x005c492c: b 0x5c4974
    a2 = 0 | 0xffff;                                            // 0x005c4930: ori $a2, $zero, 0xffff
label_0x5c4934:
    a0 = a3 + a0;                                               // 0x005c4934: addu $a0, $a3, $a0
    t0 = *(int32_t*)((a0) + 0x1c);                              // 0x005c4938: lw $t0, 0x1c($a0)
    a0 = *(uint16_t*)((t0) + 2);                                // 0x005c493c: lhu $a0, 2($t0)
    if (a0 == a2) goto label_0x5c4970;                          // 0x005c4940: beq $a0, $a2, 0x5c4970
    /* nop */                                                   // 0x005c4944: nop 
    a0 = *(int16_t*)((t0) + 4);                                 // 0x005c4948: lh $a0, 4($t0)
    if (a0 == a1) goto label_0x5c496c;                          // 0x005c494c: beq $a0, $a1, 0x5c496c
    /* nop */                                                   // 0x005c4950: nop 
    if (a0 == 0) goto label_0x5c4964;                           // 0x005c4954: beqz $a0, 0x5c4964
    /* nop */                                                   // 0x005c4958: nop 
    goto label_0x5c4974;                                        // 0x005c495c: b 0x5c4974
    t2 = t2 + 1;                                                // 0x005c4960: addiu $t2, $t2, 1
label_0x5c4964:
    goto label_0x5c4970;                                        // 0x005c4964: b 0x5c4970
    t1 = t1 | 1;                                                // 0x005c4968: ori $t1, $t1, 1
label_0x5c496c:
    t1 = t1 | 2;                                                // 0x005c496c: ori $t1, $t1, 2
label_0x5c4970:
    t2 = t2 + 1;                                                // 0x005c4970: addiu $t2, $t2, 1
label_0x5c4974:
    a0 = (t2 < v1) ? 1 : 0;                                     // 0x005c4974: slt $a0, $t2, $v1
    if (a0 != 0) goto label_0x5c4934;                           // 0x005c4978: bnez $a0, 0x5c4934
    a0 = t2 << 5;                                               // 0x005c497c: sll $a0, $t2, 5
    if (t1 == 0) goto label_0x5c4da0;                           // 0x005c4980: beqz $t1, 0x5c4da0
    a2 = 0x36 << 16;                                            // 0x005c4984: lui $a2, 0x36
    s3 = 1;                                                     // 0x005c4988: addiu $s3, $zero, 1
    t0 = 0;                                                     // 0x005c498c: move $t0, $zero
    a0 = 3;                                                     // 0x005c4990: addiu $a0, $zero, 3
    a2 = 0x00362690;  // a2 + 0x2690                            // 0x005c4994: addiu $a2, $a2, 0x2690
    goto label_0x5c49d4;                                        // 0x005c4998: b 0x5c49d4
    a1 = 0 | 0xffff;                                            // 0x005c499c: ori $a1, $zero, 0xffff
label_0x5c49a0:
    v0 = a2 + v0;                                               // 0x005c49a0: addu $v0, $a2, $v0
    a3 = *(int32_t*)((v0) + 0x1c);                              // 0x005c49a4: lw $a3, 0x1c($v0)
    v0 = *(uint16_t*)((a3) + 2);                                // 0x005c49a8: lhu $v0, 2($a3)
    if (v0 == a1) goto label_0x5c49d0;                          // 0x005c49ac: beq $v0, $a1, 0x5c49d0
    /* nop */                                                   // 0x005c49b0: nop 
    v0 = *(int16_t*)((a3) + 4);                                 // 0x005c49b4: lh $v0, 4($a3)
    if (v0 != a0) goto label_0x5c49d0;                          // 0x005c49b8: bne $v0, $a0, 0x5c49d0
    /* nop */                                                   // 0x005c49bc: nop 
    v0 = *(int16_t*)((a3) + 6);                                 // 0x005c49c0: lh $v0, 6($a3)
    if (v0 != 0) goto label_0x5c49d0;                           // 0x005c49c4: bnez $v0, 0x5c49d0
    /* nop */                                                   // 0x005c49c8: nop 
    s3 = 0;                                                     // 0x005c49cc: move $s3, $zero
label_0x5c49d0:
    t0 = t0 + 1;                                                // 0x005c49d0: addiu $t0, $t0, 1
label_0x5c49d4:
    v0 = (t0 < v1) ? 1 : 0;                                     // 0x005c49d4: slt $v0, $t0, $v1
    if (v0 != 0) goto label_0x5c49a0;                           // 0x005c49d8: bnez $v0, 0x5c49a0
    v0 = t0 << 5;                                               // 0x005c49dc: sll $v0, $t0, 5
    t0 = 0x36 << 16;                                            // 0x005c49e0: lui $t0, 0x36
    a1 = 0;                                                     // 0x005c49e4: move $a1, $zero
    t1 = 0;                                                     // 0x005c49e8: move $t1, $zero
    t0 = 0x00362690;  // t0 + 0x2690                            // 0x005c49ec: addiu $t0, $t0, 0x2690
    goto label_0x5c4a3c;                                        // 0x005c49f0: b 0x5c4a3c
    a3 = 0 | 0xffff;                                            // 0x005c49f4: ori $a3, $zero, 0xffff
label_0x5c49f8:
    v0 = t0 + v0;                                               // 0x005c49f8: addu $v0, $t0, $v0
    a0 = *(int32_t*)((v0) + 0x1c);                              // 0x005c49fc: lw $a0, 0x1c($v0)
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005c4a00: lhu $v0, 2($a0)
    if (v0 == a3) goto label_0x5c4a38;                          // 0x005c4a04: beq $v0, $a3, 0x5c4a38
    /* nop */                                                   // 0x005c4a08: nop 
    v0 = *(int16_t*)((a0) + 4);                                 // 0x005c4a0c: lh $v0, 4($a0)
    if (v0 != 0) goto label_0x5c4a38;                           // 0x005c4a10: bnez $v0, 0x5c4a38
    /* nop */                                                   // 0x005c4a14: nop 
    a2 = *(int16_t*)((a0) + 6);                                 // 0x005c4a18: lh $a2, 6($a0)
    v0 = (int64_t)a1 << 0x38;                                   // 0x005c4a1c: dsll32 $v0, $a1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005c4a20: dsra32 $v0, $v0, 0x18
    a0 = v0 + sp;                                               // 0x005c4a24: addu $a0, $v0, $sp
    v0 = a1 + 1;                                                // 0x005c4a28: addiu $v0, $a1, 1
    *(uint8_t*)((a0) + 0x60) = a2;                              // 0x005c4a2c: sb $a2, 0x60($a0)
    a1 = (int64_t)v0 << 0x38;                                   // 0x005c4a30: dsll32 $a1, $v0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005c4a34: dsra32 $a1, $a1, 0x18
label_0x5c4a38:
    t1 = t1 + 1;                                                // 0x005c4a38: addiu $t1, $t1, 1
label_0x5c4a3c:
    v0 = (t1 < v1) ? 1 : 0;                                     // 0x005c4a3c: slt $v0, $t1, $v1
    if (v0 != 0) goto label_0x5c49f8;                           // 0x005c4a40: bnez $v0, 0x5c49f8
    v0 = t1 << 5;                                               // 0x005c4a44: sll $v0, $t1, 5
    func_005c47b0();  // 5c47b0                                 // 0x005c4a48: jal 0x5c47b0
    a0 = sp + 0x60;                                             // 0x005c4a4c: addiu $a0, $sp, 0x60
    goto label_0x5c4d8c;                                        // 0x005c4a50: b 0x5c4d8c
    s1 = 0;                                                     // 0x005c4a54: move $s1, $zero
label_0x5c4a58:
    a0 = s1 << 5;                                               // 0x005c4a58: sll $a0, $s1, 5
    v1 = v1 + 0x2690;                                           // 0x005c4a5c: addiu $v1, $v1, 0x2690
    a0 = v1 + a0;                                               // 0x005c4a60: addu $a0, $v1, $a0
    s0 = *(int32_t*)((a0) + 0x1c);                              // 0x005c4a64: lw $s0, 0x1c($a0)
    v1 = 0 | 0xffff;                                            // 0x005c4a68: ori $v1, $zero, 0xffff
    a0 = *(uint16_t*)((s0) + 2);                                // 0x005c4a6c: lhu $a0, 2($s0)
    if (a0 == v1) goto label_0x5c4d88;                          // 0x005c4a70: beq $a0, $v1, 0x5c4d88
    /* nop */                                                   // 0x005c4a74: nop 
    a0 = *(int16_t*)((s0) + 4);                                 // 0x005c4a78: lh $a0, 4($s0)
    v1 = 3;                                                     // 0x005c4a7c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5c4af0;                          // 0x005c4a80: beq $a0, $v1, 0x5c4af0
    /* nop */                                                   // 0x005c4a84: nop 
    if (a0 == 0) goto label_0x5c4a98;                           // 0x005c4a88: beqz $a0, 0x5c4a98
    /* nop */                                                   // 0x005c4a8c: nop 
    goto label_0x5c4d8c;                                        // 0x005c4a90: b 0x5c4d8c
    s1 = s1 + 1;                                                // 0x005c4a94: addiu $s1, $s1, 1
label_0x5c4a98:
    func_005c4e60();  // 5c4e60                                 // 0x005c4a98: jal 0x5c4e60
    /* nop */                                                   // 0x005c4a9c: nop 
    a3 = *(int16_t*)((s0) + 6);                                 // 0x005c4aa0: lh $a3, 6($s0)
    a0 = s1 << 3;                                               // 0x005c4aa4: sll $a0, $s1, 3
    a2 = a0 - s1;                                               // 0x005c4aa8: subu $a2, $a0, $s1
    s2 = v0;                                                    // 0x005c4aac: move $s2, $v0
    a1 = a2 << 2;                                               // 0x005c4ab0: sll $a1, $a2, 2
    v1 = 0x36 << 16;                                            // 0x005c4ab4: lui $v1, 0x36
    a1 = a2 + a1;                                               // 0x005c4ab8: addu $a1, $a2, $a1
    v1 = 0x003617e0;  // v1 + 0x17e0                            // 0x005c4abc: addiu $v1, $v1, 0x17e0
    a1 = a1 << 2;                                               // 0x005c4ac0: sll $a1, $a1, 2
    a0 = s2;                                                    // 0x005c4ac4: move $a0, $s2
    v1 = v1 + a1;                                               // 0x005c4ac8: addu $v1, $v1, $a1
    *(uint8_t*)((v0) + 0xbb0) = a3;                             // 0x005c4acc: sb $a3, 0xbb0($v0)
    a1 = v1 + 0x138;                                            // 0x005c4ad0: addiu $a1, $v1, 0x138
    v0 = *(int16_t*)((s0) + 0xa);                               // 0x005c4ad4: lh $v0, 0xa($s0)
    func_005c4f30();  // 5c4f30                                 // 0x005c4ad8: jal 0x5c4f30
    a2 = v0 ^ 1;                                                // 0x005c4adc: xori $a2, $v0, 1
    func_005c48c0();  // 5c48c0                                 // 0x005c4ae0: jal 0x5c48c0
    a0 = *(int8_t*)((s2) + 0xbb0);                              // 0x005c4ae4: lb $a0, 0xbb0($s2)
    goto label_0x5c4d88;                                        // 0x005c4ae8: b 0x5c4d88
    s4 = s4 + 1;                                                // 0x005c4aec: addiu $s4, $s4, 1
label_0x5c4af0:
    v1 = *(int16_t*)((s0) + 6);                                 // 0x005c4af0: lh $v1, 6($s0)
    if (v1 != 0) goto label_0x5c4cd4;                           // 0x005c4af4: bnez $v1, 0x5c4cd4
    at = 0x36 << 16;                                            // 0x005c4af8: lui $at, 0x36
    at = 0x36 << 16;                                            // 0x005c4afc: lui $at, 0x36
    v1 = g_0036181c;  // Global at 0x0036181c                   // 0x005c4b00: lw $v1, 0x181c($at)
    if (v1 != 0) goto label_0x5c4bac;                           // 0x005c4b04: bnez $v1, 0x5c4bac
    a3 = 0;                                                     // 0x005c4b08: move $a3, $zero
    goto label_0x5c4b90;                                        // 0x005c4b0c: b 0x5c4b90
    /* nop */                                                   // 0x005c4b10: nop 
label_0x5c4b14:
    v0 = 0x36 << 16;                                            // 0x005c4b14: lui $v0, 0x36
    v0 = 0x003617e0;  // v0 + 0x17e0                            // 0x005c4b18: addiu $v0, $v0, 0x17e0
    v0 = v0 + a3;                                               // 0x005c4b1c: addu $v0, $v0, $a3
    a0 = *(uint8_t*)((v0) + 0xf0);                              // 0x005c4b20: lbu $a0, 0xf0($v0)
    func_005c4830();  // 5c4830                                 // 0x005c4b24: jal 0x5c4830
    s2 = v0 + 0xf0;                                             // 0x005c4b28: addiu $s2, $v0, 0xf0
    if (v0 != 0) goto label_0x5c4b8c;                           // 0x005c4b2c: bnez $v0, 0x5c4b8c
    /* nop */                                                   // 0x005c4b30: nop 
    func_005c4e60();  // 5c4e60                                 // 0x005c4b34: jal 0x5c4e60
    /* nop */                                                   // 0x005c4b38: nop 
    v1 = *(uint8_t*)(s2);                                       // 0x005c4b3c: lbu $v1, 0($s2)
    *(uint8_t*)((v0) + 0xbb0) = v1;                             // 0x005c4b40: sb $v1, 0xbb0($v0)
    func_005c48c0();  // 5c48c0                                 // 0x005c4b44: jal 0x5c48c0
    a0 = *(int8_t*)((v0) + 0xbb0);                              // 0x005c4b48: lb $a0, 0xbb0($v0)
    a0 = s1 << 3;                                               // 0x005c4b4c: sll $a0, $s1, 3
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005c4b50: lh $v1, 0xa($s0)
    a3 = a0 - s1;                                               // 0x005c4b54: subu $a3, $a0, $s1
    a1 = 0x36 << 16;                                            // 0x005c4b58: lui $a1, 0x36
    a2 = a3 << 2;                                               // 0x005c4b5c: sll $a2, $a3, 2
    a0 = v0;                                                    // 0x005c4b60: move $a0, $v0
    v0 = a3 + a2;                                               // 0x005c4b64: addu $v0, $a3, $a2
    a1 = 0x003617e0;  // a1 + 0x17e0                            // 0x005c4b68: addiu $a1, $a1, 0x17e0
    v0 = v0 << 2;                                               // 0x005c4b6c: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x005c4b70: addu $v0, $a1, $v0
    a2 = v1 ^ 1;                                                // 0x005c4b74: xori $a2, $v1, 1
    func_005c4f30();  // 5c4f30                                 // 0x005c4b78: jal 0x5c4f30
    a1 = v0 + 0x138;                                            // 0x005c4b7c: addiu $a1, $v0, 0x138
    s3 = 1;                                                     // 0x005c4b80: addiu $s3, $zero, 1
    goto label_0x5c4d88;                                        // 0x005c4b84: b 0x5c4d88
    s4 = s4 + 1;                                                // 0x005c4b88: addiu $s4, $s4, 1
label_0x5c4b8c:
    a3 = a3 + 1;                                                // 0x005c4b8c: addiu $a3, $a3, 1
label_0x5c4b90:
    at = 0x36 << 16;                                            // 0x005c4b90: lui $at, 0x36
    v1 = g_0036190c;  // Global at 0x0036190c                   // 0x005c4b94: lw $v1, 0x190c($at)
    v1 = (a3 < v1) ? 1 : 0;                                     // 0x005c4b98: slt $v1, $a3, $v1
    if (v1 != 0) goto label_0x5c4b14;                           // 0x005c4b9c: bnez $v1, 0x5c4b14
    /* nop */                                                   // 0x005c4ba0: nop 
    goto label_0x5c4d88;                                        // 0x005c4ba4: b 0x5c4d88
    /* nop */                                                   // 0x005c4ba8: nop 
label_0x5c4bac:
    v0 = 0x36 << 16;                                            // 0x005c4bac: lui $v0, 0x36
    v0 = 0x003617e0;  // v0 + 0x17e0                            // 0x005c4bb0: addiu $v0, $v0, 0x17e0
    v0 = v0 + v1;                                               // 0x005c4bb4: addu $v0, $v0, $v1
    func_005c4830();  // 5c4830                                 // 0x005c4bb8: jal 0x5c4830
    a0 = *(uint8_t*)((v0) + 0xef);                              // 0x005c4bbc: lbu $a0, 0xef($v0)
    if (v0 != 0) goto label_0x5c4c34;                           // 0x005c4bc0: bnez $v0, 0x5c4c34
    a3 = 0;                                                     // 0x005c4bc4: move $a3, $zero
    func_005c4e60();  // 5c4e60                                 // 0x005c4bc8: jal 0x5c4e60
    /* nop */                                                   // 0x005c4bcc: nop 
    at = 0x36 << 16;                                            // 0x005c4bd0: lui $at, 0x36
    v1 = 0x36 << 16;                                            // 0x005c4bd4: lui $v1, 0x36
    a0 = g_0036181c;  // Global at 0x0036181c                   // 0x005c4bd8: lw $a0, 0x181c($at)
    v1 = 0x003617e0;  // v1 + 0x17e0                            // 0x005c4bdc: addiu $v1, $v1, 0x17e0
    v1 = v1 + a0;                                               // 0x005c4be0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)((v1) + 0xef);                              // 0x005c4be4: lbu $v1, 0xef($v1)
    *(uint8_t*)((v0) + 0xbb0) = v1;                             // 0x005c4be8: sb $v1, 0xbb0($v0)
    func_005c48c0();  // 5c48c0                                 // 0x005c4bec: jal 0x5c48c0
    a0 = *(int8_t*)((v0) + 0xbb0);                              // 0x005c4bf0: lb $a0, 0xbb0($v0)
    a0 = s1 << 3;                                               // 0x005c4bf4: sll $a0, $s1, 3
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005c4bf8: lh $v1, 0xa($s0)
    a3 = a0 - s1;                                               // 0x005c4bfc: subu $a3, $a0, $s1
    a1 = 0x36 << 16;                                            // 0x005c4c00: lui $a1, 0x36
    a2 = a3 << 2;                                               // 0x005c4c04: sll $a2, $a3, 2
    a0 = v0;                                                    // 0x005c4c08: move $a0, $v0
    v0 = a3 + a2;                                               // 0x005c4c0c: addu $v0, $a3, $a2
    a1 = 0x003617e0;  // a1 + 0x17e0                            // 0x005c4c10: addiu $a1, $a1, 0x17e0
    v0 = v0 << 2;                                               // 0x005c4c14: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x005c4c18: addu $v0, $a1, $v0
    a2 = v1 ^ 1;                                                // 0x005c4c1c: xori $a2, $v1, 1
    func_005c4f30();  // 5c4f30                                 // 0x005c4c20: jal 0x5c4f30
    a1 = v0 + 0x138;                                            // 0x005c4c24: addiu $a1, $v0, 0x138
    s3 = 1;                                                     // 0x005c4c28: addiu $s3, $zero, 1
    goto label_0x5c4d88;                                        // 0x005c4c2c: b 0x5c4d88
    s4 = s4 + 1;                                                // 0x005c4c30: addiu $s4, $s4, 1
label_0x5c4c34:
    goto label_0x5c4cb8;                                        // 0x005c4c34: b 0x5c4cb8
    /* nop */                                                   // 0x005c4c38: nop 
label_0x5c4c3c:
    v0 = 0x36 << 16;                                            // 0x005c4c3c: lui $v0, 0x36
    v0 = 0x003617e0;  // v0 + 0x17e0                            // 0x005c4c40: addiu $v0, $v0, 0x17e0
    v0 = v0 + a3;                                               // 0x005c4c44: addu $v0, $v0, $a3
    a0 = *(uint8_t*)((v0) + 0xf0);                              // 0x005c4c48: lbu $a0, 0xf0($v0)
    func_005c4830();  // 5c4830                                 // 0x005c4c4c: jal 0x5c4830
    s2 = v0 + 0xf0;                                             // 0x005c4c50: addiu $s2, $v0, 0xf0
    if (v0 != 0) goto label_0x5c4cb4;                           // 0x005c4c54: bnez $v0, 0x5c4cb4
    /* nop */                                                   // 0x005c4c58: nop 
    func_005c4e60();  // 5c4e60                                 // 0x005c4c5c: jal 0x5c4e60
    /* nop */                                                   // 0x005c4c60: nop 
    v1 = *(uint8_t*)(s2);                                       // 0x005c4c64: lbu $v1, 0($s2)
    *(uint8_t*)((v0) + 0xbb0) = v1;                             // 0x005c4c68: sb $v1, 0xbb0($v0)
    func_005c48c0();  // 5c48c0                                 // 0x005c4c6c: jal 0x5c48c0
    a0 = *(int8_t*)((v0) + 0xbb0);                              // 0x005c4c70: lb $a0, 0xbb0($v0)
    a0 = s1 << 3;                                               // 0x005c4c74: sll $a0, $s1, 3
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005c4c78: lh $v1, 0xa($s0)
    a3 = a0 - s1;                                               // 0x005c4c7c: subu $a3, $a0, $s1
    a1 = 0x36 << 16;                                            // 0x005c4c80: lui $a1, 0x36
    a2 = a3 << 2;                                               // 0x005c4c84: sll $a2, $a3, 2
    a0 = v0;                                                    // 0x005c4c88: move $a0, $v0
    v0 = a3 + a2;                                               // 0x005c4c8c: addu $v0, $a3, $a2
    a1 = 0x003617e0;  // a1 + 0x17e0                            // 0x005c4c90: addiu $a1, $a1, 0x17e0
    v0 = v0 << 2;                                               // 0x005c4c94: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x005c4c98: addu $v0, $a1, $v0
    a2 = v1 ^ 1;                                                // 0x005c4c9c: xori $a2, $v1, 1
    func_005c4f30();  // 5c4f30                                 // 0x005c4ca0: jal 0x5c4f30
    a1 = v0 + 0x138;                                            // 0x005c4ca4: addiu $a1, $v0, 0x138
    s3 = 1;                                                     // 0x005c4ca8: addiu $s3, $zero, 1
    goto label_0x5c4d88;                                        // 0x005c4cac: b 0x5c4d88
    s4 = s4 + 1;                                                // 0x005c4cb0: addiu $s4, $s4, 1
label_0x5c4cb4:
    a3 = a3 + 1;                                                // 0x005c4cb4: addiu $a3, $a3, 1
label_0x5c4cb8:
    at = 0x36 << 16;                                            // 0x005c4cb8: lui $at, 0x36
    v1 = g_0036190c;  // Global at 0x0036190c                   // 0x005c4cbc: lw $v1, 0x190c($at)
    v1 = (a3 < v1) ? 1 : 0;                                     // 0x005c4cc0: slt $v1, $a3, $v1
    if (v1 != 0) goto label_0x5c4c3c;                           // 0x005c4cc4: bnez $v1, 0x5c4c3c
    /* nop */                                                   // 0x005c4cc8: nop 
    goto label_0x5c4d88;                                        // 0x005c4ccc: b 0x5c4d88
    /* nop */                                                   // 0x005c4cd0: nop 
label_0x5c4cd4:
    v1 = s4 + 1;                                                // 0x005c4cd4: addiu $v1, $s4, 1
    a0 = g_0036190c;  // Global at 0x0036190c                   // 0x005c4cd8: lw $a0, 0x190c($at)
    v1 = a0 - v1;                                               // 0x005c4cdc: subu $v1, $a0, $v1
    if (v1 < 0) goto label_0x5c4d88;                            // 0x005c4ce0: bltz $v1, 0x5c4d88
    /* nop */                                                   // 0x005c4ce4: nop 
    if (s3 == 0) goto label_0x5c4d88;                           // 0x005c4ce8: beqz $s3, 0x5c4d88
    a3 = 0;                                                     // 0x005c4cec: move $a3, $zero
    goto label_0x5c4d74;                                        // 0x005c4cf0: b 0x5c4d74
    /* nop */                                                   // 0x005c4cf4: nop 
label_0x5c4cf8:
    v0 = 0x36 << 16;                                            // 0x005c4cf8: lui $v0, 0x36
    v0 = 0x003617e0;  // v0 + 0x17e0                            // 0x005c4cfc: addiu $v0, $v0, 0x17e0
    v0 = v0 + a3;                                               // 0x005c4d00: addu $v0, $v0, $a3
    a0 = *(uint8_t*)((v0) + 0xf0);                              // 0x005c4d04: lbu $a0, 0xf0($v0)
    func_005c4830();  // 5c4830                                 // 0x005c4d08: jal 0x5c4830
    s2 = v0 + 0xf0;                                             // 0x005c4d0c: addiu $s2, $v0, 0xf0
    if (v0 != 0) goto label_0x5c4d70;                           // 0x005c4d10: bnez $v0, 0x5c4d70
    /* nop */                                                   // 0x005c4d14: nop 
    func_005c4e60();  // 5c4e60                                 // 0x005c4d18: jal 0x5c4e60
    /* nop */                                                   // 0x005c4d1c: nop 
    v1 = *(uint8_t*)(s2);                                       // 0x005c4d20: lbu $v1, 0($s2)
    *(uint8_t*)((v0) + 0xbb0) = v1;                             // 0x005c4d24: sb $v1, 0xbb0($v0)
    func_005c48c0();  // 5c48c0                                 // 0x005c4d28: jal 0x5c48c0
    a0 = *(int8_t*)((v0) + 0xbb0);                              // 0x005c4d2c: lb $a0, 0xbb0($v0)
    a0 = s1 << 3;                                               // 0x005c4d30: sll $a0, $s1, 3
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005c4d34: lh $v1, 0xa($s0)
    a3 = a0 - s1;                                               // 0x005c4d38: subu $a3, $a0, $s1
    a1 = 0x36 << 16;                                            // 0x005c4d3c: lui $a1, 0x36
    a2 = a3 << 2;                                               // 0x005c4d40: sll $a2, $a3, 2
    a0 = v0;                                                    // 0x005c4d44: move $a0, $v0
    v0 = a3 + a2;                                               // 0x005c4d48: addu $v0, $a3, $a2
    a1 = 0x003617e0;  // a1 + 0x17e0                            // 0x005c4d4c: addiu $a1, $a1, 0x17e0
    v0 = v0 << 2;                                               // 0x005c4d50: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x005c4d54: addu $v0, $a1, $v0
    a2 = v1 ^ 1;                                                // 0x005c4d58: xori $a2, $v1, 1
    func_005c4f30();  // 5c4f30                                 // 0x005c4d5c: jal 0x5c4f30
    a1 = v0 + 0x138;                                            // 0x005c4d60: addiu $a1, $v0, 0x138
    s3 = 1;                                                     // 0x005c4d64: addiu $s3, $zero, 1
    goto label_0x5c4d88;                                        // 0x005c4d68: b 0x5c4d88
    s4 = s4 + 1;                                                // 0x005c4d6c: addiu $s4, $s4, 1
label_0x5c4d70:
    a3 = a3 + 1;                                                // 0x005c4d70: addiu $a3, $a3, 1
label_0x5c4d74:
    at = 0x36 << 16;                                            // 0x005c4d74: lui $at, 0x36
    v1 = g_0036190c;  // Global at 0x0036190c                   // 0x005c4d78: lw $v1, 0x190c($at)
    v1 = (a3 < v1) ? 1 : 0;                                     // 0x005c4d7c: slt $v1, $a3, $v1
    if (v1 != 0) goto label_0x5c4cf8;                           // 0x005c4d80: bnez $v1, 0x5c4cf8
    /* nop */                                                   // 0x005c4d84: nop 
label_0x5c4d88:
    s1 = s1 + 1;                                                // 0x005c4d88: addiu $s1, $s1, 1
label_0x5c4d8c:
    at = 0x36 << 16;                                            // 0x005c4d8c: lui $at, 0x36
    v1 = g_003617f6;  // Global at 0x003617f6                   // 0x005c4d90: lh $v1, 0x17f6($at)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x005c4d94: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x5c4a58;                           // 0x005c4d98: bnez $v1, 0x5c4a58
    v1 = 0x36 << 16;                                            // 0x005c4d9c: lui $v1, 0x36
label_0x5c4da0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c4da0: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c4da4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c4da8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c4dac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c4db0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c4db4: lq $s0, 0($sp)
    return;                                                     // 0x005c4db8: jr $ra
    sp = sp + 0x80;                                             // 0x005c4dbc: addiu $sp, $sp, 0x80
}