void func_001b8c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x001b8c20: addiu $sp, $sp, -0x100
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x001b8c24: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x001b8c28: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x001b8c2c: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x001b8c30: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x001b8c34: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x001b8c38: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x001b8c3c: sq $s1, 0x20($sp)
    a1 = 0x31 << 16;                                            // 0x001b8c40: lui $a1, 0x31
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x001b8c44: sq $s0, 0x10($sp)
    s2 = a2;                                                    // 0x001b8c48: move $s2, $a2
    s1 = a3;                                                    // 0x001b8c4c: move $s1, $a3
    a0 = sp + 0x70;                                             // 0x001b8c50: addiu $a0, $sp, 0x70
    a1 = 0x003134f0;  // a1 + 0x34f0                            // 0x001b8c54: addiu $a1, $a1, 0x34f0
    func_001911e0();  // 1911e0                                 // 0x001b8c58: jal 0x1911e0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x001b8c5c: swc1 $f20, 0($sp)
    FPU_F3 = *(float*)((s4) + 4);  // Load float                // 0x001b8c60: lwc1 $f3, 4($s4)
    FPU_F2 = *(float*)((sp) + 0xa4);  // Load float             // 0x001b8c64: lwc1 $f2, 0xa4($sp)
    FPU_F5 = *(float*)(s4);  // Load float                      // 0x001b8c68: lwc1 $f5, 0($s4)
    FPU_F4 = *(float*)((sp) + 0xa0);  // Load float             // 0x001b8c6c: lwc1 $f4, 0xa0($sp)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x001b8c70: lwc1 $f1, 8($s4)
    FPU_F0 = *(float*)((sp) + 0xa8);  // Load float             // 0x001b8c74: lwc1 $f0, 0xa8($sp)
    FPU_F3 = FPU_F3 - FPU_F2;                                   // 0x001b8c78: sub.s $f3, $f3, $f2
    FPU_F2 = FPU_F1 - FPU_F0;                                   // 0x001b8c7c: sub.s $f2, $f1, $f0
    FPU_F4 = FPU_F5 - FPU_F4;                                   // 0x001b8c80: sub.s $f4, $f5, $f4
    FPU_F1 = FPU_F4 * FPU_F4;                                   // 0x001b8c84: mul.s $f1, $f4, $f4
    FPU_F0 = FPU_F3 * FPU_F3;                                   // 0x001b8c88: mul.s $f0, $f3, $f3
    FPU_ACC = FPU_F1 + FPU_F0;                                  // 0x001b8c8c: adda.s $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x001b8c90: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F2 * FPU_F2;                        // 0x001b8c94: madd.s $f12, $f2, $f2
    FPU_F20 = FPU_F0;                                           // 0x001b8c98: mov.s $f20, $f0
    v0 = 0x4596 << 16;                                          // 0x001b8c9c: lui $v0, 0x4596
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x001b8ca0: mtc1 $v0, $f0
    s0 = 0x3f;                                                  // 0x001b8ca4: addiu $s0, $zero, 0x3f
    *(uint32_t*)(s1) = s0;                                      // 0x001b8ca8: sw $s0, 0($s1)
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x001b8cac: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x1b8cc0;                          // 0x001b8cb0: bc1t 0x1b8cc0
    *(uint32_t*)(s2) = 0;                                       // 0x001b8cb4: sw $zero, 0($s2)
    goto label_0x1b8e0c;                                        // 0x001b8cb8: b 0x1b8e0c
    v0 = 0;                                                     // 0x001b8cbc: move $v0, $zero
label_0x1b8cc0:
    v0 = 0x42c8 << 16;                                          // 0x001b8cc0: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x001b8cc4: mtc1 $v0, $f0
    /* nop */                                                   // 0x001b8cc8: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x001b8ccc: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x1b8ce0;                         // 0x001b8cd0: bc1f 0x1b8ce0
    a0 = sp + 0xb0;                                             // 0x001b8cd4: addiu $a0, $sp, 0xb0
    goto label_0x1b8e00;                                        // 0x001b8cd8: b 0x1b8e00
    v0 = *(int32_t*)(s3);                                       // 0x001b8cdc: lw $v0, 0($s3)
label_0x1b8ce0:
    func_0018fba0();  // 18fba0                                 // 0x001b8ce0: jal 0x18fba0
    /* nop */                                                   // 0x001b8ce4: nop 
    a1 = sp + 0xb0;                                             // 0x001b8ce8: addiu $a1, $sp, 0xb0
    func_001aefd0();  // 1aefd0                                 // 0x001b8cec: jal 0x1aefd0
    a0 = 0x1a;                                                  // 0x001b8cf0: addiu $a0, $zero, 0x1a
    a1 = s4;                                                    // 0x001b8cf4: move $a1, $s4
    func_00191df0();  // 191df0                                 // 0x001b8cf8: jal 0x191df0
    a0 = sp + 0xf0;                                             // 0x001b8cfc: addiu $a0, $sp, 0xf0
    FPU_F1 = *(float*)((sp) + 0xf0);  // Load float             // 0x001b8d00: lwc1 $f1, 0xf0($sp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x001b8d04: mtc1 $zero, $f0
    /* nop */                                                   // 0x001b8d08: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x001b8d0c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x1b8d1c;                         // 0x001b8d10: bc1f 0x1b8d1c
    /* nop */                                                   // 0x001b8d14: nop 
    *(float*)((sp) + 0xf0) = FPU_F0;  // Store float            // 0x001b8d18: swc1 $f0, 0xf0($sp)
