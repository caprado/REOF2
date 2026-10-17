void func_005d99e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005d99e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005d99e4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005d99e8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d99ec: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005d99f0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005d99f4: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x005d99f8: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x5d9a0c;                            // 0x005d99fc: bgtz $v0, 0x5d9a0c
    s1 = 0;                                                     // 0x005d9a00: move $s1, $zero
    goto label_0x5d9d8c;                                        // 0x005d9a04: b 0x5d9d8c
    v0 = 0;                                                     // 0x005d9a08: move $v0, $zero
label_0x5d9a0c:
    func_00614680();  // 614680                                 // 0x005d9a0c: jal 0x614680
    /* nop */                                                   // 0x005d9a10: nop 
    s0 = v0;                                                    // 0x005d9a14: move $s0, $v0
    *(uint32_t*)((s2) + 0x11c) = s0;                            // 0x005d9a18: sw $s0, 0x11c($s2)
    v0 = 1;                                                     // 0x005d9a1c: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s2) + 0xb36);                             // 0x005d9a20: lbu $v1, 0xb36($s2)
    if (v1 != v0) goto label_0x5d9a38;                          // 0x005d9a24: bne $v1, $v0, 0x5d9a38
    /* nop */                                                   // 0x005d9a28: nop 
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x005d9a2c: sb $zero, 0xb36($s2)
    v0 = 6;                                                     // 0x005d9a30: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x005d9a34: sb $v0, 0xb36($s0)
label_0x5d9a38:
    v1 = *(uint8_t*)((s2) + 0x141);                             // 0x005d9a38: lbu $v1, 0x141($s2)
    v0 = 0x73 << 16;                                            // 0x005d9a3c: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x005d9a40: addiu $v0, $v0, 0x74f0
    a0 = s2;                                                    // 0x005d9a44: move $a0, $s2
    v1 = v1 << 2;                                               // 0x005d9a48: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d9a4c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005d9a50: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005d9a54: jalr $v0
    a1 = 0x20;                                                  // 0x005d9a58: addiu $a1, $zero, 0x20
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x005d9a5c: lhu $v1, 0x1e2($s2)
    v0 = 7;                                                     // 0x005d9a60: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x5d9a74;                          // 0x005d9a64: bne $v1, $v0, 0x5d9a74
    /* nop */                                                   // 0x005d9a68: nop 
    goto label_0x5d9d8c;                                        // 0x005d9a6c: b 0x5d9d8c
    v0 = 0;                                                     // 0x005d9a70: move $v0, $zero
label_0x5d9a74:
    v0 = *(uint8_t*)((s2) + 0x13e);                             // 0x005d9a74: lbu $v0, 0x13e($s2)
    if (v0 != 0) goto label_0x5d9bdc;                           // 0x005d9a78: bnez $v0, 0x5d9bdc
    /* nop */                                                   // 0x005d9a7c: nop 
    v1 = *(int16_t*)((s2) + 0x520);                             // 0x005d9a80: lh $v1, 0x520($s2)
    v0 = 0x13;                                                  // 0x005d9a84: addiu $v0, $zero, 0x13
    if (v1 == v0) goto label_0x5d9b94;                          // 0x005d9a88: beq $v1, $v0, 0x5d9b94
    /* nop */                                                   // 0x005d9a8c: nop 
    v0 = 0x12;                                                  // 0x005d9a90: addiu $v0, $zero, 0x12
    if (v1 == v0) goto label_0x5d9b4c;                          // 0x005d9a94: beq $v1, $v0, 0x5d9b4c
    /* nop */                                                   // 0x005d9a98: nop 
    v0 = 0x11;                                                  // 0x005d9a9c: addiu $v0, $zero, 0x11
    if (v1 == v0) goto label_0x5d9b04;                          // 0x005d9aa0: beq $v1, $v0, 0x5d9b04
    /* nop */                                                   // 0x005d9aa4: nop 
    v0 = 2;                                                     // 0x005d9aa8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5d9abc;                          // 0x005d9aac: beq $v1, $v0, 0x5d9abc
    /* nop */                                                   // 0x005d9ab0: nop 
    goto label_0x5d9bfc;                                        // 0x005d9ab4: b 0x5d9bfc
    v0 = *(int32_t*)((s2) + 0x138);                             // 0x005d9ab8: lw $v0, 0x138($s2)
