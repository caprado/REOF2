void func_005d8cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d8cf0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d8cf4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d8cf8: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x005d8cfc: lw $a1, 0x24($a0)
    if (a1 == 0) goto label_0x5d8d38;                           // 0x005d8d00: beqz $a1, 0x5d8d38
    s0 = a0;                                                    // 0x005d8d04: move $s0, $a0
    a2 = *(uint8_t*)((s0) + 0xc42);                             // 0x005d8d08: lbu $a2, 0xc42($s0)
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x005d8d0c: lbu $v0, 0xc43($s0)
    v1 = a2 << 2;                                               // 0x005d8d10: sll $v1, $a2, 2
    v1 = v1 + a2;                                               // 0x005d8d14: addu $v1, $v1, $a2
    v0 = v0 << 1;                                               // 0x005d8d18: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x005d8d1c: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x005d8d20: addu $v1, $v1, $s0
    v0 = v0 + v1;                                               // 0x005d8d24: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x005d8d28: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x005d8d2c: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x5d8d48;                           // 0x005d8d30: beqz $at, 0x5d8d48
    /* nop */                                                   // 0x005d8d34: nop 
label_0x5d8d38:
    func_005d8c20();  // 5d8c20                                 // 0x005d8d38: jal 0x5d8c20
    a0 = s0;                                                    // 0x005d8d3c: move $a0, $s0
    goto label_0x5d8fa8;                                        // 0x005d8d40: b 0x5d8fa8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d8d44: ld $ra, 0x10($sp)
label_0x5d8d48:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005d8d48: lbu $v1, 8($s0)
    v0 = 2;                                                     // 0x005d8d4c: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xbfc) = v1;                             // 0x005d8d50: sb $v1, 0xbfc($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005d8d54: lbu $v1, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v1;                             // 0x005d8d58: sb $v1, 0xbfd($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005d8d5c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005d8d60: sb $zero, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005d8d64: lbu $v1, 0xbfc($s0)
    if (v1 != v0) goto label_0x5d8d9c;                          // 0x005d8d68: bne $v1, $v0, 0x5d8d9c
    /* nop */                                                   // 0x005d8d6c: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005d8d70: lwc1 $f1, 0xbec($s0)
    v0 = 0x4416 << 16;                                          // 0x005d8d74: lui $v0, 0x4416
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d8d78: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d8d7c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d8d80: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d8d9c;                         // 0x005d8d84: bc1f 0x5d8d9c
    v1 = 1;                                                     // 0x005d8d88: addiu $v1, $zero, 1
    v0 = 3;                                                     // 0x005d8d8c: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005d8d90: sb $v1, 8($s0)
    goto label_0x5d8f94;                                        // 0x005d8d94: b 0x5d8f94
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005d8d98: sb $v0, 9($s0)
label_0x5d8d9c:
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x005d8d9c: lbu $a0, 4($s0)
    v0 = 3;                                                     // 0x005d8da0: addiu $v0, $zero, 3
    if (a0 != v0) goto label_0x5d8e1c;                          // 0x005d8da4: bne $a0, $v0, 0x5d8e1c
    v0 = 3;                                                     // 0x005d8da8: addiu $v0, $zero, 3
    at = 0x49 << 16;                                            // 0x005d8dac: lui $at, 0x49
    v0 = 0x4000 << 16;                                          // 0x005d8db0: lui $v0, 0x4000
    a2 = g_0048fff4;  // Global at 0x0048fff4                   // 0x005d8db4: lw $a2, -0xc($at)
    v0 = a2 & v0;                                               // 0x005d8db8: and $v0, $a2, $v0
    if (v0 == 0) goto label_0x5d8de0;                           // 0x005d8dbc: beqz $v0, 0x5d8de0
    v0 = 0x8000 << 16;                                          // 0x005d8dc0: lui $v0, 0x8000
    at = 0x49 << 16;                                            // 0x005d8dc4: lui $at, 0x49
    v0 = 0x800 << 16;                                           // 0x005d8dc8: lui $v0, 0x800
    v1 = g_0048fffc;  // Global at 0x0048fffc                   // 0x005d8dcc: lw $v1, -4($at)
    v0 = v1 & v0;                                               // 0x005d8dd0: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5d8e00;                           // 0x005d8dd4: beqz $v0, 0x5d8e00
    /* nop */                                                   // 0x005d8dd8: nop 
    v0 = 0x8000 << 16;                                          // 0x005d8ddc: lui $v0, 0x8000
