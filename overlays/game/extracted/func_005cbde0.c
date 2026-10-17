void func_005cbde0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005cbde0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005cbde4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005cbde8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cbdec: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005cbdf0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cbdf4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005cbdf8: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005cbdfc: sq $s0, 0($sp)
    s1 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x005cbe00: lw $s1, -0x6144($gp)
    goto label_0x5cbf50;                                        // 0x005cbe04: b 0x5cbf50
    s0 = 0;                                                     // 0x005cbe08: move $s0, $zero
label_0x5cbe0c:
    v0 = *(int8_t*)(s1);                                        // 0x005cbe0c: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x5cbf4c;                           // 0x005cbe10: beqz $v0, 0x5cbf4c
    /* nop */                                                   // 0x005cbe14: nop 
    v0 = *(int8_t*)((s1) + 1);                                  // 0x005cbe18: lb $v0, 1($s1)
    if (v0 == 0) goto label_0x5cbf4c;                           // 0x005cbe1c: beqz $v0, 0x5cbf4c
    /* nop */                                                   // 0x005cbe20: nop 
    v0 = *(int32_t*)((s1) + 0xcb0);                             // 0x005cbe24: lw $v0, 0xcb0($s1)
    v0 = v0 & 1;                                                // 0x005cbe28: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x5cbf4c;                           // 0x005cbe2c: bnez $v0, 0x5cbf4c
    a0 = s1;                                                    // 0x005cbe30: move $a0, $s1
    func_006159c0();  // 6159c0                                 // 0x005cbe34: jal 0x6159c0
    /* nop */                                                   // 0x005cbe38: nop 
    if (v0 == 0) goto label_0x5cbf4c;                           // 0x005cbe3c: beqz $v0, 0x5cbf4c
    /* nop */                                                   // 0x005cbe40: nop 
    FPU_F3 = *(float*)((s1) + 0x38);  // Load float             // 0x005cbe44: lwc1 $f3, 0x38($s1)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x005cbe48: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x005cbe4c: lwc1 $f1, 0x40($s1)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x005cbe50: lwc1 $f0, 0x40($s2)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005cbe54: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005cbe58: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x005cbe5c: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x005cbe60: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x005cbe64: madd.s $f12, $f0, $f0
    v0 = *(uint8_t*)((s3) + 1);                                 // 0x005cbe68: lbu $v0, 1($s3)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cbe6c: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cbf4c;                           // 0x005cbe70: beqz $at, 0x5cbf4c
    v1 = 0x75 << 16;                                            // 0x005cbe74: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cbe78: sll $v0, $v0, 2
    v1 = 0x00752100;  // v1 + 0x2100                            // 0x005cbe7c: addiu $v1, $v1, 0x2100
    v0 = v0 + v1;                                               // 0x005cbe80: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cbe84: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cbe88: jr $v0
    /* nop */                                                   // 0x005cbe8c: nop 
label_0x5cbe90:
    v0 = 0x4448 << 16;                                          // 0x005cbe90: lui $v0, 0x4448
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005cbe94: mtc1 $v0, $f1
    /* nop */                                                   // 0x005cbe98: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005cbe9c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5cbf4c;                         // 0x005cbea0: bc1f 0x5cbf4c
    /* nop */                                                   // 0x005cbea4: nop 
    goto label_0x5cbf4c;                                        // 0x005cbea8: b 0x5cbf4c
    s0 = 1;                                                     // 0x005cbeac: addiu $s0, $zero, 1
label_0x5cbeb0:
    v0 = 0x4448 << 16;                                          // 0x005cbeb0: lui $v0, 0x4448
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005cbeb4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005cbeb8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005cbebc: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5cbf4c;                          // 0x005cbec0: bc1t 0x5cbf4c
    /* nop */                                                   // 0x005cbec4: nop 
    goto label_0x5cbf4c;                                        // 0x005cbec8: b 0x5cbf4c
    s0 = 1;                                                     // 0x005cbecc: addiu $s0, $zero, 1
label_0x5cbed0:
    v0 = 0x4448 << 16;                                          // 0x005cbed0: lui $v0, 0x4448
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005cbed4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005cbed8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005cbedc: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5cbf4c;                         // 0x005cbee0: bc1f 0x5cbf4c
    /* nop */                                                   // 0x005cbee4: nop 
    goto label_0x5cbf4c;                                        // 0x005cbee8: b 0x5cbf4c
    s0 = 1;                                                     // 0x005cbeec: addiu $s0, $zero, 1
label_0x5cbef0:
    v0 = 0x4448 << 16;                                          // 0x005cbef0: lui $v0, 0x4448
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005cbef4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005cbef8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005cbefc: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5cbf4c;                          // 0x005cbf00: bc1t 0x5cbf4c
    /* nop */                                                   // 0x005cbf04: nop 
    goto label_0x5cbf4c;                                        // 0x005cbf08: b 0x5cbf4c
    s0 = 1;                                                     // 0x005cbf0c: addiu $s0, $zero, 1
label_0x5cbf10:
    v0 = 0x4448 << 16;                                          // 0x005cbf10: lui $v0, 0x4448
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005cbf14: mtc1 $v0, $f1
    /* nop */                                                   // 0x005cbf18: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005cbf1c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5cbf4c;                         // 0x005cbf20: bc1f 0x5cbf4c
    /* nop */                                                   // 0x005cbf24: nop 
    goto label_0x5cbf4c;                                        // 0x005cbf28: b 0x5cbf4c
    s0 = 1;                                                     // 0x005cbf2c: addiu $s0, $zero, 1
label_0x5cbf30:
    v0 = 0x4448 << 16;                                          // 0x005cbf30: lui $v0, 0x4448
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005cbf34: mtc1 $v0, $f1
    /* nop */                                                   // 0x005cbf38: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005cbf3c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5cbf4c;                          // 0x005cbf40: bc1t 0x5cbf4c
    /* nop */                                                   // 0x005cbf44: nop 
    s0 = 1;                                                     // 0x005cbf48: addiu $s0, $zero, 1
label_0x5cbf4c:
    s1 = *(int32_t*)((s1) + 0x1c);                              // 0x005cbf4c: lw $s1, 0x1c($s1)
label_0x5cbf50:
    if (s1 != 0) goto label_0x5cbe0c;                           // 0x005cbf50: bnez $s1, 0x5cbe0c
    /* nop */                                                   // 0x005cbf54: nop 
    v0 = *(int32_t*)((s3) + 4);                                 // 0x005cbf58: lw $v0, 4($s3)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005cbf5c: ld $ra, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005cbf60: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cbf64: lq $s1, 0x10($sp)
    v0 = v0 ^ s0;                                               // 0x005cbf68: xor $v0, $v0, $s0
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005cbf6c: lq $s3, 0x30($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cbf70: lq $s0, 0($sp)
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cbf74: sltiu $v0, $v0, 1
    return;                                                     // 0x005cbf78: jr $ra
    sp = sp + 0x50;                                             // 0x005cbf7c: addiu $sp, $sp, 0x50
}