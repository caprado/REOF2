void func_007d8b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x007d8b10: addiu $sp, $sp, -0xf0
    v0 = -1;                                                    // 0x007d8b14: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x007d8b18: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x007d8b1c: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x007d8b20: sq $s7, 0x80($sp)
    fp = a3;                                                    // 0x007d8b24: move $fp, $a3
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x007d8b28: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x007d8b2c: sq $s5, 0x60($sp)
    s6 = t1;                                                    // 0x007d8b30: move $s6, $t1
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x007d8b34: sq $s4, 0x50($sp)
    s5 = a2;                                                    // 0x007d8b38: move $s5, $a2
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x007d8b3c: sq $s3, 0x40($sp)
    s4 = t2;                                                    // 0x007d8b40: move $s4, $t2
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x007d8b44: sq $s2, 0x30($sp)
    s3 = t3;                                                    // 0x007d8b48: move $s3, $t3
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x007d8b4c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007d8b50: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007d8b54: swc1 $f20, 0($sp)
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x007d8b58: sw $v0, 0xd0($sp)
    v0 = 0x2710;                                                // 0x007d8b5c: addiu $v0, $zero, 0x2710
    *(uint32_t*)((sp) + 0xe8) = a0;                             // 0x007d8b60: sw $a0, 0xe8($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007d8b64: mtc1 $v0, $f0
    *(uint32_t*)((sp) + 0xe0) = t0;                             // 0x007d8b68: sw $t0, 0xe0($sp)
    *(uint32_t*)((sp) + 0xe4) = a1;                             // 0x007d8b6c: sw $a1, 0xe4($sp)
    v0 = a1 << 2;                                               // 0x007d8b70: sll $v0, $a1, 2
    s1 = *(int32_t*)((sp) + 0xd0);                              // 0x007d8b74: lw $s1, 0xd0($sp)
    v1 = v0 + a1;                                               // 0x007d8b78: addu $v1, $v0, $a1
    v1 = v1 << 3;                                               // 0x007d8b7c: sll $v1, $v1, 3
    v0 = 0x80 << 16;                                            // 0x007d8b80: lui $v0, 0x80
    v1 = v1 + a1;                                               // 0x007d8b84: addu $v1, $v1, $a1
    v0 = 0x0080585c;  // v0 + 0x585c                            // 0x007d8b88: addiu $v0, $v0, 0x585c
    v1 = v1 << 2;                                               // 0x007d8b8c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007d8b90: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x007d8b94: lw $s0, 0($v0)
    if (s5 != fp) goto label_0x7d8ba8;                          // 0x007d8b98: bne $s5, $fp, 0x7d8ba8
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x007d8b9c: cvt.s.w $f20, $f0
    goto label_0x7d8cb0;                                        // 0x007d8ba0: b 0x7d8cb0
    s1 = s5;                                                    // 0x007d8ba4: move $s1, $s5
label_0x7d8ba8:
    v0 = s5 << 6;                                               // 0x007d8ba8: sll $v0, $s5, 6
    s7 = 0;                                                     // 0x007d8bac: move $s7, $zero
    v0 = s0 + v0;                                               // 0x007d8bb0: addu $v0, $s0, $v0
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x007d8bb4: sw $v0, 0xc0($sp)
    v0 = 0x80 << 16;                                            // 0x007d8bb8: lui $v0, 0x80
    v0 = 0x00805520;  // v0 + 0x5520                            // 0x007d8bbc: addiu $v0, $v0, 0x5520
    v0 = v0 + s5;                                               // 0x007d8bc0: addu $v0, $v0, $s5
    goto label_0x7d8ca4;                                        // 0x007d8bc4: b 0x7d8ca4
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x007d8bc8: sw $v0, 0xb0($sp)
label_0x7d8bcc:
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d8bcc: lw $v0, 0xc0($sp)
    v0 = v0 + s7;                                               // 0x007d8bd0: addu $v0, $v0, $s7
    s2 = *(int8_t*)((v0) + 0x14);                               // 0x007d8bd4: lb $s2, 0x14($v0)
    if (s2 < 0) goto label_0x7d8ca0;                            // 0x007d8bd8: bltz $s2, 0x7d8ca0
    /* nop */                                                   // 0x007d8bdc: nop 
    a0 = *(int32_t*)((sp) + 0xe8);                              // 0x007d8be0: lw $a0, 0xe8($sp)
    a1 = s5;                                                    // 0x007d8be4: move $a1, $s5
    a3 = *(int32_t*)((sp) + 0xe4);                              // 0x007d8be8: lw $a3, 0xe4($sp)
    func_007d8fb0();  // 7d8fb0                                 // 0x007d8bec: jal 0x7d8fb0
    a2 = s2;                                                    // 0x007d8bf0: move $a2, $s2
    if (v0 == 0) goto label_0x7d8ca0;                           // 0x007d8bf4: beqz $v0, 0x7d8ca0
    /* nop */                                                   // 0x007d8bf8: nop 
    if (s2 != fp) goto label_0x7d8c0c;                          // 0x007d8bfc: bne $s2, $fp, 0x7d8c0c
    a0 = 0x80 << 16;                                            // 0x007d8c00: lui $a0, 0x80
    goto label_0x7d8cb0;                                        // 0x007d8c04: b 0x7d8cb0
    s1 = s2;                                                    // 0x007d8c08: move $s1, $s2
