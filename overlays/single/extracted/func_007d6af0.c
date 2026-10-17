void func_007d6af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007d6af0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007d6af4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x007d6af8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007d6afc: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x007d6b00: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007d6b04: swc1 $f20, 0($sp)
    v0 = *(int8_t*)((a0) + 0x1076);                             // 0x007d6b08: lb $v0, 0x1076($a0)
    if (v0 == 0) goto label_0x7d6b1c;                           // 0x007d6b0c: beqz $v0, 0x7d6b1c
    s0 = 0;                                                     // 0x007d6b10: move $s0, $zero
    goto label_0x7d6db8;                                        // 0x007d6b14: b 0x7d6db8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007d6b18: ld $ra, 0x30($sp)
label_0x7d6b1c:
    v0 = *(uint8_t*)((s1) + 0x1080);                            // 0x007d6b1c: lbu $v0, 0x1080($s1)
    if (v0 == 0) goto label_0x7d6b38;                           // 0x007d6b20: beqz $v0, 0x7d6b38
    /* nop */                                                   // 0x007d6b24: nop 
    func_007d6dd0();  // 7d6dd0                                 // 0x007d6b28: jal 0x7d6dd0
    *(uint8_t*)((s1) + 0x1080) = 0;                             // 0x007d6b2c: sb $zero, 0x1080($s1)
    goto label_0x7d6db4;                                        // 0x007d6b30: b 0x7d6db4
    /* nop */                                                   // 0x007d6b34: nop 
label_0x7d6b38:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007d6b38: lbu $v1, 0x54b($s1)
    v0 = 0x1a;                                                  // 0x007d6b3c: addiu $v0, $zero, 0x1a
    if (v1 != v0) goto label_0x7d6b54;                          // 0x007d6b40: bne $v1, $v0, 0x7d6b54
    v0 = 0x42c8 << 16;                                          // 0x007d6b44: lui $v0, 0x42c8
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x007d6b48: mtc1 $v0, $f20
    goto label_0x7d6b80;                                        // 0x007d6b4c: b 0x7d6b80
    a1 = *(int8_t*)((s1) + 0x1081);                             // 0x007d6b50: lb $a1, 0x1081($s1)
label_0x7d6b54:
    v1 = *(int32_t*)((s1) + 0xbbc);                             // 0x007d6b54: lw $v1, 0xbbc($s1)
    v0 = 1 << 16;                                               // 0x007d6b58: lui $v0, 1
    v0 = v1 & v0;                                               // 0x007d6b5c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7d6b78;                           // 0x007d6b60: beqz $v0, 0x7d6b78
    v0 = 0x4248 << 16;                                          // 0x007d6b64: lui $v0, 0x4248
    v0 = 0x42c8 << 16;                                          // 0x007d6b68: lui $v0, 0x42c8
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x007d6b6c: mtc1 $v0, $f20
    goto label_0x7d6b7c;                                        // 0x007d6b70: b 0x7d6b7c
    /* nop */                                                   // 0x007d6b74: nop 
label_0x7d6b78:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x007d6b78: mtc1 $v0, $f20
label_0x7d6b7c:
    a1 = *(int8_t*)((s1) + 0x1081);                             // 0x007d6b7c: lb $a1, 0x1081($s1)
label_0x7d6b80:
    a2 = *(int8_t*)((s1) + 0x102a);                             // 0x007d6b80: lb $a2, 0x102a($s1)
    a3 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007d6b84: lhu $a3, 0x1e2($s1)
    func_007d8fb0();  // 7d8fb0                                 // 0x007d6b88: jal 0x7d8fb0
    a0 = s1;                                                    // 0x007d6b8c: move $a0, $s1
    if (v0 != 0) goto label_0x7d6ba0;                           // 0x007d6b90: bnez $v0, 0x7d6ba0
    at = 0x31 << 16;                                            // 0x007d6b94: lui $at, 0x31
    goto label_0x7d6db4;                                        // 0x007d6b98: b 0x7d6db4
    v0 = -1;                                                    // 0x007d6b9c: addiu $v0, $zero, -1
label_0x7d6ba0:
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007d6ba0: lhu $v1, 0x1e2($s1)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x007d6ba4: lhu $v0, 0x37bc($at)
    if (v1 != v0) goto label_0x7d6bc4;                          // 0x007d6ba8: bne $v1, $v0, 0x7d6bc4
    /* nop */                                                   // 0x007d6bac: nop 
    v0 = *(uint8_t*)((s1) + 0x10d1);                            // 0x007d6bb0: lbu $v0, 0x10d1($s1)
    if (v0 == 0) goto label_0x7d6bc4;                           // 0x007d6bb4: beqz $v0, 0x7d6bc4
    v0 = -1;                                                    // 0x007d6bb8: addiu $v0, $zero, -1
    goto label_0x7d6db4;                                        // 0x007d6bbc: b 0x7d6db4
    /* nop */                                                   // 0x007d6bc0: nop 
