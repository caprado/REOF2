void func_0069c620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint16_t*)((a0) + 0xd78);                            // 0x0069c620: lhu $a1, 0xd78($a0)
    v1 = *(uint16_t*)((a0) + 0x92);                             // 0x0069c624: lhu $v1, 0x92($a0)
    v0 = a1 + -0x2000;                                          // 0x0069c628: addiu $v0, $a1, -0x2000
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x0069c62c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x69c688;                           // 0x0069c630: bnez $v0, 0x69c688
    v0 = 0;                                                     // 0x0069c634: move $v0, $zero
    v0 = a1 + 0x2000;                                           // 0x0069c638: addiu $v0, $a1, 0x2000
    at = (v0 < v1) ? 1 : 0;                                     // 0x0069c63c: slt $at, $v0, $v1
    if (at != 0) goto label_0x69c684;                           // 0x0069c640: bnez $at, 0x69c684
    v0 = 0x5c3;                                                 // 0x0069c644: addiu $v0, $zero, 0x5c3
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069c648: mtc1 $v0, $f0
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x0069c64c: lwc1 $f1, 0x40($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0069c650: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0069c654: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x69c684;                          // 0x0069c658: bc1t 0x69c684
    /* nop */                                                   // 0x0069c65c: nop 
    v0 = 0x5e1;                                                 // 0x0069c660: addiu $v0, $zero, 0x5e1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069c664: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069c668: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0069c66c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069c670: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69c684;                         // 0x0069c674: bc1f 0x69c684
    v0 = 1;                                                     // 0x0069c678: addiu $v0, $zero, 1
    goto label_0x69c688;                                        // 0x0069c67c: b 0x69c688
    /* nop */                                                   // 0x0069c680: nop 
label_0x69c684:
    v0 = 0;                                                     // 0x0069c684: move $v0, $zero
label_0x69c688:
    return;                                                     // 0x0069c688: jr $ra
}