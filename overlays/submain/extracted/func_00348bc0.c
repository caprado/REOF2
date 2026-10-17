void func_00348bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x00348bc0: addiu $sp, $sp, -0x130
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00348bc4: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00348bc8: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00348bcc: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00348bd0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00348bd4: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00348bd8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00348bdc: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x00348be0: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00348be4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00348be8: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00348bec: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00348bf0: move $s1, $a1
    if (t0 == 0) goto label_0x348c14;                           // 0x00348bf4: beqz $t0, 0x348c14
    s0 = a2;                                                    // 0x00348bf8: move $s0, $a2
    a1 = 0x31 << 16;                                            // 0x00348bfc: lui $a1, 0x31
    a0 = sp + 0x90;                                             // 0x00348c00: addiu $a0, $sp, 0x90
    func_001911e0();  // 1911e0                                 // 0x00348c04: jal 0x1911e0
    a1 = 0x003134f0;  // a1 + 0x34f0                            // 0x00348c08: addiu $a1, $a1, 0x34f0
    goto label_0x348c20;                                        // 0x00348c0c: b 0x348c20
    a0 = sp + 0xd0;                                             // 0x00348c10: addiu $a0, $sp, 0xd0
label_0x348c14:
    func_0018fba0();  // 18fba0                                 // 0x00348c14: jal 0x18fba0
    a0 = sp + 0x90;                                             // 0x00348c18: addiu $a0, $sp, 0x90
    a0 = sp + 0xd0;                                             // 0x00348c1c: addiu $a0, $sp, 0xd0
label_0x348c20:
    func_0018fba0();  // 18fba0                                 // 0x00348c20: jal 0x18fba0
    /* nop */                                                   // 0x00348c24: nop 
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x00348c28: lwc1 $f1, 0($s3)
    v0 = 0x4f00 << 16;                                          // 0x00348c2c: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00348c30: mtc1 $v0, $f0
    /* nop */                                                   // 0x00348c34: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00348c38: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x348c54;                          // 0x00348c3c: bc1t 0x348c54
    /* nop */                                                   // 0x00348c40: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00348c44: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00348c48: mfc1 $v1, $f1
    goto label_0x348c70;                                        // 0x00348c4c: b 0x348c70
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x00348c50: lwc1 $f1, 4($s3)
label_0x348c54:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00348c54: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x00348c58: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00348c5c: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00348c60: mfc1 $v1, $f1
    /* nop */                                                   // 0x00348c64: nop 
    v1 = v1 | v0;                                               // 0x00348c68: or $v1, $v1, $v0
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x00348c6c: lwc1 $f1, 4($s3)
label_0x348c70:
    v0 = 0x4f00 << 16;                                          // 0x00348c70: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00348c74: mtc1 $v0, $f0
    /* nop */                                                   // 0x00348c78: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00348c7c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x348c98;                          // 0x00348c80: bc1t 0x348c98
    a0 = v1 & 0xffff;                                           // 0x00348c84: andi $a0, $v1, 0xffff
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00348c88: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00348c8c: mfc1 $v1, $f1
    goto label_0x348cb4;                                        // 0x00348c90: b 0x348cb4
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x00348c94: lwc1 $f1, 8($s3)
label_0x348c98:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00348c98: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x00348c9c: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00348ca0: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00348ca4: mfc1 $v1, $f1
    /* nop */                                                   // 0x00348ca8: nop 
    v1 = v1 | v0;                                               // 0x00348cac: or $v1, $v1, $v0
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x00348cb0: lwc1 $f1, 8($s3)
label_0x348cb4:
    v0 = 0x4f00 << 16;                                          // 0x00348cb4: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00348cb8: mtc1 $v0, $f0
    /* nop */                                                   // 0x00348cbc: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00348cc0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x348cdc;                          // 0x00348cc4: bc1t 0x348cdc
    a1 = v1 & 0xffff;                                           // 0x00348cc8: andi $a1, $v1, 0xffff
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00348ccc: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00348cd0: mfc1 $v1, $f1
    goto label_0x348cf8;                                        // 0x00348cd4: b 0x348cf8
    a2 = v1 & 0xffff;                                           // 0x00348cd8: andi $a2, $v1, 0xffff
