void func_007d7990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x140;                                           // 0x007d7990: addiu $sp, $sp, -0x140
    at = 0x80 << 16;                                            // 0x007d7994: lui $at, 0x80
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x007d7998: sd $ra, 0xb0($sp)
    *(vec128_t*)((sp) + 0xa0) = fp;                             // 0x007d799c: sq $fp, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = s7;                             // 0x007d79a0: sq $s7, 0x90($sp)
    fp = t3;                                                    // 0x007d79a4: move $fp, $t3
    *(vec128_t*)((sp) + 0x80) = s6;                             // 0x007d79a8: sq $s6, 0x80($sp)
    s7 = t2;                                                    // 0x007d79ac: move $s7, $t2
    *(vec128_t*)((sp) + 0x70) = s5;                             // 0x007d79b0: sq $s5, 0x70($sp)
    s6 = t1;                                                    // 0x007d79b4: move $s6, $t1
    *(vec128_t*)((sp) + 0x60) = s4;                             // 0x007d79b8: sq $s4, 0x60($sp)
    s5 = a0;                                                    // 0x007d79bc: move $s5, $a0
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x007d79c0: sq $s3, 0x50($sp)
    s4 = a1;                                                    // 0x007d79c4: move $s4, $a1
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x007d79c8: sq $s2, 0x40($sp)
    s3 = t0;                                                    // 0x007d79cc: move $s3, $t0
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x007d79d0: sq $s1, 0x30($sp)
    s2 = 0;                                                     // 0x007d79d4: move $s2, $zero
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x007d79d8: sq $s0, 0x20($sp)
    s1 = 0;                                                     // 0x007d79dc: move $s1, $zero
    s0 = g_00805844;  // Global at 0x00805844                   // 0x007d79e0: lw $s0, 0x5844($at)
    *(uint32_t*)((sp) + 0xcc) = a2;                             // 0x007d79e4: sw $a2, 0xcc($sp)
    goto label_0x7d7b5c;                                        // 0x007d79e8: b 0x7d7b5c
    *(uint32_t*)((sp) + 0xc8) = a3;                             // 0x007d79ec: sw $a3, 0xc8($sp)
label_0x7d79f0:
    v0 = *(int32_t*)((sp) + 0x148);                             // 0x007d79f0: lw $v0, 0x148($sp)
    v0 = v0 + s2;                                               // 0x007d79f4: addu $v0, $v0, $s2
    v0 = *(uint8_t*)(v0);                                       // 0x007d79f8: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x7d7b54;                           // 0x007d79fc: bnez $v0, 0x7d7b54
    /* nop */                                                   // 0x007d7a00: nop 
    v0 = *(int8_t*)(s0);                                        // 0x007d7a04: lb $v0, 0($s0)
    if (v0 != s4) goto label_0x7d7b54;                          // 0x007d7a08: bne $v0, $s4, 0x7d7b54
    /* nop */                                                   // 0x007d7a0c: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x007d7a10: lb $v1, 1($s0)
    v0 = *(int32_t*)((sp) + 0xcc);                              // 0x007d7a14: lw $v0, 0xcc($sp)
    if (v1 != v0) goto label_0x7d7b54;                          // 0x007d7a18: bne $v1, $v0, 0x7d7b54
    a0 = s5;                                                    // 0x007d7a1c: move $a0, $s5
    func_007d9300();  // 7d9300                                 // 0x007d7a20: jal 0x7d9300
    a1 = s0;                                                    // 0x007d7a24: move $a1, $s0
    if (v0 == 0) goto label_0x7d7b54;                           // 0x007d7a28: beqz $v0, 0x7d7b54
    /* nop */                                                   // 0x007d7a2c: nop 
    v0 = *(int32_t*)((sp) + 0x150);                             // 0x007d7a30: lw $v0, 0x150($sp)
    if (v0 != 0) goto label_0x7d7a80;                           // 0x007d7a34: bnez $v0, 0x7d7a80
    v0 = sp + 0x138;                                            // 0x007d7a38: addiu $v0, $sp, 0x138
    v0 = sp + 0x138;                                            // 0x007d7a3c: addiu $v0, $sp, 0x138
    v1 = sp + 0x13c;                                            // 0x007d7a40: addiu $v1, $sp, 0x13c
    *(uint64_t*)(sp) = v0;                                      // 0x007d7a44: sd $v0, 0($sp)
    a0 = s5;                                                    // 0x007d7a48: move $a0, $s5
    v0 = 1;                                                     // 0x007d7a4c: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x007d7a50: sd $v1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = v0;                             // 0x007d7a54: sd $v0, 0x10($sp)
    a1 = s4;                                                    // 0x007d7a58: move $a1, $s4
    a3 = *(int8_t*)((s0) + 2);                                  // 0x007d7a5c: lb $a3, 2($s0)
    t0 = sp + 0x13f;                                            // 0x007d7a60: addiu $t0, $sp, 0x13f
    a2 = *(int32_t*)((sp) + 0xc8);                              // 0x007d7a64: lw $a2, 0xc8($sp)
    t1 = sp + 0x13e;                                            // 0x007d7a68: addiu $t1, $sp, 0x13e
    t2 = sp + 0x128;                                            // 0x007d7a6c: addiu $t2, $sp, 0x128
    func_007d7d50();  // 7d7d50                                 // 0x007d7a70: jal 0x7d7d50
    t3 = sp + 0x118;                                            // 0x007d7a74: addiu $t3, $sp, 0x118
    goto label_0x7d7abc;                                        // 0x007d7a78: b 0x7d7abc
    v1 = (int64_t)v0 << 0x38;                                   // 0x007d7a7c: dsll32 $v1, $v0, 0x18
