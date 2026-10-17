void func_005ba330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005ba330: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ba334: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ba338: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ba33c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005ba340: move $s1, $a0
    s0 = s1 + 0x50;                                             // 0x005ba344: addiu $s0, $s1, 0x50
    func_0018fba0();  // 18fba0                                 // 0x005ba348: jal 0x18fba0
    a0 = s0;                                                    // 0x005ba34c: move $a0, $s0
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x005ba350: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x005ba354: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5ba37c;                          // 0x005ba358: bne $v1, $v0, 0x5ba37c
    /* nop */                                                   // 0x005ba35c: nop 
    a0 = *(int16_t*)((s1) + 0x90);                              // 0x005ba360: lh $a0, 0x90($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x005ba364: lh $a1, 0x92($s1)
    a2 = *(int16_t*)((s1) + 0x94);                              // 0x005ba368: lh $a2, 0x94($s1)
    func_00343210();  // 343210                                 // 0x005ba36c: jal 0x343210
    a3 = s0;                                                    // 0x005ba370: move $a3, $s0
    goto label_0x5ba394;                                        // 0x005ba374: b 0x5ba394
    a0 = sp + 0x30;                                             // 0x005ba378: addiu $a0, $sp, 0x30
label_0x5ba37c:
    a0 = *(int16_t*)((s1) + 0x90);                              // 0x005ba37c: lh $a0, 0x90($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x005ba380: lh $a1, 0x92($s1)
    a2 = *(int16_t*)((s1) + 0x94);                              // 0x005ba384: lh $a2, 0x94($s1)
    func_005ba2b0();  // 5ba2b0                                 // 0x005ba388: jal 0x5ba2b0
    a3 = s0;                                                    // 0x005ba38c: move $a3, $s0
    a0 = sp + 0x30;                                             // 0x005ba390: addiu $a0, $sp, 0x30
label_0x5ba394:
    a1 = s1 + 0xd8;                                             // 0x005ba394: addiu $a1, $s1, 0xd8
    func_00191780();  // 191780                                 // 0x005ba398: jal 0x191780
    a2 = s0;                                                    // 0x005ba39c: move $a2, $s0
    FPU_F2 = *(float*)((s1) + 0xe4);  // Load float             // 0x005ba3a0: lwc1 $f2, 0xe4($s1)
    FPU_F1 = *(float*)((sp) + 0x30);  // Load float             // 0x005ba3a4: lwc1 $f1, 0x30($sp)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x005ba3a8: lwc1 $f0, 0x38($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005ba3ac: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ba3b0: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x005ba3b4: swc1 $f0, 0x38($s1)
    FPU_F2 = *(float*)((s1) + 0xe8);  // Load float             // 0x005ba3b8: lwc1 $f2, 0xe8($s1)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x005ba3bc: lwc1 $f1, 0x34($sp)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x005ba3c0: lwc1 $f0, 0x3c($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005ba3c4: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ba3c8: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x005ba3cc: swc1 $f0, 0x3c($s1)
    FPU_F2 = *(float*)((s1) + 0xec);  // Load float             // 0x005ba3d0: lwc1 $f2, 0xec($s1)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x005ba3d4: lwc1 $f1, 0x38($sp)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x005ba3d8: lwc1 $f0, 0x40($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005ba3dc: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ba3e0: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005ba3e4: swc1 $f0, 0x40($s1)
    *(uint32_t*)((s1) + 0xe0) = 0;                              // 0x005ba3e8: sw $zero, 0xe0($s1)
    *(uint32_t*)((s1) + 0xdc) = 0;                              // 0x005ba3ec: sw $zero, 0xdc($s1)
    *(uint32_t*)((s1) + 0xd8) = 0;                              // 0x005ba3f0: sw $zero, 0xd8($s1)
    *(uint32_t*)((s1) + 0xec) = 0;                              // 0x005ba3f4: sw $zero, 0xec($s1)
    *(uint32_t*)((s1) + 0xe8) = 0;                              // 0x005ba3f8: sw $zero, 0xe8($s1)
    *(uint32_t*)((s1) + 0xe4) = 0;                              // 0x005ba3fc: sw $zero, 0xe4($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x005ba400: lwc1 $f0, 0x38($s1)
    *(float*)((s0) + 0x30) = FPU_F0;  // Store float            // 0x005ba404: swc1 $f0, 0x30($s0)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x005ba408: lwc1 $f0, 0x3c($s1)
    *(float*)((s0) + 0x34) = FPU_F0;  // Store float            // 0x005ba40c: swc1 $f0, 0x34($s0)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x005ba410: lwc1 $f0, 0x40($s1)
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005ba414: swc1 $f0, 0x38($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ba418: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ba41c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ba420: lq $s0, 0($sp)
    return;                                                     // 0x005ba424: jr $ra
    sp = sp + 0x40;                                             // 0x005ba428: addiu $sp, $sp, 0x40
}