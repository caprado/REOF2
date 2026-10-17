void func_005ae690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005ae690: addiu $sp, $sp, -0x40
    v0 = a0;                                                    // 0x005ae694: move $v0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ae698: sd $ra, 0x20($sp)
    v1 = 0x86;                                                  // 0x005ae69c: addiu $v1, $zero, 0x86
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005ae6a0: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005ae6a4: swc1 $f20, 0($sp)
    s0 = a1;                                                    // 0x005ae6a8: move $s0, $a1
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x005ae6ac: lwc1 $f0, 0($a2)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ae6b0: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ae6b4: mfc1 $a0, $f0
    /* nop */                                                   // 0x005ae6b8: nop 
    *(uint32_t*)((sp) + 0x38) = a0;                             // 0x005ae6bc: sw $a0, 0x38($sp)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x005ae6c0: lwc1 $f0, 8($a2)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ae6c4: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ae6c8: mfc1 $a0, $f0
    /* nop */                                                   // 0x005ae6cc: nop 
    *(uint32_t*)((sp) + 0x3c) = a0;                             // 0x005ae6d0: sw $a0, 0x3c($sp)
    a0 = *(uint8_t*)((a1) + 0x30);                              // 0x005ae6d4: lbu $a0, 0x30($a1)
    if (a0 == v1) goto label_0x5ae8d0;                          // 0x005ae6d8: beq $a0, $v1, 0x5ae8d0
    FPU_F20 = FPU_F12;                                          // 0x005ae6dc: mov.s $f20, $f12
    v1 = 0x84;                                                  // 0x005ae6e0: addiu $v1, $zero, 0x84
    if (a0 == v1) goto label_0x5ae8d0;                          // 0x005ae6e4: beq $a0, $v1, 0x5ae8d0
    v1 = 0x83;                                                  // 0x005ae6e8: addiu $v1, $zero, 0x83
    if (a0 == v1) goto label_0x5ae8d0;                          // 0x005ae6ec: beq $a0, $v1, 0x5ae8d0
    /* nop */                                                   // 0x005ae6f0: nop 
    v1 = 0x82;                                                  // 0x005ae6f4: addiu $v1, $zero, 0x82
    if (a0 == v1) goto label_0x5ae8d0;                          // 0x005ae6f8: beq $a0, $v1, 0x5ae8d0
    v1 = 0xd;                                                   // 0x005ae6fc: addiu $v1, $zero, 0xd
    if (a0 == v1) goto label_0x5ae8d0;                          // 0x005ae700: beq $a0, $v1, 0x5ae8d0
    /* nop */                                                   // 0x005ae704: nop 
    v1 = 0xc;                                                   // 0x005ae708: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x5ae8d0;                          // 0x005ae70c: beq $a0, $v1, 0x5ae8d0
    v1 = 0xb;                                                   // 0x005ae710: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x5ae8d0;                          // 0x005ae714: beq $a0, $v1, 0x5ae8d0
    /* nop */                                                   // 0x005ae718: nop 
    v1 = 0xa;                                                   // 0x005ae71c: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5ae8d0;                          // 0x005ae720: beq $a0, $v1, 0x5ae8d0
    v1 = 9;                                                     // 0x005ae724: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x5ae8d0;                          // 0x005ae728: beq $a0, $v1, 0x5ae8d0
    /* nop */                                                   // 0x005ae72c: nop 
    v1 = 8;                                                     // 0x005ae730: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x5ae8d0;                          // 0x005ae734: beq $a0, $v1, 0x5ae8d0
    v1 = 7;                                                     // 0x005ae738: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x5ae8d0;                          // 0x005ae73c: beq $a0, $v1, 0x5ae8d0
    /* nop */                                                   // 0x005ae740: nop 
    v1 = 6;                                                     // 0x005ae744: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x5ae8d0;                          // 0x005ae748: beq $a0, $v1, 0x5ae8d0
    v1 = 5;                                                     // 0x005ae74c: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x5ae8d0;                          // 0x005ae750: beq $a0, $v1, 0x5ae8d0
    a2 = 4;                                                     // 0x005ae754: addiu $a2, $zero, 4
    if (a0 == a2) goto label_0x5ae8d0;                          // 0x005ae758: beq $a0, $a2, 0x5ae8d0
    v1 = 3;                                                     // 0x005ae75c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5ae8d0;                          // 0x005ae760: beq $a0, $v1, 0x5ae8d0
    /* nop */                                                   // 0x005ae764: nop 
    if (a0 == 0) goto label_0x5ae8d0;                           // 0x005ae768: beqz $a0, 0x5ae8d0
    v1 = 0x85;                                                  // 0x005ae76c: addiu $v1, $zero, 0x85
    if (a0 == v1) goto label_0x5ae890;                          // 0x005ae770: beq $a0, $v1, 0x5ae890
    /* nop */                                                   // 0x005ae774: nop 
    v1 = 0x81;                                                  // 0x005ae778: addiu $v1, $zero, 0x81
    if (a0 == v1) goto label_0x5ae858;                          // 0x005ae77c: beq $a0, $v1, 0x5ae858
    a1 = v0;                                                    // 0x005ae780: move $a1, $v0
    v1 = 0x80;                                                  // 0x005ae784: addiu $v1, $zero, 0x80
    if (a0 == v1) goto label_0x5ae83c;                          // 0x005ae788: beq $a0, $v1, 0x5ae83c
    v1 = 2;                                                     // 0x005ae78c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5ae7e0;                          // 0x005ae790: beq $a0, $v1, 0x5ae7e0
    /* nop */                                                   // 0x005ae794: nop 
    v1 = 1;                                                     // 0x005ae798: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5ae7ac;                          // 0x005ae79c: beq $a0, $v1, 0x5ae7ac
    a1 = v0;                                                    // 0x005ae7a0: move $a1, $v0
    goto label_0x5ae8d4;                                        // 0x005ae7a4: b 0x5ae8d4
    a0 = s0;                                                    // 0x005ae7a8: move $a0, $s0
