void func_00549d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00549d50: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00549d54: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00549d58: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00549d5c: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x00549d60: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00549d64: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x00549d68: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00549d6c: sq $s0, 0x10($sp)
    s1 = a2;                                                    // 0x00549d70: move $s1, $a2
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x00549d74: swc1 $f22, 8($sp)
    s0 = a3;                                                    // 0x00549d78: move $s0, $a3
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00549d7c: swc1 $f21, 4($sp)
    a0 = sp + 0x80;                                             // 0x00549d80: addiu $a0, $sp, 0x80
    FPU_F22 = FPU_F12;                                          // 0x00549d84: mov.s $f22, $f12
    a1 = s1;                                                    // 0x00549d88: move $a1, $s1
    FPU_F21 = FPU_F13;                                          // 0x00549d8c: mov.s $f21, $f13
    a2 = s3;                                                    // 0x00549d90: move $a2, $s3
    func_00343410();  // 343410                                 // 0x00549d94: jal 0x343410
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00549d98: swc1 $f20, 0($sp)
    a0 = sp + 0x70;                                             // 0x00549d9c: addiu $a0, $sp, 0x70
    a1 = s2;                                                    // 0x00549da0: move $a1, $s2
    func_00343410();  // 343410                                 // 0x00549da4: jal 0x343410
    a2 = s3;                                                    // 0x00549da8: move $a2, $s3
    a0 = sp + 0x80;                                             // 0x00549dac: addiu $a0, $sp, 0x80
    func_00191ba0();  // 191ba0                                 // 0x00549db0: jal 0x191ba0
    a1 = sp + 0x70;                                             // 0x00549db4: addiu $a1, $sp, 0x70
    FPU_F20 = FPU_F0;                                           // 0x00549db8: mov.s $f20, $f0
    a0 = sp + 0x80;                                             // 0x00549dbc: addiu $a0, $sp, 0x80
    a1 = s1;                                                    // 0x00549dc0: move $a1, $s1
    func_00343410();  // 343410                                 // 0x00549dc4: jal 0x343410
    a2 = s2;                                                    // 0x00549dc8: move $a2, $s2
    a0 = sp + 0x70;                                             // 0x00549dcc: addiu $a0, $sp, 0x70
    a1 = s3;                                                    // 0x00549dd0: move $a1, $s3
    func_00343410();  // 343410                                 // 0x00549dd4: jal 0x343410
    a2 = s2;                                                    // 0x00549dd8: move $a2, $s2
    a0 = sp + 0x80;                                             // 0x00549ddc: addiu $a0, $sp, 0x80
    func_00191ba0();  // 191ba0                                 // 0x00549de0: jal 0x191ba0
    a1 = sp + 0x70;                                             // 0x00549de4: addiu $a1, $sp, 0x70
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00549de8: mtc1 $zero, $f1
    /* nop */                                                   // 0x00549dec: nop 
    FPU_cond = (FPU_F20 < FPU_F1);                              // 0x00549df0: c.lt.s $f20, $f1
    if (FPU_cond) goto label_0x549edc;                          // 0x00549df4: bc1t 0x549edc
    /* nop */                                                   // 0x00549df8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00549dfc: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x549edc;                          // 0x00549e00: bc1t 0x549edc
    a1 = s2;                                                    // 0x00549e04: move $a1, $s2
    a0 = s3;                                                    // 0x00549e08: move $a0, $s3
    a2 = s1;                                                    // 0x00549e0c: move $a2, $s1
    func_003440b0();  // 3440b0                                 // 0x00549e10: jal 0x3440b0
    a3 = sp + 0x60;                                             // 0x00549e14: addiu $a3, $sp, 0x60
    a0 = s1;                                                    // 0x00549e18: move $a0, $s1
    func_00191ac0();  // 191ac0                                 // 0x00549e1c: jal 0x191ac0
    a1 = sp + 0x60;                                             // 0x00549e20: addiu $a1, $sp, 0x60
    FPU_F1 = FPU_F21 + FPU_F22;                                 // 0x00549e24: add.s $f1, $f21, $f22
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00549e28: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x549e3c;                          // 0x00549e2c: bc1t 0x549e3c
    v0 = 0;                                                     // 0x00549e30: move $v0, $zero
    goto label_0x54a014;                                        // 0x00549e34: b 0x54a014
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00549e38: ld $ra, 0x50($sp)
label_0x549e3c:
    FPU_cond = (FPU_F0 < FPU_F22);                              // 0x00549e3c: c.lt.s $f0, $f22
    if (!FPU_cond) goto label_0x549eb4;                         // 0x00549e40: bc1f 0x549eb4
    a0 = sp + 0x80;                                             // 0x00549e44: addiu $a0, $sp, 0x80
    FPU_ACC = FPU_F22 * FPU_F22;                                // 0x00549e48: mula.s $f22, $f22
    func_003449c0();  // 3449c0                                 // 0x00549e4c: jal 0x3449c0
    FPU_F12 = FPU_ACC - FPU_F0 * FPU_F0;                        // 0x00549e50: msub.s $f12, $f0, $f0
    FPU_F20 = FPU_F0;                                           // 0x00549e54: mov.s $f20, $f0
    a0 = s3;                                                    // 0x00549e58: move $a0, $s3
    func_00191ac0();  // 191ac0                                 // 0x00549e5c: jal 0x191ac0
    a1 = sp + 0x60;                                             // 0x00549e60: addiu $a1, $sp, 0x60
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x00549e64: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x549e8c;                         // 0x00549e68: bc1f 0x549e8c
    a1 = s3;                                                    // 0x00549e6c: move $a1, $s3
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x00549e70: lwc1 $f0, 0($s3)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00549e74: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s3) + 4);  // Load float                // 0x00549e78: lwc1 $f0, 4($s3)
    *(float*)((s0) + 4) = FPU_F0;  // Store float               // 0x00549e7c: swc1 $f0, 4($s0)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x00549e80: lwc1 $f0, 8($s3)
    goto label_0x54a00c;                                        // 0x00549e84: b 0x54a00c
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00549e88: swc1 $f0, 8($s0)
label_0x549e8c:
    a0 = sp + 0x80;                                             // 0x00549e8c: addiu $a0, $sp, 0x80
    func_00343410();  // 343410                                 // 0x00549e90: jal 0x343410
    a2 = sp + 0x60;                                             // 0x00549e94: addiu $a2, $sp, 0x60
    FPU_F12 = FPU_F20;                                          // 0x00549e98: mov.s $f12, $f20
    a2 = s0;                                                    // 0x00549e9c: move $a2, $s0
    a0 = sp + 0x80;                                             // 0x00549ea0: addiu $a0, $sp, 0x80
    func_00343f30();  // 343f30                                 // 0x00549ea4: jal 0x343f30
    a1 = sp + 0x60;                                             // 0x00549ea8: addiu $a1, $sp, 0x60
    goto label_0x54a010;                                        // 0x00549eac: b 0x54a010
    v0 = 1;                                                     // 0x00549eb0: addiu $v0, $zero, 1
