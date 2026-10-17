void func_006ba710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ba710: addiu $sp, $sp, -0x80
    at = 0x49 << 16;                                            // 0x006ba714: lui $at, 0x49
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ba718: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006ba71c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ba720: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ba724: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ba728: sq $s0, 0($sp)
    v1 = g_0049134e;  // Global at 0x0049134e                   // 0x006ba72c: lbu $v1, 0x134e($at)
    if (v1 == 0) goto label_0x6ba888;                           // 0x006ba730: beqz $v1, 0x6ba888
    s0 = g_0024b244;  // Global at 0x0024b244 (gp-0x5eac)       // 0x006ba734: lw $s0, -0x5eac($gp)
    at = 0x49 << 16;                                            // 0x006ba738: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006ba73c: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006ba740: lbu $a1, 0x12bd($at)
    v1 = 0x0047c8ec;  // v1 + -0x3714                           // 0x006ba744: addiu $v1, $v1, -0x3714
    a0 = a1 << 4;                                               // 0x006ba748: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006ba74c: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006ba750: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006ba754: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006ba758: lw $v1, 0($v1)
    v1 = v1 & 0x1000;                                           // 0x006ba75c: andi $v1, $v1, 0x1000
    if (v1 != 0) goto label_0x6ba888;                           // 0x006ba760: bnez $v1, 0x6ba888
    /* nop */                                                   // 0x006ba764: nop 
    func_006ba450();  // 6ba450                                 // 0x006ba768: jal 0x6ba450
    /* nop */                                                   // 0x006ba76c: nop 
    s3 = 0x74 << 16;                                            // 0x006ba770: lui $s3, 0x74
    s2 = 0;                                                     // 0x006ba774: move $s2, $zero
    s3 = 0x00740980;  // s3 + 0x980                             // 0x006ba778: addiu $s3, $s3, 0x980
    t9 = sp + 0x64;                                             // 0x006ba77c: addiu $t9, $sp, 0x64
    t8 = sp + 0x52;                                             // 0x006ba780: addiu $t8, $sp, 0x52
label_0x6ba784:
    v1 = 2;                                                     // 0x006ba784: addiu $v1, $zero, 2
    if (s2 == v1) goto label_0x6ba7f4;                          // 0x006ba788: beq $s2, $v1, 0x6ba7f4
    a1 = sp + 0x50;                                             // 0x006ba78c: addiu $a1, $sp, 0x50
    v0 = 1;                                                     // 0x006ba790: addiu $v0, $zero, 1
    if (s2 == v0) goto label_0x6ba7a4;                          // 0x006ba794: beq $s2, $v0, 0x6ba7a4
    a0 = sp + 0x50;                                             // 0x006ba798: addiu $a0, $sp, 0x50
    goto label_0x6ba870;                                        // 0x006ba79c: b 0x6ba870
    a0 = s3;                                                    // 0x006ba7a0: move $a0, $s3
label_0x6ba7a4:
    v1 = 9;                                                     // 0x006ba7a4: addiu $v1, $zero, 9
    a1 = s3;                                                    // 0x006ba7a8: move $a1, $s3
label_0x6ba7ac:
    v0 = *(int32_t*)(a1);                                       // 0x006ba7ac: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x006ba7b0: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x006ba7b4: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x006ba7b8: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x006ba7bc: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x6ba7ac;                            // 0x006ba7c0: bgtz $v1, 0x6ba7ac
    /* nop */                                                   // 0x006ba7c4: nop 
    v1 = *(int32_t*)((s0) + 0x590);                             // 0x006ba7c8: lw $v1, 0x590($s0)
    v0 = 0x74 << 16;                                            // 0x006ba7cc: lui $v0, 0x74
    v0 = 0x00740a20;  // v0 + 0xa20                             // 0x006ba7d0: addiu $v0, $v0, 0xa20
    a0 = sp + 0x50;                                             // 0x006ba7d4: addiu $a0, $sp, 0x50
    v1 = v1 << 2;                                               // 0x006ba7d8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ba7dc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006ba7e0: lw $v0, 0($v0)
    func_006b9720();  // 6b9720                                 // 0x006ba7e4: jal 0x6b9720
    *(uint32_t*)(t9) = v0;                                      // 0x006ba7e8: sw $v0, 0($t9)
    goto label_0x6ba87c;                                        // 0x006ba7ec: b 0x6ba87c
    s2 = s2 + 1;                                                // 0x006ba7f0: addiu $s2, $s2, 1