label_0x7d7a80:
    v1 = sp + 0x13c;                                            // 0x007d7a80: addiu $v1, $sp, 0x13c
    *(uint64_t*)(sp) = v0;                                      // 0x007d7a84: sd $v0, 0($sp)
    a0 = s5;                                                    // 0x007d7a88: move $a0, $s5
    v0 = 1;                                                     // 0x007d7a8c: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x007d7a90: sd $v1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = v0;                             // 0x007d7a94: sd $v0, 0x10($sp)
    a1 = s4;                                                    // 0x007d7a98: move $a1, $s4
    a2 = *(int8_t*)((s0) + 2);                                  // 0x007d7a9c: lb $a2, 2($s0)
    t0 = sp + 0x13f;                                            // 0x007d7aa0: addiu $t0, $sp, 0x13f
    a3 = *(int32_t*)((sp) + 0xc8);                              // 0x007d7aa4: lw $a3, 0xc8($sp)
    t1 = sp + 0x13e;                                            // 0x007d7aa8: addiu $t1, $sp, 0x13e
    t2 = sp + 0x128;                                            // 0x007d7aac: addiu $t2, $sp, 0x128
    func_007d7d50();  // 7d7d50                                 // 0x007d7ab0: jal 0x7d7d50
    t3 = sp + 0x118;                                            // 0x007d7ab4: addiu $t3, $sp, 0x118
    v1 = (int64_t)v0 << 0x38;                                   // 0x007d7ab8: dsll32 $v1, $v0, 0x18
label_0x7d7abc:
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007d7abc: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x007d7ac0: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x7d7b54;                          // 0x007d7ac4: beq $v1, $v0, 0x7d7b54
    a0 = s1 << 1;                                               // 0x007d7ac8: sll $a0, $s1, 1
    v0 = s1 << 2;                                               // 0x007d7acc: sll $v0, $s1, 2
    v1 = s3 + a0;                                               // 0x007d7ad0: addu $v1, $s3, $a0
    v0 = v0 + sp;                                               // 0x007d7ad4: addu $v0, $v0, $sp
    *(uint16_t*)(v1) = s2;                                      // 0x007d7ad8: sh $s2, 0($v1)
    FPU_F0 = *(float*)((sp) + 0x138);  // Load float            // 0x007d7adc: lwc1 $f0, 0x138($sp)
    *(float*)((v0) + 0xd0) = FPU_F0;  // Store float            // 0x007d7ae0: swc1 $f0, 0xd0($v0)
    v0 = *(int32_t*)((sp) + 0x158);                             // 0x007d7ae4: lw $v0, 0x158($sp)
    if (v0 != 0) goto label_0x7d7b50;                           // 0x007d7ae8: bnez $v0, 0x7d7b50
    v0 = a0 + s1;                                               // 0x007d7aec: addu $v0, $a0, $s1
    t0 = *(int8_t*)((sp) + 0x13f);                              // 0x007d7af0: lb $t0, 0x13f($sp)
    v1 = v0 << 2;                                               // 0x007d7af4: sll $v1, $v0, 2
    a3 = s6 + s1;                                               // 0x007d7af8: addu $a3, $s6, $s1
    v0 = *(int32_t*)((sp) + 0x140);                             // 0x007d7afc: lw $v0, 0x140($sp)
    a1 = fp + v1;                                               // 0x007d7b00: addu $a1, $fp, $v1
    a2 = s7 + s1;                                               // 0x007d7b04: addu $a2, $s7, $s1
    a0 = sp + 0x128;                                            // 0x007d7b08: addiu $a0, $sp, 0x128
    *(uint8_t*)(a3) = t0;                                       // 0x007d7b0c: sb $t0, 0($a3)
    v1 = v0 + v1;                                               // 0x007d7b10: addu $v1, $v0, $v1
    a3 = *(int8_t*)((sp) + 0x13e);                              // 0x007d7b14: lb $a3, 0x13e($sp)
    v0 = sp + 0x118;                                            // 0x007d7b18: addiu $v0, $sp, 0x118
    *(uint8_t*)(a2) = a3;                                       // 0x007d7b1c: sb $a3, 0($a2)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x007d7b20: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x007d7b24: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x007d7b28: lwc1 $f0, 8($a0)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x007d7b2c: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x007d7b30: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x007d7b34: swc1 $f0, 8($a1)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x007d7b38: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x007d7b3c: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x007d7b40: lwc1 $f0, 8($v0)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x007d7b44: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x007d7b48: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x007d7b4c: swc1 $f0, 8($v1)