label_0x7d8c0c:
    a1 = 0xff;                                                  // 0x007d8c0c: addiu $a1, $zero, 0xff
    a0 = 0x00805520;  // a0 + 0x5520                            // 0x007d8c10: addiu $a0, $a0, 0x5520
    func_00107c70();  // 107c70                                 // 0x007d8c14: jal 0x107c70
    a2 = 0x80;                                                  // 0x007d8c18: addiu $a2, $zero, 0x80
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x007d8c1c: lw $v0, 0xb0($sp)
    a0 = 1;                                                     // 0x007d8c20: addiu $a0, $zero, 1
    v1 = s7 << 1;                                               // 0x007d8c24: sll $v1, $s7, 1
    *(uint8_t*)(v0) = a0;                                       // 0x007d8c28: sb $a0, 0($v0)
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d8c2c: lw $v0, 0xc0($sp)
    v0 = v0 + v1;                                               // 0x007d8c30: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 0x24);                             // 0x007d8c34: lhu $v0, 0x24($v0)
    if (v0 < 0) goto label_0x7d8c4c;                            // 0x007d8c38: bltz $v0, 0x7d8c4c
    v1 = (unsigned)v0 >> 1;                                     // 0x007d8c3c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007d8c40: mtc1 $v0, $f0
    goto label_0x7d8c64;                                        // 0x007d8c44: b 0x7d8c64
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x007d8c48: cvt.s.w $f12, $f0
label_0x7d8c4c:
    v0 = v0 & 1;                                                // 0x007d8c4c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x007d8c50: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007d8c54: mtc1 $v1, $f0
    /* nop */                                                   // 0x007d8c58: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x007d8c5c: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x007d8c60: add.s $f12, $f12, $f12
label_0x7d8c64:
    a0 = *(int32_t*)((sp) + 0xe8);                              // 0x007d8c64: lw $a0, 0xe8($sp)
    a2 = s0;                                                    // 0x007d8c68: move $a2, $s0
    a1 = *(int32_t*)((sp) + 0xe4);                              // 0x007d8c6c: lw $a1, 0xe4($sp)
    a3 = s2;                                                    // 0x007d8c70: move $a3, $s2
    t0 = fp;                                                    // 0x007d8c74: move $t0, $fp
    t1 = 1;                                                     // 0x007d8c78: addiu $t1, $zero, 1
    func_007d8dd0();  // 7d8dd0                                 // 0x007d8c7c: jal 0x7d8dd0
    t2 = sp + 0xec;                                             // 0x007d8c80: addiu $t2, $sp, 0xec
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x007d8c84: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x7d8ca0;                          // 0x007d8c88: bc1t 0x7d8ca0
    /* nop */                                                   // 0x007d8c8c: nop 
    v0 = *(int32_t*)((sp) + 0xec);                              // 0x007d8c90: lw $v0, 0xec($sp)
    s1 = s2;                                                    // 0x007d8c94: move $s1, $s2
    FPU_F20 = FPU_F0;                                           // 0x007d8c98: mov.s $f20, $f0
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x007d8c9c: sw $v0, 0xd0($sp)
label_0x7d8ca0:
    s7 = s7 + 1;                                                // 0x007d8ca0: addiu $s7, $s7, 1
label_0x7d8ca4:
    v0 = (s7 < 4) ? 1 : 0;                                      // 0x007d8ca4: slti $v0, $s7, 4
    if (v0 != 0) goto label_0x7d8bcc;                           // 0x007d8ca8: bnez $v0, 0x7d8bcc
    /* nop */                                                   // 0x007d8cac: nop 
label_0x7d8cb0:
    v1 = -1;                                                    // 0x007d8cb0: addiu $v1, $zero, -1
    if (s1 == v1) goto label_0x7d8d34;                          // 0x007d8cb4: beq $s1, $v1, 0x7d8d34
    /* nop */                                                   // 0x007d8cb8: nop 
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x007d8cbc: lw $v0, 0xe0($sp)
    *(uint8_t*)(v0) = s1;                                       // 0x007d8cc0: sb $s1, 0($v0)
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x007d8cc4: lw $v0, 0xd0($sp)
    if (v0 == v1) goto label_0x7d8cd8;                          // 0x007d8cc8: beq $v0, $v1, 0x7d8cd8
    /* nop */                                                   // 0x007d8ccc: nop 
    goto label_0x7d8cdc;                                        // 0x007d8cd0: b 0x7d8cdc
    *(uint8_t*)(s6) = v0;                                       // 0x007d8cd4: sb $v0, 0($s6)