label_0x5d9abc:
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x005d9abc: lwc1 $f1, 0x1e4($s2)
    v0 = 0x4208 << 16;                                          // 0x005d9ac0: lui $v0, 0x4208
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9ac4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d9ac8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d9acc: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5d9bf8;                          // 0x005d9ad0: bc1t 0x5d9bf8
    /* nop */                                                   // 0x005d9ad4: nop 
    v0 = 0x431a << 16;                                          // 0x005d9ad8: lui $v0, 0x431a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9adc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d9ae0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d9ae4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5d9bf8;                         // 0x005d9ae8: bc1f 0x5d9bf8
    /* nop */                                                   // 0x005d9aec: nop 
    v0 = *(int32_t*)((s2) + 0x138);                             // 0x005d9af0: lw $v0, 0x138($s2)
    s1 = 1;                                                     // 0x005d9af4: addiu $s1, $zero, 1
    v0 = v0 << 1;                                               // 0x005d9af8: sll $v0, $v0, 1
    goto label_0x5d9bf8;                                        // 0x005d9afc: b 0x5d9bf8
    *(uint32_t*)((s2) + 0x138) = v0;                            // 0x005d9b00: sw $v0, 0x138($s2)
label_0x5d9b04:
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x005d9b04: lwc1 $f1, 0x1e4($s2)
    v0 = 0x4270 << 16;                                          // 0x005d9b08: lui $v0, 0x4270
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9b0c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d9b10: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d9b14: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5d9bf8;                          // 0x005d9b18: bc1t 0x5d9bf8
    /* nop */                                                   // 0x005d9b1c: nop 
    v0 = 0x42c0 << 16;                                          // 0x005d9b20: lui $v0, 0x42c0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9b24: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d9b28: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d9b2c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5d9bf8;                         // 0x005d9b30: bc1f 0x5d9bf8
    /* nop */                                                   // 0x005d9b34: nop 
    v0 = *(int32_t*)((s2) + 0x138);                             // 0x005d9b38: lw $v0, 0x138($s2)
    s1 = 1;                                                     // 0x005d9b3c: addiu $s1, $zero, 1
    v0 = v0 << 1;                                               // 0x005d9b40: sll $v0, $v0, 1
    goto label_0x5d9bf8;                                        // 0x005d9b44: b 0x5d9bf8
    *(uint32_t*)((s2) + 0x138) = v0;                            // 0x005d9b48: sw $v0, 0x138($s2)
label_0x5d9b4c:
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x005d9b4c: lwc1 $f1, 0x1e4($s2)
    v0 = 0x41f0 << 16;                                          // 0x005d9b50: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9b54: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d9b58: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d9b5c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5d9bf8;                          // 0x005d9b60: bc1t 0x5d9bf8
    /* nop */                                                   // 0x005d9b64: nop 
    v0 = 0x42e0 << 16;                                          // 0x005d9b68: lui $v0, 0x42e0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9b6c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d9b70: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d9b74: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5d9bf8;                         // 0x005d9b78: bc1f 0x5d9bf8
    /* nop */                                                   // 0x005d9b7c: nop 
    v0 = *(int32_t*)((s2) + 0x138);                             // 0x005d9b80: lw $v0, 0x138($s2)
    s1 = 1;                                                     // 0x005d9b84: addiu $s1, $zero, 1
    v0 = v0 << 1;                                               // 0x005d9b88: sll $v0, $v0, 1
    goto label_0x5d9bf8;                                        // 0x005d9b8c: b 0x5d9bf8
    *(uint32_t*)((s2) + 0x138) = v0;                            // 0x005d9b90: sw $v0, 0x138($s2)
label_0x5d9b94:
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x005d9b94: lwc1 $f1, 0x1e4($s2)
    v0 = 0x41f0 << 16;                                          // 0x005d9b98: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9b9c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d9ba0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d9ba4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5d9bf8;                          // 0x005d9ba8: bc1t 0x5d9bf8
    /* nop */                                                   // 0x005d9bac: nop 
    v0 = 0x4270 << 16;                                          // 0x005d9bb0: lui $v0, 0x4270
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9bb4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d9bb8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d9bbc: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5d9bf8;                         // 0x005d9bc0: bc1f 0x5d9bf8
    /* nop */                                                   // 0x005d9bc4: nop 
    v0 = *(int32_t*)((s2) + 0x138);                             // 0x005d9bc8: lw $v0, 0x138($s2)
    s1 = 1;                                                     // 0x005d9bcc: addiu $s1, $zero, 1
    v0 = v0 << 1;                                               // 0x005d9bd0: sll $v0, $v0, 1
    goto label_0x5d9bf8;                                        // 0x005d9bd4: b 0x5d9bf8
    *(uint32_t*)((s2) + 0x138) = v0;                            // 0x005d9bd8: sw $v0, 0x138($s2)