label_0x7d6bc4:
    v0 = *(uint16_t*)((s1) + 0x1074);                           // 0x007d6bc4: lhu $v0, 0x1074($s1)
    if (v1 == v0) goto label_0x7d6bfc;                          // 0x007d6bc8: beq $v1, $v0, 0x7d6bfc
    /* nop */                                                   // 0x007d6bcc: nop 
    v1 = *(int8_t*)((s1) + 0x102a);                             // 0x007d6bd0: lb $v1, 0x102a($s1)
    v0 = *(int8_t*)((s1) + 0x102b);                             // 0x007d6bd4: lb $v0, 0x102b($s1)
    if (v1 == v0) goto label_0x7d6d50;                          // 0x007d6bd8: beq $v1, $v0, 0x7d6d50
    /* nop */                                                   // 0x007d6bdc: nop 
    v0 = *(int8_t*)((s1) + 0x1028);                             // 0x007d6be0: lb $v0, 0x1028($s1)
    if (v0 != v1) goto label_0x7d6d50;                          // 0x007d6be4: bne $v0, $v1, 0x7d6d50
    a0 = s1;                                                    // 0x007d6be8: move $a0, $s1
    func_007d6dd0();  // 7d6dd0                                 // 0x007d6bec: jal 0x7d6dd0
    /* nop */                                                   // 0x007d6bf0: nop 
    goto label_0x7d6d50;                                        // 0x007d6bf4: b 0x7d6d50
    s0 = v0;                                                    // 0x007d6bf8: move $s0, $v0
label_0x7d6bfc:
    a0 = *(int8_t*)((s1) + 0x102a);                             // 0x007d6bfc: lb $a0, 0x102a($s1)
    v1 = *(int8_t*)((s1) + 0x1029);                             // 0x007d6c00: lb $v1, 0x1029($s1)
    if (v1 == a0) goto label_0x7d6cb4;                          // 0x007d6c04: beq $v1, $a0, 0x7d6cb4
    /* nop */                                                   // 0x007d6c08: nop 
    v0 = *(int8_t*)((s1) + 0x1028);                             // 0x007d6c0c: lb $v0, 0x1028($s1)
    if (a0 != v0) goto label_0x7d6d50;                          // 0x007d6c10: bne $a0, $v0, 0x7d6d50
    /* nop */                                                   // 0x007d6c14: nop 
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x007d6c18: lwc1 $f2, 0x38($s1)
    a0 = sp + 0x50;                                             // 0x007d6c1c: addiu $a0, $sp, 0x50
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x007d6c20: lwc1 $f1, 0x3c($s1)
    v1 = sp + 0x40;                                             // 0x007d6c24: addiu $v1, $sp, 0x40
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x007d6c28: lwc1 $f0, 0x40($s1)
    v0 = 0x24;                                                  // 0x007d6c2c: addiu $v0, $zero, 0x24
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x007d6c30: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x007d6c34: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x007d6c38: swc1 $f0, 8($a0)
    FPU_F2 = *(float*)((s1) + 0x1038);  // Load float           // 0x007d6c3c: lwc1 $f2, 0x1038($s1)
    FPU_F1 = *(float*)((s1) + 0x103c);  // Load float           // 0x007d6c40: lwc1 $f1, 0x103c($s1)
    FPU_F0 = *(float*)((s1) + 0x1040);  // Load float           // 0x007d6c44: lwc1 $f0, 0x1040($s1)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x007d6c48: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x007d6c4c: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x007d6c50: swc1 $f0, 8($v1)
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007d6c54: lbu $v1, 0x54b($s1)
    if (v1 == v0) goto label_0x7d6c84;                          // 0x007d6c58: beq $v1, $v0, 0x7d6c84
    v0 = 0x23;                                                  // 0x007d6c5c: addiu $v0, $zero, 0x23
    if (v1 == v0) goto label_0x7d6c84;                          // 0x007d6c60: beq $v1, $v0, 0x7d6c84
    /* nop */                                                   // 0x007d6c64: nop 
    v0 = 0x22;                                                  // 0x007d6c68: addiu $v0, $zero, 0x22
    if (v1 == v0) goto label_0x7d6c84;                          // 0x007d6c6c: beq $v1, $v0, 0x7d6c84
    v0 = 0x21;                                                  // 0x007d6c70: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x7d6c84;                          // 0x007d6c74: beq $v1, $v0, 0x7d6c84
    /* nop */                                                   // 0x007d6c78: nop 
    goto label_0x7d6c90;                                        // 0x007d6c7c: b 0x7d6c90
    FPU_F12 = FPU_F20;                                          // 0x007d6c80: mov.s $f12, $f20
