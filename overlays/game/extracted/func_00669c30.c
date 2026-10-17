void func_00669c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00669c30: addiu $sp, $sp, -0xa0
    v1 = 0x75 << 16;                                            // 0x00669c34: lui $v1, 0x75
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00669c38: sd $ra, 0x90($sp)
    v1 = 0x00757bc6;  // v1 + 0x7bc6                            // 0x00669c3c: addiu $v1, $v1, 0x7bc6
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00669c40: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00669c44: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00669c48: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00669c4c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00669c50: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00669c54: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00669c58: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00669c5c: sq $s1, 0x10($sp)
    s1 = a1 & 0xff;                                             // 0x00669c60: andi $s1, $a1, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00669c64: sq $s0, 0($sp)
    a1 = s1 << 4;                                               // 0x00669c68: sll $a1, $s1, 4
    a1 = a1 - s1;                                               // 0x00669c6c: subu $a1, $a1, $s1
    s0 = a1 << 2;                                               // 0x00669c70: sll $s0, $a1, 2
    a3 = v1 + s0;                                               // 0x00669c74: addu $a3, $v1, $s0
    v1 = *(uint8_t*)(a3);                                       // 0x00669c78: lbu $v1, 0($a3)
    if (v1 != 0) goto label_0x66a058;                           // 0x00669c7c: bnez $v1, 0x66a058
    v1 = 0x75 << 16;                                            // 0x00669c80: lui $v1, 0x75
    a1 = 2;                                                     // 0x00669c84: addiu $a1, $zero, 2
    v1 = 0x00757bc7;  // v1 + 0x7bc7                            // 0x00669c88: addiu $v1, $v1, 0x7bc7
    a2 = v1 + s0;                                               // 0x00669c8c: addu $a2, $v1, $s0
    v1 = *(uint8_t*)(a2);                                       // 0x00669c90: lbu $v1, 0($a2)
    if (v1 == a1) goto label_0x669df0;                          // 0x00669c94: beq $v1, $a1, 0x669df0
    t0 = 1;                                                     // 0x00669c98: addiu $t0, $zero, 1
    if (v1 == t0) goto label_0x669d5c;                          // 0x00669c9c: beq $v1, $t0, 0x669d5c
    /* nop */                                                   // 0x00669ca0: nop 
    if (v1 == 0) goto label_0x669cb4;                           // 0x00669ca4: beqz $v1, 0x669cb4
    v0 = v1 + 1;                                                // 0x00669ca8: addiu $v0, $v1, 1
    goto label_0x66a3d4;                                        // 0x00669cac: b 0x66a3d4
    /* nop */                                                   // 0x00669cb0: nop 
label_0x669cb4:
    a1 = s1 << 1;                                               // 0x00669cb4: sll $a1, $s1, 1
    v1 = 0x72 << 16;                                            // 0x00669cb8: lui $v1, 0x72
    *(uint8_t*)(a2) = v0;                                       // 0x00669cbc: sb $v0, 0($a2)
    v1 = 0x007213f0;  // v1 + 0x13f0                            // 0x00669cc0: addiu $v1, $v1, 0x13f0
    v0 = 0x75 << 16;                                            // 0x00669cc4: lui $v0, 0x75
    v1 = v1 + a1;                                               // 0x00669cc8: addu $v1, $v1, $a1
    v0 = 0x00757bfa;  // v0 + 0x7bfa                            // 0x00669ccc: addiu $v0, $v0, 0x7bfa
    t2 = *(uint8_t*)(v1);                                       // 0x00669cd0: lbu $t2, 0($v1)
    t1 = v0 + s0;                                               // 0x00669cd4: addu $t1, $v0, $s0
    v0 = 0x72 << 16;                                            // 0x00669cd8: lui $v0, 0x72
    a0 = t0;                                                    // 0x00669cdc: move $a0, $t0
    v0 = 0x007213f1;  // v0 + 0x13f1                            // 0x00669ce0: addiu $v0, $v0, 0x13f1
    a2 = 0x3f80 << 16;                                          // 0x00669ce4: lui $a2, 0x3f80
    t0 = v0 + a1;                                               // 0x00669ce8: addu $t0, $v0, $a1
    v0 = 0x75 << 16;                                            // 0x00669cec: lui $v0, 0x75
    v0 = 0x00757bf9;  // v0 + 0x7bf9                            // 0x00669cf0: addiu $v0, $v0, 0x7bf9
    *(uint8_t*)(t1) = t2;                                       // 0x00669cf4: sb $t2, 0($t1)
    a3 = v0 + s0;                                               // 0x00669cf8: addu $a3, $v0, $s0
    t0 = *(uint8_t*)(t0);                                       // 0x00669cfc: lbu $t0, 0($t0)
    v1 = 0x75 << 16;                                            // 0x00669d00: lui $v1, 0x75
    v1 = 0x00757bec;  // v1 + 0x7bec                            // 0x00669d04: addiu $v1, $v1, 0x7bec
    v0 = 0x75 << 16;                                            // 0x00669d08: lui $v0, 0x75
    v0 = 0x00757bf0;  // v0 + 0x7bf0                            // 0x00669d0c: addiu $v0, $v0, 0x7bf0
    a1 = v1 + s0;                                               // 0x00669d10: addu $a1, $v1, $s0
    v1 = v0 + s0;                                               // 0x00669d14: addu $v1, $v0, $s0
    v0 = 0x75 << 16;                                            // 0x00669d18: lui $v0, 0x75
    v0 = 0x00757bf4;  // v0 + 0x7bf4                            // 0x00669d1c: addiu $v0, $v0, 0x7bf4
    *(uint8_t*)(a3) = t0;                                       // 0x00669d20: sb $t0, 0($a3)
    v0 = v0 + s0;                                               // 0x00669d24: addu $v0, $v0, $s0
    *(uint32_t*)(a1) = a2;                                      // 0x00669d28: sw $a2, 0($a1)
    *(uint32_t*)(v1) = a2;                                      // 0x00669d2c: sw $a2, 0($v1)
    func_001ae5c0();  // 1ae5c0                                 // 0x00669d30: jal 0x1ae5c0
    *(uint32_t*)(v0) = a2;                                      // 0x00669d34: sw $a2, 0($v0)
    a0 = 0x72 << 16;                                            // 0x00669d38: lui $a0, 0x72
    v1 = 0x75 << 16;                                            // 0x00669d3c: lui $v1, 0x75
    a0 = 0x00721420;  // a0 + 0x1420                            // 0x00669d40: addiu $a0, $a0, 0x1420
    v1 = 0x00757bc0;  // v1 + 0x7bc0                            // 0x00669d44: addiu $v1, $v1, 0x7bc0
    a0 = a0 + s1;                                               // 0x00669d48: addu $a0, $a0, $s1
    v1 = v1 + s0;                                               // 0x00669d4c: addu $v1, $v1, $s0
    a0 = *(int8_t*)(a0);                                        // 0x00669d50: lb $a0, 0($a0)
    goto label_0x66a40c;                                        // 0x00669d54: b 0x66a40c
    *(uint16_t*)(v1) = a0;                                      // 0x00669d58: sh $a0, 0($v1)