label_0x7d7b50:
    s1 = s1 + 1;                                                // 0x007d7b50: addiu $s1, $s1, 1
label_0x7d7b54:
    s2 = s2 + 1;                                                // 0x007d7b54: addiu $s2, $s2, 1
    s0 = s0 + 0xc;                                              // 0x007d7b58: addiu $s0, $s0, 0xc
label_0x7d7b5c:
    at = 0x80 << 16;                                            // 0x007d7b5c: lui $at, 0x80
    v0 = g_00805840;  // Global at 0x00805840                   // 0x007d7b60: lw $v0, 0x5840($at)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x007d7b64: slt $v0, $s2, $v0
    if (v0 != 0) goto label_0x7d79f0;                           // 0x007d7b68: bnez $v0, 0x7d79f0
    /* nop */                                                   // 0x007d7b6c: nop 
    if (s1 != 0) goto label_0x7d7b80;                           // 0x007d7b70: bnez $s1, 0x7d7b80
    a1 = 0;                                                     // 0x007d7b74: move $a1, $zero
    goto label_0x7d7d18;                                        // 0x007d7b78: b 0x7d7d18
    v0 = 0;                                                     // 0x007d7b7c: move $v0, $zero
label_0x7d7b80:
    a0 = sp + 0x128;                                            // 0x007d7b80: addiu $a0, $sp, 0x128
    v1 = sp + 0x118;                                            // 0x007d7b84: addiu $v1, $sp, 0x118
    goto label_0x7d7d08;                                        // 0x007d7b88: b 0x7d7d08
    v0 = s1 + -1;                                               // 0x007d7b8c: addiu $v0, $s1, -1
label_0x7d7b90:
    s0 = a1 + 1;                                                // 0x007d7b90: addiu $s0, $a1, 1
    a3 = a2 + sp;                                               // 0x007d7b94: addu $a3, $a2, $sp
    t5 = s6 + a1;                                               // 0x007d7b98: addu $t5, $s6, $a1
    a2 = a1 << 1;                                               // 0x007d7b9c: sll $a2, $a1, 1
    t7 = a3 + 0xd0;                                             // 0x007d7ba0: addiu $t7, $a3, 0xd0
    t6 = s3 + a2;                                               // 0x007d7ba4: addu $t6, $s3, $a2
    t4 = s7 + a1;                                               // 0x007d7ba8: addu $t4, $s7, $a1
    a2 = a2 + a1;                                               // 0x007d7bac: addu $a2, $a2, $a1
    a3 = a2 << 2;                                               // 0x007d7bb0: sll $a3, $a2, 2
    a2 = *(int32_t*)((sp) + 0x140);                             // 0x007d7bb4: lw $a2, 0x140($sp)
    t3 = fp + a3;                                               // 0x007d7bb8: addu $t3, $fp, $a3
    goto label_0x7d7cf8;                                        // 0x007d7bbc: b 0x7d7cf8
    t2 = a2 + a3;                                               // 0x007d7bc0: addu $t2, $a2, $a3
