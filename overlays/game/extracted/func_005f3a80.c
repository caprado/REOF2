/** @category game/physics @status complete @author caprado */
void func_005f3a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x005f3a80: addiu $sp, $sp, -0x130
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005f3a84: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005f3a88: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005f3a8c: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005f3a90: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005f3a94: sq $s4, 0x50($sp)
    s5 = a3;                                                    // 0x005f3a98: move $s5, $a3
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005f3a9c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005f3aa0: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005f3aa4: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x005f3aa8: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005f3aac: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x005f3ab0: move $s1, $a1
    s0 = a2;                                                    // 0x005f3ab4: move $s0, $a2
    a0 = sp + 0x110;                                            // 0x005f3ab8: addiu $a0, $sp, 0x110
    a1 = s2 + 0xc;                                              // 0x005f3abc: addiu $a1, $s2, 0xc
    a2 = s1 + 4;                                                // 0x005f3ac0: addiu $a2, $s1, 4
    func_00343410();  // 343410                                 // 0x005f3ac4: jal 0x343410
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005f3ac8: swc1 $f20, 0($sp)
    a0 = sp + 0x110;                                            // 0x005f3acc: addiu $a0, $sp, 0x110
    func_00191ba0();  // 191ba0                                 // 0x005f3ad0: jal 0x191ba0
    a1 = s1 + 0x28;                                             // 0x005f3ad4: addiu $a1, $s1, 0x28
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f3ad8: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f3adc: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005f3ae0: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5f3af0;                         // 0x005f3ae4: bc1f 0x5f3af0
    v0 = 1;                                                     // 0x005f3ae8: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x005f3aec: move $v0, $zero
label_0x5f3af0:
    v0 = v0 ^ 1;                                                // 0x005f3af0: xori $v0, $v0, 1
    a0 = sp + 0x110;                                            // 0x005f3af4: addiu $a0, $sp, 0x110
    s3 = (int64_t)v0 << 0x38;                                   // 0x005f3af8: dsll32 $s3, $v0, 0x18
    a1 = s2;                                                    // 0x005f3afc: move $a1, $s2
    a2 = s1 + 4;                                                // 0x005f3b00: addiu $a2, $s1, 4
    func_00343410();  // 343410                                 // 0x005f3b04: jal 0x343410
    s3 = (int64_t)s3 >> 0x38;                                   // 0x005f3b08: dsra32 $s3, $s3, 0x18
    a0 = sp + 0x110;                                            // 0x005f3b0c: addiu $a0, $sp, 0x110
    func_00191ba0();  // 191ba0                                 // 0x005f3b10: jal 0x191ba0
    a1 = s1 + 0x28;                                             // 0x005f3b14: addiu $a1, $s1, 0x28
    FPU_F20 = FPU_F0;                                           // 0x005f3b18: mov.s $f20, $f0
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005f3b1c: mtc1 $zero, $f0
    /* nop */                                                   // 0x005f3b20: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005f3b24: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5f3b34;                          // 0x005f3b28: bc1t 0x5f3b34
    s6 = 1;                                                     // 0x005f3b2c: addiu $s6, $zero, 1
    s6 = 0;                                                     // 0x005f3b30: move $s6, $zero
label_0x5f3b34:
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x005f3b34: lwc1 $f2, 0($s2)
    v0 = sp + 0x100;                                            // 0x005f3b38: addiu $v0, $sp, 0x100
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x005f3b3c: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x005f3b40: lwc1 $f0, 8($s2)
    FPU_F12 = FPU_F20;                                          // 0x005f3b44: mov.s $f12, $f20
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005f3b48: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005f3b4c: swc1 $f1, 4($v0)
    func_00191e50();  // 191e50                                 // 0x005f3b50: jal 0x191e50
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005f3b54: swc1 $f0, 8($v0)
    FPU_F1 = *(float*)((s2) + 0x18);  // Load float             // 0x005f3b58: lwc1 $f1, 0x18($s2)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f3b5c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5f3b90;                         // 0x005f3b60: bc1f 0x5f3b90
    a0 = s2;                                                    // 0x005f3b64: move $a0, $s2
    FPU_F12 = FPU_F20;                                          // 0x005f3b68: mov.s $f12, $f20
    a0 = sp + 0x120;                                            // 0x005f3b6c: addiu $a0, $sp, 0x120
    func_003435d0();  // 3435d0                                 // 0x005f3b70: jal 0x3435d0
    a1 = s1 + 0x28;                                             // 0x005f3b74: addiu $a1, $s1, 0x28
    a0 = sp + 0x120;                                            // 0x005f3b78: addiu $a0, $sp, 0x120
    a1 = s2;                                                    // 0x005f3b7c: move $a1, $s2
    func_00343410();  // 343410                                 // 0x005f3b80: jal 0x343410
    a2 = a0;                                                    // 0x005f3b84: move $a2, $a0
    goto label_0x5f3bc0;                                        // 0x005f3b88: b 0x5f3bc0
    v0 = (int64_t)s3 << 0x38;                                   // 0x005f3b8c: dsll32 $v0, $s3, 0x18
label_0x5f3b90:
    a1 = s1 + 0x28;                                             // 0x005f3b90: addiu $a1, $s1, 0x28
    a2 = s1 + 4;                                                // 0x005f3b94: addiu $a2, $s1, 4
    func_005f25f0();  // 5f25f0                                 // 0x005f3b98: jal 0x5f25f0
    a3 = sp + 0x120;                                            // 0x005f3b9c: addiu $a3, $sp, 0x120
    if (v0 != 0) goto label_0x5f3bb0;                           // 0x005f3ba0: bnez $v0, 0x5f3bb0
    /* nop */                                                   // 0x005f3ba4: nop 
    goto label_0x5f423c;                                        // 0x005f3ba8: b 0x5f423c
    v0 = 0;                                                     // 0x005f3bac: move $v0, $zero