label_0x669d5c:
    v1 = 0x75 << 16;                                            // 0x00669d5c: lui $v1, 0x75
    v1 = 0x00757bc0;  // v1 + 0x7bc0                            // 0x00669d60: addiu $v1, $v1, 0x7bc0
    t2 = v1 + s0;                                               // 0x00669d64: addu $t2, $v1, $s0
    v1 = *(int16_t*)(t2);                                       // 0x00669d68: lh $v1, 0($t2)
    v1 = v1 + -1;                                               // 0x00669d6c: addiu $v1, $v1, -1
    *(uint16_t*)(t2) = v1;                                      // 0x00669d70: sh $v1, 0($t2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00669d74: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00669d78: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x66a40c;                            // 0x00669d7c: bgtz $v1, 0x66a40c
    /* nop */                                                   // 0x00669d80: nop 
    v1 = *(uint8_t*)(a2);                                       // 0x00669d84: lbu $v1, 0($a2)
    t4 = 0;                                                     // 0x00669d88: move $t4, $zero
    t3 = t2 + 0x3a;                                             // 0x00669d8c: addiu $t3, $t2, 0x3a
    v1 = v1 + 1;                                                // 0x00669d90: addiu $v1, $v1, 1
    *(uint8_t*)(a2) = v1;                                       // 0x00669d94: sb $v1, 0($a2)
    a3 = 0x72 << 16;                                            // 0x00669d98: lui $a3, 0x72
    a3 = 0x00720300;  // a3 + 0x300                             // 0x00669d9c: addiu $a3, $a3, 0x300
label_0x669da0:
    a2 = *(uint8_t*)(t3);                                       // 0x00669da0: lbu $a2, 0($t3)
    t1 = (int64_t)t4 << 0x38;                                   // 0x00669da4: dsll32 $t1, $t4, 0x18
    t1 = (int64_t)t1 >> 0x38;                                   // 0x00669da8: dsra32 $t1, $t1, 0x18
    a0 = t1 << 2;                                               // 0x00669dac: sll $a0, $t1, 2
    v1 = t1 << 1;                                               // 0x00669db0: sll $v1, $t1, 1
    a1 = t2 + a0;                                               // 0x00669db4: addu $a1, $t2, $a0
    a0 = t2 + v1;                                               // 0x00669db8: addu $a0, $t2, $v1
    v1 = t4 + 1;                                                // 0x00669dbc: addiu $v1, $t4, 1
    a2 = t1 + a2;                                               // 0x00669dc0: addu $a2, $t1, $a2
    t4 = (int64_t)v1 << 0x38;                                   // 0x00669dc4: dsll32 $t4, $v1, 0x18
    a2 = a2 << 2;                                               // 0x00669dc8: sll $a2, $a2, 2
    t4 = (int64_t)t4 >> 0x38;                                   // 0x00669dcc: dsra32 $t4, $t4, 0x18
    a2 = a3 + a2;                                               // 0x00669dd0: addu $a2, $a3, $a2
    v1 = (t4 < 3) ? 1 : 0;                                      // 0x00669dd4: slti $v1, $t4, 3
    a2 = *(int32_t*)(a2);                                       // 0x00669dd8: lw $a2, 0($a2)
    *(uint32_t*)((a1) + 8) = a2;                                // 0x00669ddc: sw $a2, 8($a1)
    if (v1 != 0) goto label_0x669da0;                           // 0x00669de0: bnez $v1, 0x669da0
    *(uint16_t*)(a0) = t0;                                      // 0x00669de4: sh $t0, 0($a0)
    goto label_0x66a410;                                        // 0x00669de8: b 0x66a410
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00669dec: ld $ra, 0x90($sp)
label_0x669df0:
    v0 = 0x75 << 16;                                            // 0x00669df0: lui $v0, 0x75
    t8 = 0;                                                     // 0x00669df4: move $t8, $zero
    v0 = 0x00757bc0;  // v0 + 0x7bc0                            // 0x00669df8: addiu $v0, $v0, 0x7bc0
    v1 = 1;                                                     // 0x00669dfc: addiu $v1, $zero, 1
    s7 = v0 + s0;                                               // 0x00669e00: addu $s7, $v0, $s0
    s6 = s7 + 0x20;                                             // 0x00669e04: addiu $s6, $s7, 0x20
    s5 = s7 + 0x14;                                             // 0x00669e08: addiu $s5, $s7, 0x14
    s4 = s7 + 0x24;                                             // 0x00669e0c: addiu $s4, $s7, 0x24
    s3 = s7 + 0x18;                                             // 0x00669e10: addiu $s3, $s7, 0x18
    s2 = s7 + 0x28;                                             // 0x00669e14: addiu $s2, $s7, 0x28
    s1 = s7 + 0x1c;                                             // 0x00669e18: addiu $s1, $s7, 0x1c
    t7 = s7 + 0x2c;                                             // 0x00669e1c: addiu $t7, $s7, 0x2c
    t6 = s7 + 8;                                                // 0x00669e20: addiu $t6, $s7, 8
    t5 = s7 + 0x30;                                             // 0x00669e24: addiu $t5, $s7, 0x30
    t4 = s7 + 0xc;                                              // 0x00669e28: addiu $t4, $s7, 0xc
    t3 = s7 + 0x34;                                             // 0x00669e2c: addiu $t3, $s7, 0x34
    t2 = s7 + 0x10;                                             // 0x00669e30: addiu $t2, $s7, 0x10
    goto label_0x66a03c;                                        // 0x00669e34: b 0x66a03c
    v0 = -1;                                                    // 0x00669e38: addiu $v0, $zero, -1