label_0x7d7bc4:
    a2 = a2 + sp;                                               // 0x007d7bc4: addu $a2, $a2, $sp
    t1 = a2 + 0xd0;                                             // 0x007d7bc8: addiu $t1, $a2, 0xd0
    FPU_F1 = *(float*)(t7);  // Load float                      // 0x007d7bcc: lwc1 $f1, 0($t7)
    FPU_F0 = *(float*)(t1);  // Load float                      // 0x007d7bd0: lwc1 $f0, 0($t1)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007d7bd4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x7d7cf4;                          // 0x007d7bd8: bc1t 0x7d7cf4
    /* nop */                                                   // 0x007d7bdc: nop 
    t0 = *(uint8_t*)(t6);                                       // 0x007d7be0: lbu $t0, 0($t6)
    a3 = s0 << 1;                                               // 0x007d7be4: sll $a3, $s0, 1
    s2 = s3 + a3;                                               // 0x007d7be8: addu $s2, $s3, $a3
    *(float*)((sp) + 0x138) = FPU_F1;  // Store float           // 0x007d7bec: swc1 $f1, 0x138($sp)
    a2 = *(uint16_t*)(s2);                                      // 0x007d7bf0: lhu $a2, 0($s2)
    *(uint16_t*)(t6) = a2;                                      // 0x007d7bf4: sh $a2, 0($t6)
    FPU_F0 = *(float*)(t1);  // Load float                      // 0x007d7bf8: lwc1 $f0, 0($t1)
    *(float*)(t7) = FPU_F0;  // Store float                     // 0x007d7bfc: swc1 $f0, 0($t7)
    *(uint16_t*)(s2) = t0;                                      // 0x007d7c00: sh $t0, 0($s2)
    FPU_F0 = *(float*)((sp) + 0x138);  // Load float            // 0x007d7c04: lwc1 $f0, 0x138($sp)
    *(float*)(t1) = FPU_F0;  // Store float                     // 0x007d7c08: swc1 $f0, 0($t1)
    a2 = *(int32_t*)((sp) + 0x158);                             // 0x007d7c0c: lw $a2, 0x158($sp)
    if (a2 != 0) goto label_0x7d7cf4;                           // 0x007d7c10: bnez $a2, 0x7d7cf4
    /* nop */                                                   // 0x007d7c14: nop 
    s2 = *(int8_t*)(t5);                                        // 0x007d7c18: lb $s2, 0($t5)
    a2 = a3 + s0;                                               // 0x007d7c1c: addu $a2, $a3, $s0
    s4 = a2 << 2;                                               // 0x007d7c20: sll $s4, $a2, 2
    t1 = s6 + s0;                                               // 0x007d7c24: addu $t1, $s6, $s0
    a2 = *(int32_t*)((sp) + 0x140);                             // 0x007d7c28: lw $a2, 0x140($sp)
    t0 = s7 + s0;                                               // 0x007d7c2c: addu $t0, $s7, $s0
    a3 = fp + s4;                                               // 0x007d7c30: addu $a3, $fp, $s4
    *(uint8_t*)((sp) + 0x13f) = s2;                             // 0x007d7c34: sb $s2, 0x13f($sp)
    s2 = *(int8_t*)(t4);                                        // 0x007d7c38: lb $s2, 0($t4)
    a2 = a2 + s4;                                               // 0x007d7c3c: addu $a2, $a2, $s4
    *(uint8_t*)((sp) + 0x13e) = s2;                             // 0x007d7c40: sb $s2, 0x13e($sp)
    FPU_F2 = *(float*)(t3);  // Load float                      // 0x007d7c44: lwc1 $f2, 0($t3)
    FPU_F1 = *(float*)((t3) + 4);  // Load float                // 0x007d7c48: lwc1 $f1, 4($t3)
    FPU_F0 = *(float*)((t3) + 8);  // Load float                // 0x007d7c4c: lwc1 $f0, 8($t3)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x007d7c50: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x007d7c54: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x007d7c58: swc1 $f0, 8($a0)
    FPU_F2 = *(float*)(t2);  // Load float                      // 0x007d7c5c: lwc1 $f2, 0($t2)
    FPU_F1 = *(float*)((t2) + 4);  // Load float                // 0x007d7c60: lwc1 $f1, 4($t2)
    FPU_F0 = *(float*)((t2) + 8);  // Load float                // 0x007d7c64: lwc1 $f0, 8($t2)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x007d7c68: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x007d7c6c: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x007d7c70: swc1 $f0, 8($v1)
    s2 = *(int8_t*)(t1);                                        // 0x007d7c74: lb $s2, 0($t1)
    *(uint8_t*)(t5) = s2;                                       // 0x007d7c78: sb $s2, 0($t5)
    s2 = *(int8_t*)(t0);                                        // 0x007d7c7c: lb $s2, 0($t0)
    *(uint8_t*)(t4) = s2;                                       // 0x007d7c80: sb $s2, 0($t4)
    FPU_F2 = *(float*)(a3);  // Load float                      // 0x007d7c84: lwc1 $f2, 0($a3)
    FPU_F1 = *(float*)((a3) + 4);  // Load float                // 0x007d7c88: lwc1 $f1, 4($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x007d7c8c: lwc1 $f0, 8($a3)
    *(float*)(t3) = FPU_F2;  // Store float                     // 0x007d7c90: swc1 $f2, 0($t3)
    *(float*)((t3) + 4) = FPU_F1;  // Store float               // 0x007d7c94: swc1 $f1, 4($t3)
    *(float*)((t3) + 8) = FPU_F0;  // Store float               // 0x007d7c98: swc1 $f0, 8($t3)
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x007d7c9c: lwc1 $f2, 0($a2)
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x007d7ca0: lwc1 $f1, 4($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x007d7ca4: lwc1 $f0, 8($a2)
    *(float*)(t2) = FPU_F2;  // Store float                     // 0x007d7ca8: swc1 $f2, 0($t2)
    *(float*)((t2) + 4) = FPU_F1;  // Store float               // 0x007d7cac: swc1 $f1, 4($t2)
    *(float*)((t2) + 8) = FPU_F0;  // Store float               // 0x007d7cb0: swc1 $f0, 8($t2)
    s2 = *(int8_t*)((sp) + 0x13f);                              // 0x007d7cb4: lb $s2, 0x13f($sp)
    *(uint8_t*)(t1) = s2;                                       // 0x007d7cb8: sb $s2, 0($t1)
    t1 = *(int8_t*)((sp) + 0x13e);                              // 0x007d7cbc: lb $t1, 0x13e($sp)
    *(uint8_t*)(t0) = t1;                                       // 0x007d7cc0: sb $t1, 0($t0)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x007d7cc4: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x007d7cc8: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x007d7ccc: lwc1 $f0, 8($a0)
    *(float*)(a3) = FPU_F2;  // Store float                     // 0x007d7cd0: swc1 $f2, 0($a3)
    *(float*)((a3) + 4) = FPU_F1;  // Store float               // 0x007d7cd4: swc1 $f1, 4($a3)
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x007d7cd8: swc1 $f0, 8($a3)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x007d7cdc: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x007d7ce0: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x007d7ce4: lwc1 $f0, 8($v1)
    *(float*)(a2) = FPU_F2;  // Store float                     // 0x007d7ce8: swc1 $f2, 0($a2)
    *(float*)((a2) + 4) = FPU_F1;  // Store float               // 0x007d7cec: swc1 $f1, 4($a2)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x007d7cf0: swc1 $f0, 8($a2)
label_0x7d7cf4:
    s0 = s0 + 1;                                                // 0x007d7cf4: addiu $s0, $s0, 1
label_0x7d7cf8:
    a2 = (s0 < s1) ? 1 : 0;                                     // 0x007d7cf8: slt $a2, $s0, $s1
    if (a2 != 0) goto label_0x7d7bc4;                           // 0x007d7cfc: bnez $a2, 0x7d7bc4
    a2 = s0 << 2;                                               // 0x007d7d00: sll $a2, $s0, 2
    a1 = a1 + 1;                                                // 0x007d7d04: addiu $a1, $a1, 1
label_0x7d7d08:
    a2 = (a1 < v0) ? 1 : 0;                                     // 0x007d7d08: slt $a2, $a1, $v0
    if (a2 != 0) goto label_0x7d7b90;                           // 0x007d7d0c: bnez $a2, 0x7d7b90
    a2 = a1 << 2;                                               // 0x007d7d10: sll $a2, $a1, 2
    v0 = s1;                                                    // 0x007d7d14: move $v0, $s1
label_0x7d7d18:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x007d7d18: ld $ra, 0xb0($sp)
    fp = *(vec128_t*)((sp) + 0xa0);                             // 0x007d7d1c: lq $fp, 0xa0($sp)
    s7 = *(vec128_t*)((sp) + 0x90);                             // 0x007d7d20: lq $s7, 0x90($sp)
    s6 = *(vec128_t*)((sp) + 0x80);                             // 0x007d7d24: lq $s6, 0x80($sp)
    s5 = *(vec128_t*)((sp) + 0x70);                             // 0x007d7d28: lq $s5, 0x70($sp)
    s4 = *(vec128_t*)((sp) + 0x60);                             // 0x007d7d2c: lq $s4, 0x60($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x007d7d30: lq $s3, 0x50($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x007d7d34: lq $s2, 0x40($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x007d7d38: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x007d7d3c: lq $s0, 0x20($sp)
    return;                                                     // 0x007d7d40: jr $ra
    sp = sp + 0x140;                                            // 0x007d7d44: addiu $sp, $sp, 0x140
}