label_0x1b8d1c:
    FPU_F1 = *(float*)((sp) + 0xf0);  // Load float             // 0x001b8d1c: lwc1 $f1, 0xf0($sp)
    v0 = 0x4420 << 16;                                          // 0x001b8d20: lui $v0, 0x4420
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x001b8d24: mtc1 $v0, $f0
    /* nop */                                                   // 0x001b8d28: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x001b8d2c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x1b8d3c;                          // 0x001b8d30: bc1t 0x1b8d3c
    /* nop */                                                   // 0x001b8d34: nop 
    *(float*)((sp) + 0xf0) = FPU_F0;  // Store float            // 0x001b8d38: swc1 $f0, 0xf0($sp)
label_0x1b8d3c:
    FPU_F1 = *(float*)((sp) + 0xfc);  // Load float             // 0x001b8d3c: lwc1 $f1, 0xfc($sp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x001b8d40: mtc1 $zero, $f0
    /* nop */                                                   // 0x001b8d44: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x001b8d48: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x1b8d70;                         // 0x001b8d4c: bc1f 0x1b8d70
    v0 = 0x4396 << 16;                                          // 0x001b8d50: lui $v0, 0x4396
    FPU_F0 = *(float*)((sp) + 0xf0);  // Load float             // 0x001b8d54: lwc1 $f0, 0xf0($sp)
    v0 = 0x4420 << 16;                                          // 0x001b8d58: lui $v0, 0x4420
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x001b8d5c: mtc1 $v0, $f1
    /* nop */                                                   // 0x001b8d60: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x001b8d64: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xf0) = FPU_F0;  // Store float            // 0x001b8d68: swc1 $f0, 0xf0($sp)
    v0 = 0x4396 << 16;                                          // 0x001b8d6c: lui $v0, 0x4396
label_0x1b8d70:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x001b8d70: mtc1 $v0, $f0
    FPU_F2 = *(float*)((sp) + 0xf0);  // Load float             // 0x001b8d74: lwc1 $f2, 0xf0($sp)
    FPU_F12 = FPU_F20 / FPU_F0;                                 // 0x001b8d78: div.s $f12, $f20, $f0
    FPU_F1 = *(float*)((gp) + -0x7f8c);  // Load float          // 0x001b8d7c: lwc1 $f1, -0x7f8c($gp)
    FPU_F0 = FPU_F2 / FPU_F1;                                   // 0x001b8d80: div.s $f0, $f2, $f1
    /* nop */                                                   // 0x001b8d84: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x001b8d88: cvt.w.s $f0, $f0
    s0 = FPU_F0;  // move from FPU (bit copy)                   // 0x001b8d8c: mfc1 $s0, $f0
    func_00191fa0();  // 191fa0                                 // 0x001b8d90: jal 0x191fa0
    /* nop */                                                   // 0x001b8d94: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x001b8d98: cvt.w.s $f0, $f0
    v0 = 0x4396 << 16;                                          // 0x001b8d9c: lui $v0, 0x4396
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x001b8da0: mtc1 $v0, $f1
    /* nop */                                                   // 0x001b8da4: nop 
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x001b8da8: mfc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x001b8dac: cvt.s.w $f0, $f0
    v0 = v0 << 2;                                               // 0x001b8db0: sll $v0, $v0, 2
    v0 = s3 + v0;                                               // 0x001b8db4: addu $v0, $s3, $v0
    v1 = *(int32_t*)(v0);                                       // 0x001b8db8: lw $v1, 0($v0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x001b8dbc: mul.s $f0, $f1, $f0
    v0 = *(int32_t*)((v0) + 4);                                 // 0x001b8dc0: lw $v0, 4($v0)
    FPU_F0 = FPU_F20 - FPU_F0;                                  // 0x001b8dc4: sub.s $f0, $f20, $f0
    v0 = v1 - v0;                                               // 0x001b8dc8: subu $v0, $v1, $v0
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x001b8dcc: div.s $f1, $f0, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x001b8dd0: mtc1 $v0, $f0
    /* nop */                                                   // 0x001b8dd4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x001b8dd8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x001b8ddc: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x001b8de0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x001b8de4: mfc1 $v0, $f0
    /* nop */                                                   // 0x001b8de8: nop 
    v0 = v1 - v0;                                               // 0x001b8dec: subu $v0, $v1, $v0
    if (v0 != 0) goto label_0x1b8e00;                           // 0x001b8df0: bnez $v0, 0x1b8e00
    /* nop */                                                   // 0x001b8df4: nop 
    goto label_0x1b8e0c;                                        // 0x001b8df8: b 0x1b8e0c
    v0 = 0;                                                     // 0x001b8dfc: move $v0, $zero
label_0x1b8e00:
    *(uint32_t*)(s2) = v0;                                      // 0x001b8e00: sw $v0, 0($s2)
    v0 = 1;                                                     // 0x001b8e04: addiu $v0, $zero, 1
    *(uint32_t*)(s1) = s0;                                      // 0x001b8e08: sw $s0, 0($s1)
label_0x1b8e0c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x001b8e0c: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x001b8e10: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x001b8e14: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x001b8e18: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x001b8e1c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x001b8e20: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x001b8e24: lq $s0, 0x10($sp)
    return;                                                     // 0x001b8e28: jr $ra
    sp = sp + 0x100;                                            // 0x001b8e2c: addiu $sp, $sp, 0x100
}