label_0x669e3c:
    t1 = s7 + a3;                                               // 0x00669e3c: addu $t1, $s7, $a3
    a3 = *(int16_t*)(t1);                                       // 0x00669e40: lh $a3, 0($t1)
    a3 = a3 + -1;                                               // 0x00669e44: addiu $a3, $a3, -1
    *(uint16_t*)(t1) = a3;                                      // 0x00669e48: sh $a3, 0($t1)
    a3 = (int64_t)a3 << 0x30;                                   // 0x00669e4c: dsll32 $a3, $a3, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x00669e50: dsra32 $a3, $a3, 0x10
    if (a3 <= 0) goto label_0x669eb8;                           // 0x00669e54: blez $a3, 0x669eb8
    t0 = a2 << 2;                                               // 0x00669e58: sll $t0, $a2, 2
    if (a2 == a1) goto label_0x669ea4;                          // 0x00669e5c: beq $a2, $a1, 0x669ea4
    /* nop */                                                   // 0x00669e60: nop 
    if (a2 == v1) goto label_0x669e90;                          // 0x00669e64: beq $a2, $v1, 0x669e90
    /* nop */                                                   // 0x00669e68: nop 
    if (a2 == 0) goto label_0x669e7c;                           // 0x00669e6c: beqz $a2, 0x669e7c
    /* nop */                                                   // 0x00669e70: nop 
    goto label_0x66a034;                                        // 0x00669e74: b 0x66a034
    a2 = t8 + 1;                                                // 0x00669e78: addiu $a2, $t8, 1
label_0x669e7c:
    FPU_F1 = *(float*)(s5);  // Load float                      // 0x00669e7c: lwc1 $f1, 0($s5)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x00669e80: lwc1 $f0, 0($s6)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00669e84: add.s $f0, $f1, $f0
    goto label_0x66a030;                                        // 0x00669e88: b 0x66a030
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x00669e8c: swc1 $f0, 0($s5)
label_0x669e90:
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x00669e90: lwc1 $f1, 0($s3)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x00669e94: lwc1 $f0, 0($s4)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00669e98: add.s $f0, $f1, $f0
    goto label_0x66a030;                                        // 0x00669e9c: b 0x66a030
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00669ea0: swc1 $f0, 0($s3)
label_0x669ea4:
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x00669ea4: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x00669ea8: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00669eac: add.s $f0, $f1, $f0
    goto label_0x66a030;                                        // 0x00669eb0: b 0x66a030
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00669eb4: swc1 $f0, 0($s1)
label_0x669eb8:
    t9 = s7 + t0;                                               // 0x00669eb8: addu $t9, $s7, $t0
    a3 = t9 + 8;                                                // 0x00669ebc: addiu $a3, $t9, 8
    t9 = *(int32_t*)((t9) + 8);                                 // 0x00669ec0: lw $t9, 8($t9)
    t9 = *(int16_t*)((t9) + 4);                                 // 0x00669ec4: lh $t9, 4($t9)
    if (a2 == a1) goto label_0x669f90;                          // 0x00669ec8: beq $a2, $a1, 0x669f90
    *(uint16_t*)(t1) = t9;                                      // 0x00669ecc: sh $t9, 0($t1)
    if (a2 == v1) goto label_0x669f3c;                          // 0x00669ed0: beq $a2, $v1, 0x669f3c
    /* nop */                                                   // 0x00669ed4: nop 
    if (a2 == 0) goto label_0x669ee8;                           // 0x00669ed8: beqz $a2, 0x669ee8
    /* nop */                                                   // 0x00669edc: nop 
    goto label_0x669fdc;                                        // 0x00669ee0: b 0x669fdc
    t9 = *(int32_t*)(a3);                                       // 0x00669ee4: lw $t9, 0($a3)
