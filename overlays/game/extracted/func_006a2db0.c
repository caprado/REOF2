void func_006a2db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a2db0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006a2db4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006a2db8: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006a2dbc: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x006a2dc0: move $s0, $a0
    func_006159e0();  // 6159e0                                 // 0x006a2dc4: jal 0x6159e0
    FPU_F20 = FPU_F12;                                          // 0x006a2dc8: mov.s $f20, $f12
    v0 = v0 & 0xff;                                             // 0x006a2dcc: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6a2de0;                           // 0x006a2dd0: bnez $v0, 0x6a2de0
    /* nop */                                                   // 0x006a2dd4: nop 
    goto label_0x6a2ec4;                                        // 0x006a2dd8: b 0x6a2ec4
    v0 = 0xff;                                                  // 0x006a2ddc: addiu $v0, $zero, 0xff
label_0x6a2de0:
    v0 = 0xf14;                                                 // 0x006a2de0: addiu $v0, $zero, 0xf14
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a2de4: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006a2de8: lwc1 $f1, 0x40($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006a2dec: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a2df0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6a2e04;                         // 0x006a2df4: bc1f 0x6a2e04
    v0 = 0x44c;                                                 // 0x006a2df8: addiu $v0, $zero, 0x44c
    goto label_0x6a2ec4;                                        // 0x006a2dfc: b 0x6a2ec4
    v0 = 2;                                                     // 0x006a2e00: addiu $v0, $zero, 2
label_0x6a2e04:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a2e04: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a2e08: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006a2e0c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006a2e10: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x6a2e24;                          // 0x006a2e14: bc1t 0x6a2e24
    /* nop */                                                   // 0x006a2e18: nop 
    goto label_0x6a2ec4;                                        // 0x006a2e1c: b 0x6a2ec4
    v0 = 0xff;                                                  // 0x006a2e20: addiu $v0, $zero, 0xff
label_0x6a2e24:
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006a2e24: lhu $v1, 0x1f2($s0)
    v0 = v1 + -0x66;                                            // 0x006a2e28: addiu $v0, $v1, -0x66
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006a2e2c: sltiu $at, $v0, 2
    if (at != 0) goto label_0x6a2e48;                           // 0x006a2e30: bnez $at, 0x6a2e48
    v0 = 0x442f << 16;                                          // 0x006a2e34: lui $v0, 0x442f
    v0 = 0x70;                                                  // 0x006a2e38: addiu $v0, $zero, 0x70
    if (v1 != v0) goto label_0x6a2e8c;                          // 0x006a2e3c: bne $v1, $v0, 0x6a2e8c
    /* nop */                                                   // 0x006a2e40: nop 
    v0 = 0x442f << 16;                                          // 0x006a2e44: lui $v0, 0x442f
label_0x6a2e48:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a2e48: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a2e4c: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006a2e50: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x6a2e64;                         // 0x006a2e54: bc1f 0x6a2e64
    v0 = 0x4461 << 16;                                          // 0x006a2e58: lui $v0, 0x4461
    goto label_0x6a2ec4;                                        // 0x006a2e5c: b 0x6a2ec4
    v0 = 1;                                                     // 0x006a2e60: addiu $v0, $zero, 1
label_0x6a2e64:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a2e64: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a2e68: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006a2e6c: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x6a2e80;                         // 0x006a2e70: bc1f 0x6a2e80
    /* nop */                                                   // 0x006a2e74: nop 
    goto label_0x6a2e84;                                        // 0x006a2e78: b 0x6a2e84
    v0 = 3;                                                     // 0x006a2e7c: addiu $v0, $zero, 3
label_0x6a2e80:
    v0 = 0xff;                                                  // 0x006a2e80: addiu $v0, $zero, 0xff
label_0x6a2e84:
    goto label_0x6a2ec8;                                        // 0x006a2e84: b 0x6a2ec8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a2e88: ld $ra, 0x20($sp)
label_0x6a2e8c:
    v0 = *(int16_t*)((s0) + 0xd06);                             // 0x006a2e8c: lh $v0, 0xd06($s0)
    if (v0 != 0) goto label_0x6a2eb4;                           // 0x006a2e90: bnez $v0, 0x6a2eb4
    v0 = 0x442f << 16;                                          // 0x006a2e94: lui $v0, 0x442f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a2e98: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a2e9c: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006a2ea0: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x6a2eb4;                         // 0x006a2ea4: bc1f 0x6a2eb4
    /* nop */                                                   // 0x006a2ea8: nop 
    goto label_0x6a2ec4;                                        // 0x006a2eac: b 0x6a2ec4
    v0 = 0;                                                     // 0x006a2eb0: move $v0, $zero
label_0x6a2eb4:
    v0 = *(int16_t*)((s0) + 0xd08);                             // 0x006a2eb4: lh $v0, 0xd08($s0)
    if (v0 > 0) goto label_0x6a2ec4;                            // 0x006a2eb8: bgtz $v0, 0x6a2ec4
    v0 = 0;                                                     // 0x006a2ebc: move $v0, $zero
    v0 = 2;                                                     // 0x006a2ec0: addiu $v0, $zero, 2
label_0x6a2ec4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a2ec4: ld $ra, 0x20($sp)
label_0x6a2ec8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006a2ec8: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006a2ecc: lq $s0, 0x10($sp)
    return;                                                     // 0x006a2ed0: jr $ra
    sp = sp + 0x30;                                             // 0x006a2ed4: addiu $sp, $sp, 0x30
}