label_0x5f3bb0:
    v0 = s6 | 2;                                                // 0x005f3bb0: ori $v0, $s6, 2
    s6 = (int64_t)v0 << 0x38;                                   // 0x005f3bb4: dsll32 $s6, $v0, 0x18
    s6 = (int64_t)s6 >> 0x38;                                   // 0x005f3bb8: dsra32 $s6, $s6, 0x18
    v0 = (int64_t)s3 << 0x38;                                   // 0x005f3bbc: dsll32 $v0, $s3, 0x18
label_0x5f3bc0:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f3bc0: dsra32 $v0, $v0, 0x18
    v0 = v0 & 1;                                                // 0x005f3bc4: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5f3bd8;                           // 0x005f3bc8: beqz $v0, 0x5f3bd8
    a0 = sp + 0x120;                                            // 0x005f3bcc: addiu $a0, $sp, 0x120
    goto label_0x5f423c;                                        // 0x005f3bd0: b 0x5f423c
    v0 = 0;                                                     // 0x005f3bd4: move $v0, $zero
label_0x5f3bd8:
    a1 = s1 + 4;                                                // 0x005f3bd8: addiu $a1, $s1, 4
    func_005f2810();  // 5f2810                                 // 0x005f3bdc: jal 0x5f2810
    a2 = s1 + 0x28;                                             // 0x005f3be0: addiu $a2, $s1, 0x28
    if (v0 == 0) goto label_0x5f3d40;                           // 0x005f3be4: beqz $v0, 0x5f3d40
    /* nop */                                                   // 0x005f3be8: nop 
    a0 = g_0024b118;  // Global at 0x0024b118 (gp-0x5fd8)       // 0x005f3bec: lh $a0, -0x5fd8($gp)
    v0 = (a0 < 6) ? 1 : 0;                                      // 0x005f3bf0: slti $v0, $a0, 6
    if (v0 != 0) goto label_0x5f3c04;                           // 0x005f3bf4: bnez $v0, 0x5f3c04
    v1 = a0 << 3;                                               // 0x005f3bf8: sll $v1, $a0, 3
    goto label_0x5f423c;                                        // 0x005f3bfc: b 0x5f423c
    v0 = 0;                                                     // 0x005f3c00: move $v0, $zero
label_0x5f3c04:
    v0 = 0x75 << 16;                                            // 0x005f3c04: lui $v0, 0x75
    v1 = v1 - a0;                                               // 0x005f3c08: subu $v1, $v1, $a0
    v0 = 0x00756a40;  // v0 + 0x6a40                            // 0x005f3c0c: addiu $v0, $v0, 0x6a40
    v1 = v1 << 3;                                               // 0x005f3c10: sll $v1, $v1, 3
    a0 = 7;                                                     // 0x005f3c14: addiu $a0, $zero, 7
    a3 = v0 + v1;                                               // 0x005f3c18: addu $a3, $v0, $v1
    a2 = s1;                                                    // 0x005f3c1c: move $a2, $s1
    a1 = a3;                                                    // 0x005f3c20: move $a1, $a3