label_0x7d8cd8:
    *(uint8_t*)(s6) = fp;                                       // 0x007d8cd8: sb $fp, 0($s6)
label_0x7d8cdc:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x007d8cdc: lw $v0, 0xe0($sp)
    v0 = *(int8_t*)(v0);                                        // 0x007d8ce0: lb $v0, 0($v0)
    v0 = v0 << 6;                                               // 0x007d8ce4: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x007d8ce8: addu $v0, $v0, $s0
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x007d8cec: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x007d8cf0: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x007d8cf4: lwc1 $f0, 0xc($v0)
    *(float*)(s4) = FPU_F2;  // Store float                     // 0x007d8cf8: swc1 $f2, 0($s4)
    *(float*)((s4) + 4) = FPU_F1;  // Store float               // 0x007d8cfc: swc1 $f1, 4($s4)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x007d8d00: swc1 $f0, 8($s4)
    v0 = *(int8_t*)(s6);                                        // 0x007d8d04: lb $v0, 0($s6)
    v0 = v0 << 6;                                               // 0x007d8d08: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x007d8d0c: addu $v0, $v0, $s0
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x007d8d10: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x007d8d14: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x007d8d18: lwc1 $f0, 0xc($v0)
    *(float*)(s3) = FPU_F2;  // Store float                     // 0x007d8d1c: swc1 $f2, 0($s3)
    *(float*)((s3) + 4) = FPU_F1;  // Store float               // 0x007d8d20: swc1 $f1, 4($s3)
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x007d8d24: swc1 $f0, 8($s3)
    v0 = *(int32_t*)((sp) + 0xf0);                              // 0x007d8d28: lw $v0, 0xf0($sp)
    goto label_0x7d8d8c;                                        // 0x007d8d2c: b 0x7d8d8c
    *(float*)(v0) = FPU_F20;  // Store float                    // 0x007d8d30: swc1 $f20, 0($v0)
label_0x7d8d34:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x007d8d34: lw $v0, 0xe0($sp)
    *(uint8_t*)(v0) = s5;                                       // 0x007d8d38: sb $s5, 0($v0)
    *(uint8_t*)(s6) = s5;                                       // 0x007d8d3c: sb $s5, 0($s6)
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x007d8d40: lw $v0, 0xe0($sp)
    v0 = *(int8_t*)(v0);                                        // 0x007d8d44: lb $v0, 0($v0)
    v0 = v0 << 6;                                               // 0x007d8d48: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x007d8d4c: addu $v0, $v0, $s0
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x007d8d50: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x007d8d54: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x007d8d58: lwc1 $f0, 0xc($v0)
    *(float*)(s4) = FPU_F2;  // Store float                     // 0x007d8d5c: swc1 $f2, 0($s4)
    *(float*)((s4) + 4) = FPU_F1;  // Store float               // 0x007d8d60: swc1 $f1, 4($s4)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x007d8d64: swc1 $f0, 8($s4)
    v0 = *(int8_t*)(s6);                                        // 0x007d8d68: lb $v0, 0($s6)
    v0 = v0 << 6;                                               // 0x007d8d6c: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x007d8d70: addu $v0, $v0, $s0
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x007d8d74: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x007d8d78: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x007d8d7c: lwc1 $f0, 0xc($v0)
    *(float*)(s3) = FPU_F2;  // Store float                     // 0x007d8d80: swc1 $f2, 0($s3)
    *(float*)((s3) + 4) = FPU_F1;  // Store float               // 0x007d8d84: swc1 $f1, 4($s3)
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x007d8d88: swc1 $f0, 8($s3)
label_0x7d8d8c:
    v0 = (int64_t)s1 << 0x38;                                   // 0x007d8d8c: dsll32 $v0, $s1, 0x18
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x007d8d90: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x007d8d94: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007d8d98: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x007d8d9c: lq $s7, 0x80($sp)
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007d8da0: dsra32 $v0, $v0, 0x18
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x007d8da4: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x007d8da8: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x007d8dac: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x007d8db0: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x007d8db4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007d8db8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007d8dbc: lq $s0, 0x10($sp)
    return;                                                     // 0x007d8dc0: jr $ra
    sp = sp + 0xf0;                                             // 0x007d8dc4: addiu $sp, $sp, 0xf0
}