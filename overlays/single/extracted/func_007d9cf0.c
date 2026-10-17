void func_007d9cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x007d9cf0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x007d9cf4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x007d9cf8: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x007d9cfc: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x007d9d00: sq $s3, 0x40($sp)
    s4 = 0;                                                     // 0x007d9d04: move $s4, $zero
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x007d9d08: sq $s2, 0x30($sp)
    s3 = sp + 0x84;                                             // 0x007d9d0c: addiu $s3, $sp, 0x84
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x007d9d10: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x007d9d14: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007d9d18: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x007d9d1c: move $s1, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007d9d20: swc1 $f20, 0($sp)
    s0 = a2;                                                    // 0x007d9d24: move $s0, $a2
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x007d9d28: lwc1 $f0, 0($a1)
    s5 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x007d9d2c: lw $s5, -0x61a8($gp)
    FPU_F20 = FPU_F12;                                          // 0x007d9d30: mov.s $f20, $f12
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x007d9d34: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x007d9d38: mfc1 $v0, $f0
    /* nop */                                                   // 0x007d9d3c: nop 
    *(uint32_t*)((sp) + 0x88) = v0;                             // 0x007d9d40: sw $v0, 0x88($sp)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x007d9d44: lwc1 $f0, 8($a1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x007d9d48: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x007d9d4c: mfc1 $v0, $f0
    goto label_0x7d9eac;                                        // 0x007d9d50: b 0x7d9eac
    *(uint32_t*)((sp) + 0x8c) = v0;                             // 0x007d9d54: sw $v0, 0x8c($sp)
label_0x7d9d58:
    v0 = *(uint8_t*)((s5) + 0x3c);                              // 0x007d9d58: lbu $v0, 0x3c($s5)
    if (v0 != 0) goto label_0x7d9d6c;                           // 0x007d9d5c: bnez $v0, 0x7d9d6c
    /* nop */                                                   // 0x007d9d60: nop 
    goto label_0x7d9eac;                                        // 0x007d9d64: b 0x7d9eac
    s5 = *(int32_t*)((s5) + 0x28);                              // 0x007d9d68: lw $s5, 0x28($s5)
label_0x7d9d6c:
    v0 = *(uint8_t*)((s5) + 0x3d);                              // 0x007d9d6c: lbu $v0, 0x3d($s5)
    if (v0 == 0) goto label_0x7d9d80;                           // 0x007d9d70: beqz $v0, 0x7d9d80
    /* nop */                                                   // 0x007d9d74: nop 
    goto label_0x7d9eac;                                        // 0x007d9d78: b 0x7d9eac
    s5 = *(int32_t*)((s5) + 0x28);                              // 0x007d9d7c: lw $s5, 0x28($s5)
label_0x7d9d80:
    v1 = *(uint8_t*)((s5) + 0x30);                              // 0x007d9d80: lbu $v1, 0x30($s5)
    v0 = 0x85;                                                  // 0x007d9d84: addiu $v0, $zero, 0x85
    if (v1 == v0) goto label_0x7d9dcc;                          // 0x007d9d88: beq $v1, $v0, 0x7d9dcc
    v0 = 0x81;                                                  // 0x007d9d8c: addiu $v0, $zero, 0x81
    if (v1 == v0) goto label_0x7d9dac;                          // 0x007d9d90: beq $v1, $v0, 0x7d9dac
    a0 = s5;                                                    // 0x007d9d94: move $a0, $s5
    v0 = 0x80;                                                  // 0x007d9d98: addiu $v0, $zero, 0x80
    if (v1 == v0) goto label_0x7d9db0;                          // 0x007d9d9c: beq $v1, $v0, 0x7d9db0
    a1 = sp + 0x88;                                             // 0x007d9da0: addiu $a1, $sp, 0x88
    goto label_0x7d9e10;                                        // 0x007d9da4: b 0x7d9e10
    a0 = s5;                                                    // 0x007d9da8: move $a0, $s5
label_0x7d9dac:
    a1 = sp + 0x88;                                             // 0x007d9dac: addiu $a1, $sp, 0x88