label_0x5d8de0:
    v0 = a2 & v0;                                               // 0x005d8de0: and $v0, $a2, $v0
    if (v0 == 0) goto label_0x5d8e18;                           // 0x005d8de4: beqz $v0, 0x5d8e18
    at = 0x49 << 16;                                            // 0x005d8de8: lui $at, 0x49
    v0 = 0x1000 << 16;                                          // 0x005d8dec: lui $v0, 0x1000
    v1 = g_0048fffc;  // Global at 0x0048fffc                   // 0x005d8df0: lw $v1, -4($at)
    v0 = v1 & v0;                                               // 0x005d8df4: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5d8e18;                           // 0x005d8df8: bnez $v0, 0x5d8e18
    /* nop */                                                   // 0x005d8dfc: nop 
label_0x5d8e00:
    a0 = s0;                                                    // 0x005d8e00: move $a0, $s0
    a1 = 1;                                                     // 0x005d8e04: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d8e08: jal 0x5d9860
    a2 = 0xe;                                                   // 0x005d8e0c: addiu $a2, $zero, 0xe
    goto label_0x5d8fa4;                                        // 0x005d8e10: b 0x5d8fa4
    /* nop */                                                   // 0x005d8e14: nop 
label_0x5d8e18:
    v0 = 3;                                                     // 0x005d8e18: addiu $v0, $zero, 3
label_0x5d8e1c:
    if (a0 != v0) goto label_0x5d8ef0;                          // 0x005d8e1c: bne $a0, $v0, 0x5d8ef0
    /* nop */                                                   // 0x005d8e20: nop 
    FPU_F1 = *(float*)((a1) + 0x3c);  // Load float             // 0x005d8e24: lwc1 $f1, 0x3c($a1)
    v0 = 0x41f0 << 16;                                          // 0x005d8e28: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d8e2c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d8e30: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d8e34: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5d8ef4;                          // 0x005d8e38: bc1t 0x5d8ef4
    a0 = s0;                                                    // 0x005d8e3c: move $a0, $s0
    FPU_F1 = *(float*)((a1) + 0x40);  // Load float             // 0x005d8e40: lwc1 $f1, 0x40($a1)
    v0 = 0x4496 << 16;                                          // 0x005d8e44: lui $v0, 0x4496
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d8e48: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d8e4c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d8e50: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5d8ef0;                         // 0x005d8e54: bc1f 0x5d8ef0
    /* nop */                                                   // 0x005d8e58: nop 
    FPU_F12 = *(float*)((s0) + 0xbd4);  // Load float           // 0x005d8e5c: lwc1 $f12, 0xbd4($s0)
    a0 = s0;                                                    // 0x005d8e60: move $a0, $s0
    a2 = 0x2aa8;                                                // 0x005d8e64: addiu $a2, $zero, 0x2aa8
    func_0057b050();  // 57b050                                 // 0x005d8e68: jal 0x57b050
    a3 = 0xe;                                                   // 0x005d8e6c: addiu $a3, $zero, 0xe
    if (v0 == 0) goto label_0x5d8ee0;                           // 0x005d8e70: beqz $v0, 0x5d8ee0
    a0 = s0;                                                    // 0x005d8e74: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x005d8e78: lwc1 $f1, 0x38($s0)
    v0 = 0x44e1 << 16;                                          // 0x005d8e7c: lui $v0, 0x44e1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d8e80: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d8e84: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d8e88: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5d8edc;                          // 0x005d8e8c: bc1t 0x5d8edc
    v0 = 0xf3c;                                                 // 0x005d8e90: addiu $v0, $zero, 0xf3c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d8e94: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d8e98: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d8e9c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d8ea0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d8edc;                         // 0x005d8ea4: bc1f 0x5d8edc
    /* nop */                                                   // 0x005d8ea8: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005d8eac: lh $v0, 0x92($s0)
    at = (v0 < 0x7800) ? 1 : 0;                                 // 0x005d8eb0: slti $at, $v0, 0x7800
    if (at == 0) goto label_0x5d8ec8;                           // 0x005d8eb4: beqz $at, 0x5d8ec8
    a0 = s0;                                                    // 0x005d8eb8: move $a0, $s0
    at = (v0 < -0x77ff) ? 1 : 0;                                // 0x005d8ebc: slti $at, $v0, -0x77ff
    if (at == 0) goto label_0x5d8edc;                           // 0x005d8ec0: beqz $at, 0x5d8edc
    /* nop */                                                   // 0x005d8ec4: nop 
label_0x5d8ec8:
    a1 = 2;                                                     // 0x005d8ec8: addiu $a1, $zero, 2
    func_005d9860();  // 5d9860                                 // 0x005d8ecc: jal 0x5d9860
    a2 = 6;                                                     // 0x005d8ed0: addiu $a2, $zero, 6
    goto label_0x5d8ee8;                                        // 0x005d8ed4: b 0x5d8ee8
    /* nop */                                                   // 0x005d8ed8: nop 