label_0x669ee8:
    FPU_F0 = *(float*)(t7);  // Load float                      // 0x00669ee8: lwc1 $f0, 0($t7)
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x00669eec: swc1 $f0, 0($s5)
    t1 = *(int32_t*)(t6);                                       // 0x00669ef0: lw $t1, 0($t6)
    FPU_F0 = *(float*)(t1);  // Load float                      // 0x00669ef4: lwc1 $f0, 0($t1)
    *(float*)(t7) = FPU_F0;  // Store float                     // 0x00669ef8: swc1 $f0, 0($t7)
    t1 = *(int32_t*)(t6);                                       // 0x00669efc: lw $t1, 0($t6)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x00669f00: lwc1 $f0, 0($s5)
    FPU_F1 = *(float*)(t1);  // Load float                      // 0x00669f04: lwc1 $f1, 0($t1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00669f08: sub.s $f0, $f1, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00669f0c: swc1 $f0, 0($s6)
    t1 = *(int32_t*)(t6);                                       // 0x00669f10: lw $t1, 0($t6)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x00669f14: lwc1 $f0, 0($s6)
    t1 = *(int16_t*)((t1) + 4);                                 // 0x00669f18: lh $t1, 4($t1)
    FPU_F1 = t1;  // move to FPU (bit copy)                     // 0x00669f1c: mtc1 $t1, $f1
    /* nop */                                                   // 0x00669f20: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00669f24: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00669f28: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00669f2c: nop 
    /* nop */                                                   // 0x00669f30: nop 
    goto label_0x669fd8;                                        // 0x00669f34: b 0x669fd8
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00669f38: swc1 $f0, 0($s6)
label_0x669f3c:
    FPU_F0 = *(float*)(t5);  // Load float                      // 0x00669f3c: lwc1 $f0, 0($t5)
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00669f40: swc1 $f0, 0($s3)
    t1 = *(int32_t*)(t4);                                       // 0x00669f44: lw $t1, 0($t4)
    FPU_F0 = *(float*)(t1);  // Load float                      // 0x00669f48: lwc1 $f0, 0($t1)
    *(float*)(t5) = FPU_F0;  // Store float                     // 0x00669f4c: swc1 $f0, 0($t5)
    t1 = *(int32_t*)(t4);                                       // 0x00669f50: lw $t1, 0($t4)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x00669f54: lwc1 $f0, 0($s3)
    FPU_F1 = *(float*)(t1);  // Load float                      // 0x00669f58: lwc1 $f1, 0($t1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00669f5c: sub.s $f0, $f1, $f0
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x00669f60: swc1 $f0, 0($s4)
    t1 = *(int32_t*)(t4);                                       // 0x00669f64: lw $t1, 0($t4)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x00669f68: lwc1 $f0, 0($s4)
    t1 = *(int16_t*)((t1) + 4);                                 // 0x00669f6c: lh $t1, 4($t1)
    FPU_F1 = t1;  // move to FPU (bit copy)                     // 0x00669f70: mtc1 $t1, $f1
    /* nop */                                                   // 0x00669f74: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00669f78: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00669f7c: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00669f80: nop 
    /* nop */                                                   // 0x00669f84: nop 
    goto label_0x669fd8;                                        // 0x00669f88: b 0x669fd8
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x00669f8c: swc1 $f0, 0($s4)
label_0x669f90:
    FPU_F0 = *(float*)(t3);  // Load float                      // 0x00669f90: lwc1 $f0, 0($t3)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00669f94: swc1 $f0, 0($s1)
    t1 = *(int32_t*)(t2);                                       // 0x00669f98: lw $t1, 0($t2)
    FPU_F0 = *(float*)(t1);  // Load float                      // 0x00669f9c: lwc1 $f0, 0($t1)
    *(float*)(t3) = FPU_F0;  // Store float                     // 0x00669fa0: swc1 $f0, 0($t3)
    t1 = *(int32_t*)(t2);                                       // 0x00669fa4: lw $t1, 0($t2)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00669fa8: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)(t1);  // Load float                      // 0x00669fac: lwc1 $f1, 0($t1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00669fb0: sub.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00669fb4: swc1 $f0, 0($s2)
    t1 = *(int32_t*)(t2);                                       // 0x00669fb8: lw $t1, 0($t2)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x00669fbc: lwc1 $f0, 0($s2)
    t1 = *(int16_t*)((t1) + 4);                                 // 0x00669fc0: lh $t1, 4($t1)
    FPU_F1 = t1;  // move to FPU (bit copy)                     // 0x00669fc4: mtc1 $t1, $f1
    /* nop */                                                   // 0x00669fc8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00669fcc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00669fd0: div.s $f0, $f0, $f1
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00669fd4: swc1 $f0, 0($s2)
label_0x669fd8:
    t9 = *(int32_t*)(a3);                                       // 0x00669fd8: lw $t9, 0($a3)
label_0x669fdc:
    t1 = *(int8_t*)((t9) + 6);                                  // 0x00669fdc: lb $t1, 6($t9)
    if (t1 != v0) goto label_0x66a028;                          // 0x00669fe0: bne $t1, $v0, 0x66a028
    /* nop */                                                   // 0x00669fe4: nop 
    v0 = 0x75 << 16;                                            // 0x00669fe8: lui $v0, 0x75
    v1 = 0x72 << 16;                                            // 0x00669fec: lui $v1, 0x72
    v0 = 0x00757bfa;  // v0 + 0x7bfa                            // 0x00669ff0: addiu $v0, $v0, 0x7bfa
    v1 = 0x00720300;  // v1 + 0x300                             // 0x00669ff4: addiu $v1, $v1, 0x300
    a1 = v0 + s0;                                               // 0x00669ff8: addu $a1, $v0, $s0
    a1 = *(uint8_t*)(a1);                                       // 0x00669ffc: lbu $a1, 0($a1)
    v0 = 0x75 << 16;                                            // 0x0066a000: lui $v0, 0x75
    v0 = 0x00757bc8;  // v0 + 0x7bc8                            // 0x0066a004: addiu $v0, $v0, 0x7bc8
    v0 = v0 + s0;                                               // 0x0066a008: addu $v0, $v0, $s0
    v0 = t0 + v0;                                               // 0x0066a00c: addu $v0, $t0, $v0
    a1 = a2 + a1;                                               // 0x0066a010: addu $a1, $a2, $a1
    a1 = a1 << 2;                                               // 0x0066a014: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x0066a018: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0066a01c: lw $v1, 0($v1)
    goto label_0x66a3d4;                                        // 0x0066a020: b 0x66a3d4
    *(uint32_t*)(v0) = v1;                                      // 0x0066a024: sw $v1, 0($v0)
label_0x66a028:
    a2 = t9 + 8;                                                // 0x0066a028: addiu $a2, $t9, 8
    *(uint32_t*)(a3) = a2;                                      // 0x0066a02c: sw $a2, 0($a3)
label_0x66a030:
    a2 = t8 + 1;                                                // 0x0066a030: addiu $a2, $t8, 1
label_0x66a034:
    t8 = (int64_t)a2 << 0x38;                                   // 0x0066a034: dsll32 $t8, $a2, 0x18
    t8 = (int64_t)t8 >> 0x38;                                   // 0x0066a038: dsra32 $t8, $t8, 0x18