label_0x5f3c24:
    v1 = *(int32_t*)(a2);                                       // 0x005f3c24: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005f3c28: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x005f3c2c: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x005f3c30: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x005f3c34: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x005f3c38: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x5f3c24;                            // 0x005f3c3c: bgtz $a0, 0x5f3c24
    a1 = a1 + 8;                                                // 0x005f3c40: addiu $a1, $a1, 8
    a0 = a3 + 0x28;                                             // 0x005f3c44: addiu $a0, $a3, 0x28
    func_00343810();  // 343810                                 // 0x005f3c48: jal 0x343810
    a1 = a0;                                                    // 0x005f3c4c: move $a1, $a0
    t1 = g_0024b118;  // Global at 0x0024b118 (gp-0x5fd8)       // 0x005f3c50: lh $t1, -0x5fd8($gp)
    v0 = sp + 0x100;                                            // 0x005f3c54: addiu $v0, $sp, 0x100
    t0 = 0x75 << 16;                                            // 0x005f3c58: lui $t0, 0x75
    a2 = 0x75 << 16;                                            // 0x005f3c5c: lui $a2, 0x75
    a3 = (int64_t)s6 << 0x38;                                   // 0x005f3c60: dsll32 $a3, $s6, 0x18
    v1 = 0x75 << 16;                                            // 0x005f3c64: lui $v1, 0x75
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005f3c68: lwc1 $f2, 0($v0)
    t0 = 0x007569e0;  // t0 + 0x69e0                            // 0x005f3c6c: addiu $t0, $t0, 0x69e0
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x005f3c70: lwc1 $f1, 4($v0)
    a2 = 0x00756910;  // a2 + 0x6910                            // 0x005f3c74: addiu $a2, $a2, 0x6910
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005f3c78: lwc1 $f0, 8($v0)
    a3 = (int64_t)a3 >> 0x38;                                   // 0x005f3c7c: dsra32 $a3, $a3, 0x18
    t2 = t1 << 1;                                               // 0x005f3c80: sll $t2, $t1, 1
    a1 = sp + 0x120;                                            // 0x005f3c84: addiu $a1, $sp, 0x120
    t1 = t2 + t1;                                               // 0x005f3c88: addu $t1, $t2, $t1
    a2 = a2 + t2;                                               // 0x005f3c8c: addu $a2, $a2, $t2
    t1 = t1 << 2;                                               // 0x005f3c90: sll $t1, $t1, 2
    v1 = 0x00756980;  // v1 + 0x6980                            // 0x005f3c94: addiu $v1, $v1, 0x6980
    t0 = t0 + t1;                                               // 0x005f3c98: addu $t0, $t0, $t1
    v1 = v1 + t1;                                               // 0x005f3c9c: addu $v1, $v1, $t1
    a0 = s2;                                                    // 0x005f3ca0: move $a0, $s2
    *(float*)(t0) = FPU_F2;  // Store float                     // 0x005f3ca4: swc1 $f2, 0($t0)
    v0 = 0x75 << 16;                                            // 0x005f3ca8: lui $v0, 0x75
    *(float*)((t0) + 4) = FPU_F1;  // Store float               // 0x005f3cac: swc1 $f1, 4($t0)
    v0 = 0x00756900;  // v0 + 0x6900                            // 0x005f3cb0: addiu $v0, $v0, 0x6900
    *(float*)((t0) + 8) = FPU_F0;  // Store float               // 0x005f3cb4: swc1 $f0, 8($t0)
    v0 = v0 + t2;                                               // 0x005f3cb8: addu $v0, $v0, $t2
    *(uint16_t*)(a2) = a3;                                      // 0x005f3cbc: sh $a3, 0($a2)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x005f3cc0: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x005f3cc4: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005f3cc8: lwc1 $f0, 8($a1)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005f3ccc: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005f3cd0: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005f3cd4: swc1 $f0, 8($v1)
    func_00191ac0();  // 191ac0                                 // 0x005f3cd8: jal 0x191ac0
    *(uint16_t*)(v0) = 0;                                       // 0x005f3cdc: sh $zero, 0($v0)
    v0 = 0x2710;                                                // 0x005f3ce0: addiu $v0, $zero, 0x2710
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005f3ce4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005f3ce8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005f3cec: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005f3cf0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5f3d2c;                          // 0x005f3cf4: bc1t 0x5f3d2c
    v0 = sp + 0x120;                                            // 0x005f3cf8: addiu $v0, $sp, 0x120
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005f3cfc: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x005f3d00: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005f3d04: lwc1 $f0, 8($v0)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x005f3d08: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x005f3d0c: swc1 $f1, 4($s0)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x005f3d10: swc1 $f0, 8($s0)
    FPU_F2 = *(float*)((s1) + 0x28);  // Load float             // 0x005f3d14: lwc1 $f2, 0x28($s1)
    FPU_F1 = *(float*)((s1) + 0x2c);  // Load float             // 0x005f3d18: lwc1 $f1, 0x2c($s1)
    FPU_F0 = *(float*)((s1) + 0x30);  // Load float             // 0x005f3d1c: lwc1 $f0, 0x30($s1)
    *(float*)(s5) = FPU_F2;  // Store float                     // 0x005f3d20: swc1 $f2, 0($s5)
    *(float*)((s5) + 4) = FPU_F1;  // Store float               // 0x005f3d24: swc1 $f1, 4($s5)
    *(float*)((s5) + 8) = FPU_F0;  // Store float               // 0x005f3d28: swc1 $f0, 8($s5)
label_0x5f3d2c:
    v1 = g_0024b118;  // Global at 0x0024b118 (gp-0x5fd8)       // 0x005f3d2c: lh $v1, -0x5fd8($gp)
    v0 = 1;                                                     // 0x005f3d30: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x005f3d34: addiu $v1, $v1, 1
    goto label_0x5f423c;                                        // 0x005f3d38: b 0x5f423c
    g_0024b118 = v1;  // Global at 0x0024b118 (gp-0x5fd8)       // 0x005f3d3c: sh $v1, -0x5fd8($gp)