label_0x5d9bdc:
    v1 = *(int32_t*)((s2) + 0x138);                             // 0x005d9bdc: lw $v1, 0x138($s2)
    v0 = 3;                                                     // 0x005d9be0: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005d9be4: div $zero, $v1, $v0
    /* nop */                                                   // 0x005d9be8: nop 
    /* nop */                                                   // 0x005d9bec: nop 
    v0 = lo;                                                    // 0x005d9bf0: mflo $v0
    *(uint32_t*)((s2) + 0x138) = v0;                            // 0x005d9bf4: sw $v0, 0x138($s2)
label_0x5d9bf8:
    v0 = *(int32_t*)((s2) + 0x138);                             // 0x005d9bf8: lw $v0, 0x138($s2)
label_0x5d9bfc:
    if (v0 <= 0) goto label_0x5d9c24;                           // 0x005d9bfc: blez $v0, 0x5d9c24
    /* nop */                                                   // 0x005d9c00: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x005d9c04: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005d9c08: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005d9c0c: andi $v0, $v0, 0xffff
    a0 = s2;                                                    // 0x005d9c10: move $a0, $s2
    v0 = v0 & 1;                                                // 0x005d9c14: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x005d9c18: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x005d9c1c: jal 0x1b8a80
    a1 = v0 + 0x30;                                             // 0x005d9c20: addiu $a1, $v0, 0x30
label_0x5d9c24:
    v0 = *(int32_t*)((s2) + 0x138);                             // 0x005d9c24: lw $v0, 0x138($s2)
    if (v0 <= 0) goto label_0x5d9c3c;                           // 0x005d9c28: blez $v0, 0x5d9c3c
    a1 = s0;                                                    // 0x005d9c2c: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x005d9c30: jal 0x63aa90
    a0 = s0;                                                    // 0x005d9c34: move $a0, $s0
    a1 = s0;                                                    // 0x005d9c38: move $a1, $s0
label_0x5d9c3c:
    a0 = s2;                                                    // 0x005d9c3c: move $a0, $s2
    func_00615a40();  // 615a40                                 // 0x005d9c40: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x005d9c44: addiu $a2, $zero, 0x3e8
    a2 = (int64_t)v0 << 0x38;                                   // 0x005d9c48: dsll32 $a2, $v0, 0x18
    a1 = 1;                                                     // 0x005d9c4c: addiu $a1, $zero, 1
    a2 = (int64_t)a2 >> 0x38;                                   // 0x005d9c50: dsra32 $a2, $a2, 0x18
    if (a2 != a1) goto label_0x5d9c7c;                          // 0x005d9c54: bne $a2, $a1, 0x5d9c7c
    /* nop */                                                   // 0x005d9c58: nop 
    a0 = *(uint8_t*)((s2) + 0xbb0);                             // 0x005d9c5c: lbu $a0, 0xbb0($s2)
    v0 = 0x76 << 16;                                            // 0x005d9c60: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005d9c64: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x005d9c68: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005d9c6c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005d9c70: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d9c74: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x005d9c78: sb $a1, 0($v0)
label_0x5d9c7c:
    v1 = *(uint8_t*)((s2) + 0x140);                             // 0x005d9c7c: lbu $v1, 0x140($s2)
    v0 = 2;                                                     // 0x005d9c80: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5d9c94;                          // 0x005d9c84: bne $v1, $v0, 0x5d9c94
    /* nop */                                                   // 0x005d9c88: nop 
    goto label_0x5d9ca0;                                        // 0x005d9c8c: b 0x5d9ca0
    s1 = 1;                                                     // 0x005d9c90: addiu $s1, $zero, 1
label_0x5d9c94:
    if (a2 != v0) goto label_0x5d9ca0;                          // 0x005d9c94: bne $a2, $v0, 0x5d9ca0
    /* nop */                                                   // 0x005d9c98: nop 
    s1 = 1;                                                     // 0x005d9c9c: addiu $s1, $zero, 1