label_0x549eb4:
    a1 = sp + 0x60;                                             // 0x00549eb4: addiu $a1, $sp, 0x60
    func_00343410();  // 343410                                 // 0x00549eb8: jal 0x343410
    a2 = s1;                                                    // 0x00549ebc: move $a2, $s1
    a1 = s1;                                                    // 0x00549ec0: move $a1, $s1
    a2 = s0;                                                    // 0x00549ec4: move $a2, $s0
    FPU_F12 = FPU_F22;                                          // 0x00549ec8: mov.s $f12, $f22
    func_00343f30();  // 343f30                                 // 0x00549ecc: jal 0x343f30
    a0 = sp + 0x80;                                             // 0x00549ed0: addiu $a0, $sp, 0x80
    goto label_0x54a00c;                                        // 0x00549ed4: b 0x54a00c
    /* nop */                                                   // 0x00549ed8: nop 
label_0x549edc:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00549edc: mtc1 $zero, $f0
    /* nop */                                                   // 0x00549ee0: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00549ee4: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x549f64;                         // 0x00549ee8: bc1f 0x549f64
    a0 = s1;                                                    // 0x00549eec: move $a0, $s1
    a0 = s1;                                                    // 0x00549ef0: move $a0, $s1
    func_00191ac0();  // 191ac0                                 // 0x00549ef4: jal 0x191ac0
    a1 = s3;                                                    // 0x00549ef8: move $a1, $s3
    FPU_F1 = FPU_F21 + FPU_F22;                                 // 0x00549efc: add.s $f1, $f21, $f22
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00549f00: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x549f14;                          // 0x00549f04: bc1t 0x549f14
    v0 = 0;                                                     // 0x00549f08: move $v0, $zero
    goto label_0x54a010;                                        // 0x00549f0c: b 0x54a010
    /* nop */                                                   // 0x00549f10: nop 
label_0x549f14:
    FPU_cond = (FPU_F0 < FPU_F22);                              // 0x00549f14: c.lt.s $f0, $f22
    if (!FPU_cond) goto label_0x549f3c;                         // 0x00549f18: bc1f 0x549f3c
    a1 = s3;                                                    // 0x00549f1c: move $a1, $s3
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x00549f20: lwc1 $f0, 0($s3)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00549f24: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s3) + 4);  // Load float                // 0x00549f28: lwc1 $f0, 4($s3)
    *(float*)((s0) + 4) = FPU_F0;  // Store float               // 0x00549f2c: swc1 $f0, 4($s0)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x00549f30: lwc1 $f0, 8($s3)
    goto label_0x54a00c;                                        // 0x00549f34: b 0x54a00c
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00549f38: swc1 $f0, 8($s0)
label_0x549f3c:
    a0 = sp + 0x80;                                             // 0x00549f3c: addiu $a0, $sp, 0x80
    func_00343410();  // 343410                                 // 0x00549f40: jal 0x343410
    a2 = s1;                                                    // 0x00549f44: move $a2, $s1
    a1 = s1;                                                    // 0x00549f48: move $a1, $s1
    a2 = s0;                                                    // 0x00549f4c: move $a2, $s0
    FPU_F12 = FPU_F22;                                          // 0x00549f50: mov.s $f12, $f22
    func_00343f30();  // 343f30                                 // 0x00549f54: jal 0x343f30
    a0 = sp + 0x80;                                             // 0x00549f58: addiu $a0, $sp, 0x80
    goto label_0x54a00c;                                        // 0x00549f5c: b 0x54a00c
    /* nop */                                                   // 0x00549f60: nop 