label_0x5f3d40:
    a3 = g_0024b118;  // Global at 0x0024b118 (gp-0x5fd8)       // 0x005f3d40: lh $a3, -0x5fd8($gp)
    a2 = 0x75 << 16;                                            // 0x005f3d44: lui $a2, 0x75
    v0 = 0x45fa << 16;                                          // 0x005f3d48: lui $v0, 0x45fa
    a2 = 0x00756900;  // a2 + 0x6900                            // 0x005f3d4c: addiu $a2, $a2, 0x6900
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x005f3d50: mtc1 $v0, $f20
    t0 = 1;                                                     // 0x005f3d54: addiu $t0, $zero, 1
    s4 = sp + 0xa0;                                             // 0x005f3d58: addiu $s4, $sp, 0xa0
    a1 = sp + 0xac;                                             // 0x005f3d5c: addiu $a1, $sp, 0xac
    v0 = (int64_t)s6 << 0x38;                                   // 0x005f3d60: dsll32 $v0, $s6, 0x18
    a0 = sp + 0xb8;                                             // 0x005f3d64: addiu $a0, $sp, 0xb8
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f3d68: dsra32 $v0, $v0, 0x18
    v1 = sp + 0xc4;                                             // 0x005f3d6c: addiu $v1, $sp, 0xc4
    a3 = a3 << 1;                                               // 0x005f3d70: sll $a3, $a3, 1
    v0 = v0 & 2;                                                // 0x005f3d74: andi $v0, $v0, 2
    a2 = a2 + a3;                                               // 0x005f3d78: addu $a2, $a2, $a3
    *(uint16_t*)(a2) = t0;                                      // 0x005f3d7c: sh $t0, 0($a2)
    FPU_F2 = *(float*)((s1) + 4);  // Load float                // 0x005f3d80: lwc1 $f2, 4($s1)
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x005f3d84: lwc1 $f1, 8($s1)
    FPU_F0 = *(float*)((s1) + 0xc);  // Load float              // 0x005f3d88: lwc1 $f0, 0xc($s1)
    *(float*)(s4) = FPU_F2;  // Store float                     // 0x005f3d8c: swc1 $f2, 0($s4)
    *(float*)((s4) + 4) = FPU_F1;  // Store float               // 0x005f3d90: swc1 $f1, 4($s4)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x005f3d94: swc1 $f0, 8($s4)
    FPU_F2 = *(float*)((s1) + 0x10);  // Load float             // 0x005f3d98: lwc1 $f2, 0x10($s1)
    FPU_F1 = *(float*)((s1) + 0x14);  // Load float             // 0x005f3d9c: lwc1 $f1, 0x14($s1)
    FPU_F0 = *(float*)((s1) + 0x18);  // Load float             // 0x005f3da0: lwc1 $f0, 0x18($s1)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x005f3da4: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x005f3da8: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005f3dac: swc1 $f0, 8($a1)
    FPU_F2 = *(float*)((s1) + 0x1c);  // Load float             // 0x005f3db0: lwc1 $f2, 0x1c($s1)
    FPU_F1 = *(float*)((s1) + 0x20);  // Load float             // 0x005f3db4: lwc1 $f1, 0x20($s1)
    FPU_F0 = *(float*)((s1) + 0x24);  // Load float             // 0x005f3db8: lwc1 $f0, 0x24($s1)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x005f3dbc: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x005f3dc0: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005f3dc4: swc1 $f0, 8($a0)
    FPU_F2 = *(float*)((s1) + 4);  // Load float                // 0x005f3dc8: lwc1 $f2, 4($s1)
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x005f3dcc: lwc1 $f1, 8($s1)
    FPU_F0 = *(float*)((s1) + 0xc);  // Load float              // 0x005f3dd0: lwc1 $f0, 0xc($s1)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005f3dd4: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005f3dd8: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005f3ddc: swc1 $f0, 8($v1)
    FPU_F2 = *(float*)((sp) + 0x120);  // Load float            // 0x005f3de0: lwc1 $f2, 0x120($sp)
    FPU_F1 = *(float*)((sp) + 0x124);  // Load float            // 0x005f3de4: lwc1 $f1, 0x124($sp)
    FPU_F0 = *(float*)((sp) + 0x128);  // Load float            // 0x005f3de8: lwc1 $f0, 0x128($sp)
    *(float*)((sp) + 0xe0) = FPU_F2;  // Store float            // 0x005f3dec: swc1 $f2, 0xe0($sp)
    *(float*)((sp) + 0xe4) = FPU_F1;  // Store float            // 0x005f3df0: swc1 $f1, 0xe4($sp)
    if (v0 != 0) goto label_0x5f3f64;                           // 0x005f3df4: bnez $v0, 0x5f3f64
    *(float*)((sp) + 0xe8) = FPU_F0;  // Store float            // 0x005f3df8: swc1 $f0, 0xe8($sp)
    goto label_0x5f3f50;                                        // 0x005f3dfc: b 0x5f3f50
    s7 = 0;                                                     // 0x005f3e00: move $s7, $zero
label_0x5f3e04:
    a1 = s2;                                                    // 0x005f3e04: move $a1, $s2
    a2 = s4;                                                    // 0x005f3e08: move $a2, $s4
    func_00343410();  // 343410                                 // 0x005f3e0c: jal 0x343410
    s3 = 0;                                                     // 0x005f3e10: move $s3, $zero
    a0 = sp + 0x100;                                            // 0x005f3e14: addiu $a0, $sp, 0x100
    a1 = s4 + 0xc;                                              // 0x005f3e18: addiu $a1, $s4, 0xc
    func_00343410();  // 343410                                 // 0x005f3e1c: jal 0x343410
    a2 = s4;                                                    // 0x005f3e20: move $a2, $s4
    func_00191b30();  // 191b30                                 // 0x005f3e24: jal 0x191b30
    a0 = sp + 0x100;                                            // 0x005f3e28: addiu $a0, $sp, 0x100
    a0 = sp + 0x110;                                            // 0x005f3e2c: addiu $a0, $sp, 0x110
    func_00191ba0();  // 191ba0                                 // 0x005f3e30: jal 0x191ba0
    a1 = sp + 0x100;                                            // 0x005f3e34: addiu $a1, $sp, 0x100
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f3e38: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f3e3c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f3e40: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5f3e50;                         // 0x005f3e44: bc1f 0x5f3e50
    a0 = sp + 0x110;                                            // 0x005f3e48: addiu $a0, $sp, 0x110
    s3 = s3 | 1;                                                // 0x005f3e4c: ori $s3, $s3, 1
label_0x5f3e50:
    a1 = s2;                                                    // 0x005f3e50: move $a1, $s2
    func_00343410();  // 343410                                 // 0x005f3e54: jal 0x343410
    a2 = s4 + 0xc;                                              // 0x005f3e58: addiu $a2, $s4, 0xc
    a0 = sp + 0x110;                                            // 0x005f3e5c: addiu $a0, $sp, 0x110
    func_00191ba0();  // 191ba0                                 // 0x005f3e60: jal 0x191ba0
    a1 = sp + 0x100;                                            // 0x005f3e64: addiu $a1, $sp, 0x100
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f3e68: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f3e6c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005f3e70: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5f3e80;                          // 0x005f3e74: bc1t 0x5f3e80
    v0 = 3;                                                     // 0x005f3e78: addiu $v0, $zero, 3
    s3 = s3 | 2;                                                // 0x005f3e7c: ori $s3, $s3, 2
