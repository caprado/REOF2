void func_007d7d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x007d7d50: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x007d7d54: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x007d7d58: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x007d7d5c: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x007d7d60: sq $s6, 0x70($sp)
    s7 = t1;                                                    // 0x007d7d64: move $s7, $t1
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x007d7d68: sq $s5, 0x60($sp)
    s6 = t0;                                                    // 0x007d7d6c: move $s6, $t0
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x007d7d70: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x007d7d74: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x007d7d78: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x007d7d7c: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x007d7d80: sq $s2, 0x30($sp)
    s3 = a2;                                                    // 0x007d7d84: move $s3, $a2
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x007d7d88: sq $s1, 0x20($sp)
    s2 = a3;                                                    // 0x007d7d8c: move $s2, $a3
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007d7d90: sq $s0, 0x10($sp)
    s1 = t2;                                                    // 0x007d7d94: move $s1, $t2
    fp = *(int32_t*)((sp) + 0xc8);                              // 0x007d7d98: lw $fp, 0xc8($sp)
    if (s3 != s2) goto label_0x7d7dec;                          // 0x007d7d9c: bne $s3, $s2, 0x7d7dec
    s0 = t3;                                                    // 0x007d7da0: move $s0, $t3
    *(uint8_t*)(s6) = s3;                                       // 0x007d7da4: sb $s3, 0($s6)
    a0 = sp + 0xb0;                                             // 0x007d7da8: addiu $a0, $sp, 0xb0
    func_007d7050();  // 7d7050                                 // 0x007d7dac: jal 0x7d7050
    *(uint8_t*)(s7) = s3;                                       // 0x007d7db0: sb $s3, 0($s7)
    v0 = sp + 0xb0;                                             // 0x007d7db4: addiu $v0, $sp, 0xb0
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x007d7db8: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x007d7dbc: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x007d7dc0: lwc1 $f0, 8($v0)
    *(float*)(s1) = FPU_F2;  // Store float                     // 0x007d7dc4: swc1 $f2, 0($s1)
    *(float*)((s1) + 4) = FPU_F1;  // Store float               // 0x007d7dc8: swc1 $f1, 4($s1)
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x007d7dcc: swc1 $f0, 8($s1)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x007d7dd0: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x007d7dd4: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x007d7dd8: lwc1 $f0, 8($v0)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x007d7ddc: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x007d7de0: swc1 $f1, 4($s0)
    goto label_0x7d7ee8;                                        // 0x007d7de4: b 0x7d7ee8
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x007d7de8: swc1 $f0, 8($s0)
label_0x7d7dec:
    v0 = 0x49 << 16;                                            // 0x007d7dec: lui $v0, 0x49
    a0 = s4;                                                    // 0x007d7df0: move $a0, $s4
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007d7df4: addiu $v0, $v0, 0x110
    v0 = v0 + s4;                                               // 0x007d7df8: addu $v0, $v0, $s4
    a1 = *(uint8_t*)(v0);                                       // 0x007d7dfc: lbu $a1, 0($v0)
    func_007d9340();  // 7d9340                                 // 0x007d7e00: jal 0x7d9340
    a2 = s2;                                                    // 0x007d7e04: move $a2, $s2
    if (v0 == 0) goto label_0x7d7e30;                           // 0x007d7e08: beqz $v0, 0x7d7e30
    a0 = s5;                                                    // 0x007d7e0c: move $a0, $s5
    a1 = s2;                                                    // 0x007d7e10: move $a1, $s2
    a2 = -1;                                                    // 0x007d7e14: addiu $a2, $zero, -1
    func_007d8fb0();  // 7d8fb0                                 // 0x007d7e18: jal 0x7d8fb0
    a3 = s4;                                                    // 0x007d7e1c: move $a3, $s4
    if (v0 != 0) goto label_0x7d7e30;                           // 0x007d7e20: bnez $v0, 0x7d7e30
    /* nop */                                                   // 0x007d7e24: nop 
    goto label_0x7d7f7c;                                        // 0x007d7e28: b 0x7d7f7c
    v0 = -1;                                                    // 0x007d7e2c: addiu $v0, $zero, -1