label_0x6ba7f4:
    a0 = 9;                                                     // 0x006ba7f4: addiu $a0, $zero, 9
    a2 = s3;                                                    // 0x006ba7f8: move $a2, $s3
label_0x6ba7fc:
    v1 = *(int32_t*)(a2);                                       // 0x006ba7fc: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006ba800: addiu $a0, $a0, -1
    *(uint32_t*)(a1) = v1;                                      // 0x006ba804: sw $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x006ba808: addiu $a2, $a2, 4
    a1 = a1 + 4;                                                // 0x006ba80c: addiu $a1, $a1, 4
    if (a0 > 0) goto label_0x6ba7fc;                            // 0x006ba810: bgtz $a0, 0x6ba7fc
    /* nop */                                                   // 0x006ba814: nop 
    goto label_0x6ba858;                                        // 0x006ba818: b 0x6ba858
    s1 = 0;                                                     // 0x006ba81c: move $s1, $zero
label_0x6ba820:
    v0 = s1 << 3;                                               // 0x006ba820: sll $v0, $s1, 3
    a0 = sp + 0x50;                                             // 0x006ba824: addiu $a0, $sp, 0x50
    v1 = s0 + v0;                                               // 0x006ba828: addu $v1, $s0, $v0
    FPU_F0 = *(float*)((v1) + 0x32c);  // Load float            // 0x006ba82c: lwc1 $f0, 0x32c($v1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ba830: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ba834: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ba838: nop 
    *(uint16_t*)((sp) + 0x50) = v0;                             // 0x006ba83c: sh $v0, 0x50($sp)
    FPU_F0 = *(float*)((v1) + 0x330);  // Load float            // 0x006ba840: lwc1 $f0, 0x330($v1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ba844: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ba848: mfc1 $v0, $f0
    func_006b9720();  // 6b9720                                 // 0x006ba84c: jal 0x6b9720
    *(uint16_t*)(t8) = v0;                                      // 0x006ba850: sh $v0, 0($t8)
    s1 = s1 + 1;                                                // 0x006ba854: addiu $s1, $s1, 1
label_0x6ba858:
    v1 = *(int32_t*)((s0) + 0x58c);                             // 0x006ba858: lw $v1, 0x58c($s0)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x006ba85c: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x6ba820;                           // 0x006ba860: bnez $v1, 0x6ba820
    /* nop */                                                   // 0x006ba864: nop 
    goto label_0x6ba878;                                        // 0x006ba868: b 0x6ba878
    /* nop */                                                   // 0x006ba86c: nop 
label_0x6ba870:
    func_006b9720();  // 6b9720                                 // 0x006ba870: jal 0x6b9720
    /* nop */                                                   // 0x006ba874: nop 
label_0x6ba878:
    s2 = s2 + 1;                                                // 0x006ba878: addiu $s2, $s2, 1
label_0x6ba87c:
    v1 = (s2 < 4) ? 1 : 0;                                      // 0x006ba87c: slti $v1, $s2, 4
    if (v1 != 0) goto label_0x6ba784;                           // 0x006ba880: bnez $v1, 0x6ba784
    s3 = s3 + 0x24;                                             // 0x006ba884: addiu $s3, $s3, 0x24
label_0x6ba888:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ba888: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ba88c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ba890: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ba894: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ba898: lq $s0, 0($sp)
    return;                                                     // 0x006ba89c: jr $ra
    sp = sp + 0x80;                                             // 0x006ba8a0: addiu $sp, $sp, 0x80
}