label_0x66a03c:
    a2 = (int64_t)t8 << 0x38;                                   // 0x0066a03c: dsll32 $a2, $t8, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0066a040: dsra32 $a2, $a2, 0x18
    a3 = (a2 < 3) ? 1 : 0;                                      // 0x0066a044: slti $a3, $a2, 3
    if (a3 != 0) goto label_0x669e3c;                           // 0x0066a048: bnez $a3, 0x669e3c
    a3 = a2 << 1;                                               // 0x0066a04c: sll $a3, $a2, 1
    goto label_0x66a3d4;                                        // 0x0066a050: b 0x66a3d4
    /* nop */                                                   // 0x0066a054: nop 
label_0x66a058:
    a1 = 0x75 << 16;                                            // 0x0066a058: lui $a1, 0x75
    v1 = 2;                                                     // 0x0066a05c: addiu $v1, $zero, 2
    a1 = 0x00757bc7;  // a1 + 0x7bc7                            // 0x0066a060: addiu $a1, $a1, 0x7bc7
    t2 = a1 + s0;                                               // 0x0066a064: addu $t2, $a1, $s0
    a1 = *(uint8_t*)(t2);                                       // 0x0066a068: lbu $a1, 0($t2)
    if (a1 == v1) goto label_0x66a1ac;                          // 0x0066a06c: beq $a1, $v1, 0x66a1ac
    /* nop */                                                   // 0x0066a070: nop 
    v1 = 1;                                                     // 0x0066a074: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x66a118;                          // 0x0066a078: beq $a1, $v1, 0x66a118
    /* nop */                                                   // 0x0066a07c: nop 
    if (a1 == 0) goto label_0x66a090;                           // 0x0066a080: beqz $a1, 0x66a090
    /* nop */                                                   // 0x0066a084: nop 
    goto label_0x66a3d4;                                        // 0x0066a088: b 0x66a3d4
    /* nop */                                                   // 0x0066a08c: nop 
label_0x66a090:
    a0 = a1 + 1;                                                // 0x0066a090: addiu $a0, $a1, 1
    a2 = 0x75 << 16;                                            // 0x0066a094: lui $a2, 0x75
    *(uint8_t*)(t2) = a0;                                       // 0x0066a098: sb $a0, 0($t2)
    a1 = s1 << 1;                                               // 0x0066a09c: sll $a1, $s1, 1
    a0 = 0x72 << 16;                                            // 0x0066a0a0: lui $a0, 0x72
    a2 = 0x00757bfa;  // a2 + 0x7bfa                            // 0x0066a0a4: addiu $a2, $a2, 0x7bfa
    a0 = 0x007213f1;  // a0 + 0x13f1                            // 0x0066a0a8: addiu $a0, $a0, 0x13f1
    a3 = 0xc;                                                   // 0x0066a0ac: addiu $a3, $zero, 0xc
    a1 = a0 + a1;                                               // 0x0066a0b0: addu $a1, $a0, $a1
    t0 = 0x3f80 << 16;                                          // 0x0066a0b4: lui $t0, 0x3f80
    a0 = a2 + s0;                                               // 0x0066a0b8: addu $a0, $a2, $s0
    *(uint8_t*)(a0) = a3;                                       // 0x0066a0bc: sb $a3, 0($a0)
    a0 = 0x75 << 16;                                            // 0x0066a0c0: lui $a0, 0x75
    t2 = *(uint8_t*)(a1);                                       // 0x0066a0c4: lbu $t2, 0($a1)
    a0 = 0x00757bf9;  // a0 + 0x7bf9                            // 0x0066a0c8: addiu $a0, $a0, 0x7bf9
    t1 = a0 + s0;                                               // 0x0066a0cc: addu $t1, $a0, $s0
    a0 = 0x75 << 16;                                            // 0x0066a0d0: lui $a0, 0x75
    a0 = 0x00757bec;  // a0 + 0x7bec                            // 0x0066a0d4: addiu $a0, $a0, 0x7bec
    a3 = a0 + s0;                                               // 0x0066a0d8: addu $a3, $a0, $s0
    a0 = 0x75 << 16;                                            // 0x0066a0dc: lui $a0, 0x75
    *(uint8_t*)(t1) = t2;                                       // 0x0066a0e0: sb $t2, 0($t1)
    a0 = 0x00757bf0;  // a0 + 0x7bf0                            // 0x0066a0e4: addiu $a0, $a0, 0x7bf0
    *(uint32_t*)(a3) = t0;                                      // 0x0066a0e8: sw $t0, 0($a3)
    a2 = a0 + s0;                                               // 0x0066a0ec: addu $a2, $a0, $s0
    a0 = 0x75 << 16;                                            // 0x0066a0f0: lui $a0, 0x75
    *(uint32_t*)(a2) = t0;                                      // 0x0066a0f4: sw $t0, 0($a2)
    a0 = 0x00757bf4;  // a0 + 0x7bf4                            // 0x0066a0f8: addiu $a0, $a0, 0x7bf4
    a1 = a0 + s0;                                               // 0x0066a0fc: addu $a1, $a0, $s0
    a0 = 0x75 << 16;                                            // 0x0066a100: lui $a0, 0x75
    *(uint32_t*)(a1) = t0;                                      // 0x0066a104: sw $t0, 0($a1)
    a0 = 0x00757bc0;  // a0 + 0x7bc0                            // 0x0066a108: addiu $a0, $a0, 0x7bc0
    a0 = a0 + s0;                                               // 0x0066a10c: addu $a0, $a0, $s0
    goto label_0x66a40c;                                        // 0x0066a110: b 0x66a40c
    *(uint16_t*)(a0) = v1;                                      // 0x0066a114: sh $v1, 0($a0)
