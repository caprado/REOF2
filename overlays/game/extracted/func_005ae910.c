void func_005ae910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005ae910: addiu $sp, $sp, -0x40
    a2 = 4;                                                     // 0x005ae914: addiu $a2, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ae918: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ae91c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ae920: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005ae924: move $s1, $a0
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x005ae928: lwc1 $f0, 0($a1)
    s0 = a1;                                                    // 0x005ae92c: move $s0, $a1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ae930: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ae934: mfc1 $v0, $f0
    /* nop */                                                   // 0x005ae938: nop 
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x005ae93c: sw $v0, 0x38($sp)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005ae940: lwc1 $f0, 8($a1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ae944: cvt.w.s $f0, $f0
    a1 = sp + 0x38;                                             // 0x005ae948: addiu $a1, $sp, 0x38
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ae94c: mfc1 $v0, $f0
    func_003438b0();  // 3438b0                                 // 0x005ae950: jal 0x3438b0
    *(uint32_t*)((sp) + 0x3c) = v0;                             // 0x005ae954: sw $v0, 0x3c($sp)
    if (v0 != 0) goto label_0x5ae968;                           // 0x005ae958: bnez $v0, 0x5ae968
    /* nop */                                                   // 0x005ae95c: nop 
    goto label_0x5ae9d0;                                        // 0x005ae960: b 0x5ae9d0
    v0 = 0;                                                     // 0x005ae964: move $v0, $zero
label_0x5ae968:
    FPU_F0 = *(float*)((s1) + 0x20);  // Load float             // 0x005ae968: lwc1 $f0, 0x20($s1)
    FPU_F2 = *(float*)((s0) + 4);  // Load float                // 0x005ae96c: lwc1 $f2, 4($s0)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ae970: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x005ae974: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x5ae9a4;                          // 0x005ae978: bc1t 0x5ae9a4
    v0 = 0;                                                     // 0x005ae97c: move $v0, $zero
    v1 = 0x4348 << 16;                                          // 0x005ae980: lui $v1, 0x4348
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ae984: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ae988: nop 
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x005ae98c: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ae990: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5ae9d0;                         // 0x005ae994: bc1f 0x5ae9d0
    /* nop */                                                   // 0x005ae998: nop 
    goto label_0x5ae9d0;                                        // 0x005ae99c: b 0x5ae9d0
    v0 = 1;                                                     // 0x005ae9a0: addiu $v0, $zero, 1
label_0x5ae9a4:
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x005ae9a4: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x5ae9cc;                         // 0x005ae9a8: bc1f 0x5ae9cc
    /* nop */                                                   // 0x005ae9ac: nop 
    FPU_F0 = *(float*)((s1) + 0x24);  // Load float             // 0x005ae9b0: lwc1 $f0, 0x24($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ae9b4: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x005ae9b8: c.lt.s $f0, $f2
    if (FPU_cond) goto label_0x5ae9d0;                          // 0x005ae9bc: bc1t 0x5ae9d0
    /* nop */                                                   // 0x005ae9c0: nop 
    goto label_0x5ae9d0;                                        // 0x005ae9c4: b 0x5ae9d0
    v0 = 1;                                                     // 0x005ae9c8: addiu $v0, $zero, 1
label_0x5ae9cc:
    v0 = 1;                                                     // 0x005ae9cc: addiu $v0, $zero, 1
label_0x5ae9d0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ae9d0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ae9d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ae9d8: lq $s0, 0($sp)
    return;                                                     // 0x005ae9dc: jr $ra
    sp = sp + 0x40;                                             // 0x005ae9e0: addiu $sp, $sp, 0x40
}