label_0x7d7e30:
    v1 = *(int32_t*)((sp) + 0xd0);                              // 0x007d7e30: lw $v1, 0xd0($sp)
    if (v1 != 0) goto label_0x7d7e74;                           // 0x007d7e34: bnez $v1, 0x7d7e74
    v0 = 1;                                                     // 0x007d7e38: addiu $v0, $zero, 1
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d7e3c: lw $v0, 0xc0($sp)
    a2 = s3;                                                    // 0x007d7e40: move $a2, $s3
    t0 = s6;                                                    // 0x007d7e44: move $t0, $s6
    t1 = s7;                                                    // 0x007d7e48: move $t1, $s7
    t2 = s1;                                                    // 0x007d7e4c: move $t2, $s1
    t3 = s0;                                                    // 0x007d7e50: move $t3, $s0
    a0 = s5;                                                    // 0x007d7e54: move $a0, $s5
    a1 = s4;                                                    // 0x007d7e58: move $a1, $s4
    a3 = s2;                                                    // 0x007d7e5c: move $a3, $s2
    func_007d7fb0();  // 7d7fb0                                 // 0x007d7e60: jal 0x7d7fb0
    *(uint64_t*)(sp) = v0;                                      // 0x007d7e64: sd $v0, 0($sp)
    s3 = (int64_t)v0 << 0x38;                                   // 0x007d7e68: dsll32 $s3, $v0, 0x18
    goto label_0x7d7ee8;                                        // 0x007d7e6c: b 0x7d7ee8
    s3 = (int64_t)s3 >> 0x38;                                   // 0x007d7e70: dsra32 $s3, $s3, 0x18
label_0x7d7e74:
    if (v1 != v0) goto label_0x7d7eb4;                          // 0x007d7e74: bne $v1, $v0, 0x7d7eb4
    /* nop */                                                   // 0x007d7e78: nop 
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d7e7c: lw $v0, 0xc0($sp)
    a2 = s3;                                                    // 0x007d7e80: move $a2, $s3
    t0 = s6;                                                    // 0x007d7e84: move $t0, $s6
    t1 = s7;                                                    // 0x007d7e88: move $t1, $s7
    t2 = s1;                                                    // 0x007d7e8c: move $t2, $s1
    t3 = s0;                                                    // 0x007d7e90: move $t3, $s0
    a0 = s5;                                                    // 0x007d7e94: move $a0, $s5
    a1 = s4;                                                    // 0x007d7e98: move $a1, $s4
    a3 = s2;                                                    // 0x007d7e9c: move $a3, $s2
    func_007d8560();  // 7d8560                                 // 0x007d7ea0: jal 0x7d8560
    *(uint64_t*)(sp) = v0;                                      // 0x007d7ea4: sd $v0, 0($sp)
    s3 = (int64_t)v0 << 0x38;                                   // 0x007d7ea8: dsll32 $s3, $v0, 0x18
    goto label_0x7d7ee8;                                        // 0x007d7eac: b 0x7d7ee8
    s3 = (int64_t)s3 >> 0x38;                                   // 0x007d7eb0: dsra32 $s3, $s3, 0x18
label_0x7d7eb4:
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d7eb4: lw $v0, 0xc0($sp)
    a2 = s3;                                                    // 0x007d7eb8: move $a2, $s3
    t0 = s6;                                                    // 0x007d7ebc: move $t0, $s6
    t1 = s7;                                                    // 0x007d7ec0: move $t1, $s7
    t2 = s1;                                                    // 0x007d7ec4: move $t2, $s1
    t3 = s0;                                                    // 0x007d7ec8: move $t3, $s0
    a0 = s5;                                                    // 0x007d7ecc: move $a0, $s5
    a1 = s4;                                                    // 0x007d7ed0: move $a1, $s4
    a3 = s2;                                                    // 0x007d7ed4: move $a3, $s2
    func_007d8b10();  // 7d8b10                                 // 0x007d7ed8: jal 0x7d8b10
    *(uint64_t*)(sp) = v0;                                      // 0x007d7edc: sd $v0, 0($sp)
    s3 = (int64_t)v0 << 0x38;                                   // 0x007d7ee0: dsll32 $s3, $v0, 0x18
    s3 = (int64_t)s3 >> 0x38;                                   // 0x007d7ee4: dsra32 $s3, $s3, 0x18