label_0x5f3e80:
    if (s3 == v0) goto label_0x5f3f10;                          // 0x005f3e80: beq $s3, $v0, 0x5f3f10
    /* nop */                                                   // 0x005f3e84: nop 
    v0 = 2;                                                     // 0x005f3e88: addiu $v0, $zero, 2
    if (s3 == v0) goto label_0x5f3ef0;                          // 0x005f3e8c: beq $s3, $v0, 0x5f3ef0
    v0 = 1;                                                     // 0x005f3e90: addiu $v0, $zero, 1
    if (s3 == v0) goto label_0x5f3ed0;                          // 0x005f3e94: beq $s3, $v0, 0x5f3ed0
    /* nop */                                                   // 0x005f3e98: nop 
    if (s3 == 0) goto label_0x5f3eac;                           // 0x005f3e9c: beqz $s3, 0x5f3eac
    FPU_F12 = FPU_F0;                                           // 0x005f3ea0: mov.s $f12, $f0
    goto label_0x5f3f1c;                                        // 0x005f3ea4: b 0x5f3f1c
    a0 = s2;                                                    // 0x005f3ea8: move $a0, $s2
label_0x5f3eac:
    a0 = sp + 0x120;                                            // 0x005f3eac: addiu $a0, $sp, 0x120
    func_003435d0();  // 3435d0                                 // 0x005f3eb0: jal 0x3435d0
    a1 = sp + 0x100;                                            // 0x005f3eb4: addiu $a1, $sp, 0x100
    a0 = sp + 0x120;                                            // 0x005f3eb8: addiu $a0, $sp, 0x120
    a2 = s4 + 0xc;                                              // 0x005f3ebc: addiu $a2, $s4, 0xc
    func_003434f0();  // 3434f0                                 // 0x005f3ec0: jal 0x3434f0
    a1 = a0;                                                    // 0x005f3ec4: move $a1, $a0
    goto label_0x5f3f18;                                        // 0x005f3ec8: b 0x5f3f18
    /* nop */                                                   // 0x005f3ecc: nop 
label_0x5f3ed0:
    FPU_F2 = *(float*)(s4);  // Load float                      // 0x005f3ed0: lwc1 $f2, 0($s4)
    v0 = sp + 0x120;                                            // 0x005f3ed4: addiu $v0, $sp, 0x120
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x005f3ed8: lwc1 $f1, 4($s4)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x005f3edc: lwc1 $f0, 8($s4)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005f3ee0: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005f3ee4: swc1 $f1, 4($v0)
    goto label_0x5f3f18;                                        // 0x005f3ee8: b 0x5f3f18
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005f3eec: swc1 $f0, 8($v0)
label_0x5f3ef0:
    FPU_F2 = *(float*)((s4) + 0xc);  // Load float              // 0x005f3ef0: lwc1 $f2, 0xc($s4)
    v0 = sp + 0x120;                                            // 0x005f3ef4: addiu $v0, $sp, 0x120
    FPU_F1 = *(float*)((s4) + 0x10);  // Load float             // 0x005f3ef8: lwc1 $f1, 0x10($s4)
    FPU_F0 = *(float*)((s4) + 0x14);  // Load float             // 0x005f3efc: lwc1 $f0, 0x14($s4)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005f3f00: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005f3f04: swc1 $f1, 4($v0)
    goto label_0x5f3f18;                                        // 0x005f3f08: b 0x5f3f18
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005f3f0c: swc1 $f0, 8($v0)
label_0x5f3f10:
    goto label_0x5f423c;                                        // 0x005f3f10: b 0x5f423c
    v0 = 0;                                                     // 0x005f3f14: move $v0, $zero
label_0x5f3f18:
    a0 = s2;                                                    // 0x005f3f18: move $a0, $s2
label_0x5f3f1c:
    func_00191ac0();  // 191ac0                                 // 0x005f3f1c: jal 0x191ac0
    a1 = sp + 0x120;                                            // 0x005f3f20: addiu $a1, $sp, 0x120
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x005f3f24: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x5f3f48;                         // 0x005f3f28: bc1f 0x5f3f48
    a0 = sp + 0x120;                                            // 0x005f3f2c: addiu $a0, $sp, 0x120
    v1 = sp + 0xf0;                                             // 0x005f3f30: addiu $v1, $sp, 0xf0
    FPU_F20 = FPU_F0;                                           // 0x005f3f34: mov.s $f20, $f0
    v0 = *(int64_t*)(a0);                                       // 0x005f3f38: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005f3f3c: lwc1 $f0, 8($a0)
    *(uint64_t*)(v1) = v0;                                      // 0x005f3f40: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005f3f44: swc1 $f0, 8($v1)
label_0x5f3f48:
    s7 = s7 + 1;                                                // 0x005f3f48: addiu $s7, $s7, 1
    s4 = s4 + 0xc;                                              // 0x005f3f4c: addiu $s4, $s4, 0xc
label_0x5f3f50:
    v0 = (s7 < 3) ? 1 : 0;                                      // 0x005f3f50: slti $v0, $s7, 3
    if (v0 != 0) goto label_0x5f3e04;                           // 0x005f3f54: bnez $v0, 0x5f3e04
    a0 = sp + 0x110;                                            // 0x005f3f58: addiu $a0, $sp, 0x110
    goto label_0x5f40c8;                                        // 0x005f3f5c: b 0x5f40c8
    FPU_F0 = *(float*)((s2) + 0x18);  // Load float             // 0x005f3f60: lwc1 $f0, 0x18($s2)
