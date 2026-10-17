void func_00553400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x00553400: lbu $a1, 8($a0)
    v1 = 1;                                                     // 0x00553404: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x553440;                          // 0x00553408: beq $a1, $v1, 0x553440
    /* nop */                                                   // 0x0055340c: nop 
    if (a1 == 0) goto label_0x553420;                           // 0x00553410: beqz $a1, 0x553420
    /* nop */                                                   // 0x00553414: nop 
    goto label_0x553458;                                        // 0x00553418: b 0x553458
    /* nop */                                                   // 0x0055341c: nop 
label_0x553420:
    a1 = a1 + 1;                                                // 0x00553420: addiu $a1, $a1, 1
    v1 = 0x43c8 << 16;                                          // 0x00553424: lui $v1, 0x43c8
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x00553428: sb $a1, 8($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055342c: mtc1 $v1, $f0
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x00553430: lwc1 $f1, 0x40($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00553434: sub.s $f0, $f1, $f0
    goto label_0x553458;                                        // 0x00553438: b 0x553458
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x0055343c: swc1 $f0, 0x40($a0)
label_0x553440:
    v1 = *(uint8_t*)((a0) + 0x116);                             // 0x00553440: lbu $v1, 0x116($a0)
    if (v1 != 0) goto label_0x553458;                           // 0x00553444: bnez $v1, 0x553458
    /* nop */                                                   // 0x00553448: nop 
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x0055344c: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x00553450: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x00553454: sh $v1, 0xc($a0)
label_0x553458:
    return;                                                     // 0x00553458: jr $ra
}