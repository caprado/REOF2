void func_00569e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00569e30: addiu $sp, $sp, -0x20
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00569e34: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00569e38: sq $s0, 0($sp)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569e3c: lw $v1, -0x5d94($gp)
    v1 = *(uint16_t*)((v1) + 0x18);                             // 0x00569e40: lhu $v1, 0x18($v1)
    v1 = v1 & 4;                                                // 0x00569e44: andi $v1, $v1, 4
    v1 = v1 >> 2;                                               // 0x00569e48: sra $v1, $v1, 2
    if (v1 == 0) goto label_0x569e68;                           // 0x00569e4c: beqz $v1, 0x569e68
    /* nop */                                                   // 0x00569e50: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00569e54: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00569e58: lui $at, 7
    a0 = 1;                                                     // 0x00569e5c: addiu $a0, $zero, 1
    at = v1 + at;                                               // 0x00569e60: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717e) = a0;                           // 0x00569e64: sb $a0, -0x717e($at)
label_0x569e68:
    t0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569e68: lw $t0, -0x5d94($gp)
    a2 = *(uint16_t*)((t0) + 0x18);                             // 0x00569e6c: lhu $a2, 0x18($t0)
    v1 = a2 & 2;                                                // 0x00569e70: andi $v1, $a2, 2
    v1 = v1 >> 1;                                               // 0x00569e74: sra $v1, $v1, 1
    if (v1 == 0) goto label_0x569f04;                           // 0x00569e78: beqz $v1, 0x569f04
    /* nop */                                                   // 0x00569e7c: nop 
    a3 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569e80: lw $a3, -0x5d90($gp)
    v1 = 0x270;                                                 // 0x00569e84: addiu $v1, $zero, 0x270
    a0 = *(int16_t*)((t0) + 0x20);                              // 0x00569e88: lh $a0, 0x20($t0)
    a1 = *(int16_t*)((a3) + 0x10);                              // 0x00569e8c: lh $a1, 0x10($a3)
    v1 = v1 - a0;                                               // 0x00569e90: subu $v1, $v1, $a0
    at = (v1 < a1) ? 1 : 0;                                     // 0x00569e94: slt $at, $v1, $a1
    if (at != 0) goto label_0x56a0a0;                           // 0x00569e98: bnez $at, 0x56a0a0
    v1 = a2 & 4;                                                // 0x00569e9c: andi $v1, $a2, 4
    v1 = v1 >> 2;                                               // 0x00569ea0: sra $v1, $v1, 2
    if (v1 == 0) goto label_0x569ed8;                           // 0x00569ea4: beqz $v1, 0x569ed8
    /* nop */                                                   // 0x00569ea8: nop 
    a0 = *(int16_t*)((t0) + 0x1c);                              // 0x00569eac: lh $a0, 0x1c($t0)
    v1 = 0x19c;                                                 // 0x00569eb0: addiu $v1, $zero, 0x19c
    a1 = *(int16_t*)((a3) + 0x12);                              // 0x00569eb4: lh $a1, 0x12($a3)
    v1 = v1 - a0;                                               // 0x00569eb8: subu $v1, $v1, $a0
    at = (v1 < a1) ? 1 : 0;                                     // 0x00569ebc: slt $at, $v1, $a1
    if (at == 0) goto label_0x569f04;                           // 0x00569ec0: beqz $at, 0x569f04
    at = (a1 < 0x1ac) ? 1 : 0;                                  // 0x00569ec4: slti $at, $a1, 0x1ac
    if (at == 0) goto label_0x569f04;                           // 0x00569ec8: beqz $at, 0x569f04
    /* nop */                                                   // 0x00569ecc: nop 
    goto label_0x56a0a4;                                        // 0x00569ed0: b 0x56a0a4
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00569ed4: lq $s1, 0x10($sp)
label_0x569ed8:
    a1 = *(int16_t*)((t0) + 0x1c);                              // 0x00569ed8: lh $a1, 0x1c($t0)
    v1 = 0x1b0;                                                 // 0x00569edc: addiu $v1, $zero, 0x1b0
    a0 = *(int16_t*)((a3) + 0x12);                              // 0x00569ee0: lh $a0, 0x12($a3)
    v1 = v1 - a1;                                               // 0x00569ee4: subu $v1, $v1, $a1
    at = (v1 < a0) ? 1 : 0;                                     // 0x00569ee8: slt $at, $v1, $a0
    if (at == 0) goto label_0x569f04;                           // 0x00569eec: beqz $at, 0x569f04
    v1 = 0x1c0;                                                 // 0x00569ef0: addiu $v1, $zero, 0x1c0
    v1 = v1 - a1;                                               // 0x00569ef4: subu $v1, $v1, $a1
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00569ef8: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x56a0a0;                           // 0x00569efc: bnez $v1, 0x56a0a0
    /* nop */                                                   // 0x00569f00: nop 
