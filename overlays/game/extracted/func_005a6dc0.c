void func_005a6dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x005a6dc0: lui $at, 0x49
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x005a6dc4: lb $v1, 0x12c8($at)
    if (v1 == 0) goto label_0x5a6de0;                           // 0x005a6dc8: beqz $v1, 0x5a6de0
    /* nop */                                                   // 0x005a6dcc: nop 
    a1 = *(int8_t*)((a0) + 0xb58);                              // 0x005a6dd0: lb $a1, 0xb58($a0)
    v1 = 1;                                                     // 0x005a6dd4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5a6ed0;                          // 0x005a6dd8: beq $a1, $v1, 0x5a6ed0
    /* nop */                                                   // 0x005a6ddc: nop 
label_0x5a6de0:
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x005a6de0: lw $v1, 0x34($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x005a6de4: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((gp) + -0x7edc);  // Load float          // 0x005a6de8: lwc1 $f0, -0x7edc($gp)
    FPU_F3 = 0;  // move to FPU (bit copy)                      // 0x005a6dec: mtc1 $zero, $f3
    a3 = v1 + 0x820;                                            // 0x005a6df0: addiu $a3, $v1, 0x820
    v1 = *(int32_t*)((v1) + 0x874);                             // 0x005a6df4: lw $v1, 0x874($v1)
    FPU_F2 = *(float*)((v1) + 0x34);  // Load float             // 0x005a6df8: lwc1 $f2, 0x34($v1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005a6dfc: sub.s $f1, $f2, $f1
    FPU_F4 = FPU_F1 - FPU_F0;                                   // 0x005a6e00: sub.s $f4, $f1, $f0
    FPU_cond = (FPU_F4 <= FPU_F3);                              // 0x005a6e04: c.le.s $f4, $f3
    if (FPU_cond) goto label_0x5a6ed0;                          // 0x005a6e08: bc1t 0x5a6ed0
    /* nop */                                                   // 0x005a6e0c: nop 
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x005a6e10: lbu $a1, 2($a0)
    v1 = 2;                                                     // 0x005a6e14: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5a6ea0;                          // 0x005a6e18: beq $a1, $v1, 0x5a6ea0
    v1 = 1;                                                     // 0x005a6e1c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5a6e38;                          // 0x005a6e20: beq $a1, $v1, 0x5a6e38
    /* nop */                                                   // 0x005a6e24: nop 
    if (a1 == 0) goto label_0x5a6e38;                           // 0x005a6e28: beqz $a1, 0x5a6e38
    /* nop */                                                   // 0x005a6e2c: nop 
    goto label_0x5a6ea4;                                        // 0x005a6e30: b 0x5a6ea4
    /* nop */                                                   // 0x005a6e34: nop 
label_0x5a6e38:
    v1 = *(uint16_t*)((a0) + 0xbc8);                            // 0x005a6e38: lhu $v1, 0xbc8($a0)
    if (v1 == 0) goto label_0x5a6e64;                           // 0x005a6e3c: beqz $v1, 0x5a6e64
    a2 = v1 & 0xffff;                                           // 0x005a6e40: andi $a2, $v1, 0xffff
    a1 = a2 << 2;                                               // 0x005a6e44: sll $a1, $a2, 2
    v1 = 0x72 << 16;                                            // 0x005a6e48: lui $v1, 0x72
    a1 = a1 + a2;                                               // 0x005a6e4c: addu $a1, $a1, $a2
    v1 = 0x00724134;  // v1 + 0x4134                            // 0x005a6e50: addiu $v1, $v1, 0x4134
    a1 = a1 << 2;                                               // 0x005a6e54: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005a6e58: addu $v1, $v1, $a1
    goto label_0x5a6e84;                                        // 0x005a6e5c: b 0x5a6e84
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005a6e60: lwc1 $f2, 0($v1)
label_0x5a6e64:
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005a6e64: lbu $a2, 0xbb0($a0)
    v1 = 0x73 << 16;                                            // 0x005a6e68: lui $v1, 0x73
    v1 = 0x00728540;  // v1 + -0x7ac0                           // 0x005a6e6c: addiu $v1, $v1, -0x7ac0
    a1 = a2 << 1;                                               // 0x005a6e70: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005a6e74: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x005a6e78: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005a6e7c: addu $v1, $v1, $a1
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005a6e80: lwc1 $f2, 0($v1)
label_0x5a6e84:
    FPU_F1 = *(float*)((a0) + 0xb8);  // Load float             // 0x005a6e84: lwc1 $f1, 0xb8($a0)
    FPU_F0 = *(float*)((a0) + 0xaa8);  // Load float            // 0x005a6e88: lwc1 $f0, 0xaa8($a0)
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x005a6e8c: div.s $f1, $f1, $f2
    /* nop */                                                   // 0x005a6e90: nop 
    /* nop */                                                   // 0x005a6e94: nop 
    goto label_0x5a6ea4;                                        // 0x005a6e98: b 0x5a6ea4
    FPU_F3 = FPU_F0 * FPU_F1;                                   // 0x005a6e9c: mul.s $f3, $f0, $f1
label_0x5a6ea0:
    FPU_F3 = *(float*)((a0) + 0xaa8);  // Load float            // 0x005a6ea0: lwc1 $f3, 0xaa8($a0)
label_0x5a6ea4:
    FPU_F0 = *(float*)((gp) + -0x7dc8);  // Load float          // 0x005a6ea4: lwc1 $f0, -0x7dc8($gp)
    FPU_F1 = FPU_F4 * FPU_F3;                                   // 0x005a6ea8: mul.s $f1, $f4, $f3
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005a6eac: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x005a6eb0: nop 
    /* nop */                                                   // 0x005a6eb4: nop 
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x005a6eb8: c.lt.s $f0, $f3
    if (!FPU_cond) goto label_0x5a6ec8;                         // 0x005a6ebc: bc1f 0x5a6ec8
    /* nop */                                                   // 0x005a6ec0: nop 
    FPU_F0 = FPU_F3;                                            // 0x005a6ec4: mov.s $f0, $f3
label_0x5a6ec8:
    v1 = *(int32_t*)((a3) + 4);                                 // 0x005a6ec8: lw $v1, 4($a3)
    *(float*)((v1) + 0x74) = FPU_F0;  // Store float            // 0x005a6ecc: swc1 $f0, 0x74($v1)
label_0x5a6ed0:
    return;                                                     // 0x005a6ed0: jr $ra
}