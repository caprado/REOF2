void func_00702680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00702680: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00702684: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00702688: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070268c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00702690: sq $s0, 0($sp)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x00702694: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0xd24);  // Load float            // 0x00702698: lwc1 $f0, 0xd24($a0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0070269c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x7026b0;                          // 0x007026a0: bc1t 0x7026b0
    s0 = a0;                                                    // 0x007026a4: move $s0, $a0
    goto label_0x7026b4;                                        // 0x007026a8: b 0x7026b4
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x007026ac: sub.s $f0, $f0, $f1
label_0x7026b0:
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x007026b0: sub.s $f0, $f1, $f0
label_0x7026b4:
    v0 = 0x42c8 << 16;                                          // 0x007026b4: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007026b8: mtc1 $v0, $f1
    /* nop */                                                   // 0x007026bc: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x007026c0: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x7026d4;                          // 0x007026c4: bc1t 0x7026d4
    v0 = 1;                                                     // 0x007026c8: addiu $v0, $zero, 1
    goto label_0x7027ac;                                        // 0x007026cc: b 0x7027ac
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007026d0: ld $ra, 0x30($sp)
label_0x7026d4:
    *(float*)((sp) + 0x60) = FPU_F12;  // Store float           // 0x007026d4: swc1 $f12, 0x60($sp)
    a0 = s0;                                                    // 0x007026d8: move $a0, $s0
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x007026dc: lwc1 $f0, 0x3c($s0)
    a1 = sp + 0x60;                                             // 0x007026e0: addiu $a1, $sp, 0x60
    a2 = sp + 0x50;                                             // 0x007026e4: addiu $a2, $sp, 0x50
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x007026e8: add.s $f0, $f1, $f0
    *(uint32_t*)((sp) + 0x68) = 0;                              // 0x007026ec: sw $zero, 0x68($sp)
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x007026f0: swc1 $f0, 0x44($sp)
    func_00611cf0();  // 611cf0                                 // 0x007026f4: jal 0x611cf0
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x007026f8: swc1 $f0, 0x64($sp)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x007026fc: lwc1 $f1, 0x38($s0)
    v0 = 0x20 << 16;                                            // 0x00702700: lui $v0, 0x20
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x00702704: lwc1 $f0, 0x50($sp)
    s2 = sp + 0x58;                                             // 0x00702708: addiu $s2, $sp, 0x58
    s1 = sp + 0x48;                                             // 0x0070270c: addiu $s1, $sp, 0x48
    a0 = sp + 0x40;                                             // 0x00702710: addiu $a0, $sp, 0x40
    a1 = s0 + 0xd20;                                            // 0x00702714: addiu $a1, $s0, 0xd20
    a3 = 0;                                                     // 0x00702718: move $a3, $zero
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x0070271c: ori $a2, $v0, 0xffff
    t0 = sp + 0x6c;                                             // 0x00702720: addiu $t0, $sp, 0x6c
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00702724: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x00702728: swc1 $f0, 0x40($sp)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0070272c: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x00702730: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00702734: add.s $f0, $f1, $f0
    func_00549a00();  // 549a00                                 // 0x00702738: jal 0x549a00
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0070273c: swc1 $f0, 0($s1)
    if (v0 == 0) goto label_0x702750;                           // 0x00702740: beqz $v0, 0x702750
    /* nop */                                                   // 0x00702744: nop 
    goto label_0x7027a8;                                        // 0x00702748: b 0x7027a8
    v0 = 1;                                                     // 0x0070274c: addiu $v0, $zero, 1
label_0x702750:
    v0 = 0xc220 << 16;                                          // 0x00702750: lui $v0, 0xc220
    a0 = s0;                                                    // 0x00702754: move $a0, $s0
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x00702758: sw $v0, 0x60($sp)
    a1 = sp + 0x60;                                             // 0x0070275c: addiu $a1, $sp, 0x60
    func_00611cf0();  // 611cf0                                 // 0x00702760: jal 0x611cf0
    a2 = sp + 0x50;                                             // 0x00702764: addiu $a2, $sp, 0x50
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00702768: lwc1 $f1, 0x38($s0)
    v0 = 0x20 << 16;                                            // 0x0070276c: lui $v0, 0x20
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x00702770: lwc1 $f0, 0x50($sp)
    a0 = sp + 0x40;                                             // 0x00702774: addiu $a0, $sp, 0x40
    a1 = s0 + 0xd20;                                            // 0x00702778: addiu $a1, $s0, 0xd20
    a3 = 0;                                                     // 0x0070277c: move $a3, $zero
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x00702780: ori $a2, $v0, 0xffff
    t0 = sp + 0x6c;                                             // 0x00702784: addiu $t0, $sp, 0x6c
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00702788: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x0070278c: swc1 $f0, 0x40($sp)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00702790: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x00702794: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00702798: add.s $f0, $f1, $f0
    func_00549a00();  // 549a00                                 // 0x0070279c: jal 0x549a00
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x007027a0: swc1 $f0, 0($s1)
    v0 = v0 & 0xff;                                             // 0x007027a4: andi $v0, $v0, 0xff
label_0x7027a8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007027a8: ld $ra, 0x30($sp)
label_0x7027ac:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007027ac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007027b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007027b4: lq $s0, 0($sp)
    return;                                                     // 0x007027b8: jr $ra
    sp = sp + 0x70;                                             // 0x007027bc: addiu $sp, $sp, 0x70
}