label_0x569f04:
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569f04: lw $a0, -0x5d94($gp)
    t0 = 0;                                                     // 0x00569f08: move $t0, $zero
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569f0c: lw $v1, -0x5d90($gp)
    t4 = 2;                                                     // 0x00569f10: addiu $t4, $zero, 2
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00569f14: lw $a3, -0x5d98($gp)
    t5 = 0x11;                                                  // 0x00569f18: addiu $t5, $zero, 0x11
    t6 = 0x12;                                                  // 0x00569f1c: addiu $t6, $zero, 0x12
    t9 = 7;                                                     // 0x00569f20: addiu $t9, $zero, 7
    t8 = 6;                                                     // 0x00569f24: addiu $t8, $zero, 6
    t7 = 0xd;                                                   // 0x00569f28: addiu $t7, $zero, 0xd
    t3 = 3;                                                     // 0x00569f2c: addiu $t3, $zero, 3
    t2 = 5;                                                     // 0x00569f30: addiu $t2, $zero, 5
    a2 = a0 + 4;                                                // 0x00569f34: addiu $a2, $a0, 4
    a1 = v1 + 0x10;                                             // 0x00569f38: addiu $a1, $v1, 0x10
    a0 = a0 + 8;                                                // 0x00569f3c: addiu $a0, $a0, 8
    goto label_0x56a084;                                        // 0x00569f40: b 0x56a084
    v1 = v1 + 0x12;                                             // 0x00569f44: addiu $v1, $v1, 0x12