label_0x5f3f64:
    goto label_0x5f40b8;                                        // 0x005f3f64: b 0x5f40b8
    s7 = 0;                                                     // 0x005f3f68: move $s7, $zero
label_0x5f3f6c:
    a1 = sp + 0xe0;                                             // 0x005f3f6c: addiu $a1, $sp, 0xe0
    a2 = s4;                                                    // 0x005f3f70: move $a2, $s4
    func_00343410();  // 343410                                 // 0x005f3f74: jal 0x343410
    s3 = 0;                                                     // 0x005f3f78: move $s3, $zero
    a0 = sp + 0x100;                                            // 0x005f3f7c: addiu $a0, $sp, 0x100
    a1 = s4 + 0xc;                                              // 0x005f3f80: addiu $a1, $s4, 0xc
    func_00343410();  // 343410                                 // 0x005f3f84: jal 0x343410
    a2 = s4;                                                    // 0x005f3f88: move $a2, $s4
    func_00191b30();  // 191b30                                 // 0x005f3f8c: jal 0x191b30
    a0 = sp + 0x100;                                            // 0x005f3f90: addiu $a0, $sp, 0x100
    a0 = sp + 0x110;                                            // 0x005f3f94: addiu $a0, $sp, 0x110
    func_00191ba0();  // 191ba0                                 // 0x005f3f98: jal 0x191ba0
    a1 = sp + 0x100;                                            // 0x005f3f9c: addiu $a1, $sp, 0x100
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f3fa0: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f3fa4: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f3fa8: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5f3fb8;                         // 0x005f3fac: bc1f 0x5f3fb8
    a0 = sp + 0x110;                                            // 0x005f3fb0: addiu $a0, $sp, 0x110
    s3 = s3 | 1;                                                // 0x005f3fb4: ori $s3, $s3, 1
label_0x5f3fb8:
    a1 = sp + 0xe0;                                             // 0x005f3fb8: addiu $a1, $sp, 0xe0
    func_00343410();  // 343410                                 // 0x005f3fbc: jal 0x343410
    a2 = s4 + 0xc;                                              // 0x005f3fc0: addiu $a2, $s4, 0xc
    a0 = sp + 0x110;                                            // 0x005f3fc4: addiu $a0, $sp, 0x110
    func_00191ba0();  // 191ba0                                 // 0x005f3fc8: jal 0x191ba0
    a1 = sp + 0x100;                                            // 0x005f3fcc: addiu $a1, $sp, 0x100
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f3fd0: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f3fd4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005f3fd8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5f3fe8;                          // 0x005f3fdc: bc1t 0x5f3fe8
    v0 = 3;                                                     // 0x005f3fe0: addiu $v0, $zero, 3
    s3 = s3 | 2;                                                // 0x005f3fe4: ori $s3, $s3, 2
label_0x5f3fe8:
    if (s3 == v0) goto label_0x5f4078;                          // 0x005f3fe8: beq $s3, $v0, 0x5f4078
    /* nop */                                                   // 0x005f3fec: nop 
    v0 = 2;                                                     // 0x005f3ff0: addiu $v0, $zero, 2
    if (s3 == v0) goto label_0x5f4058;                          // 0x005f3ff4: beq $s3, $v0, 0x5f4058
    v0 = 1;                                                     // 0x005f3ff8: addiu $v0, $zero, 1
    if (s3 == v0) goto label_0x5f4038;                          // 0x005f3ffc: beq $s3, $v0, 0x5f4038
    /* nop */                                                   // 0x005f4000: nop 
    if (s3 == 0) goto label_0x5f4014;                           // 0x005f4004: beqz $s3, 0x5f4014
    FPU_F12 = FPU_F0;                                           // 0x005f4008: mov.s $f12, $f0
    goto label_0x5f4084;                                        // 0x005f400c: b 0x5f4084
    a0 = sp + 0xe0;                                             // 0x005f4010: addiu $a0, $sp, 0xe0
label_0x5f4014:
    a0 = sp + 0x120;                                            // 0x005f4014: addiu $a0, $sp, 0x120
    func_003435d0();  // 3435d0                                 // 0x005f4018: jal 0x3435d0
    a1 = sp + 0x100;                                            // 0x005f401c: addiu $a1, $sp, 0x100
    a0 = sp + 0x120;                                            // 0x005f4020: addiu $a0, $sp, 0x120
    a2 = s4 + 0xc;                                              // 0x005f4024: addiu $a2, $s4, 0xc
    func_003434f0();  // 3434f0                                 // 0x005f4028: jal 0x3434f0
    a1 = a0;                                                    // 0x005f402c: move $a1, $a0
    goto label_0x5f4080;                                        // 0x005f4030: b 0x5f4080
    /* nop */                                                   // 0x005f4034: nop 
label_0x5f4038:
    FPU_F2 = *(float*)(s4);  // Load float                      // 0x005f4038: lwc1 $f2, 0($s4)
    v0 = sp + 0x120;                                            // 0x005f403c: addiu $v0, $sp, 0x120
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x005f4040: lwc1 $f1, 4($s4)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x005f4044: lwc1 $f0, 8($s4)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005f4048: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005f404c: swc1 $f1, 4($v0)
    goto label_0x5f4080;                                        // 0x005f4050: b 0x5f4080
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005f4054: swc1 $f0, 8($v0)
label_0x5f4058:
    FPU_F2 = *(float*)((s4) + 0xc);  // Load float              // 0x005f4058: lwc1 $f2, 0xc($s4)
    v0 = sp + 0x120;                                            // 0x005f405c: addiu $v0, $sp, 0x120
    FPU_F1 = *(float*)((s4) + 0x10);  // Load float             // 0x005f4060: lwc1 $f1, 0x10($s4)
    FPU_F0 = *(float*)((s4) + 0x14);  // Load float             // 0x005f4064: lwc1 $f0, 0x14($s4)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005f4068: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005f406c: swc1 $f1, 4($v0)
    goto label_0x5f4080;                                        // 0x005f4070: b 0x5f4080
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005f4074: swc1 $f0, 8($v0)
label_0x5f4078:
    goto label_0x5f423c;                                        // 0x005f4078: b 0x5f423c
    v0 = 0;                                                     // 0x005f407c: move $v0, $zero
