void func_006f77f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f77f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f77f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f77f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f77fc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006f7800: move $s1, $a0
    s0 = s1 + 0x50;                                             // 0x006f7804: addiu $s0, $s1, 0x50
    func_0018fba0();  // 18fba0                                 // 0x006f7808: jal 0x18fba0
    a0 = s0;                                                    // 0x006f780c: move $a0, $s0
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x006f7810: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x006f7814: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6f783c;                          // 0x006f7818: bne $v1, $v0, 0x6f783c
    /* nop */                                                   // 0x006f781c: nop 
    a0 = *(int16_t*)((s1) + 0x90);                              // 0x006f7820: lh $a0, 0x90($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x006f7824: lh $a1, 0x92($s1)
    a2 = *(int16_t*)((s1) + 0x94);                              // 0x006f7828: lh $a2, 0x94($s1)
    func_00343210();  // 343210                                 // 0x006f782c: jal 0x343210
    a3 = s0;                                                    // 0x006f7830: move $a3, $s0
    goto label_0x6f7854;                                        // 0x006f7834: b 0x6f7854
    a0 = sp + 0x30;                                             // 0x006f7838: addiu $a0, $sp, 0x30
label_0x6f783c:
    a0 = *(int16_t*)((s1) + 0x90);                              // 0x006f783c: lh $a0, 0x90($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x006f7840: lh $a1, 0x92($s1)
    a2 = *(int16_t*)((s1) + 0x94);                              // 0x006f7844: lh $a2, 0x94($s1)
    func_005ba2b0();  // 5ba2b0                                 // 0x006f7848: jal 0x5ba2b0
    a3 = s0;                                                    // 0x006f784c: move $a3, $s0
    a0 = sp + 0x30;                                             // 0x006f7850: addiu $a0, $sp, 0x30
label_0x6f7854:
    a1 = s1 + 0xd8;                                             // 0x006f7854: addiu $a1, $s1, 0xd8
    func_00191780();  // 191780                                 // 0x006f7858: jal 0x191780
    a2 = s0;                                                    // 0x006f785c: move $a2, $s0
    FPU_F2 = *(float*)((s1) + 0xe4);  // Load float             // 0x006f7860: lwc1 $f2, 0xe4($s1)
    FPU_F1 = *(float*)((sp) + 0x30);  // Load float             // 0x006f7864: lwc1 $f1, 0x30($sp)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x006f7868: lwc1 $f0, 0x38($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006f786c: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006f7870: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x006f7874: swc1 $f0, 0x38($s1)
    FPU_F2 = *(float*)((s1) + 0xe8);  // Load float             // 0x006f7878: lwc1 $f2, 0xe8($s1)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x006f787c: lwc1 $f1, 0x34($sp)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x006f7880: lwc1 $f0, 0x3c($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006f7884: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006f7888: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006f788c: swc1 $f0, 0x3c($s1)
    FPU_F2 = *(float*)((s1) + 0xec);  // Load float             // 0x006f7890: lwc1 $f2, 0xec($s1)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x006f7894: lwc1 $f1, 0x38($sp)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006f7898: lwc1 $f0, 0x40($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006f789c: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006f78a0: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006f78a4: swc1 $f0, 0x40($s1)
    *(uint32_t*)((s1) + 0xe0) = 0;                              // 0x006f78a8: sw $zero, 0xe0($s1)
    *(uint32_t*)((s1) + 0xdc) = 0;                              // 0x006f78ac: sw $zero, 0xdc($s1)
    *(uint32_t*)((s1) + 0xd8) = 0;                              // 0x006f78b0: sw $zero, 0xd8($s1)
    *(uint32_t*)((s1) + 0xec) = 0;                              // 0x006f78b4: sw $zero, 0xec($s1)
    *(uint32_t*)((s1) + 0xe8) = 0;                              // 0x006f78b8: sw $zero, 0xe8($s1)
    *(uint32_t*)((s1) + 0xe4) = 0;                              // 0x006f78bc: sw $zero, 0xe4($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x006f78c0: lwc1 $f0, 0x38($s1)
    *(float*)((s0) + 0x30) = FPU_F0;  // Store float            // 0x006f78c4: swc1 $f0, 0x30($s0)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x006f78c8: lwc1 $f0, 0x3c($s1)
    *(float*)((s0) + 0x34) = FPU_F0;  // Store float            // 0x006f78cc: swc1 $f0, 0x34($s0)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006f78d0: lwc1 $f0, 0x40($s1)
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006f78d4: swc1 $f0, 0x38($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f78d8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f78dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f78e0: lq $s0, 0($sp)
    return;                                                     // 0x006f78e4: jr $ra
    sp = sp + 0x40;                                             // 0x006f78e8: addiu $sp, $sp, 0x40
}