label_0x569f48:
    at = 5 << 16;                                               // 0x00569f48: lui $at, 5
    t1 = a3 + t1;                                               // 0x00569f4c: addu $t1, $a3, $t1
    at = 0x0005ffc0;  // at | 0xffc0                            // 0x00569f50: ori $at, $at, 0xffc0
    t1 = t1 + at;                                               // 0x00569f54: addu $t1, $t1, $at
    s1 = *(int32_t*)(t1);                                       // 0x00569f58: lw $s1, 0($t1)
    if (s1 == 0) goto label_0x56a094;                           // 0x00569f5c: beqz $s1, 0x56a094
    at = 7 << 16;                                               // 0x00569f60: lui $at, 7
    s0 = *(uint8_t*)(s1);                                       // 0x00569f64: lbu $s0, 0($s1)
    if (s0 == 0) goto label_0x56a080;                           // 0x00569f68: beqz $s0, 0x56a080
    /* nop */                                                   // 0x00569f6c: nop 
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x00569f70: lwc1 $f0, 0($a2)
    t1 = *(int16_t*)(a1);                                       // 0x00569f74: lh $t1, 0($a1)
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x00569f78: lwc1 $f1, 0x34($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00569f7c: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F1 - FPU_F0;                                   // 0x00569f80: sub.s $f2, $f1, $f0
    FPU_F0 = t1;  // move to FPU (bit copy)                     // 0x00569f84: mtc1 $t1, $f0
    /* nop */                                                   // 0x00569f88: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00569f8c: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x00569f90: c.lt.s $f1, $f2
    if (FPU_cond) goto label_0x56a080;                          // 0x00569f94: bc1t 0x56a080
    /* nop */                                                   // 0x00569f98: nop 
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00569f9c: lwc1 $f0, 0x40($s1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x00569fa0: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00569fa4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x56a080;                         // 0x00569fa8: bc1f 0x56a080
    /* nop */                                                   // 0x00569fac: nop 
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00569fb0: lwc1 $f0, 0($a0)
    t1 = *(int16_t*)(v1);                                       // 0x00569fb4: lh $t1, 0($v1)
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x00569fb8: lwc1 $f1, 0x38($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00569fbc: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F1 - FPU_F0;                                   // 0x00569fc0: sub.s $f2, $f1, $f0
    FPU_F0 = t1;  // move to FPU (bit copy)                     // 0x00569fc4: mtc1 $t1, $f0
    /* nop */                                                   // 0x00569fc8: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00569fcc: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x00569fd0: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x56a080;                          // 0x00569fd4: bc1t 0x56a080
    /* nop */                                                   // 0x00569fd8: nop 
    FPU_F0 = *(float*)((s1) + 0x44);  // Load float             // 0x00569fdc: lwc1 $f0, 0x44($s1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x00569fe0: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00569fe4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x56a080;                         // 0x00569fe8: bc1f 0x56a080
    /* nop */                                                   // 0x00569fec: nop 
    t1 = *(uint8_t*)((s1) + 2);                                 // 0x00569ff0: lbu $t1, 2($s1)
    if (t1 == t9) goto label_0x56a074;                          // 0x00569ff4: beq $t1, $t9, 0x56a074
    at = 7 << 16;                                               // 0x00569ff8: lui $at, 7
    if (t1 == t8) goto label_0x56a074;                          // 0x00569ffc: beq $t1, $t8, 0x56a074
    /* nop */                                                   // 0x0056a000: nop 
    if (t1 == t7) goto label_0x56a048;                          // 0x0056a004: beq $t1, $t7, 0x56a048
    /* nop */                                                   // 0x0056a008: nop 
    if (t1 == t6) goto label_0x56a02c;                          // 0x0056a00c: beq $t1, $t6, 0x56a02c
    /* nop */                                                   // 0x0056a010: nop 
    if (t1 == t5) goto label_0x56a02c;                          // 0x0056a014: beq $t1, $t5, 0x56a02c
    /* nop */                                                   // 0x0056a018: nop 
    if (t1 == t4) goto label_0x56a02c;                          // 0x0056a01c: beq $t1, $t4, 0x56a02c
    /* nop */                                                   // 0x0056a020: nop 
    goto label_0x56a084;                                        // 0x0056a024: b 0x56a084
    t0 = t0 + 1;                                                // 0x0056a028: addiu $t0, $t0, 1
label_0x56a02c:
    t1 = *(int32_t*)((s1) + 0x60);                              // 0x0056a02c: lw $t1, 0x60($s1)
    t1 = *(uint8_t*)(t1);                                       // 0x0056a030: lbu $t1, 0($t1)
    if (t1 == 0) goto label_0x56a080;                           // 0x0056a034: beqz $t1, 0x56a080
    at = 7 << 16;                                               // 0x0056a038: lui $at, 7
    at = a3 + at;                                               // 0x0056a03c: addu $at, $a3, $at
    goto label_0x56a0a0;                                        // 0x0056a040: b 0x56a0a0
    *(uint16_t*)((at) + -0x7188) = t0;                          // 0x0056a044: sh $t0, -0x7188($at)
label_0x56a048:
    t1 = s0 & 0xff;                                             // 0x0056a048: andi $t1, $s0, 0xff
    if (t1 == t3) goto label_0x56a05c;                          // 0x0056a04c: beq $t1, $t3, 0x56a05c
    /* nop */                                                   // 0x0056a050: nop 
    if (t1 != t2) goto label_0x56a080;                          // 0x0056a054: bne $t1, $t2, 0x56a080
    /* nop */                                                   // 0x0056a058: nop 
label_0x56a05c:
    t1 = *(uint8_t*)((s1) + 5);                                 // 0x0056a05c: lbu $t1, 5($s1)
    if (t1 == 0) goto label_0x56a080;                           // 0x0056a060: beqz $t1, 0x56a080
    at = 7 << 16;                                               // 0x0056a064: lui $at, 7
    at = a3 + at;                                               // 0x0056a068: addu $at, $a3, $at
    goto label_0x56a0a0;                                        // 0x0056a06c: b 0x56a0a0
    *(uint16_t*)((at) + -0x7188) = t0;                          // 0x0056a070: sh $t0, -0x7188($at)
label_0x56a074:
    at = a3 + at;                                               // 0x0056a074: addu $at, $a3, $at
    goto label_0x56a0a0;                                        // 0x0056a078: b 0x56a0a0
    *(uint16_t*)((at) + -0x7188) = t0;                          // 0x0056a07c: sh $t0, -0x7188($at)
label_0x56a080:
    t0 = t0 + 1;                                                // 0x0056a080: addiu $t0, $t0, 1
label_0x56a084:
    t1 = (t0 < 0x1f4) ? 1 : 0;                                  // 0x0056a084: slti $t1, $t0, 0x1f4
    if (t1 != 0) goto label_0x569f48;                           // 0x0056a088: bnez $t1, 0x569f48
    t1 = t0 << 2;                                               // 0x0056a08c: sll $t1, $t0, 2
    at = 7 << 16;                                               // 0x0056a090: lui $at, 7
label_0x56a094:
    v1 = 1;                                                     // 0x0056a094: addiu $v1, $zero, 1
    at = a3 + at;                                               // 0x0056a098: addu $at, $a3, $at
    *(uint8_t*)((at) + -0x717e) = v1;                           // 0x0056a09c: sb $v1, -0x717e($at)
label_0x56a0a0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056a0a0: lq $s1, 0x10($sp)
label_0x56a0a4:
    s0 = *(vec128_t*)(sp);                                      // 0x0056a0a4: lq $s0, 0($sp)
    return;                                                     // 0x0056a0a8: jr $ra
    sp = sp + 0x20;                                             // 0x0056a0ac: addiu $sp, $sp, 0x20
}