label_0x7d6c84:
    *(uint32_t*)((sp) + 0x54) = 0;                              // 0x007d6c84: sw $zero, 0x54($sp)
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x007d6c88: sw $zero, 0x44($sp)
    FPU_F12 = FPU_F20;                                          // 0x007d6c8c: mov.s $f12, $f20
label_0x7d6c90:
    a0 = sp + 0x50;                                             // 0x007d6c90: addiu $a0, $sp, 0x50
    func_007d6fe0();  // 7d6fe0                                 // 0x007d6c94: jal 0x7d6fe0
    a1 = sp + 0x40;                                             // 0x007d6c98: addiu $a1, $sp, 0x40
    if (v0 != 0) goto label_0x7d6d50;                           // 0x007d6c9c: bnez $v0, 0x7d6d50
    a0 = s1;                                                    // 0x007d6ca0: move $a0, $s1
    func_007d6dd0();  // 7d6dd0                                 // 0x007d6ca4: jal 0x7d6dd0
    /* nop */                                                   // 0x007d6ca8: nop 
    goto label_0x7d6d50;                                        // 0x007d6cac: b 0x7d6d50
    s0 = v0;                                                    // 0x007d6cb0: move $s0, $v0
label_0x7d6cb4:
    v0 = *(int8_t*)((s1) + 0x1028);                             // 0x007d6cb4: lb $v0, 0x1028($s1)
    if (v1 != v0) goto label_0x7d6d50;                          // 0x007d6cb8: bne $v1, $v0, 0x7d6d50
    /* nop */                                                   // 0x007d6cbc: nop 
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x007d6cc0: lwc1 $f2, 0x38($s1)
    a0 = sp + 0x50;                                             // 0x007d6cc4: addiu $a0, $sp, 0x50
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x007d6cc8: lwc1 $f1, 0x3c($s1)
    v1 = sp + 0x40;                                             // 0x007d6ccc: addiu $v1, $sp, 0x40
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x007d6cd0: lwc1 $f0, 0x40($s1)
    v0 = 0x24;                                                  // 0x007d6cd4: addiu $v0, $zero, 0x24
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x007d6cd8: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x007d6cdc: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x007d6ce0: swc1 $f0, 8($a0)
    FPU_F2 = *(float*)((s1) + 0x102c);  // Load float           // 0x007d6ce4: lwc1 $f2, 0x102c($s1)
    FPU_F1 = *(float*)((s1) + 0x1030);  // Load float           // 0x007d6ce8: lwc1 $f1, 0x1030($s1)
    FPU_F0 = *(float*)((s1) + 0x1034);  // Load float           // 0x007d6cec: lwc1 $f0, 0x1034($s1)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x007d6cf0: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x007d6cf4: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x007d6cf8: swc1 $f0, 8($v1)
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007d6cfc: lbu $v1, 0x54b($s1)
    if (v1 == v0) goto label_0x7d6d2c;                          // 0x007d6d00: beq $v1, $v0, 0x7d6d2c
    v0 = 0x23;                                                  // 0x007d6d04: addiu $v0, $zero, 0x23
    if (v1 == v0) goto label_0x7d6d2c;                          // 0x007d6d08: beq $v1, $v0, 0x7d6d2c
    /* nop */                                                   // 0x007d6d0c: nop 
    v0 = 0x22;                                                  // 0x007d6d10: addiu $v0, $zero, 0x22
    if (v1 == v0) goto label_0x7d6d2c;                          // 0x007d6d14: beq $v1, $v0, 0x7d6d2c
    v0 = 0x21;                                                  // 0x007d6d18: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x7d6d2c;                          // 0x007d6d1c: beq $v1, $v0, 0x7d6d2c
    /* nop */                                                   // 0x007d6d20: nop 
    goto label_0x7d6d38;                                        // 0x007d6d24: b 0x7d6d38
    FPU_F12 = FPU_F20;                                          // 0x007d6d28: mov.s $f12, $f20
