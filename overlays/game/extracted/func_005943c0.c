void func_005943c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005943c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005943c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005943c8: sq $s0, 0($sp)
    func_001afb50();  // 1afb50                                 // 0x005943cc: jal 0x1afb50
    s0 = a0;                                                    // 0x005943d0: move $s0, $a0
    if (v0 != 0) goto label_0x5943e4;                           // 0x005943d4: bnez $v0, 0x5943e4
    /* nop */                                                   // 0x005943d8: nop 
    goto label_0x5944ec;                                        // 0x005943dc: b 0x5944ec
    v0 = 0;                                                     // 0x005943e0: move $v0, $zero
label_0x5943e4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005943e4: lbu $v0, 2($s0)
    a0 = 1;                                                     // 0x005943e8: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x5943fc;                          // 0x005943ec: beq $v0, $a0, 0x5943fc
    v0 = 0;                                                     // 0x005943f0: move $v0, $zero
    goto label_0x5944f0;                                        // 0x005943f4: b 0x5944f0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005943f8: ld $ra, 0x10($sp)
label_0x5943fc:
    func_00660c70();  // 660c70                                 // 0x005943fc: jal 0x660c70
    a1 = *(uint8_t*)((s0) + 0xfd1);                             // 0x00594400: lbu $a1, 0xfd1($s0)
    if (v0 != 0) goto label_0x59441c;                           // 0x00594404: bnez $v0, 0x59441c
    /* nop */                                                   // 0x00594408: nop 
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x0059440c: lhu $v0, 0x546($s0)
    v0 = v0 & 0x4000;                                           // 0x00594410: andi $v0, $v0, 0x4000
    if (v0 == 0) goto label_0x594438;                           // 0x00594414: beqz $v0, 0x594438
    a0 = s0;                                                    // 0x00594418: move $a0, $s0
label_0x59441c:
    *(uint16_t*)((s0) + 0xd94) = 0;                             // 0x0059441c: sh $zero, 0xd94($s0)
    v0 = 0;                                                     // 0x00594420: move $v0, $zero
    *(uint32_t*)((s0) + 0xd84) = 0;                             // 0x00594424: sw $zero, 0xd84($s0)
    *(uint32_t*)((s0) + 0xd88) = 0;                             // 0x00594428: sw $zero, 0xd88($s0)
    *(uint32_t*)((s0) + 0xd8c) = 0;                             // 0x0059442c: sw $zero, 0xd8c($s0)
    goto label_0x5944ec;                                        // 0x00594430: b 0x5944ec
    *(uint16_t*)((s0) + 0xd92) = 0;                             // 0x00594434: sh $zero, 0xd92($s0)
label_0x594438:
    func_00637b90();  // 637b90                                 // 0x00594438: jal 0x637b90
    /* nop */                                                   // 0x0059443c: nop 
    *(uint32_t*)((s0) + 0xd88) = 0;                             // 0x00594440: sw $zero, 0xd88($s0)
    FPU_F3 = 0;  // move to FPU (bit copy)                      // 0x00594444: mtc1 $zero, $f3
    FPU_F1 = *(float*)((s0) + 0xd84);  // Load float            // 0x00594448: lwc1 $f1, 0xd84($s0)
    a0 = s0 + 0xd88;                                            // 0x0059444c: addiu $a0, $s0, 0xd88
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00594450: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00594454: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00594458: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0059445c: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xd88);  // Load float            // 0x00594460: lwc1 $f0, 0xd88($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00594464: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00594468: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0059446c: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0xd8c);  // Load float            // 0x00594470: lwc1 $f0, 0xd8c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00594474: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00594478: swc1 $f0, 0x40($s0)
    v0 = *(uint16_t*)((s0) + 0xd94);                            // 0x0059447c: lhu $v0, 0xd94($s0)
    if (v0 != 0) goto label_0x594490;                           // 0x00594480: bnez $v0, 0x594490
    v1 = s0 + 0xd8c;                                            // 0x00594484: addiu $v1, $s0, 0xd8c
    goto label_0x5944ec;                                        // 0x00594488: b 0x5944ec
    v0 = 0;                                                     // 0x0059448c: move $v0, $zero
label_0x594490:
    v0 = v0 + -1;                                               // 0x00594490: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xd94) = v0;                            // 0x00594494: sh $v0, 0xd94($s0)
    v0 = v0 & 0xffff;                                           // 0x00594498: andi $v0, $v0, 0xffff
    if (v0 == 0) goto label_0x5944b8;                           // 0x0059449c: beqz $v0, 0x5944b8
    /* nop */                                                   // 0x005944a0: nop 
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x005944a4: lhu $v1, 0x546($s0)
    v0 = 2;                                                     // 0x005944a8: addiu $v0, $zero, 2
    v1 = v1 | 1;                                                // 0x005944ac: ori $v1, $v1, 1
    goto label_0x5944ec;                                        // 0x005944b0: b 0x5944ec
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x005944b4: sh $v1, 0x546($s0)
label_0x5944b8:
    FPU_F2 = *(float*)((s0) + 0xd78);  // Load float            // 0x005944b8: lwc1 $f2, 0xd78($s0)
    FPU_F1 = *(float*)((s0) + 0xd7c);  // Load float            // 0x005944bc: lwc1 $f1, 0xd7c($s0)
    FPU_F0 = *(float*)((s0) + 0xd80);  // Load float            // 0x005944c0: lwc1 $f0, 0xd80($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005944c4: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005944c8: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005944cc: swc1 $f0, 0x40($s0)
    v0 = *(uint16_t*)((s0) + 0xd94);                            // 0x005944d0: lhu $v0, 0xd94($s0)
    if (v0 != 0) goto label_0x5944ec;                           // 0x005944d4: bnez $v0, 0x5944ec
    v0 = 1;                                                     // 0x005944d8: addiu $v0, $zero, 1
    *(float*)((s0) + 0xd84) = FPU_F3;  // Store float           // 0x005944dc: swc1 $f3, 0xd84($s0)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005944e0: swc1 $f3, 0($a0)
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x005944e4: swc1 $f3, 0($v1)
    *(uint16_t*)((s0) + 0xd92) = 0;                             // 0x005944e8: sh $zero, 0xd92($s0)
label_0x5944ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005944ec: ld $ra, 0x10($sp)
label_0x5944f0:
    s0 = *(vec128_t*)(sp);                                      // 0x005944f0: lq $s0, 0($sp)
    return;                                                     // 0x005944f4: jr $ra
    sp = sp + 0x20;                                             // 0x005944f8: addiu $sp, $sp, 0x20
}