label_0x7d9db0:
    FPU_F12 = FPU_F20;                                          // 0x007d9db0: mov.s $f12, $f20
    func_00343d20();  // 343d20                                 // 0x007d9db4: jal 0x343d20
    a2 = 4;                                                     // 0x007d9db8: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x7d9e2c;                           // 0x007d9dbc: bnez $v0, 0x7d9e2c
    /* nop */                                                   // 0x007d9dc0: nop 
    goto label_0x7d9eac;                                        // 0x007d9dc4: b 0x7d9eac
    s5 = *(int32_t*)((s5) + 0x28);                              // 0x007d9dc8: lw $s5, 0x28($s5)
label_0x7d9dcc:
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x007d9dcc: lwc1 $f0, 0x38($s2)
    a0 = s5;                                                    // 0x007d9dd0: move $a0, $s5
    a1 = sp + 0x80;                                             // 0x007d9dd4: addiu $a1, $sp, 0x80
    a2 = 4;                                                     // 0x007d9dd8: addiu $a2, $zero, 4
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x007d9ddc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x007d9de0: mfc1 $v0, $f0
    /* nop */                                                   // 0x007d9de4: nop 
    *(uint32_t*)((sp) + 0x80) = v0;                             // 0x007d9de8: sw $v0, 0x80($sp)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x007d9dec: lwc1 $f0, 0x40($s2)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x007d9df0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x007d9df4: mfc1 $v0, $f0
    func_003438b0();  // 3438b0                                 // 0x007d9df8: jal 0x3438b0
    *(uint32_t*)(s3) = v0;                                      // 0x007d9dfc: sw $v0, 0($s3)
    if (v0 != 0) goto label_0x7d9e2c;                           // 0x007d9e00: bnez $v0, 0x7d9e2c
    /* nop */                                                   // 0x007d9e04: nop 
    goto label_0x7d9eac;                                        // 0x007d9e08: b 0x7d9eac
    s5 = *(int32_t*)((s5) + 0x28);                              // 0x007d9e0c: lw $s5, 0x28($s5)
label_0x7d9e10:
    a1 = sp + 0x88;                                             // 0x007d9e10: addiu $a1, $sp, 0x88
    func_003438b0();  // 3438b0                                 // 0x007d9e14: jal 0x3438b0
    a2 = 4;                                                     // 0x007d9e18: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x7d9e2c;                           // 0x007d9e1c: bnez $v0, 0x7d9e2c
    /* nop */                                                   // 0x007d9e20: nop 
    goto label_0x7d9eac;                                        // 0x007d9e24: b 0x7d9eac
    s5 = *(int32_t*)((s5) + 0x28);                              // 0x007d9e28: lw $s5, 0x28($s5)
label_0x7d9e2c:
    FPU_F0 = *(float*)((s5) + 0x20);  // Load float             // 0x007d9e2c: lwc1 $f0, 0x20($s5)
    FPU_F2 = *(float*)((s1) + 4);  // Load float                // 0x007d9e30: lwc1 $f2, 4($s1)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007d9e34: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x007d9e38: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x7d9e68;                          // 0x007d9e3c: bc1t 0x7d9e68
    v1 = 0;                                                     // 0x007d9e40: move $v1, $zero
    v0 = 0x4348 << 16;                                          // 0x007d9e44: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007d9e48: mtc1 $v0, $f0
    /* nop */                                                   // 0x007d9e4c: nop 
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x007d9e50: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007d9e54: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x7d9e94;                         // 0x007d9e58: bc1f 0x7d9e94
    /* nop */                                                   // 0x007d9e5c: nop 
    goto label_0x7d9e94;                                        // 0x007d9e60: b 0x7d9e94
    v1 = 1;                                                     // 0x007d9e64: addiu $v1, $zero, 1
label_0x7d9e68:
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x007d9e68: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x7d9e90;                         // 0x007d9e6c: bc1f 0x7d9e90
    /* nop */                                                   // 0x007d9e70: nop 
    FPU_F0 = *(float*)((s5) + 0x24);  // Load float             // 0x007d9e74: lwc1 $f0, 0x24($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007d9e78: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x007d9e7c: c.lt.s $f0, $f2
    if (FPU_cond) goto label_0x7d9e94;                          // 0x007d9e80: bc1t 0x7d9e94
    /* nop */                                                   // 0x007d9e84: nop 
    goto label_0x7d9e94;                                        // 0x007d9e88: b 0x7d9e94
    v1 = 1;                                                     // 0x007d9e8c: addiu $v1, $zero, 1
