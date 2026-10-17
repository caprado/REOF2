void func_005cca80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005cca80: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005cca84: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005cca88: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005cca8c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005cca90: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cca94: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005cca98: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cca9c: sq $s1, 0x10($sp)
    s2 = 0x48 << 16;                                            // 0x005ccaa0: lui $s2, 0x48
    *(vec128_t*)(sp) = s0;                                      // 0x005ccaa4: sq $s0, 0($sp)
    s2 = 0x0047bd30;  // s2 + -0x42d0                           // 0x005ccaa8: addiu $s2, $s2, -0x42d0
    s0 = 0;                                                     // 0x005ccaac: move $s0, $zero
    s1 = 0;                                                     // 0x005ccab0: move $s1, $zero
label_0x5ccab4:
    v1 = *(int8_t*)(s2);                                        // 0x005ccab4: lb $v1, 0($s2)
    v0 = *(int8_t*)((s2) + 1);                                  // 0x005ccab8: lb $v0, 1($s2)
    v0 = v1 & v0;                                               // 0x005ccabc: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5ccbe8;                           // 0x005ccac0: beqz $v0, 0x5ccbe8
    /* nop */                                                   // 0x005ccac4: nop 
    if (s2 == s3) goto label_0x5ccbe8;                          // 0x005ccac8: beq $s2, $s3, 0x5ccbe8
    /* nop */                                                   // 0x005ccacc: nop 
    v1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x005ccad0: lhu $v1, 0x1e2($s3)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x005ccad4: lhu $v0, 0x1e2($s2)
    if (v1 != v0) goto label_0x5ccbe8;                          // 0x005ccad8: bne $v1, $v0, 0x5ccbe8
    /* nop */                                                   // 0x005ccadc: nop 
    FPU_F3 = *(float*)((s2) + 0x38);  // Load float             // 0x005ccae0: lwc1 $f3, 0x38($s2)
    FPU_F2 = *(float*)((s3) + 0x38);  // Load float             // 0x005ccae4: lwc1 $f2, 0x38($s3)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x005ccae8: lwc1 $f1, 0x40($s2)
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x005ccaec: lwc1 $f0, 0x40($s3)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005ccaf0: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005ccaf4: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x005ccaf8: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x005ccafc: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x005ccb00: madd.s $f12, $f0, $f0
    v0 = *(uint8_t*)((s4) + 1);                                 // 0x005ccb04: lbu $v0, 1($s4)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005ccb08: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5ccbe8;                           // 0x005ccb0c: beqz $at, 0x5ccbe8
    v1 = 0x75 << 16;                                            // 0x005ccb10: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005ccb14: sll $v0, $v0, 2
    v1 = 0x00752280;  // v1 + 0x2280                            // 0x005ccb18: addiu $v1, $v1, 0x2280
    v0 = v0 + v1;                                               // 0x005ccb1c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005ccb20: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005ccb24: jr $v0
    /* nop */                                                   // 0x005ccb28: nop 
label_0x5ccb2c:
    v0 = 0x4448 << 16;                                          // 0x005ccb2c: lui $v0, 0x4448
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ccb30: mtc1 $v0, $f1
    /* nop */                                                   // 0x005ccb34: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ccb38: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5ccbe8;                         // 0x005ccb3c: bc1f 0x5ccbe8
    /* nop */                                                   // 0x005ccb40: nop 
    goto label_0x5ccbe8;                                        // 0x005ccb44: b 0x5ccbe8
    s0 = 1;                                                     // 0x005ccb48: addiu $s0, $zero, 1
label_0x5ccb4c:
    v0 = 0x4448 << 16;                                          // 0x005ccb4c: lui $v0, 0x4448
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ccb50: mtc1 $v0, $f1
    /* nop */                                                   // 0x005ccb54: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ccb58: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5ccbe8;                          // 0x005ccb5c: bc1t 0x5ccbe8
    /* nop */                                                   // 0x005ccb60: nop 
    goto label_0x5ccbe8;                                        // 0x005ccb64: b 0x5ccbe8
    s0 = 1;                                                     // 0x005ccb68: addiu $s0, $zero, 1
label_0x5ccb6c:
    v0 = 0x4448 << 16;                                          // 0x005ccb6c: lui $v0, 0x4448
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ccb70: mtc1 $v0, $f1
    /* nop */                                                   // 0x005ccb74: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ccb78: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5ccbe8;                         // 0x005ccb7c: bc1f 0x5ccbe8
    /* nop */                                                   // 0x005ccb80: nop 
    goto label_0x5ccbe8;                                        // 0x005ccb84: b 0x5ccbe8
    s0 = 1;                                                     // 0x005ccb88: addiu $s0, $zero, 1
label_0x5ccb8c:
    v0 = 0x4448 << 16;                                          // 0x005ccb8c: lui $v0, 0x4448
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ccb90: mtc1 $v0, $f1
    /* nop */                                                   // 0x005ccb94: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ccb98: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5ccbe8;                          // 0x005ccb9c: bc1t 0x5ccbe8
    /* nop */                                                   // 0x005ccba0: nop 
    goto label_0x5ccbe8;                                        // 0x005ccba4: b 0x5ccbe8
    s0 = 1;                                                     // 0x005ccba8: addiu $s0, $zero, 1
label_0x5ccbac:
    v0 = 0x4448 << 16;                                          // 0x005ccbac: lui $v0, 0x4448
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ccbb0: mtc1 $v0, $f1
    /* nop */                                                   // 0x005ccbb4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ccbb8: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5ccbe8;                         // 0x005ccbbc: bc1f 0x5ccbe8
    /* nop */                                                   // 0x005ccbc0: nop 
    goto label_0x5ccbe8;                                        // 0x005ccbc4: b 0x5ccbe8
    s0 = 1;                                                     // 0x005ccbc8: addiu $s0, $zero, 1
label_0x5ccbcc:
    v0 = 0x4448 << 16;                                          // 0x005ccbcc: lui $v0, 0x4448
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005ccbd0: mtc1 $v0, $f1
    /* nop */                                                   // 0x005ccbd4: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005ccbd8: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5ccbe8;                          // 0x005ccbdc: bc1t 0x5ccbe8
    /* nop */                                                   // 0x005ccbe0: nop 
    s0 = 1;                                                     // 0x005ccbe4: addiu $s0, $zero, 1
label_0x5ccbe8:
    s1 = s1 + 1;                                                // 0x005ccbe8: addiu $s1, $s1, 1
    v0 = (s1 < 8) ? 1 : 0;                                      // 0x005ccbec: slti $v0, $s1, 8
    if (v0 != 0) goto label_0x5ccab4;                           // 0x005ccbf0: bnez $v0, 0x5ccab4
    s2 = s2 + 0x1100;                                           // 0x005ccbf4: addiu $s2, $s2, 0x1100
    v0 = *(int32_t*)((s4) + 4);                                 // 0x005ccbf8: lw $v0, 4($s4)
    if (v0 != 0) goto label_0x5ccc0c;                           // 0x005ccbfc: bnez $v0, 0x5ccc0c
    v0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005ccc00: sltu $v0, $zero, $s0
    v0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005ccc04: sltu $v0, $zero, $s0
    v0 = v0 ^ 1;                                                // 0x005ccc08: xori $v0, $v0, 1
label_0x5ccc0c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005ccc0c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005ccc10: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ccc14: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ccc18: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ccc1c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ccc20: lq $s0, 0($sp)
    return;                                                     // 0x005ccc24: jr $ra
    sp = sp + 0x60;                                             // 0x005ccc28: addiu $sp, $sp, 0x60
}