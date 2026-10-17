void func_0068ea80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0068ea80: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068ea84: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0068ea88: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0068ea8c: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x0068ea90: move $s0, $a0
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x0068ea94: mtc1 $zero, $f20
    if (s0 == 0) goto label_0x68eaa8;                           // 0x0068ea98: beqz $s0, 0x68eaa8
    v0 = 0xbf80 << 16;                                          // 0x0068ea9c: lui $v0, 0xbf80
    if (a1 != 0) goto label_0x68eab4;                           // 0x0068eaa0: bnez $a1, 0x68eab4
    /* nop */                                                   // 0x0068eaa4: nop 
label_0x68eaa8:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068eaa8: mtc1 $v0, $f0
    goto label_0x68eb3c;                                        // 0x0068eaac: b 0x68eb3c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068eab0: ld $ra, 0x20($sp)
label_0x68eab4:
    FPU_F0 = *(float*)((s0) + 0x30);  // Load float             // 0x0068eab4: lwc1 $f0, 0x30($s0)
    FPU_cond = (FPU_F20 == FPU_F0);                             // 0x0068eab8: c.eq.s $f20, $f0
    if (!FPU_cond) goto label_0x68eacc;                         // 0x0068eabc: bc1f 0x68eacc
    a0 = s0 + 0x20;                                             // 0x0068eac0: addiu $a0, $s0, 0x20
    goto label_0x68eb38;                                        // 0x0068eac4: b 0x68eb38
    FPU_F0 = FPU_F20;                                           // 0x0068eac8: mov.s $f0, $f20
label_0x68eacc:
    func_00191ac0();  // 191ac0                                 // 0x0068eacc: jal 0x191ac0
    /* nop */                                                   // 0x0068ead0: nop 
    FPU_F1 = *(float*)((s0) + 0x30);  // Load float             // 0x0068ead4: lwc1 $f1, 0x30($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0068ead8: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x68eb34;                         // 0x0068eadc: bc1f 0x68eb34
    /* nop */                                                   // 0x0068eae0: nop 
    /* nop */                                                   // 0x0068eae4: nop 
    /* nop */                                                   // 0x0068eae8: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x0068eaec: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x0068eaf0: nop 
    FPU_F0 = *(float*)((gp) + -0x7fb8);  // Load float          // 0x0068eaf4: lwc1 $f0, -0x7fb8($gp)
    func_00191f50();  // 191f50                                 // 0x0068eaf8: jal 0x191f50
    FPU_F12 = FPU_F0 * FPU_F1;                                  // 0x0068eafc: mul.s $f12, $f0, $f1
    FPU_F20 = FPU_F0;                                           // 0x0068eb00: mov.s $f20, $f0
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x0068eb04: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x0068eb08: lwc1 $f0, 4($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068eb0c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x68eb1c;                         // 0x0068eb10: bc1f 0x68eb1c
    /* nop */                                                   // 0x0068eb14: nop 
    FPU_F1 = FPU_F0;                                            // 0x0068eb18: mov.s $f1, $f0
label_0x68eb1c:
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x0068eb1c: lwc1 $f0, 8($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068eb20: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x68eb30;                         // 0x0068eb24: bc1f 0x68eb30
    /* nop */                                                   // 0x0068eb28: nop 
    FPU_F1 = FPU_F0;                                            // 0x0068eb2c: mov.s $f1, $f0
label_0x68eb30:
    FPU_F20 = FPU_F20 * FPU_F1;                                 // 0x0068eb30: mul.s $f20, $f20, $f1
label_0x68eb34:
    FPU_F0 = FPU_F20;                                           // 0x0068eb34: mov.s $f0, $f20
label_0x68eb38:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068eb38: ld $ra, 0x20($sp)
label_0x68eb3c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0068eb3c: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0068eb40: lq $s0, 0x10($sp)
    return;                                                     // 0x0068eb44: jr $ra
    sp = sp + 0x30;                                             // 0x0068eb48: addiu $sp, $sp, 0x30
}