label_0x5f4080:
    a0 = sp + 0xe0;                                             // 0x005f4080: addiu $a0, $sp, 0xe0
label_0x5f4084:
    func_00191ac0();  // 191ac0                                 // 0x005f4084: jal 0x191ac0
    a1 = sp + 0x120;                                            // 0x005f4088: addiu $a1, $sp, 0x120
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x005f408c: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x5f40b0;                         // 0x005f4090: bc1f 0x5f40b0
    a0 = sp + 0x120;                                            // 0x005f4094: addiu $a0, $sp, 0x120
    v1 = sp + 0xf0;                                             // 0x005f4098: addiu $v1, $sp, 0xf0
    FPU_F20 = FPU_F0;                                           // 0x005f409c: mov.s $f20, $f0
    v0 = *(int64_t*)(a0);                                       // 0x005f40a0: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005f40a4: lwc1 $f0, 8($a0)
    *(uint64_t*)(v1) = v0;                                      // 0x005f40a8: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005f40ac: swc1 $f0, 8($v1)
label_0x5f40b0:
    s7 = s7 + 1;                                                // 0x005f40b0: addiu $s7, $s7, 1
    s4 = s4 + 0xc;                                              // 0x005f40b4: addiu $s4, $s4, 0xc
label_0x5f40b8:
    v0 = (s7 < 3) ? 1 : 0;                                      // 0x005f40b8: slti $v0, $s7, 3
    if (v0 != 0) goto label_0x5f3f6c;                           // 0x005f40bc: bnez $v0, 0x5f3f6c
    a0 = sp + 0x110;                                            // 0x005f40c0: addiu $a0, $sp, 0x110
    FPU_F0 = *(float*)((s2) + 0x18);  // Load float             // 0x005f40c4: lwc1 $f0, 0x18($s2)
label_0x5f40c8:
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005f40c8: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x5f423c;                         // 0x005f40cc: bc1f 0x5f423c
    v0 = 0;                                                     // 0x005f40d0: move $v0, $zero
    a0 = g_0024b118;  // Global at 0x0024b118 (gp-0x5fd8)       // 0x005f40d4: lh $a0, -0x5fd8($gp)
    v0 = (a0 < 6) ? 1 : 0;                                      // 0x005f40d8: slti $v0, $a0, 6
    if (v0 != 0) goto label_0x5f40ec;                           // 0x005f40dc: bnez $v0, 0x5f40ec
    v1 = a0 << 3;                                               // 0x005f40e0: sll $v1, $a0, 3
    goto label_0x5f423c;                                        // 0x005f40e4: b 0x5f423c
    v0 = 0;                                                     // 0x005f40e8: move $v0, $zero
label_0x5f40ec:
    v0 = 0x75 << 16;                                            // 0x005f40ec: lui $v0, 0x75
    v1 = v1 - a0;                                               // 0x005f40f0: subu $v1, $v1, $a0
    v0 = 0x00756a40;  // v0 + 0x6a40                            // 0x005f40f4: addiu $v0, $v0, 0x6a40
    v1 = v1 << 3;                                               // 0x005f40f8: sll $v1, $v1, 3
    a0 = 7;                                                     // 0x005f40fc: addiu $a0, $zero, 7
    a3 = v0 + v1;                                               // 0x005f4100: addu $a3, $v0, $v1
    a2 = s1;                                                    // 0x005f4104: move $a2, $s1
    a1 = a3;                                                    // 0x005f4108: move $a1, $a3