label_0x66a118:
    a0 = 0x75 << 16;                                            // 0x0066a118: lui $a0, 0x75
    a0 = 0x00757bc0;  // a0 + 0x7bc0                            // 0x0066a11c: addiu $a0, $a0, 0x7bc0
    t3 = a0 + s0;                                               // 0x0066a120: addu $t3, $a0, $s0
    a0 = *(int16_t*)(t3);                                       // 0x0066a124: lh $a0, 0($t3)
    a0 = a0 + -1;                                               // 0x0066a128: addiu $a0, $a0, -1
    *(uint16_t*)(t3) = a0;                                      // 0x0066a12c: sh $a0, 0($t3)
    a0 = (int64_t)a0 << 0x30;                                   // 0x0066a130: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0066a134: dsra32 $a0, $a0, 0x10
    if (a0 > 0) goto label_0x66a40c;                            // 0x0066a138: bgtz $a0, 0x66a40c
    /* nop */                                                   // 0x0066a13c: nop 
    a0 = *(uint8_t*)(t2);                                       // 0x0066a140: lbu $a0, 0($t2)
    t1 = 0;                                                     // 0x0066a144: move $t1, $zero
    t4 = t3 + 0x3a;                                             // 0x0066a148: addiu $t4, $t3, 0x3a
    a0 = a0 + 1;                                                // 0x0066a14c: addiu $a0, $a0, 1
    *(uint8_t*)(t2) = a0;                                       // 0x0066a150: sb $a0, 0($t2)
    t0 = 0x72 << 16;                                            // 0x0066a154: lui $t0, 0x72
    t0 = 0x00720300;  // t0 + 0x300                             // 0x0066a158: addiu $t0, $t0, 0x300
label_0x66a15c:
    a3 = *(uint8_t*)(t4);                                       // 0x0066a15c: lbu $a3, 0($t4)
    t2 = (int64_t)t1 << 0x38;                                   // 0x0066a160: dsll32 $t2, $t1, 0x18
    t2 = (int64_t)t2 >> 0x38;                                   // 0x0066a164: dsra32 $t2, $t2, 0x18
    a1 = t2 << 2;                                               // 0x0066a168: sll $a1, $t2, 2
    a0 = t2 << 1;                                               // 0x0066a16c: sll $a0, $t2, 1
    a2 = t3 + a1;                                               // 0x0066a170: addu $a2, $t3, $a1
    a1 = t3 + a0;                                               // 0x0066a174: addu $a1, $t3, $a0
    a0 = t1 + 1;                                                // 0x0066a178: addiu $a0, $t1, 1
    a3 = t2 + a3;                                               // 0x0066a17c: addu $a3, $t2, $a3
    t1 = (int64_t)a0 << 0x38;                                   // 0x0066a180: dsll32 $t1, $a0, 0x18
    a3 = a3 << 2;                                               // 0x0066a184: sll $a3, $a3, 2
    t1 = (int64_t)t1 >> 0x38;                                   // 0x0066a188: dsra32 $t1, $t1, 0x18
    a3 = t0 + a3;                                               // 0x0066a18c: addu $a3, $t0, $a3
    a0 = (t1 < 3) ? 1 : 0;                                      // 0x0066a190: slti $a0, $t1, 3
    a3 = *(int32_t*)(a3);                                       // 0x0066a194: lw $a3, 0($a3)
    *(uint32_t*)((a2) + 8) = a3;                                // 0x0066a198: sw $a3, 8($a2)
    if (a0 != 0) goto label_0x66a15c;                           // 0x0066a19c: bnez $a0, 0x66a15c
    *(uint16_t*)(a1) = v1;                                      // 0x0066a1a0: sh $v1, 0($a1)
    goto label_0x66a40c;                                        // 0x0066a1a4: b 0x66a40c
    /* nop */                                                   // 0x0066a1a8: nop 
label_0x66a1ac:
    v0 = 0x75 << 16;                                            // 0x0066a1ac: lui $v0, 0x75
    a1 = 0;                                                     // 0x0066a1b0: move $a1, $zero
    v0 = 0x00757bc0;  // v0 + 0x7bc0                            // 0x0066a1b4: addiu $v0, $v0, 0x7bc0
    fp = -1;                                                    // 0x0066a1b8: addiu $fp, $zero, -1
    s6 = v0 + s0;                                               // 0x0066a1bc: addu $s6, $v0, $s0
    v0 = 1;                                                     // 0x0066a1c0: addiu $v0, $zero, 1
    s5 = s6 + 0x20;                                             // 0x0066a1c4: addiu $s5, $s6, 0x20
    s4 = s6 + 0x14;                                             // 0x0066a1c8: addiu $s4, $s6, 0x14
    s3 = s6 + 0x24;                                             // 0x0066a1cc: addiu $s3, $s6, 0x24
    s2 = s6 + 0x18;                                             // 0x0066a1d0: addiu $s2, $s6, 0x18
    s1 = s6 + 0x28;                                             // 0x0066a1d4: addiu $s1, $s6, 0x28
    t9 = s6 + 0x1c;                                             // 0x0066a1d8: addiu $t9, $s6, 0x1c
    t8 = s6 + 0x2c;                                             // 0x0066a1dc: addiu $t8, $s6, 0x2c
    t7 = s6 + 8;                                                // 0x0066a1e0: addiu $t7, $s6, 8
    t6 = s6 + 0x30;                                             // 0x0066a1e4: addiu $t6, $s6, 0x30
    t5 = s6 + 0xc;                                              // 0x0066a1e8: addiu $t5, $s6, 0xc
    t4 = s6 + 0x34;                                             // 0x0066a1ec: addiu $t4, $s6, 0x34
    goto label_0x66a3c0;                                        // 0x0066a1f0: b 0x66a3c0
    t3 = s6 + 0x10;                                             // 0x0066a1f4: addiu $t3, $s6, 0x10