label_0x5d9ca0:
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x005d9ca0: lbu $v1, 8($s2)
    v0 = 2;                                                     // 0x005d9ca4: addiu $v0, $zero, 2
    *(uint8_t*)((s2) + 0xbfc) = v1;                             // 0x005d9ca8: sb $v1, 0xbfc($s2)
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x005d9cac: lbu $v1, 9($s2)
    *(uint8_t*)((s2) + 0xbfd) = v1;                             // 0x005d9cb0: sb $v1, 0xbfd($s2)
    a1 = *(uint8_t*)((s2) + 8);                                 // 0x005d9cb4: lbu $a1, 8($s2)
    if (a1 != v0) goto label_0x5d9d00;                          // 0x005d9cb8: bne $a1, $v0, 0x5d9d00
    a0 = 3;                                                     // 0x005d9cbc: addiu $a0, $zero, 3
    v1 = 1;                                                     // 0x005d9cc0: addiu $v1, $zero, 1
    if (a2 != v1) goto label_0x5d9cdc;                          // 0x005d9cc4: bne $a2, $v1, 0x5d9cdc
    /* nop */                                                   // 0x005d9cc8: nop 
    v0 = 3;                                                     // 0x005d9ccc: addiu $v0, $zero, 3
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x005d9cd0: sb $v0, 8($s2)
    goto label_0x5d9d80;                                        // 0x005d9cd4: b 0x5d9d80
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x005d9cd8: sb $v1, 9($s2)
label_0x5d9cdc:
    v1 = (int64_t)s1 << 0x38;                                   // 0x005d9cdc: dsll32 $v1, $s1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d9ce0: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x5d9d8c;                           // 0x005d9ce4: beqz $v1, 0x5d9d8c
    /* nop */                                                   // 0x005d9ce8: nop 
    v0 = 3;                                                     // 0x005d9cec: addiu $v0, $zero, 3
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x005d9cf0: sb $v0, 8($s2)
    goto label_0x5d9d80;                                        // 0x005d9cf4: b 0x5d9d80
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x005d9cf8: sb $zero, 9($s2)
    a0 = 3;                                                     // 0x005d9cfc: addiu $a0, $zero, 3
label_0x5d9d00:
    if (a1 != a0) goto label_0x5d9d40;                          // 0x005d9d00: bne $a1, $a0, 0x5d9d40
    v1 = 4;                                                     // 0x005d9d04: addiu $v1, $zero, 4
    v1 = 1;                                                     // 0x005d9d08: addiu $v1, $zero, 1
    if (a2 != v1) goto label_0x5d9d20;                          // 0x005d9d0c: bne $a2, $v1, 0x5d9d20
    /* nop */                                                   // 0x005d9d10: nop 
    *(uint8_t*)((s2) + 8) = a0;                                 // 0x005d9d14: sb $a0, 8($s2)
    goto label_0x5d9d80;                                        // 0x005d9d18: b 0x5d9d80
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x005d9d1c: sb $v1, 9($s2)
label_0x5d9d20:
    v1 = (int64_t)s1 << 0x38;                                   // 0x005d9d20: dsll32 $v1, $s1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d9d24: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x5d9d8c;                           // 0x005d9d28: beqz $v1, 0x5d9d8c
    /* nop */                                                   // 0x005d9d2c: nop 
    *(uint8_t*)((s2) + 8) = a0;                                 // 0x005d9d30: sb $a0, 8($s2)
    goto label_0x5d9d80;                                        // 0x005d9d34: b 0x5d9d80
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x005d9d38: sb $zero, 9($s2)
    v1 = 4;                                                     // 0x005d9d3c: addiu $v1, $zero, 4
label_0x5d9d40:
    if (a1 != v1) goto label_0x5d9d54;                          // 0x005d9d40: bne $a1, $v1, 0x5d9d54
    v1 = 1;                                                     // 0x005d9d44: addiu $v1, $zero, 1
    goto label_0x5d9d90;                                        // 0x005d9d48: b 0x5d9d90
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005d9d4c: ld $ra, 0x30($sp)
    v1 = 1;                                                     // 0x005d9d50: addiu $v1, $zero, 1
label_0x5d9d54:
    if (a2 != v1) goto label_0x5d9d68;                          // 0x005d9d54: bne $a2, $v1, 0x5d9d68
    /* nop */                                                   // 0x005d9d58: nop 
    *(uint8_t*)((s2) + 8) = a0;                                 // 0x005d9d5c: sb $a0, 8($s2)
    goto label_0x5d9d80;                                        // 0x005d9d60: b 0x5d9d80
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x005d9d64: sb $v1, 9($s2)
label_0x5d9d68:
    v1 = (int64_t)s1 << 0x38;                                   // 0x005d9d68: dsll32 $v1, $s1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d9d6c: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x5d9d8c;                           // 0x005d9d70: beqz $v1, 0x5d9d8c
    /* nop */                                                   // 0x005d9d74: nop 
    *(uint8_t*)((s2) + 8) = a0;                                 // 0x005d9d78: sb $a0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x005d9d7c: sb $zero, 9($s2)
label_0x5d9d80:
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x005d9d80: sb $zero, 0xa($s2)
    v0 = 1;                                                     // 0x005d9d84: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x005d9d88: sb $zero, 0xb($s2)
label_0x5d9d8c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005d9d8c: ld $ra, 0x30($sp)
label_0x5d9d90:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005d9d90: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d9d94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d9d98: lq $s0, 0($sp)
    return;                                                     // 0x005d9d9c: jr $ra
    sp = sp + 0x40;                                             // 0x005d9da0: addiu $sp, $sp, 0x40
}