label_0x5f410c:
    v1 = *(int32_t*)(a2);                                       // 0x005f410c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005f4110: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x005f4114: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x005f4118: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x005f411c: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x005f4120: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x5f410c;                            // 0x005f4124: bgtz $a0, 0x5f410c
    a1 = a1 + 8;                                                // 0x005f4128: addiu $a1, $a1, 8
    a0 = a3 + 0x28;                                             // 0x005f412c: addiu $a0, $a3, 0x28
    func_00343810();  // 343810                                 // 0x005f4130: jal 0x343810
    a1 = a0;                                                    // 0x005f4134: move $a1, $a0
    t3 = g_0024b118;  // Global at 0x0024b118 (gp-0x5fd8)       // 0x005f4138: lh $t3, -0x5fd8($gp)
    t2 = 0x75 << 16;                                            // 0x005f413c: lui $t2, 0x75
    t0 = 0x75 << 16;                                            // 0x005f4140: lui $t0, 0x75
    t1 = (int64_t)s6 << 0x38;                                   // 0x005f4144: dsll32 $t1, $s6, 0x18
    a3 = 0x75 << 16;                                            // 0x005f4148: lui $a3, 0x75
    v1 = 0x75 << 16;                                            // 0x005f414c: lui $v1, 0x75
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x005f4150: lwc1 $f2, 0($s2)
    t2 = 0x007569e0;  // t2 + 0x69e0                            // 0x005f4154: addiu $t2, $t2, 0x69e0
    FPU_F0 = *(float*)((s2) + 4);  // Load float                // 0x005f4158: lwc1 $f0, 4($s2)
    t0 = 0x00756910;  // t0 + 0x6910                            // 0x005f415c: addiu $t0, $t0, 0x6910
    FPU_F1 = *(float*)((s2) + 8);  // Load float                // 0x005f4160: lwc1 $f1, 8($s2)
    t1 = (int64_t)t1 >> 0x38;                                   // 0x005f4164: dsra32 $t1, $t1, 0x18
    t4 = t3 << 1;                                               // 0x005f4168: sll $t4, $t3, 1
    v0 = 0x2710;                                                // 0x005f416c: addiu $v0, $zero, 0x2710
    t3 = t4 + t3;                                               // 0x005f4170: addu $t3, $t4, $t3
    t0 = t0 + t4;                                               // 0x005f4174: addu $t0, $t0, $t4
    t3 = t3 << 2;                                               // 0x005f4178: sll $t3, $t3, 2
    a3 = 0x00756980;  // a3 + 0x6980                            // 0x005f417c: addiu $a3, $a3, 0x6980
    t2 = t2 + t3;                                               // 0x005f4180: addu $t2, $t2, $t3
    v1 = 0x00756920;  // v1 + 0x6920                            // 0x005f4184: addiu $v1, $v1, 0x6920
    a2 = sp + 0xf0;                                             // 0x005f4188: addiu $a2, $sp, 0xf0
    a3 = a3 + t3;                                               // 0x005f418c: addu $a3, $a3, $t3
    *(float*)(t2) = FPU_F2;  // Store float                     // 0x005f4190: swc1 $f2, 0($t2)
    a1 = sp + 0xe0;                                             // 0x005f4194: addiu $a1, $sp, 0xe0
    *(float*)((t2) + 4) = FPU_F0;  // Store float               // 0x005f4198: swc1 $f0, 4($t2)
    a0 = sp + 0xd0;                                             // 0x005f419c: addiu $a0, $sp, 0xd0
    *(float*)((t2) + 8) = FPU_F1;  // Store float               // 0x005f41a0: swc1 $f1, 8($t2)
    v1 = v1 + t3;                                               // 0x005f41a4: addu $v1, $v1, $t3
    *(uint16_t*)(t0) = t1;                                      // 0x005f41a8: sh $t1, 0($t0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f41ac: mtc1 $v0, $f0
    FPU_F3 = *(float*)(a2);  // Load float                      // 0x005f41b0: lwc1 $f3, 0($a2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005f41b4: cvt.s.w $f0, $f0
    FPU_F2 = *(float*)((a2) + 4);  // Load float                // 0x005f41b8: lwc1 $f2, 4($a2)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x005f41bc: lwc1 $f1, 8($a2)
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x005f41c0: c.le.s $f0, $f20
    *(float*)(a3) = FPU_F3;  // Store float                     // 0x005f41c4: swc1 $f3, 0($a3)
    *(float*)((a3) + 4) = FPU_F2;  // Store float               // 0x005f41c8: swc1 $f2, 4($a3)
    *(float*)((a3) + 8) = FPU_F1;  // Store float               // 0x005f41cc: swc1 $f1, 8($a3)
    v0 = *(int64_t*)(a1);                                       // 0x005f41d0: ld $v0, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005f41d4: lwc1 $f0, 8($a1)
    *(uint64_t*)(a0) = v0;                                      // 0x005f41d8: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005f41dc: swc1 $f0, 8($a0)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x005f41e0: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005f41e4: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005f41e8: lwc1 $f0, 8($a0)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005f41ec: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005f41f0: swc1 $f1, 4($v1)
    if (FPU_cond) goto label_0x5f422c;                          // 0x005f41f4: bc1t 0x5f422c
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005f41f8: swc1 $f0, 8($v1)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x005f41fc: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005f4200: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005f4204: lwc1 $f0, 8($a0)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x005f4208: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x005f420c: swc1 $f1, 4($s0)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x005f4210: swc1 $f0, 8($s0)
    FPU_F2 = *(float*)((s1) + 0x28);  // Load float             // 0x005f4214: lwc1 $f2, 0x28($s1)
    FPU_F1 = *(float*)((s1) + 0x2c);  // Load float             // 0x005f4218: lwc1 $f1, 0x2c($s1)
    FPU_F0 = *(float*)((s1) + 0x30);  // Load float             // 0x005f421c: lwc1 $f0, 0x30($s1)
    *(float*)(s5) = FPU_F2;  // Store float                     // 0x005f4220: swc1 $f2, 0($s5)
    *(float*)((s5) + 4) = FPU_F1;  // Store float               // 0x005f4224: swc1 $f1, 4($s5)
    *(float*)((s5) + 8) = FPU_F0;  // Store float               // 0x005f4228: swc1 $f0, 8($s5)
label_0x5f422c:
    v1 = g_0024b118;  // Global at 0x0024b118 (gp-0x5fd8)       // 0x005f422c: lh $v1, -0x5fd8($gp)
    v0 = 1;                                                     // 0x005f4230: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x005f4234: addiu $v1, $v1, 1
    g_0024b118 = v1;  // Global at 0x0024b118 (gp-0x5fd8)       // 0x005f4238: sh $v1, -0x5fd8($gp)
label_0x5f423c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005f423c: ld $ra, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005f4240: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005f4244: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005f4248: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005f424c: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005f4250: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005f4254: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005f4258: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005f425c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005f4260: lq $s0, 0x10($sp)
    return;                                                     // 0x005f4264: jr $ra
    sp = sp + 0x130;                                            // 0x005f4268: addiu $sp, $sp, 0x130
}