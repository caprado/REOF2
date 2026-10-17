void func_007d8dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x007d8dd0: addiu $sp, $sp, -0xe0
    v0 = 0x2710;                                                // 0x007d8dd4: addiu $v0, $zero, 0x2710
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x007d8dd8: sd $ra, 0xa0($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007d8ddc: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x007d8de0: sq $fp, 0x90($sp)
    v1 = 1;                                                     // 0x007d8de4: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x007d8de8: sq $s7, 0x80($sp)
    v0 = 0x80 << 16;                                            // 0x007d8dec: lui $v0, 0x80
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x007d8df0: sq $s6, 0x70($sp)
    v0 = 0x00805520;  // v0 + 0x5520                            // 0x007d8df4: addiu $v0, $v0, 0x5520
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x007d8df8: sq $s5, 0x60($sp)
    v0 = v0 + a3;                                               // 0x007d8dfc: addu $v0, $v0, $a3
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x007d8e00: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x007d8e04: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x007d8e08: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x007d8e0c: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x007d8e10: sq $s2, 0x30($sp)
    s6 = t0;                                                    // 0x007d8e14: move $s6, $t0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x007d8e18: sq $s1, 0x20($sp)
    s7 = t1;                                                    // 0x007d8e1c: move $s7, $t1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007d8e20: sq $s0, 0x10($sp)
    fp = t2;                                                    // 0x007d8e24: move $fp, $t2
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x007d8e28: swc1 $f21, 4($sp)
    s1 = 0;                                                     // 0x007d8e2c: move $s1, $zero
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007d8e30: swc1 $f20, 0($sp)
    s0 = -1;                                                    // 0x007d8e34: addiu $s0, $zero, -1
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x007d8e38: sw $v0, 0xb0($sp)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x007d8e3c: cvt.s.w $f20, $f0
    v0 = a3 << 6;                                               // 0x007d8e40: sll $v0, $a3, 6
    *(uint32_t*)((sp) + 0xdc) = a2;                             // 0x007d8e44: sw $a2, 0xdc($sp)
    v0 = a2 + v0;                                               // 0x007d8e48: addu $v0, $a2, $v0
    *(uint32_t*)((sp) + 0xd8) = a3;                             // 0x007d8e4c: sw $a3, 0xd8($sp)
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x007d8e50: sw $v0, 0xc0($sp)
    s3 = 0;                                                     // 0x007d8e54: move $s3, $zero
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x007d8e58: lw $v0, 0xb0($sp)
    FPU_F21 = FPU_F12;                                          // 0x007d8e5c: mov.s $f21, $f12
    goto label_0x7d8f3c;                                        // 0x007d8e60: b 0x7d8f3c
    *(uint8_t*)(v0) = v1;                                       // 0x007d8e64: sb $v1, 0($v0)
label_0x7d8e68:
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d8e68: lw $v0, 0xc0($sp)
    v0 = v0 + s3;                                               // 0x007d8e6c: addu $v0, $v0, $s3
    s2 = *(int8_t*)((v0) + 0x14);                               // 0x007d8e70: lb $s2, 0x14($v0)
    if (s2 < 0) goto label_0x7d8f38;                            // 0x007d8e74: bltz $s2, 0x7d8f38
    v1 = 0x80 << 16;                                            // 0x007d8e78: lui $v1, 0x80
    v0 = -1;                                                    // 0x007d8e7c: addiu $v0, $zero, -1
    v1 = 0x00805520;  // v1 + 0x5520                            // 0x007d8e80: addiu $v1, $v1, 0x5520
    v1 = v1 + s2;                                               // 0x007d8e84: addu $v1, $v1, $s2
    v1 = *(int8_t*)(v1);                                        // 0x007d8e88: lb $v1, 0($v1)
    if (v1 != v0) goto label_0x7d8f38;                          // 0x007d8e8c: bne $v1, $v0, 0x7d8f38
    /* nop */                                                   // 0x007d8e90: nop 
    a1 = *(int32_t*)((sp) + 0xd8);                              // 0x007d8e94: lw $a1, 0xd8($sp)
    a0 = s5;                                                    // 0x007d8e98: move $a0, $s5
    a2 = s2;                                                    // 0x007d8e9c: move $a2, $s2
    func_007d8fb0();  // 7d8fb0                                 // 0x007d8ea0: jal 0x7d8fb0
    a3 = s4;                                                    // 0x007d8ea4: move $a3, $s4
    if (v0 == 0) goto label_0x7d8f38;                           // 0x007d8ea8: beqz $v0, 0x7d8f38
    /* nop */                                                   // 0x007d8eac: nop 
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d8eb0: lw $v0, 0xc0($sp)
    v1 = s3 << 1;                                               // 0x007d8eb4: sll $v1, $s3, 1
    v0 = v0 + v1;                                               // 0x007d8eb8: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 0x24);                             // 0x007d8ebc: lhu $v0, 0x24($v0)
    if (v0 < 0) goto label_0x7d8ed4;                            // 0x007d8ec0: bltz $v0, 0x7d8ed4
    s1 = s1 + 1;                                                // 0x007d8ec4: addiu $s1, $s1, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007d8ec8: mtc1 $v0, $f0
    goto label_0x7d8ef0;                                        // 0x007d8ecc: b 0x7d8ef0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007d8ed0: cvt.s.w $f0, $f0
label_0x7d8ed4:
    v1 = (unsigned)v0 >> 1;                                     // 0x007d8ed4: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x007d8ed8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x007d8edc: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007d8ee0: mtc1 $v1, $f0
    /* nop */                                                   // 0x007d8ee4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007d8ee8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x007d8eec: add.s $f0, $f0, $f0
label_0x7d8ef0:
    if (s6 != s2) goto label_0x7d8f04;                          // 0x007d8ef0: bne $s6, $s2, 0x7d8f04
    FPU_F12 = FPU_F21 + FPU_F0;                                 // 0x007d8ef4: add.s $f12, $f21, $f0
    FPU_F20 = FPU_F12;                                          // 0x007d8ef8: mov.s $f20, $f12
    goto label_0x7d8f48;                                        // 0x007d8efc: b 0x7d8f48
    s0 = s2;                                                    // 0x007d8f00: move $s0, $s2
label_0x7d8f04:
    a2 = *(int32_t*)((sp) + 0xdc);                              // 0x007d8f04: lw $a2, 0xdc($sp)
    t1 = s7 + 1;                                                // 0x007d8f08: addiu $t1, $s7, 1
    a0 = s5;                                                    // 0x007d8f0c: move $a0, $s5
    a1 = s4;                                                    // 0x007d8f10: move $a1, $s4
    a3 = s2;                                                    // 0x007d8f14: move $a3, $s2
    t0 = s6;                                                    // 0x007d8f18: move $t0, $s6
    func_007d8dd0();  // 7d8dd0                                 // 0x007d8f1c: jal 0x7d8dd0
    t2 = fp;                                                    // 0x007d8f20: move $t2, $fp
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x007d8f24: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x7d8f38;                          // 0x007d8f28: bc1t 0x7d8f38
    /* nop */                                                   // 0x007d8f2c: nop 
    FPU_F20 = FPU_F0;                                           // 0x007d8f30: mov.s $f20, $f0
    s0 = s2;                                                    // 0x007d8f34: move $s0, $s2
label_0x7d8f38:
    s3 = s3 + 1;                                                // 0x007d8f38: addiu $s3, $s3, 1
label_0x7d8f3c:
    v0 = (s3 < 4) ? 1 : 0;                                      // 0x007d8f3c: slti $v0, $s3, 4
    if (v0 != 0) goto label_0x7d8e68;                           // 0x007d8f40: bnez $v0, 0x7d8e68
    /* nop */                                                   // 0x007d8f44: nop 
label_0x7d8f48:
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x007d8f48: lw $v0, 0xb0($sp)
    v1 = -1;                                                    // 0x007d8f4c: addiu $v1, $zero, -1
    if (s1 != 0) goto label_0x7d8f68;                           // 0x007d8f50: bnez $s1, 0x7d8f68
    *(uint8_t*)(v0) = v1;                                       // 0x007d8f54: sb $v1, 0($v0)
    v0 = 0x2710;                                                // 0x007d8f58: addiu $v0, $zero, 0x2710
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007d8f5c: mtc1 $v0, $f0
    /* nop */                                                   // 0x007d8f60: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x007d8f64: cvt.s.w $f20, $f0
label_0x7d8f68:
    v0 = 1;                                                     // 0x007d8f68: addiu $v0, $zero, 1
    if (s7 != v0) goto label_0x7d8f78;                          // 0x007d8f6c: bne $s7, $v0, 0x7d8f78
    FPU_F0 = FPU_F20;                                           // 0x007d8f70: mov.s $f0, $f20
    *(uint32_t*)(fp) = s0;                                      // 0x007d8f74: sw $s0, 0($fp)
label_0x7d8f78:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x007d8f78: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x007d8f7c: lq $fp, 0x90($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x007d8f80: lwc1 $f21, 4($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x007d8f84: lq $s7, 0x80($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007d8f88: lwc1 $f20, 0($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x007d8f8c: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x007d8f90: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x007d8f94: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x007d8f98: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x007d8f9c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007d8fa0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007d8fa4: lq $s0, 0x10($sp)
    return;                                                     // 0x007d8fa8: jr $ra
    sp = sp + 0xe0;                                             // 0x007d8fac: addiu $sp, $sp, 0xe0
}