label_0x66a1f8:
    t1 = s6 + t0;                                               // 0x0066a1f8: addu $t1, $s6, $t0
    t0 = *(int16_t*)(t1);                                       // 0x0066a1fc: lh $t0, 0($t1)
    t0 = t0 + -1;                                               // 0x0066a200: addiu $t0, $t0, -1
    *(uint16_t*)(t1) = t0;                                      // 0x0066a204: sh $t0, 0($t1)
    t0 = (int64_t)t0 << 0x30;                                   // 0x0066a208: dsll32 $t0, $t0, 0x10
    t0 = (int64_t)t0 >> 0x30;                                   // 0x0066a20c: dsra32 $t0, $t0, 0x10
    if (t0 <= 0) goto label_0x66a274;                           // 0x0066a210: blez $t0, 0x66a274
    t0 = a2 << 2;                                               // 0x0066a214: sll $t0, $a2, 2
    if (a2 == v1) goto label_0x66a260;                          // 0x0066a218: beq $a2, $v1, 0x66a260
    /* nop */                                                   // 0x0066a21c: nop 
    if (a2 == v0) goto label_0x66a24c;                          // 0x0066a220: beq $a2, $v0, 0x66a24c
    /* nop */                                                   // 0x0066a224: nop 
    if (a2 == 0) goto label_0x66a238;                           // 0x0066a228: beqz $a2, 0x66a238
    /* nop */                                                   // 0x0066a22c: nop 
    goto label_0x66a3b8;                                        // 0x0066a230: b 0x66a3b8
    a1 = a1 + 1;                                                // 0x0066a234: addiu $a1, $a1, 1
label_0x66a238:
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x0066a238: lwc1 $f1, 0($s4)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x0066a23c: lwc1 $f0, 0($s5)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0066a240: add.s $f0, $f1, $f0
    goto label_0x66a3b4;                                        // 0x0066a244: b 0x66a3b4
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x0066a248: swc1 $f0, 0($s4)
label_0x66a24c:
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x0066a24c: lwc1 $f1, 0($s2)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0066a250: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0066a254: add.s $f0, $f1, $f0
    goto label_0x66a3b4;                                        // 0x0066a258: b 0x66a3b4
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x0066a25c: swc1 $f0, 0($s2)
label_0x66a260:
    FPU_F1 = *(float*)(t9);  // Load float                      // 0x0066a260: lwc1 $f1, 0($t9)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0066a264: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0066a268: add.s $f0, $f1, $f0
    goto label_0x66a3b4;                                        // 0x0066a26c: b 0x66a3b4
    *(float*)(t9) = FPU_F0;  // Store float                     // 0x0066a270: swc1 $f0, 0($t9)
label_0x66a274:
    s7 = s6 + t0;                                               // 0x0066a274: addu $s7, $s6, $t0
    t0 = s7 + 8;                                                // 0x0066a278: addiu $t0, $s7, 8
    s7 = *(int32_t*)((s7) + 8);                                 // 0x0066a27c: lw $s7, 8($s7)
    s7 = *(int16_t*)((s7) + 4);                                 // 0x0066a280: lh $s7, 4($s7)
    if (a2 == v1) goto label_0x66a34c;                          // 0x0066a284: beq $a2, $v1, 0x66a34c
    *(uint16_t*)(t1) = s7;                                      // 0x0066a288: sh $s7, 0($t1)
    if (a2 == v0) goto label_0x66a2f8;                          // 0x0066a28c: beq $a2, $v0, 0x66a2f8
    /* nop */                                                   // 0x0066a290: nop 
    if (a2 == 0) goto label_0x66a2a4;                           // 0x0066a294: beqz $a2, 0x66a2a4
    /* nop */                                                   // 0x0066a298: nop 
    goto label_0x66a398;                                        // 0x0066a29c: b 0x66a398
    t1 = *(int32_t*)(t0);                                       // 0x0066a2a0: lw $t1, 0($t0)
label_0x66a2a4:
    FPU_F0 = *(float*)(t8);  // Load float                      // 0x0066a2a4: lwc1 $f0, 0($t8)
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x0066a2a8: swc1 $f0, 0($s4)
    a2 = *(int32_t*)(t7);                                       // 0x0066a2ac: lw $a2, 0($t7)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x0066a2b0: lwc1 $f0, 0($a2)
    *(float*)(t8) = FPU_F0;  // Store float                     // 0x0066a2b4: swc1 $f0, 0($t8)
    a2 = *(int32_t*)(t7);                                       // 0x0066a2b8: lw $a2, 0($t7)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x0066a2bc: lwc1 $f0, 0($s4)
    FPU_F1 = *(float*)(a2);  // Load float                      // 0x0066a2c0: lwc1 $f1, 0($a2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0066a2c4: sub.s $f0, $f1, $f0
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x0066a2c8: swc1 $f0, 0($s5)
    a2 = *(int32_t*)(t7);                                       // 0x0066a2cc: lw $a2, 0($t7)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x0066a2d0: lwc1 $f0, 0($s5)
    a2 = *(int16_t*)((a2) + 4);                                 // 0x0066a2d4: lh $a2, 4($a2)
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x0066a2d8: mtc1 $a2, $f1
    /* nop */                                                   // 0x0066a2dc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0066a2e0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0066a2e4: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x0066a2e8: nop 
    /* nop */                                                   // 0x0066a2ec: nop 
    goto label_0x66a394;                                        // 0x0066a2f0: b 0x66a394
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x0066a2f4: swc1 $f0, 0($s5)
label_0x66a2f8:
    FPU_F0 = *(float*)(t6);  // Load float                      // 0x0066a2f8: lwc1 $f0, 0($t6)
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x0066a2fc: swc1 $f0, 0($s2)
    a2 = *(int32_t*)(t5);                                       // 0x0066a300: lw $a2, 0($t5)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x0066a304: lwc1 $f0, 0($a2)
    *(float*)(t6) = FPU_F0;  // Store float                     // 0x0066a308: swc1 $f0, 0($t6)
    a2 = *(int32_t*)(t5);                                       // 0x0066a30c: lw $a2, 0($t5)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x0066a310: lwc1 $f0, 0($s2)
    FPU_F1 = *(float*)(a2);  // Load float                      // 0x0066a314: lwc1 $f1, 0($a2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0066a318: sub.s $f0, $f1, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0066a31c: swc1 $f0, 0($s3)
    a2 = *(int32_t*)(t5);                                       // 0x0066a320: lw $a2, 0($t5)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0066a324: lwc1 $f0, 0($s3)
    a2 = *(int16_t*)((a2) + 4);                                 // 0x0066a328: lh $a2, 4($a2)
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x0066a32c: mtc1 $a2, $f1
    /* nop */                                                   // 0x0066a330: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0066a334: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0066a338: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x0066a33c: nop 
    /* nop */                                                   // 0x0066a340: nop 
    goto label_0x66a394;                                        // 0x0066a344: b 0x66a394
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0066a348: swc1 $f0, 0($s3)
label_0x66a34c:
    FPU_F0 = *(float*)(t4);  // Load float                      // 0x0066a34c: lwc1 $f0, 0($t4)
    *(float*)(t9) = FPU_F0;  // Store float                     // 0x0066a350: swc1 $f0, 0($t9)
    a2 = *(int32_t*)(t3);                                       // 0x0066a354: lw $a2, 0($t3)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x0066a358: lwc1 $f0, 0($a2)
    *(float*)(t4) = FPU_F0;  // Store float                     // 0x0066a35c: swc1 $f0, 0($t4)
    a2 = *(int32_t*)(t3);                                       // 0x0066a360: lw $a2, 0($t3)
    FPU_F0 = *(float*)(t9);  // Load float                      // 0x0066a364: lwc1 $f0, 0($t9)
    FPU_F1 = *(float*)(a2);  // Load float                      // 0x0066a368: lwc1 $f1, 0($a2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0066a36c: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0066a370: swc1 $f0, 0($s1)
    a2 = *(int32_t*)(t3);                                       // 0x0066a374: lw $a2, 0($t3)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0066a378: lwc1 $f0, 0($s1)
    a2 = *(int16_t*)((a2) + 4);                                 // 0x0066a37c: lh $a2, 4($a2)
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x0066a380: mtc1 $a2, $f1
    /* nop */                                                   // 0x0066a384: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0066a388: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0066a38c: div.s $f0, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0066a390: swc1 $f0, 0($s1)