label_0x5ae7ac:
    func_00598d10();  // 598d10                                 // 0x005ae7ac: jal 0x598d10
    a0 = s0;                                                    // 0x005ae7b0: move $a0, $s0
    if (v0 != 0) goto label_0x5ae7c4;                           // 0x005ae7b4: bnez $v0, 0x5ae7c4
    a0 = s0;                                                    // 0x005ae7b8: move $a0, $s0
    goto label_0x5ae8f4;                                        // 0x005ae7bc: b 0x5ae8f4
    v0 = 0;                                                     // 0x005ae7c0: move $v0, $zero
label_0x5ae7c4:
    a1 = sp + 0x38;                                             // 0x005ae7c4: addiu $a1, $sp, 0x38
    func_003438b0();  // 3438b0                                 // 0x005ae7c8: jal 0x3438b0
    a2 = 4;                                                     // 0x005ae7cc: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x5ae8f0;                           // 0x005ae7d0: bnez $v0, 0x5ae8f0
    /* nop */                                                   // 0x005ae7d4: nop 
    goto label_0x5ae8f4;                                        // 0x005ae7d8: b 0x5ae8f4
    v0 = 0;                                                     // 0x005ae7dc: move $v0, $zero
label_0x5ae7e0:
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x005ae7e0: lw $v0, 0x58($s0)
    if (v0 == v1) goto label_0x5ae820;                          // 0x005ae7e4: beq $v0, $v1, 0x5ae820
    a0 = s0;                                                    // 0x005ae7e8: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x005ae7ec: lw $a0, 0x40($s0)
    v0 = 0x48 << 16;                                            // 0x005ae7f0: lui $v0, 0x48
    v0 = 0x00479721;  // v0 + -0x68df                           // 0x005ae7f4: addiu $v0, $v0, -0x68df
    v1 = a0 << 1;                                               // 0x005ae7f8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005ae7fc: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005ae800: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005ae804: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005ae808: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x5ae81c;                           // 0x005ae80c: beqz $v0, 0x5ae81c
    v0 = 0;                                                     // 0x005ae810: move $v0, $zero
    goto label_0x5ae8f8;                                        // 0x005ae814: b 0x5ae8f8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ae818: ld $ra, 0x20($sp)
label_0x5ae81c:
    a0 = s0;                                                    // 0x005ae81c: move $a0, $s0
label_0x5ae820:
    a1 = sp + 0x38;                                             // 0x005ae820: addiu $a1, $sp, 0x38
    func_003438b0();  // 3438b0                                 // 0x005ae824: jal 0x3438b0
    a2 = 4;                                                     // 0x005ae828: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x5ae8f0;                           // 0x005ae82c: bnez $v0, 0x5ae8f0
    /* nop */                                                   // 0x005ae830: nop 
    goto label_0x5ae8f4;                                        // 0x005ae834: b 0x5ae8f4
    v0 = 0;                                                     // 0x005ae838: move $v0, $zero
