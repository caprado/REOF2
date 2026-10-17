void func_0068e9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0068e9d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0068e9d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068e9d8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0068e9dc: move $s0, $a0
    if (s0 == 0) goto label_0x68e9f0;                           // 0x0068e9e0: beqz $s0, 0x68e9f0
    v0 = 0xbf80 << 16;                                          // 0x0068e9e4: lui $v0, 0xbf80
    if (a1 != 0) goto label_0x68e9fc;                           // 0x0068e9e8: bnez $a1, 0x68e9fc
    a0 = s0 + 0x20;                                             // 0x0068e9ec: addiu $a0, $s0, 0x20
label_0x68e9f0:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068e9f0: mtc1 $v0, $f0
    goto label_0x68ea6c;                                        // 0x0068e9f4: b 0x68ea6c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068e9f8: ld $ra, 0x10($sp)
label_0x68e9fc:
    func_00191ac0();  // 191ac0                                 // 0x0068e9fc: jal 0x191ac0
    /* nop */                                                   // 0x0068ea00: nop 
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0068ea04: mtc1 $zero, $f1
    /* nop */                                                   // 0x0068ea08: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0068ea0c: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x68ea20;                         // 0x0068ea10: bc1f 0x68ea20
    /* nop */                                                   // 0x0068ea14: nop 
    goto label_0x68ea38;                                        // 0x0068ea18: b 0x68ea38
    FPU_F2 = *(float*)((gp) + -0x7fc0);  // Load float          // 0x0068ea1c: lwc1 $f2, -0x7fc0($gp)
label_0x68ea20:
    FPU_F2 = *(float*)((s0) + 0x2c);  // Load float             // 0x0068ea20: lwc1 $f2, 0x2c($s0)
    v0 = 0x3f80 << 16;                                          // 0x0068ea24: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0068ea28: mtc1 $v0, $f1
    /* nop */                                                   // 0x0068ea2c: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0068ea30: mul.s $f0, $f2, $f0
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x0068ea34: div.s $f2, $f1, $f0
label_0x68ea38:
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x0068ea38: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x0068ea3c: lwc1 $f0, 4($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068ea40: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x68ea50;                         // 0x0068ea44: bc1f 0x68ea50
    /* nop */                                                   // 0x0068ea48: nop 
    FPU_F1 = FPU_F0;                                            // 0x0068ea4c: mov.s $f1, $f0
label_0x68ea50:
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x0068ea50: lwc1 $f0, 8($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068ea54: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x68ea64;                         // 0x0068ea58: bc1f 0x68ea64
    /* nop */                                                   // 0x0068ea5c: nop 
    FPU_F1 = FPU_F0;                                            // 0x0068ea60: mov.s $f1, $f0
label_0x68ea64:
    FPU_F0 = FPU_F2 * FPU_F1;                                   // 0x0068ea64: mul.s $f0, $f2, $f1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068ea68: ld $ra, 0x10($sp)
label_0x68ea6c:
    s0 = *(vec128_t*)(sp);                                      // 0x0068ea6c: lq $s0, 0($sp)
    return;                                                     // 0x0068ea70: jr $ra
    sp = sp + 0x20;                                             // 0x0068ea74: addiu $sp, $sp, 0x20
}