label_0x7d9e90:
    v1 = 1;                                                     // 0x007d9e90: addiu $v1, $zero, 1
label_0x7d9e94:
    if (v1 == 0) goto label_0x7d9ea8;                           // 0x007d9e94: beqz $v1, 0x7d9ea8
    v0 = s4 << 2;                                               // 0x007d9e98: sll $v0, $s4, 2
    v0 = s0 + v0;                                               // 0x007d9e9c: addu $v0, $s0, $v0
    s4 = s4 + 1;                                                // 0x007d9ea0: addiu $s4, $s4, 1
    *(uint32_t*)(v0) = s5;                                      // 0x007d9ea4: sw $s5, 0($v0)
label_0x7d9ea8:
    s5 = *(int32_t*)((s5) + 0x28);                              // 0x007d9ea8: lw $s5, 0x28($s5)
label_0x7d9eac:
    if (s5 != 0) goto label_0x7d9d58;                           // 0x007d9eac: bnez $s5, 0x7d9d58
    t2 = 0;                                                     // 0x007d9eb0: move $t2, $zero
    goto label_0x7d9f04;                                        // 0x007d9eb4: b 0x7d9f04
    v1 = s4 + -1;                                               // 0x007d9eb8: addiu $v1, $s4, -1
label_0x7d9ebc:
    t1 = t2 + 1;                                                // 0x007d9ebc: addiu $t1, $t2, 1
    goto label_0x7d9ef4;                                        // 0x007d9ec0: b 0x7d9ef4
    t0 = s0 + v0;                                               // 0x007d9ec4: addu $t0, $s0, $v0
label_0x7d9ec8:
    a3 = *(int32_t*)(t0);                                       // 0x007d9ec8: lw $a3, 0($t0)
    a1 = s0 + v0;                                               // 0x007d9ecc: addu $a1, $s0, $v0
    a2 = *(int32_t*)(a1);                                       // 0x007d9ed0: lw $a2, 0($a1)
    a0 = *(uint8_t*)((a3) + 0x32);                              // 0x007d9ed4: lbu $a0, 0x32($a3)
    v0 = *(uint8_t*)((a2) + 0x32);                              // 0x007d9ed8: lbu $v0, 0x32($a2)
    at = (v0 < a0) ? 1 : 0;                                     // 0x007d9edc: slt $at, $v0, $a0
    if (at == 0) goto label_0x7d9ef0;                           // 0x007d9ee0: beqz $at, 0x7d9ef0
    /* nop */                                                   // 0x007d9ee4: nop 
    *(uint32_t*)(t0) = a2;                                      // 0x007d9ee8: sw $a2, 0($t0)
    *(uint32_t*)(a1) = a3;                                      // 0x007d9eec: sw $a3, 0($a1)
label_0x7d9ef0:
    t1 = t1 + 1;                                                // 0x007d9ef0: addiu $t1, $t1, 1
label_0x7d9ef4:
    v0 = (t1 < v1) ? 1 : 0;                                     // 0x007d9ef4: slt $v0, $t1, $v1
    if (v0 != 0) goto label_0x7d9ec8;                           // 0x007d9ef8: bnez $v0, 0x7d9ec8
    v0 = t1 << 2;                                               // 0x007d9efc: sll $v0, $t1, 2
    t2 = t2 + 1;                                                // 0x007d9f00: addiu $t2, $t2, 1
label_0x7d9f04:
    v0 = (t2 < v1) ? 1 : 0;                                     // 0x007d9f04: slt $v0, $t2, $v1
    if (v0 != 0) goto label_0x7d9ebc;                           // 0x007d9f08: bnez $v0, 0x7d9ebc
    v0 = t2 << 2;                                               // 0x007d9f0c: sll $v0, $t2, 2
    v0 = s4;                                                    // 0x007d9f10: move $v0, $s4
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007d9f14: ld $ra, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x007d9f18: lq $s5, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007d9f1c: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x007d9f20: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x007d9f24: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x007d9f28: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007d9f2c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007d9f30: lq $s0, 0x10($sp)
    return;                                                     // 0x007d9f34: jr $ra
    sp = sp + 0x90;                                             // 0x007d9f38: addiu $sp, $sp, 0x90
}