label_0x5ae83c:
    a0 = s0;                                                    // 0x005ae83c: move $a0, $s0
    func_00343d20();  // 343d20                                 // 0x005ae840: jal 0x343d20
    a1 = sp + 0x38;                                             // 0x005ae844: addiu $a1, $sp, 0x38
    if (v0 != 0) goto label_0x5ae8f0;                           // 0x005ae848: bnez $v0, 0x5ae8f0
    /* nop */                                                   // 0x005ae84c: nop 
    goto label_0x5ae8f4;                                        // 0x005ae850: b 0x5ae8f4
    v0 = 0;                                                     // 0x005ae854: move $v0, $zero
label_0x5ae858:
    func_0059bdd0();  // 59bdd0                                 // 0x005ae858: jal 0x59bdd0
    a0 = s0;                                                    // 0x005ae85c: move $a0, $s0
    if (v0 != 0) goto label_0x5ae870;                           // 0x005ae860: bnez $v0, 0x5ae870
    a0 = s0;                                                    // 0x005ae864: move $a0, $s0
    goto label_0x5ae8f4;                                        // 0x005ae868: b 0x5ae8f4
    v0 = 0;                                                     // 0x005ae86c: move $v0, $zero
label_0x5ae870:
    a1 = sp + 0x38;                                             // 0x005ae870: addiu $a1, $sp, 0x38
    FPU_F12 = FPU_F20;                                          // 0x005ae874: mov.s $f12, $f20
    func_00343d20();  // 343d20                                 // 0x005ae878: jal 0x343d20
    a2 = 4;                                                     // 0x005ae87c: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x5ae8f0;                           // 0x005ae880: bnez $v0, 0x5ae8f0
    /* nop */                                                   // 0x005ae884: nop 
    goto label_0x5ae8f4;                                        // 0x005ae888: b 0x5ae8f4
    v0 = 0;                                                     // 0x005ae88c: move $v0, $zero
label_0x5ae890:
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x005ae890: lwc1 $f0, 0x38($v0)
    a0 = s0;                                                    // 0x005ae894: move $a0, $s0
    a1 = sp + 0x30;                                             // 0x005ae898: addiu $a1, $sp, 0x30
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ae89c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ae8a0: mfc1 $v1, $f0
    /* nop */                                                   // 0x005ae8a4: nop 
    *(uint32_t*)((sp) + 0x30) = v1;                             // 0x005ae8a8: sw $v1, 0x30($sp)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x005ae8ac: lwc1 $f0, 0x40($v0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ae8b0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ae8b4: mfc1 $v0, $f0
    func_003438b0();  // 3438b0                                 // 0x005ae8b8: jal 0x3438b0
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x005ae8bc: sw $v0, 0x34($sp)
    if (v0 != 0) goto label_0x5ae8f0;                           // 0x005ae8c0: bnez $v0, 0x5ae8f0
    /* nop */                                                   // 0x005ae8c4: nop 
    goto label_0x5ae8f4;                                        // 0x005ae8c8: b 0x5ae8f4
    v0 = 0;                                                     // 0x005ae8cc: move $v0, $zero
label_0x5ae8d0:
    a0 = s0;                                                    // 0x005ae8d0: move $a0, $s0
label_0x5ae8d4:
    a1 = sp + 0x38;                                             // 0x005ae8d4: addiu $a1, $sp, 0x38
    func_003438b0();  // 3438b0                                 // 0x005ae8d8: jal 0x3438b0
    a2 = 4;                                                     // 0x005ae8dc: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x5ae8f0;                           // 0x005ae8e0: bnez $v0, 0x5ae8f0
    /* nop */                                                   // 0x005ae8e4: nop 
    goto label_0x5ae8f4;                                        // 0x005ae8e8: b 0x5ae8f4
    v0 = 0;                                                     // 0x005ae8ec: move $v0, $zero
label_0x5ae8f0:
    v0 = 1;                                                     // 0x005ae8f0: addiu $v0, $zero, 1
label_0x5ae8f4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ae8f4: ld $ra, 0x20($sp)
label_0x5ae8f8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005ae8f8: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005ae8fc: lq $s0, 0x10($sp)
    return;                                                     // 0x005ae900: jr $ra
    sp = sp + 0x40;                                             // 0x005ae904: addiu $sp, $sp, 0x40
}