label_0x549f64:
    func_00191ac0();  // 191ac0                                 // 0x00549f64: jal 0x191ac0
    a1 = s2;                                                    // 0x00549f68: move $a1, $s2
    FPU_F1 = FPU_F21 + FPU_F22;                                 // 0x00549f6c: add.s $f1, $f21, $f22
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00549f70: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x549f84;                          // 0x00549f74: bc1t 0x549f84
    v0 = 0;                                                     // 0x00549f78: move $v0, $zero
    goto label_0x54a010;                                        // 0x00549f7c: b 0x54a010
    /* nop */                                                   // 0x00549f80: nop 
label_0x549f84:
    FPU_cond = (FPU_F0 < FPU_F22);                              // 0x00549f84: c.lt.s $f0, $f22
    if (!FPU_cond) goto label_0x549fec;                         // 0x00549f88: bc1f 0x549fec
    a1 = s2;                                                    // 0x00549f8c: move $a1, $s2
    a0 = s3;                                                    // 0x00549f90: move $a0, $s3
    a1 = s2;                                                    // 0x00549f94: move $a1, $s2
    a2 = s1;                                                    // 0x00549f98: move $a2, $s1
    func_003440b0();  // 3440b0                                 // 0x00549f9c: jal 0x3440b0
    a3 = sp + 0x60;                                             // 0x00549fa0: addiu $a3, $sp, 0x60
    a0 = s1;                                                    // 0x00549fa4: move $a0, $s1
    func_00191ac0();  // 191ac0                                 // 0x00549fa8: jal 0x191ac0
    a1 = sp + 0x60;                                             // 0x00549fac: addiu $a1, $sp, 0x60
    FPU_ACC = FPU_F22 * FPU_F22;                                // 0x00549fb0: mula.s $f22, $f22
    func_003449c0();  // 3449c0                                 // 0x00549fb4: jal 0x3449c0
    FPU_F12 = FPU_ACC - FPU_F0 * FPU_F0;                        // 0x00549fb8: msub.s $f12, $f0, $f0
    FPU_F20 = FPU_F0;                                           // 0x00549fbc: mov.s $f20, $f0
    a1 = s3;                                                    // 0x00549fc0: move $a1, $s3
    a2 = s2;                                                    // 0x00549fc4: move $a2, $s2
    func_00343410();  // 343410                                 // 0x00549fc8: jal 0x343410
    a0 = sp + 0x80;                                             // 0x00549fcc: addiu $a0, $sp, 0x80
    FPU_F12 = FPU_F20;                                          // 0x00549fd0: mov.s $f12, $f20
    a2 = s0;                                                    // 0x00549fd4: move $a2, $s0
    a0 = sp + 0x80;                                             // 0x00549fd8: addiu $a0, $sp, 0x80
    func_00343f30();  // 343f30                                 // 0x00549fdc: jal 0x343f30
    a1 = sp + 0x60;                                             // 0x00549fe0: addiu $a1, $sp, 0x60
    goto label_0x54a00c;                                        // 0x00549fe4: b 0x54a00c
    /* nop */                                                   // 0x00549fe8: nop 
label_0x549fec:
    a0 = sp + 0x80;                                             // 0x00549fec: addiu $a0, $sp, 0x80
    func_00343410();  // 343410                                 // 0x00549ff0: jal 0x343410
    a2 = s1;                                                    // 0x00549ff4: move $a2, $s1
    a1 = s1;                                                    // 0x00549ff8: move $a1, $s1
    a2 = s0;                                                    // 0x00549ffc: move $a2, $s0
    FPU_F12 = FPU_F22;                                          // 0x0054a000: mov.s $f12, $f22
    func_00343f30();  // 343f30                                 // 0x0054a004: jal 0x343f30
    a0 = sp + 0x80;                                             // 0x0054a008: addiu $a0, $sp, 0x80
label_0x54a00c:
    v0 = 1;                                                     // 0x0054a00c: addiu $v0, $zero, 1
label_0x54a010:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0054a010: ld $ra, 0x50($sp)
label_0x54a014:
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0054a014: lwc1 $f22, 8($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0054a018: lq $s3, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0054a01c: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0054a020: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054a024: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0054a028: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0054a02c: lq $s0, 0x10($sp)
    return;                                                     // 0x0054a030: jr $ra
    sp = sp + 0x90;                                             // 0x0054a034: addiu $sp, $sp, 0x90
}