label_0x7d7ee8:
    v0 = -1;                                                    // 0x007d7ee8: addiu $v0, $zero, -1
    if (s3 == v0) goto label_0x7d7f74;                          // 0x007d7eec: beq $s3, $v0, 0x7d7f74
    *(uint16_t*)(fp) = v0;                                      // 0x007d7ef0: sh $v0, 0($fp)
    at = 0x80 << 16;                                            // 0x007d7ef4: lui $at, 0x80
    v0 = 0x49 << 16;                                            // 0x007d7ef8: lui $v0, 0x49
    s1 = g_00805844;  // Global at 0x00805844                   // 0x007d7efc: lw $s1, 0x5844($at)
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x007d7f00: addiu $v0, $v0, -0x190
    v0 = v0 + s4;                                               // 0x007d7f04: addu $v0, $v0, $s4
    s6 = 0;                                                     // 0x007d7f08: move $s6, $zero
    goto label_0x7d7f60;                                        // 0x007d7f0c: b 0x7d7f60
    s0 = v0 + 0x2a0;                                            // 0x007d7f10: addiu $s0, $v0, 0x2a0
label_0x7d7f14:
    v0 = *(int8_t*)(s1);                                        // 0x007d7f14: lb $v0, 0($s1)
    if (v0 != s4) goto label_0x7d7f58;                          // 0x007d7f18: bne $v0, $s4, 0x7d7f58
    /* nop */                                                   // 0x007d7f1c: nop 
    v1 = *(int8_t*)((s1) + 1);                                  // 0x007d7f20: lb $v1, 1($s1)
    v0 = *(uint8_t*)(s0);                                       // 0x007d7f24: lbu $v0, 0($s0)
    if (v1 != v0) goto label_0x7d7f58;                          // 0x007d7f28: bne $v1, $v0, 0x7d7f58
    /* nop */                                                   // 0x007d7f2c: nop 
    v0 = *(int8_t*)((s1) + 2);                                  // 0x007d7f30: lb $v0, 2($s1)
    if (v0 != s2) goto label_0x7d7f58;                          // 0x007d7f34: bne $v0, $s2, 0x7d7f58
    a0 = s5;                                                    // 0x007d7f38: move $a0, $s5
    func_007d9300();  // 7d9300                                 // 0x007d7f3c: jal 0x7d9300
    a1 = s1;                                                    // 0x007d7f40: move $a1, $s1
    v1 = 1;                                                     // 0x007d7f44: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x7d7f58;                          // 0x007d7f48: bne $v0, $v1, 0x7d7f58
    /* nop */                                                   // 0x007d7f4c: nop 
    goto label_0x7d7f74;                                        // 0x007d7f50: b 0x7d7f74
    *(uint16_t*)(fp) = s6;                                      // 0x007d7f54: sh $s6, 0($fp)
label_0x7d7f58:
    s6 = s6 + 1;                                                // 0x007d7f58: addiu $s6, $s6, 1
    s1 = s1 + 0xc;                                              // 0x007d7f5c: addiu $s1, $s1, 0xc
label_0x7d7f60:
    at = 0x80 << 16;                                            // 0x007d7f60: lui $at, 0x80
    v0 = g_00805840;  // Global at 0x00805840                   // 0x007d7f64: lw $v0, 0x5840($at)
    v0 = (s6 < v0) ? 1 : 0;                                     // 0x007d7f68: slt $v0, $s6, $v0
    if (v0 != 0) goto label_0x7d7f14;                           // 0x007d7f6c: bnez $v0, 0x7d7f14
    /* nop */                                                   // 0x007d7f70: nop 
label_0x7d7f74:
    v0 = (int64_t)s3 << 0x38;                                   // 0x007d7f74: dsll32 $v0, $s3, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007d7f78: dsra32 $v0, $v0, 0x18
label_0x7d7f7c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x007d7f7c: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x007d7f80: lq $fp, 0x90($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x007d7f84: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x007d7f88: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x007d7f8c: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x007d7f90: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x007d7f94: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x007d7f98: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007d7f9c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007d7fa0: lq $s0, 0x10($sp)
    return;                                                     // 0x007d7fa4: jr $ra
    sp = sp + 0xc0;                                             // 0x007d7fa8: addiu $sp, $sp, 0xc0
}