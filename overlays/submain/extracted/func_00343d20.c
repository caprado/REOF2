void func_00343d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x00343d20: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x00343d24: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x00343d28: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x00343d2c: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x00343d30: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x00343d34: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00343d38: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x00343d3c: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00343d40: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x00343d44: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00343d48: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00343d4c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00343d50: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00343d54: swc1 $f20, 0($sp)
    func_003438b0();  // 3438b0                                 // 0x00343d58: jal 0x3438b0
    FPU_F20 = FPU_F12;                                          // 0x00343d5c: mov.s $f20, $f12
    v1 = 1;                                                     // 0x00343d60: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x343d74;                          // 0x00343d64: bne $v0, $v1, 0x343d74
    /* nop */                                                   // 0x00343d68: nop 
    goto label_0x343ef4;                                        // 0x00343d6c: b 0x343ef4
    v0 = v1;                                                    // 0x00343d70: move $v0, $v1
label_0x343d74:
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x00343d74: lwc1 $f0, 0($s4)
    s0 = sp + 0xdc;                                             // 0x00343d78: addiu $s0, $sp, 0xdc
    FPU_F20 = FPU_F20 * FPU_F20;                                // 0x00343d7c: mul.s $f20, $f20, $f20
    s3 = 0;                                                     // 0x00343d80: move $s3, $zero
    s2 = sp + 0xd4;                                             // 0x00343d84: addiu $s2, $sp, 0xd4
    s1 = sp + 0xcc;                                             // 0x00343d88: addiu $s1, $sp, 0xcc
    s6 = sp + 0xc4;                                             // 0x00343d8c: addiu $s6, $sp, 0xc4
    s7 = sp + 0xb4;                                             // 0x00343d90: addiu $s7, $sp, 0xb4
    fp = sp + 0xbc;                                             // 0x00343d94: addiu $fp, $sp, 0xbc
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00343d98: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xd8) = FPU_F0;  // Store float            // 0x00343d9c: swc1 $f0, 0xd8($sp)
    FPU_F0 = *(float*)((s4) + 4);  // Load float                // 0x00343da0: lwc1 $f0, 4($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00343da4: cvt.s.w $f0, $f0
    goto label_0x343ee4;                                        // 0x00343da8: b 0x343ee4
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00343dac: swc1 $f0, 0($s0)
label_0x343db0:
    v0 = s3 + 1;                                                // 0x00343db0: addiu $v0, $s3, 1
    v1 = s5 + v1;                                               // 0x00343db4: addu $v1, $s5, $v1
    v0 = v0 & 3;                                                // 0x00343db8: andi $v0, $v0, 3
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x00343dbc: lwc1 $f0, 0($v1)
    v0 = v0 << 3;                                               // 0x00343dc0: sll $v0, $v0, 3
    v0 = s5 + v0;                                               // 0x00343dc4: addu $v0, $s5, $v0
    a0 = sp + 0xd0;                                             // 0x00343dc8: addiu $a0, $sp, 0xd0
    a1 = sp + 0xc8;                                             // 0x00343dcc: addiu $a1, $sp, 0xc8
    a2 = sp + 0xd8;                                             // 0x00343dd0: addiu $a2, $sp, 0xd8
    a3 = sp + 0xc0;                                             // 0x00343dd4: addiu $a3, $sp, 0xc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00343dd8: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xd0) = FPU_F0;  // Store float            // 0x00343ddc: swc1 $f0, 0xd0($sp)
    FPU_F0 = *(float*)((v1) + 4);  // Load float                // 0x00343de0: lwc1 $f0, 4($v1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00343de4: cvt.s.w $f0, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00343de8: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00343dec: lwc1 $f0, 0($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00343df0: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xc8) = FPU_F0;  // Store float            // 0x00343df4: swc1 $f0, 0xc8($sp)
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x00343df8: lwc1 $f0, 4($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00343dfc: cvt.s.w $f0, $f0
    func_00344150();  // 344150                                 // 0x00343e00: jal 0x344150
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00343e04: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((sp) + 0xc0);  // Load float             // 0x00343e08: lwc1 $f1, 0xc0($sp)
    FPU_F0 = *(float*)((sp) + 0xd8);  // Load float             // 0x00343e0c: lwc1 $f0, 0xd8($sp)
    FPU_F3 = *(float*)(s6);  // Load float                      // 0x00343e10: lwc1 $f3, 0($s6)
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x00343e14: lwc1 $f2, 0($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00343e18: sub.s $f0, $f1, $f0
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00343e1c: sub.s $f2, $f3, $f2
    FPU_ACC = FPU_F0 * FPU_F0;                                  // 0x00343e20: mula.s $f0, $f0
    FPU_F0 = FPU_ACC + FPU_F2 * FPU_F2;                         // 0x00343e24: madd.s $f0, $f2, $f2
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x00343e28: c.le.s $f0, $f20
    if (!FPU_cond) goto label_0x343ee0;                         // 0x00343e2c: bc1f 0x343ee0
    a0 = sp + 0xb8;                                             // 0x00343e30: addiu $a0, $sp, 0xb8
    a1 = sp + 0xd0;                                             // 0x00343e34: addiu $a1, $sp, 0xd0
    func_00343480();  // 343480                                 // 0x00343e38: jal 0x343480
    a2 = sp + 0xc0;                                             // 0x00343e3c: addiu $a2, $sp, 0xc0
    a0 = sp + 0xb0;                                             // 0x00343e40: addiu $a0, $sp, 0xb0
    a1 = sp + 0xc8;                                             // 0x00343e44: addiu $a1, $sp, 0xc8
    func_00343480();  // 343480                                 // 0x00343e48: jal 0x343480
    a2 = sp + 0xc0;                                             // 0x00343e4c: addiu $a2, $sp, 0xc0
    FPU_F4 = *(float*)((sp) + 0xb8);  // Load float             // 0x00343e50: lwc1 $f4, 0xb8($sp)
    FPU_F3 = *(float*)((sp) + 0xb0);  // Load float             // 0x00343e54: lwc1 $f3, 0xb0($sp)
    FPU_F2 = *(float*)(fp);  // Load float                      // 0x00343e58: lwc1 $f2, 0($fp)
    FPU_F1 = *(float*)(s7);  // Load float                      // 0x00343e5c: lwc1 $f1, 0($s7)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00343e60: mtc1 $zero, $f0
    FPU_ACC = FPU_F4 * FPU_F3;                                  // 0x00343e64: mula.s $f4, $f3
    FPU_F1 = FPU_ACC + FPU_F2 * FPU_F1;                         // 0x00343e68: madd.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00343e6c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x343e80;                         // 0x00343e70: bc1f 0x343e80
    v0 = 1;                                                     // 0x00343e74: addiu $v0, $zero, 1
    goto label_0x343ef8;                                        // 0x00343e78: b 0x343ef8
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x00343e7c: ld $ra, 0xa0($sp)
label_0x343e80:
    FPU_F2 = *(float*)((sp) + 0xd8);  // Load float             // 0x00343e80: lwc1 $f2, 0xd8($sp)
    FPU_F0 = *(float*)((sp) + 0xd0);  // Load float             // 0x00343e84: lwc1 $f0, 0xd0($sp)
    FPU_F3 = *(float*)(s0);  // Load float                      // 0x00343e88: lwc1 $f3, 0($s0)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x00343e8c: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x00343e90: sub.s $f0, $f2, $f0
    FPU_F1 = FPU_F3 - FPU_F1;                                   // 0x00343e94: sub.s $f1, $f3, $f1
    FPU_ACC = FPU_F0 * FPU_F0;                                  // 0x00343e98: mula.s $f0, $f0
    FPU_F0 = FPU_ACC + FPU_F1 * FPU_F1;                         // 0x00343e9c: madd.s $f0, $f1, $f1
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x00343ea0: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x343eb4;                         // 0x00343ea4: bc1f 0x343eb4
    v0 = 1;                                                     // 0x00343ea8: addiu $v0, $zero, 1
    goto label_0x343ef4;                                        // 0x00343eac: b 0x343ef4
    /* nop */                                                   // 0x00343eb0: nop 
label_0x343eb4:
    FPU_F0 = *(float*)((sp) + 0xc8);  // Load float             // 0x00343eb4: lwc1 $f0, 0xc8($sp)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x00343eb8: lwc1 $f1, 0($s1)
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x00343ebc: sub.s $f0, $f2, $f0
    FPU_F1 = FPU_F3 - FPU_F1;                                   // 0x00343ec0: sub.s $f1, $f3, $f1
    FPU_ACC = FPU_F0 * FPU_F0;                                  // 0x00343ec4: mula.s $f0, $f0
    FPU_F0 = FPU_ACC + FPU_F1 * FPU_F1;                         // 0x00343ec8: madd.s $f0, $f1, $f1
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x00343ecc: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x343ee0;                         // 0x00343ed0: bc1f 0x343ee0
    v0 = 1;                                                     // 0x00343ed4: addiu $v0, $zero, 1
    goto label_0x343ef4;                                        // 0x00343ed8: b 0x343ef4
    /* nop */                                                   // 0x00343edc: nop 
label_0x343ee0:
    s3 = s3 + 1;                                                // 0x00343ee0: addiu $s3, $s3, 1
label_0x343ee4:
    v0 = (s3 < 4) ? 1 : 0;                                      // 0x00343ee4: slti $v0, $s3, 4
    if (v0 != 0) goto label_0x343db0;                           // 0x00343ee8: bnez $v0, 0x343db0
    v1 = s3 << 3;                                               // 0x00343eec: sll $v1, $s3, 3
    v0 = 0;                                                     // 0x00343ef0: move $v0, $zero
label_0x343ef4:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x00343ef4: ld $ra, 0xa0($sp)
label_0x343ef8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00343ef8: lwc1 $f20, 0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x00343efc: lq $fp, 0x90($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x00343f00: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x00343f04: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00343f08: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00343f0c: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00343f10: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00343f14: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00343f18: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00343f1c: lq $s0, 0x10($sp)
    return;                                                     // 0x00343f20: jr $ra
    sp = sp + 0xe0;                                             // 0x00343f24: addiu $sp, $sp, 0xe0
}