label_0x7d6d2c:
    *(uint32_t*)((sp) + 0x54) = 0;                              // 0x007d6d2c: sw $zero, 0x54($sp)
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x007d6d30: sw $zero, 0x44($sp)
    FPU_F12 = FPU_F20;                                          // 0x007d6d34: mov.s $f12, $f20
label_0x7d6d38:
    a0 = sp + 0x50;                                             // 0x007d6d38: addiu $a0, $sp, 0x50
    func_007d6fe0();  // 7d6fe0                                 // 0x007d6d3c: jal 0x7d6fe0
    a1 = sp + 0x40;                                             // 0x007d6d40: addiu $a1, $sp, 0x40
    if (v0 != 0) goto label_0x7d6d50;                           // 0x007d6d44: bnez $v0, 0x7d6d50
    /* nop */                                                   // 0x007d6d48: nop 
    s0 = 1;                                                     // 0x007d6d4c: addiu $s0, $zero, 1
label_0x7d6d50:
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007d6d50: lhu $v1, 0x1e2($s1)
    v0 = *(uint16_t*)((s1) + 0x1074);                           // 0x007d6d54: lhu $v0, 0x1074($s1)
    if (v1 != v0) goto label_0x7d6db4;                          // 0x007d6d58: bne $v1, $v0, 0x7d6db4
    v0 = s0;                                                    // 0x007d6d5c: move $v0, $s0
    v1 = *(int8_t*)((s1) + 0x1029);                             // 0x007d6d60: lb $v1, 0x1029($s1)
    v0 = *(int8_t*)((s1) + 0x102a);                             // 0x007d6d64: lb $v0, 0x102a($s1)
    if (v1 != v0) goto label_0x7d6db0;                          // 0x007d6d68: bne $v1, $v0, 0x7d6db0
    /* nop */                                                   // 0x007d6d6c: nop 
    FPU_F2 = *(float*)((s1) + 0x102c);  // Load float           // 0x007d6d70: lwc1 $f2, 0x102c($s1)
    FPU_F1 = *(float*)((s1) + 0x1030);  // Load float           // 0x007d6d74: lwc1 $f1, 0x1030($s1)
    FPU_F0 = *(float*)((s1) + 0x1034);  // Load float           // 0x007d6d78: lwc1 $f0, 0x1034($s1)
    *(float*)((s1) + 0x1038) = FPU_F2;  // Store float          // 0x007d6d7c: swc1 $f2, 0x1038($s1)
    *(float*)((s1) + 0x103c) = FPU_F1;  // Store float          // 0x007d6d80: swc1 $f1, 0x103c($s1)
    *(float*)((s1) + 0x1040) = FPU_F0;  // Store float          // 0x007d6d84: swc1 $f0, 0x1040($s1)
    FPU_F2 = *(float*)((s1) + 0x102c);  // Load float           // 0x007d6d88: lwc1 $f2, 0x102c($s1)
    FPU_F1 = *(float*)((s1) + 0x1030);  // Load float           // 0x007d6d8c: lwc1 $f1, 0x1030($s1)
    FPU_F0 = *(float*)((s1) + 0x1034);  // Load float           // 0x007d6d90: lwc1 $f0, 0x1034($s1)
    *(float*)((s1) + 0x1044) = FPU_F2;  // Store float          // 0x007d6d94: swc1 $f2, 0x1044($s1)
    *(float*)((s1) + 0x1048) = FPU_F1;  // Store float          // 0x007d6d98: swc1 $f1, 0x1048($s1)
    *(float*)((s1) + 0x104c) = FPU_F0;  // Store float          // 0x007d6d9c: swc1 $f0, 0x104c($s1)
    v0 = *(int8_t*)((s1) + 0x1029);                             // 0x007d6da0: lb $v0, 0x1029($s1)
    *(uint8_t*)((s1) + 0x102a) = v0;                            // 0x007d6da4: sb $v0, 0x102a($s1)
    v0 = *(int8_t*)((s1) + 0x1029);                             // 0x007d6da8: lb $v0, 0x1029($s1)
    *(uint8_t*)((s1) + 0x102b) = v0;                            // 0x007d6dac: sb $v0, 0x102b($s1)
label_0x7d6db0:
    v0 = s0;                                                    // 0x007d6db0: move $v0, $s0
label_0x7d6db4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007d6db4: ld $ra, 0x30($sp)
label_0x7d6db8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007d6db8: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007d6dbc: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007d6dc0: lq $s0, 0x10($sp)
    return;                                                     // 0x007d6dc4: jr $ra
    sp = sp + 0x60;                                             // 0x007d6dc8: addiu $sp, $sp, 0x60
}