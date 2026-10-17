void func_00639cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00639cf0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00639cf4: sd $ra, 0x80($sp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00639cf8: mtc1 $zero, $f0
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x00639cfc: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x00639d00: sq $s5, 0x60($sp)
    FPU_cond = (FPU_F0 == FPU_F13);                             // 0x00639d04: c.eq.s $f0, $f13
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00639d08: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00639d0c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00639d10: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00639d14: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x00639d18: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00639d1c: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x00639d20: move $s1, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00639d24: swc1 $f20, 0($sp)
    if (!FPU_cond) goto label_0x639d40;                         // 0x00639d28: bc1f 0x639d40
    s0 = a2;                                                    // 0x00639d2c: move $s0, $a2
    v0 = 0x3f80 << 16;                                          // 0x00639d30: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00639d34: mtc1 $v0, $f12
    goto label_0x639d50;                                        // 0x00639d38: b 0x639d50
    v0 = 0x3f80 << 16;                                          // 0x00639d3c: lui $v0, 0x3f80
label_0x639d40:
    /* nop */                                                   // 0x00639d40: nop 
    /* nop */                                                   // 0x00639d44: nop 
    FPU_F12 = FPU_F12 / FPU_F13;                                // 0x00639d48: div.s $f12, $f12, $f13
    v0 = 0x3f80 << 16;                                          // 0x00639d4c: lui $v0, 0x3f80
label_0x639d50:
    FPU_F16 = v0;  // move to FPU (bit copy)                    // 0x00639d50: mtc1 $v0, $f16
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x00639d54: mtc1 $zero, $f13
    v0 = 0x4040 << 16;                                          // 0x00639d58: lui $v0, 0x4040
    FPU_F18 = v0;  // move to FPU (bit copy)                    // 0x00639d5c: mtc1 $v0, $f18
    FPU_F14 = FPU_F13;                                          // 0x00639d60: mov.s $f14, $f13
    FPU_F15 = FPU_F13;                                          // 0x00639d64: mov.s $f15, $f13
    func_001a49d0();  // 1a49d0                                 // 0x00639d68: jal 0x1a49d0
    FPU_F17 = FPU_F16;                                          // 0x00639d6c: mov.s $f17, $f16
    FPU_F20 = FPU_F0;                                           // 0x00639d70: mov.s $f20, $f0
    s6 = sp + 0x94;                                             // 0x00639d74: addiu $s6, $sp, 0x94
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x00639d78: lwc1 $f1, 0($s0)
    s5 = sp + 0x98;                                             // 0x00639d7c: addiu $s5, $sp, 0x98
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00639d80: lwc1 $f0, 0($s1)
    a0 = sp + 0x90;                                             // 0x00639d84: addiu $a0, $sp, 0x90
    s4 = s1 + 4;                                                // 0x00639d88: addiu $s4, $s1, 4
    s3 = s1 + 8;                                                // 0x00639d8c: addiu $s3, $s1, 8
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639d90: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x00639d94: swc1 $f0, 0x90($sp)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x00639d98: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x00639d9c: lwc1 $f0, 4($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639da0: sub.s $f0, $f1, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00639da4: swc1 $f0, 0($s6)
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x00639da8: lwc1 $f1, 8($s0)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x00639dac: lwc1 $f0, 8($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639db0: sub.s $f0, $f1, $f0
    func_00191a70();  // 191a70                                 // 0x00639db4: jal 0x191a70
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x00639db8: swc1 $f0, 0($s5)
    func_00191e50();  // 191e50                                 // 0x00639dbc: jal 0x191e50
    FPU_F12 = FPU_F0;                                           // 0x00639dc0: mov.s $f12, $f0
    FPU_F20 = FPU_F20 * FPU_F0;                                 // 0x00639dc4: mul.s $f20, $f20, $f0
    func_00191b30();  // 191b30                                 // 0x00639dc8: jal 0x191b30
    a0 = sp + 0x90;                                             // 0x00639dcc: addiu $a0, $sp, 0x90
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x00639dd0: lwc1 $f0, 0x90($sp)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00639dd4: mul.s $f0, $f0, $f20
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x00639dd8: swc1 $f0, 0x90($sp)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x00639ddc: lwc1 $f0, 0($s6)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00639de0: mul.s $f0, $f0, $f20
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00639de4: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x00639de8: lwc1 $f0, 0($s5)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00639dec: mul.s $f0, $f0, $f20
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x00639df0: swc1 $f0, 0($s5)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x00639df4: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x00639df8: lwc1 $f0, 0x90($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00639dfc: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00639e00: swc1 $f0, 0($s2)
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x00639e04: lwc1 $f1, 0($s4)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x00639e08: lwc1 $f0, 0($s6)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00639e0c: add.s $f0, $f1, $f0
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x00639e10: swc1 $f0, 4($s2)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x00639e14: lwc1 $f1, 0($s3)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x00639e18: lwc1 $f0, 0($s5)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00639e1c: add.s $f0, $f1, $f0
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x00639e20: swc1 $f0, 8($s2)
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00639e24: ld $ra, 0x80($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00639e28: lwc1 $f20, 0($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x00639e2c: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00639e30: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00639e34: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00639e38: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00639e3c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00639e40: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00639e44: lq $s0, 0x10($sp)
    return;                                                     // 0x00639e48: jr $ra
    sp = sp + 0xa0;                                             // 0x00639e4c: addiu $sp, $sp, 0xa0
}