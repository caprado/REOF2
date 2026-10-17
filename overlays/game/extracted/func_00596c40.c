void func_00596c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x00596c40: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00596c44: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00596c48: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00596c4c: swc1 $f20, 0($sp)
    v1 = g_0024af00;  // Global at 0x0024af00 (gp-0x61f0)       // 0x00596c50: lw $v1, -0x61f0($gp)
    if (v1 == 0) goto label_0x596eec;                           // 0x00596c54: beqz $v1, 0x596eec
    /* nop */                                                   // 0x00596c58: nop 
    v1 = g_0024af04;  // Global at 0x0024af04 (gp-0x61ec)       // 0x00596c5c: lw $v1, -0x61ec($gp)
    if (v1 != 0) goto label_0x596c70;                           // 0x00596c60: bnez $v1, 0x596c70
    /* nop */                                                   // 0x00596c64: nop 
    goto label_0x596ef0;                                        // 0x00596c68: b 0x596ef0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00596c6c: ld $ra, 0x20($sp)
label_0x596c70:
    a1 = 0x31 << 16;                                            // 0x00596c70: lui $a1, 0x31
    a0 = sp + 0x30;                                             // 0x00596c74: addiu $a0, $sp, 0x30
    a1 = 0x003134f0;  // a1 + 0x34f0                            // 0x00596c78: addiu $a1, $a1, 0x34f0
    v1 = 0xb;                                                   // 0x00596c7c: addiu $v1, $zero, 0xb
label_0x596c80:
    v0 = *(vec128_t*)(a1);                                      // 0x00596c80: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x00596c84: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x00596c88: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x00596c8c: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x00596c90: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x596c80;                            // 0x00596c94: bgtz $v1, 0x596c80
    /* nop */                                                   // 0x00596c98: nop 
    s0 = g_0024af00;  // Global at 0x0024af00 (gp-0x61f0)       // 0x00596c9c: lw $s0, -0x61f0($gp)
    v0 = 0 | 0xffff;                                            // 0x00596ca0: ori $v0, $zero, 0xffff
    a0 = *(uint16_t*)((s0) + 0x3a);                             // 0x00596ca4: lhu $a0, 0x3a($s0)
    if (a0 != v0) goto label_0x596ce0;                          // 0x00596ca8: bne $a0, $v0, 0x596ce0
    /* nop */                                                   // 0x00596cac: nop 
    FPU_F2 = *(float*)((s0) + 4);  // Load float                // 0x00596cb0: lwc1 $f2, 4($s0)
    v0 = sp + 0x88;                                             // 0x00596cb4: addiu $v0, $sp, 0x88
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x00596cb8: lwc1 $f1, 8($s0)
    FPU_F0 = *(float*)((s0) + 0xc);  // Load float              // 0x00596cbc: lwc1 $f0, 0xc($s0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00596cc0: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00596cc4: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00596cc8: swc1 $f0, 8($v0)
    FPU_F0 = *(float*)((s0) + 0x14);  // Load float             // 0x00596ccc: lwc1 $f0, 0x14($s0)
    *(float*)((sp) + 0xd0) = FPU_F0;  // Store float            // 0x00596cd0: swc1 $f0, 0xd0($sp)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00596cd4: lw $v0, 0x18($s0)
    goto label_0x596e1c;                                        // 0x00596cd8: b 0x596e1c
    *(uint32_t*)((sp) + 0xdc) = v0;                             // 0x00596cdc: sw $v0, 0xdc($sp)
label_0x596ce0:
    v1 = *(uint16_t*)((s0) + 2);                                // 0x00596ce0: lhu $v1, 2($s0)
    v0 = a0 - v1;                                               // 0x00596ce4: subu $v0, $a0, $v1
    if (v0 != 0) goto label_0x596d00;                           // 0x00596ce8: bnez $v0, 0x596d00
    /* nop */                                                   // 0x00596cec: nop 
    v0 = 0x3f80 << 16;                                          // 0x00596cf0: lui $v0, 0x3f80
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00596cf4: mtc1 $v0, $f20
    goto label_0x596d28;                                        // 0x00596cf8: b 0x596d28
    a0 = s0 + 4;                                                // 0x00596cfc: addiu $a0, $s0, 4
label_0x596d00:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00596d00: mtc1 $v0, $f0
    at = 0x36 << 16;                                            // 0x00596d04: lui $at, 0x36
    v0 = g_003617e8;  // Global at 0x003617e8                   // 0x00596d08: lw $v0, 0x17e8($at)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596d0c: cvt.s.w $f0, $f0
    v0 = v0 - v1;                                               // 0x00596d10: subu $v0, $v0, $v1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00596d14: mtc1 $v0, $f1
    /* nop */                                                   // 0x00596d18: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00596d1c: cvt.s.w $f1, $f1
    FPU_F20 = FPU_F1 / FPU_F0;                                  // 0x00596d20: div.s $f20, $f1, $f0
    a0 = s0 + 4;                                                // 0x00596d24: addiu $a0, $s0, 4
