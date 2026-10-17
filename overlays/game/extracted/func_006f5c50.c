void func_006f5c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f5c50: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006f5c54: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f5c58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f5c5c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006f5c60: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xa);                               // 0x006f5c64: lbu $a0, 0xa($a0)
    if (a0 == v1) goto label_0x6f5ce0;                          // 0x006f5c68: beq $a0, $v1, 0x6f5ce0
    /* nop */                                                   // 0x006f5c6c: nop 
    if (a0 == 0) goto label_0x6f5c80;                           // 0x006f5c70: beqz $a0, 0x6f5c80
    /* nop */                                                   // 0x006f5c74: nop 
    goto label_0x6f5dd4;                                        // 0x006f5c78: b 0x6f5dd4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f5c7c: ld $ra, 0x10($sp)
label_0x6f5c80:
    v0 = 0x3fc0 << 16;                                          // 0x006f5c80: lui $v0, 0x3fc0
    v1 = a0 + 1;                                                // 0x006f5c84: addiu $v1, $a0, 1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006f5c88: mtc1 $v0, $f1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006f5c8c: sb $v1, 0xa($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f5c90: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x6f5ca8;                            // 0x006f5c94: bltz $v0, 0x6f5ca8
    v1 = (unsigned)v0 >> 1;                                     // 0x006f5c98: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f5c9c: mtc1 $v0, $f0
    goto label_0x6f5cc0;                                        // 0x006f5ca0: b 0x6f5cc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f5ca4: cvt.s.w $f0, $f0
label_0x6f5ca8:
    v0 = v0 & 1;                                                // 0x006f5ca8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006f5cac: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f5cb0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f5cb4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f5cb8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006f5cbc: add.s $f0, $f0, $f0
label_0x6f5cc0:
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006f5cc0: mul.s $f0, $f1, $f0
    a0 = s0;                                                    // 0x006f5cc4: move $a0, $s0
    a1 = 0x12;                                                  // 0x006f5cc8: addiu $a1, $zero, 0x12
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5ccc: mtc1 $zero, $f12
    func_006f7500();  // 6f7500                                 // 0x006f5cd0: jal 0x6f7500
    *(float*)((s0) + 0xd18) = FPU_F0;  // Store float           // 0x006f5cd4: swc1 $f0, 0xd18($s0)
    goto label_0x6f5dd0;                                        // 0x006f5cd8: b 0x6f5dd0
    /* nop */                                                   // 0x006f5cdc: nop 
label_0x6f5ce0:
    func_003430c0();  // 3430c0                                 // 0x006f5ce0: jal 0x3430c0
    a0 = *(int16_t*)((s0) + 0xd24);                             // 0x006f5ce4: lh $a0, 0xd24($s0)
    FPU_F2 = *(float*)((s0) + 0xd18);  // Load float            // 0x006f5ce8: lwc1 $f2, 0xd18($s0)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006f5cec: lwc1 $f1, 0x38($s0)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006f5cf0: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f5cf4: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006f5cf8: swc1 $f0, 0x38($s0)
    func_00343100();  // 343100                                 // 0x006f5cfc: jal 0x343100
    a0 = *(int16_t*)((s0) + 0xd24);                             // 0x006f5d00: lh $a0, 0xd24($s0)
    FPU_F3 = *(float*)((s0) + 0xd18);  // Load float            // 0x006f5d04: lwc1 $f3, 0xd18($s0)
    v0 = 0x4000 << 16;                                          // 0x006f5d08: lui $v0, 0x4000
    FPU_F2 = *(float*)((s0) + 0x40);  // Load float             // 0x006f5d0c: lwc1 $f2, 0x40($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006f5d10: mtc1 $v0, $f1
    /* nop */                                                   // 0x006f5d14: nop 
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x006f5d18: mul.s $f0, $f3, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x006f5d1c: add.s $f0, $f2, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006f5d20: swc1 $f0, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x006f5d24: lwc1 $f0, 0x1e8($s0)
    FPU_F2 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006f5d28: lwc1 $f2, 0x1e4($s0)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006f5d2c: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x006f5d30: nop 
    /* nop */                                                   // 0x006f5d34: nop 
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x006f5d38: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x6f5d88;                          // 0x006f5d3c: bc1t 0x6f5d88
    v0 = 0x3f80 << 16;                                          // 0x006f5d40: lui $v0, 0x3f80
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f5d44: lbu $v0, -0x5f20($gp)
    v1 = 0xbfc0 << 16;                                          // 0x006f5d48: lui $v1, 0xbfc0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006f5d4c: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x6f5d64;                            // 0x006f5d50: bltz $v0, 0x6f5d64
    v1 = (unsigned)v0 >> 1;                                     // 0x006f5d54: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f5d58: mtc1 $v0, $f0
    goto label_0x6f5d7c;                                        // 0x006f5d5c: b 0x6f5d7c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f5d60: cvt.s.w $f0, $f0
label_0x6f5d64:
    v0 = v0 & 1;                                                // 0x006f5d64: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006f5d68: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f5d6c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f5d70: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f5d74: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006f5d78: add.s $f0, $f0, $f0
label_0x6f5d7c:
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006f5d7c: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xd18) = FPU_F0;  // Store float           // 0x006f5d80: swc1 $f0, 0xd18($s0)
    v0 = 0x3f80 << 16;                                          // 0x006f5d84: lui $v0, 0x3f80
label_0x6f5d88:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f5d88: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f5d8c: jal 0x55eb00
    a0 = s0;                                                    // 0x006f5d90: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f5d94: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f5d98: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6f5dd0;                           // 0x006f5d9c: blez $v1, 0x6f5dd0
    /* nop */                                                   // 0x006f5da0: nop 
    v0 = 0x41a0 << 16;                                          // 0x006f5da4: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x006f5da8: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f5dac: mtc1 $v0, $f12
    func_006f7500();  // 6f7500                                 // 0x006f5db0: jal 0x6f7500
    a1 = 7;                                                     // 0x006f5db4: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x006f5db8: jal 0x55efb0
    a0 = s0;                                                    // 0x006f5dbc: move $a0, $s0
    a0 = s0;                                                    // 0x006f5dc0: move $a0, $s0
    a1 = 1;                                                     // 0x006f5dc4: addiu $a1, $zero, 1
    func_006f7030();  // 6f7030                                 // 0x006f5dc8: jal 0x6f7030
    a2 = 8;                                                     // 0x006f5dcc: addiu $a2, $zero, 8
label_0x6f5dd0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f5dd0: ld $ra, 0x10($sp)
label_0x6f5dd4:
    s0 = *(vec128_t*)(sp);                                      // 0x006f5dd4: lq $s0, 0($sp)
    return;                                                     // 0x006f5dd8: jr $ra
    sp = sp + 0x20;                                             // 0x006f5ddc: addiu $sp, $sp, 0x20
}