label_0x348cdc:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00348cdc: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x00348ce0: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00348ce4: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00348ce8: mfc1 $v1, $f1
    /* nop */                                                   // 0x00348cec: nop 
    v1 = v1 | v0;                                               // 0x00348cf0: or $v1, $v1, $v0
    a2 = v1 & 0xffff;                                           // 0x00348cf4: andi $a2, $v1, 0xffff
label_0x348cf8:
    func_00343390();  // 343390                                 // 0x00348cf8: jal 0x343390
    a3 = sp + 0xd0;                                             // 0x00348cfc: addiu $a3, $sp, 0xd0
    a0 = sp + 0xd0;                                             // 0x00348d00: addiu $a0, $sp, 0xd0
    func_001910b0();  // 1910b0                                 // 0x00348d04: jal 0x1910b0
    a1 = sp + 0x90;                                             // 0x00348d08: addiu $a1, $sp, 0x90
    s6 = 0;                                                     // 0x00348d0c: move $s6, $zero
    s5 = sp + 0x114;                                            // 0x00348d10: addiu $s5, $sp, 0x114
    s4 = sp + 0x118;                                            // 0x00348d14: addiu $s4, $sp, 0x118
    s3 = sp + 0x124;                                            // 0x00348d18: addiu $s3, $sp, 0x124
    goto label_0x348d9c;                                        // 0x00348d1c: b 0x348d9c
    s7 = sp + 0x128;                                            // 0x00348d20: addiu $s7, $sp, 0x128
label_0x348d24:
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x00348d24: lwc1 $f1, 0($s2)
    a0 = sp + 0x120;                                            // 0x00348d28: addiu $a0, $sp, 0x120
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00348d2c: lwc1 $f0, 0($s1)
    a1 = sp + 0x110;                                            // 0x00348d30: addiu $a1, $sp, 0x110
    a2 = sp + 0xd0;                                             // 0x00348d34: addiu $a2, $sp, 0xd0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00348d38: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x110) = FPU_F0;  // Store float           // 0x00348d3c: swc1 $f0, 0x110($sp)
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x00348d40: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x00348d44: lwc1 $f0, 4($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00348d48: sub.s $f0, $f1, $f0
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x00348d4c: swc1 $f0, 0($s5)
    FPU_F1 = *(float*)((s2) + 8);  // Load float                // 0x00348d50: lwc1 $f1, 8($s2)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x00348d54: lwc1 $f0, 8($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00348d58: sub.s $f0, $f1, $f0
    func_00191780();  // 191780                                 // 0x00348d5c: jal 0x191780
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x00348d60: swc1 $f0, 0($s4)
    FPU_F1 = *(float*)((sp) + 0x120);  // Load float            // 0x00348d64: lwc1 $f1, 0x120($sp)
    s6 = s6 + 1;                                                // 0x00348d68: addiu $s6, $s6, 1
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00348d6c: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00348d70: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00348d74: swc1 $f0, 0($s2)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x00348d78: lwc1 $f1, 0($s3)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x00348d7c: lwc1 $f0, 4($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00348d80: add.s $f0, $f1, $f0
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x00348d84: swc1 $f0, 4($s2)
    FPU_F1 = *(float*)(s7);  // Load float                      // 0x00348d88: lwc1 $f1, 0($s7)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x00348d8c: lwc1 $f0, 8($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00348d90: add.s $f0, $f1, $f0
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x00348d94: swc1 $f0, 8($s2)
    s2 = s2 + 0xc;                                              // 0x00348d98: addiu $s2, $s2, 0xc
label_0x348d9c:
    v1 = (s6 < s0) ? 1 : 0;                                     // 0x00348d9c: slt $v1, $s6, $s0
    if (v1 != 0) goto label_0x348d24;                           // 0x00348da0: bnez $v1, 0x348d24
    /* nop */                                                   // 0x00348da4: nop 
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00348da8: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00348dac: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00348db0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00348db4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00348db8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00348dbc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00348dc0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00348dc4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00348dc8: lq $s0, 0($sp)
    return;                                                     // 0x00348dcc: jr $ra
    sp = sp + 0x130;                                            // 0x00348dd0: addiu $sp, $sp, 0x130
}