label_0x596d28:
    a1 = s0 + 0x1c;                                             // 0x00596d28: addiu $a1, $s0, 0x1c
    a2 = s0 + 0x3c;                                             // 0x00596d2c: addiu $a2, $s0, 0x3c
    a3 = sp + 0x88;                                             // 0x00596d30: addiu $a3, $sp, 0x88
    func_00344740();  // 344740                                 // 0x00596d34: jal 0x344740
    FPU_F12 = FPU_F20;                                          // 0x00596d38: mov.s $f12, $f20
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x00596d3c: lw $v0, 0x50($s0)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00596d40: lw $v1, 0x18($s0)
    if (v1 == v0) goto label_0x596dc4;                          // 0x00596d44: beq $v1, $v0, 0x596dc4
    /* nop */                                                   // 0x00596d48: nop 
    FPU_F15 = *(float*)((s0) + 0x30);  // Load float            // 0x00596d4c: lwc1 $f15, 0x30($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00596d50: mtc1 $zero, $f0
    /* nop */                                                   // 0x00596d54: nop 
    FPU_cond = (FPU_F0 == FPU_F15);                             // 0x00596d58: c.eq.s $f0, $f15
    if (FPU_cond) goto label_0x596d98;                          // 0x00596d5c: bc1t 0x596d98
    /* nop */                                                   // 0x00596d60: nop 
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00596d64: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00596d68: mtc1 $v0, $f0
    /* nop */                                                   // 0x00596d6c: nop 
    FPU_F12 = (float)(int32_t)FPU_F1;  // int -> float          // 0x00596d70: cvt.s.w $f12, $f1
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00596d74: cvt.s.w $f13, $f0
    func_003446b0();  // 3446b0                                 // 0x00596d78: jal 0x3446b0
    FPU_F14 = FPU_F20;                                          // 0x00596d7c: mov.s $f14, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00596d80: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00596d84: mfc1 $v0, $f0
    /* nop */                                                   // 0x00596d88: nop 
    v0 = v0 & 0xffff;                                           // 0x00596d8c: andi $v0, $v0, 0xffff
    goto label_0x596dc8;                                        // 0x00596d90: b 0x596dc8
    *(uint32_t*)((sp) + 0xdc) = v0;                             // 0x00596d94: sw $v0, 0xdc($sp)
label_0x596d98:
    v0 = v0 - v1;                                               // 0x00596d98: subu $v0, $v0, $v1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00596d9c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00596da0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596da4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F20 * FPU_F0;                                  // 0x00596da8: mul.s $f0, $f20, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00596dac: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00596db0: mfc1 $v0, $f0
    /* nop */                                                   // 0x00596db4: nop 
    v0 = v1 + v0;                                               // 0x00596db8: addu $v0, $v1, $v0
    goto label_0x596dc8;                                        // 0x00596dbc: b 0x596dc8
    *(uint32_t*)((sp) + 0xdc) = v0;                             // 0x00596dc0: sw $v0, 0xdc($sp)
label_0x596dc4:
    *(uint32_t*)((sp) + 0xdc) = v1;                             // 0x00596dc4: sw $v1, 0xdc($sp)
label_0x596dc8:
    FPU_F13 = *(float*)((s0) + 0x4c);  // Load float            // 0x00596dc8: lwc1 $f13, 0x4c($s0)
    FPU_F12 = *(float*)((s0) + 0x14);  // Load float            // 0x00596dcc: lwc1 $f12, 0x14($s0)
    FPU_cond = (FPU_F12 == FPU_F13);                            // 0x00596dd0: c.eq.s $f12, $f13
    if (FPU_cond) goto label_0x596e18;                          // 0x00596dd4: bc1t 0x596e18
    /* nop */                                                   // 0x00596dd8: nop 
    FPU_F15 = *(float*)((s0) + 0x34);  // Load float            // 0x00596ddc: lwc1 $f15, 0x34($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00596de0: mtc1 $zero, $f0
    /* nop */                                                   // 0x00596de4: nop 
    FPU_cond = (FPU_F0 == FPU_F15);                             // 0x00596de8: c.eq.s $f0, $f15
    if (FPU_cond) goto label_0x596e08;                          // 0x00596dec: bc1t 0x596e08
    FPU_F0 = FPU_F13 - FPU_F12;                                 // 0x00596df0: sub.s $f0, $f13, $f12
    func_003446b0();  // 3446b0                                 // 0x00596df4: jal 0x3446b0
    FPU_F14 = FPU_F20;                                          // 0x00596df8: mov.s $f14, $f20
    goto label_0x596e1c;                                        // 0x00596dfc: b 0x596e1c
    *(float*)((sp) + 0xd0) = FPU_F0;  // Store float            // 0x00596e00: swc1 $f0, 0xd0($sp)
    FPU_F0 = FPU_F13 - FPU_F12;                                 // 0x00596e04: sub.s $f0, $f13, $f12
label_0x596e08:
    FPU_F0 = FPU_F20 * FPU_F0;                                  // 0x00596e08: mul.s $f0, $f20, $f0
    FPU_F0 = FPU_F12 + FPU_F0;                                  // 0x00596e0c: add.s $f0, $f12, $f0
    goto label_0x596e1c;                                        // 0x00596e10: b 0x596e1c
    *(float*)((sp) + 0xd0) = FPU_F0;  // Store float            // 0x00596e14: swc1 $f0, 0xd0($sp)