label_0x66a394:
    t1 = *(int32_t*)(t0);                                       // 0x0066a394: lw $t1, 0($t0)
label_0x66a398:
    a2 = *(int8_t*)((t1) + 6);                                  // 0x0066a398: lb $a2, 6($t1)
    if (a2 != fp) goto label_0x66a3b0;                          // 0x0066a39c: bne $a2, $fp, 0x66a3b0
    a2 = t1 + 8;                                                // 0x0066a3a0: addiu $a2, $t1, 8
    *(uint8_t*)(a3) = 0;                                        // 0x0066a3a4: sb $zero, 0($a3)
    goto label_0x66a3d4;                                        // 0x0066a3a8: b 0x66a3d4
    *(uint8_t*)(t2) = 0;                                        // 0x0066a3ac: sb $zero, 0($t2)
label_0x66a3b0:
    *(uint32_t*)(t0) = a2;                                      // 0x0066a3b0: sw $a2, 0($t0)
label_0x66a3b4:
    a1 = a1 + 1;                                                // 0x0066a3b4: addiu $a1, $a1, 1
label_0x66a3b8:
    a1 = (int64_t)a1 << 0x38;                                   // 0x0066a3b8: dsll32 $a1, $a1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0066a3bc: dsra32 $a1, $a1, 0x18
label_0x66a3c0:
    a2 = (int64_t)a1 << 0x38;                                   // 0x0066a3c0: dsll32 $a2, $a1, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0066a3c4: dsra32 $a2, $a2, 0x18
    t0 = (a2 < 3) ? 1 : 0;                                      // 0x0066a3c8: slti $t0, $a2, 3
    if (t0 != 0) goto label_0x66a1f8;                           // 0x0066a3cc: bnez $t0, 0x66a1f8
    t0 = a2 << 1;                                               // 0x0066a3d0: sll $t0, $a2, 1
label_0x66a3d4:
    v0 = 0x75 << 16;                                            // 0x0066a3d4: lui $v0, 0x75
    a0 = *(int32_t*)((a0) + 0x34);                              // 0x0066a3d8: lw $a0, 0x34($a0)
    v0 = 0x00757bf9;  // v0 + 0x7bf9                            // 0x0066a3dc: addiu $v0, $v0, 0x7bf9
    v1 = v0 + s0;                                               // 0x0066a3e0: addu $v1, $v0, $s0
    v1 = *(uint8_t*)(v1);                                       // 0x0066a3e4: lbu $v1, 0($v1)
    v0 = 0x75 << 16;                                            // 0x0066a3e8: lui $v0, 0x75
    v0 = 0x00757bc0;  // v0 + 0x7bc0                            // 0x0066a3ec: addiu $v0, $v0, 0x7bc0
    v0 = v0 + s0;                                               // 0x0066a3f0: addu $v0, $v0, $s0
    a1 = v0 + 0x14;                                             // 0x0066a3f4: addiu $a1, $v0, 0x14
    v0 = v1 << 2;                                               // 0x0066a3f8: sll $v0, $v1, 2
    v0 = v0 + a0;                                               // 0x0066a3fc: addu $v0, $v0, $a0
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x0066a400: lw $v0, 0x820($v0)
    func_0018fdd0();  // 18fdd0                                 // 0x0066a404: jal 0x18fdd0
    a0 = v0 + 0x40;                                             // 0x0066a408: addiu $a0, $v0, 0x40
label_0x66a40c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0066a40c: ld $ra, 0x90($sp)
label_0x66a410:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0066a410: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0066a414: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0066a418: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0066a41c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0066a420: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0066a424: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0066a428: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066a42c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066a430: lq $s0, 0($sp)
    return;                                                     // 0x0066a434: jr $ra
    sp = sp + 0xa0;                                             // 0x0066a438: addiu $sp, $sp, 0xa0
}