label_0x5d8edc:
    a0 = s0;                                                    // 0x005d8edc: move $a0, $s0
label_0x5d8ee0:
    func_005d95d0();  // 5d95d0                                 // 0x005d8ee0: jal 0x5d95d0
    /* nop */                                                   // 0x005d8ee4: nop 
label_0x5d8ee8:
    goto label_0x5d8fa4;                                        // 0x005d8ee8: b 0x5d8fa4
    /* nop */                                                   // 0x005d8eec: nop 
label_0x5d8ef0:
    a0 = s0;                                                    // 0x005d8ef0: move $a0, $s0
label_0x5d8ef4:
    func_005d8fc0();  // 5d8fc0                                 // 0x005d8ef4: jal 0x5d8fc0
    /* nop */                                                   // 0x005d8ef8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d8efc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d8f00: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x5d8fa4;                           // 0x005d8f04: bnez $v1, 0x5d8fa4
    /* nop */                                                   // 0x005d8f08: nop 
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x005d8f0c: lbu $v1, 4($s0)
    v0 = 3;                                                     // 0x005d8f10: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5d8f74;                          // 0x005d8f14: beq $v1, $v0, 0x5d8f74
    a0 = s0;                                                    // 0x005d8f18: move $a0, $s0
    v0 = 2;                                                     // 0x005d8f1c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5d8f64;                          // 0x005d8f20: beq $v1, $v0, 0x5d8f64
    a0 = s0;                                                    // 0x005d8f24: move $a0, $s0
    v0 = 4;                                                     // 0x005d8f28: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5d8f54;                          // 0x005d8f2c: beq $v1, $v0, 0x5d8f54
    a0 = s0;                                                    // 0x005d8f30: move $a0, $s0
    if (v1 == 0) goto label_0x5d8f44;                           // 0x005d8f34: beqz $v1, 0x5d8f44
    a0 = s0;                                                    // 0x005d8f38: move $a0, $s0
    goto label_0x5d8f84;                                        // 0x005d8f3c: b 0x5d8f84
    a0 = s0;                                                    // 0x005d8f40: move $a0, $s0
label_0x5d8f44:
    func_005d93c0();  // 5d93c0                                 // 0x005d8f44: jal 0x5d93c0
    /* nop */                                                   // 0x005d8f48: nop 
    goto label_0x5d8f8c;                                        // 0x005d8f4c: b 0x5d8f8c
    /* nop */                                                   // 0x005d8f50: nop 
label_0x5d8f54:
    func_005d9440();  // 5d9440                                 // 0x005d8f54: jal 0x5d9440
    /* nop */                                                   // 0x005d8f58: nop 
    goto label_0x5d8f8c;                                        // 0x005d8f5c: b 0x5d8f8c
    /* nop */                                                   // 0x005d8f60: nop 
label_0x5d8f64:
    func_005d9490();  // 5d9490                                 // 0x005d8f64: jal 0x5d9490
    /* nop */                                                   // 0x005d8f68: nop 
    goto label_0x5d8f8c;                                        // 0x005d8f6c: b 0x5d8f8c
    /* nop */                                                   // 0x005d8f70: nop 
label_0x5d8f74:
    func_005d95d0();  // 5d95d0                                 // 0x005d8f74: jal 0x5d95d0
    /* nop */                                                   // 0x005d8f78: nop 
    goto label_0x5d8f8c;                                        // 0x005d8f7c: b 0x5d8f8c
    /* nop */                                                   // 0x005d8f80: nop 
label_0x5d8f84:
    func_005d97b0();  // 5d97b0                                 // 0x005d8f84: jal 0x5d97b0
    /* nop */                                                   // 0x005d8f88: nop 
label_0x5d8f8c:
    goto label_0x5d8fa4;                                        // 0x005d8f8c: b 0x5d8fa4
    /* nop */                                                   // 0x005d8f90: nop 
label_0x5d8f94:
    func_005d98b0();  // 5d98b0                                 // 0x005d8f94: jal 0x5d98b0
    /* nop */                                                   // 0x005d8f98: nop 
    v1 = 1;                                                     // 0x005d8f9c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005d8fa0: sb $v1, 0xc54($s0)
label_0x5d8fa4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d8fa4: ld $ra, 0x10($sp)
label_0x5d8fa8:
    s0 = *(vec128_t*)(sp);                                      // 0x005d8fa8: lq $s0, 0($sp)
    return;                                                     // 0x005d8fac: jr $ra
    sp = sp + 0x20;                                             // 0x005d8fb0: addiu $sp, $sp, 0x20
}