label_0x596e18:
    *(float*)((sp) + 0xd0) = FPU_F12;  // Store float           // 0x00596e18: swc1 $f12, 0xd0($sp)
label_0x596e1c:
    a2 = g_0024af04;  // Global at 0x0024af04 (gp-0x61ec)       // 0x00596e1c: lw $a2, -0x61ec($gp)
    v0 = 0 | 0xffff;                                            // 0x00596e20: ori $v0, $zero, 0xffff
    a0 = *(uint16_t*)((a2) + 0x3a);                             // 0x00596e24: lhu $a0, 0x3a($a2)
    if (a0 != v0) goto label_0x596e50;                          // 0x00596e28: bne $a0, $v0, 0x596e50
    /* nop */                                                   // 0x00596e2c: nop 
    FPU_F2 = *(float*)((a2) + 4);  // Load float                // 0x00596e30: lwc1 $f2, 4($a2)
    v0 = sp + 0x94;                                             // 0x00596e34: addiu $v0, $sp, 0x94
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x00596e38: lwc1 $f1, 8($a2)
    FPU_F0 = *(float*)((a2) + 0xc);  // Load float              // 0x00596e3c: lwc1 $f0, 0xc($a2)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00596e40: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00596e44: swc1 $f1, 4($v0)
    goto label_0x596ea8;                                        // 0x00596e48: b 0x596ea8
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00596e4c: swc1 $f0, 8($v0)
label_0x596e50:
    v1 = *(uint16_t*)((a2) + 2);                                // 0x00596e50: lhu $v1, 2($a2)
    v0 = a0 - v1;                                               // 0x00596e54: subu $v0, $a0, $v1
    if (v0 != 0) goto label_0x596e70;                           // 0x00596e58: bnez $v0, 0x596e70
    /* nop */                                                   // 0x00596e5c: nop 
    v0 = 0x3f80 << 16;                                          // 0x00596e60: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00596e64: mtc1 $v0, $f12
    goto label_0x596e98;                                        // 0x00596e68: b 0x596e98
    a0 = a2 + 4;                                                // 0x00596e6c: addiu $a0, $a2, 4
label_0x596e70:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00596e70: mtc1 $v0, $f0
    at = 0x36 << 16;                                            // 0x00596e74: lui $at, 0x36
    v0 = g_003617e8;  // Global at 0x003617e8                   // 0x00596e78: lw $v0, 0x17e8($at)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596e7c: cvt.s.w $f0, $f0
    v0 = v0 - v1;                                               // 0x00596e80: subu $v0, $v0, $v1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00596e84: mtc1 $v0, $f1
    /* nop */                                                   // 0x00596e88: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00596e8c: cvt.s.w $f1, $f1
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00596e90: div.s $f12, $f1, $f0
    a0 = a2 + 4;                                                // 0x00596e94: addiu $a0, $a2, 4
label_0x596e98:
    a1 = a2 + 0x1c;                                             // 0x00596e98: addiu $a1, $a2, 0x1c
    a2 = a2 + 0x3c;                                             // 0x00596e9c: addiu $a2, $a2, 0x3c
    func_00344740();  // 344740                                 // 0x00596ea0: jal 0x344740
    a3 = sp + 0x94;                                             // 0x00596ea4: addiu $a3, $sp, 0x94
label_0x596ea8:
    func_001b7a70();  // 1b7a70                                 // 0x00596ea8: jal 0x1b7a70
    a0 = 0x2b;                                                  // 0x00596eac: addiu $a0, $zero, 0x2b
    if (v0 != 0) goto label_0x596eec;                           // 0x00596eb0: bnez $v0, 0x596eec
    /* nop */                                                   // 0x00596eb4: nop 
    a0 = 0x31 << 16;                                            // 0x00596eb8: lui $a0, 0x31
    a1 = sp + 0x30;                                             // 0x00596ebc: addiu $a1, $sp, 0x30
    a0 = 0x003134f0;  // a0 + 0x34f0                            // 0x00596ec0: addiu $a0, $a0, 0x34f0
    v1 = 0xb;                                                   // 0x00596ec4: addiu $v1, $zero, 0xb
label_0x596ec8:
    v0 = *(vec128_t*)(a1);                                      // 0x00596ec8: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x00596ecc: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x00596ed0: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x00596ed4: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x00596ed8: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x596ec8;                            // 0x00596edc: bgtz $v1, 0x596ec8
    /* nop */                                                   // 0x00596ee0: nop 
    func_003489a0();  // 3489a0                                 // 0x00596ee4: jal 0x3489a0
    /* nop */                                                   // 0x00596ee8: nop 
label_0x596eec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00596eec: ld $ra, 0x20($sp)
label_0x596ef0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00596ef0: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00596ef4: lq $s0, 0x10($sp)
    return;                                                     // 0x00596ef8: jr $ra
    sp = sp + 0xe0;                                             // 0x00596efc: addiu $sp, $sp, 0xe0
}