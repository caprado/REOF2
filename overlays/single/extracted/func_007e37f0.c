void func_007e37f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x007e37f0: addiu $sp, $sp, -0x90
    v0 = 0x2710;                                                // 0x007e37f4: addiu $v0, $zero, 0x2710
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x007e37f8: sd $ra, 0x60($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e37fc: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x007e3800: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x007e3804: sq $s3, 0x40($sp)
    v0 = sp + 0x70;                                             // 0x007e3808: addiu $v0, $sp, 0x70
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x007e380c: sq $s2, 0x30($sp)
    s4 = a0;                                                    // 0x007e3810: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x007e3814: sq $s1, 0x20($sp)
    s2 = 0;                                                     // 0x007e3818: move $s2, $zero
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007e381c: sq $s0, 0x10($sp)
    s1 = sp + 0x84;                                             // 0x007e3820: addiu $s1, $sp, 0x84
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007e3824: swc1 $f20, 0($sp)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x007e3828: cvt.s.w $f20, $f0
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x007e382c: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x007e3830: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x007e3834: lwc1 $f0, 8($a0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x007e3838: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x007e383c: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x007e3840: swc1 $f0, 8($v0)
    s3 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x007e3844: lw $s3, -0x61a8($gp)
    goto label_0x7e39d0;                                        // 0x007e3848: b 0x7e39d0
    s0 = sp + 0x88;                                             // 0x007e384c: addiu $s0, $sp, 0x88
label_0x7e3850:
    v0 = *(uint8_t*)((s3) + 0x3c);                              // 0x007e3850: lbu $v0, 0x3c($s3)
    if (v0 != 0) goto label_0x7e3864;                           // 0x007e3854: bnez $v0, 0x7e3864
    /* nop */                                                   // 0x007e3858: nop 
    goto label_0x7e39d0;                                        // 0x007e385c: b 0x7e39d0
    s3 = *(int32_t*)((s3) + 0x28);                              // 0x007e3860: lw $s3, 0x28($s3)
label_0x7e3864:
    v0 = *(uint8_t*)((s3) + 0x3d);                              // 0x007e3864: lbu $v0, 0x3d($s3)
    if (v0 == 0) goto label_0x7e3878;                           // 0x007e3868: beqz $v0, 0x7e3878
    /* nop */                                                   // 0x007e386c: nop 
    goto label_0x7e39d0;                                        // 0x007e3870: b 0x7e39d0
    s3 = *(int32_t*)((s3) + 0x28);                              // 0x007e3874: lw $s3, 0x28($s3)
label_0x7e3878:
    v1 = *(uint8_t*)((s3) + 0x30);                              // 0x007e3878: lbu $v1, 0x30($s3)
    v0 = 7;                                                     // 0x007e387c: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x7e3890;                          // 0x007e3880: beq $v1, $v0, 0x7e3890
    /* nop */                                                   // 0x007e3884: nop 
    goto label_0x7e39d0;                                        // 0x007e3888: b 0x7e39d0
    s3 = *(int32_t*)((s3) + 0x28);                              // 0x007e388c: lw $s3, 0x28($s3)
label_0x7e3890:
    v1 = *(int32_t*)((s3) + 0x4c);                              // 0x007e3890: lw $v1, 0x4c($s3)
    v0 = 4;                                                     // 0x007e3894: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x7e38a8;                          // 0x007e3898: beq $v1, $v0, 0x7e38a8
    /* nop */                                                   // 0x007e389c: nop 
    goto label_0x7e39d0;                                        // 0x007e38a0: b 0x7e39d0
    s3 = *(int32_t*)((s3) + 0x28);                              // 0x007e38a4: lw $s3, 0x28($s3)
label_0x7e38a8:
    FPU_F0 = *(float*)((s3) + 0x20);  // Load float             // 0x007e38a8: lwc1 $f0, 0x20($s3)
    FPU_F2 = *(float*)((s4) + 4);  // Load float                // 0x007e38ac: lwc1 $f2, 4($s4)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e38b0: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x007e38b4: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x7e38e4;                          // 0x007e38b8: bc1t 0x7e38e4
    v1 = 0;                                                     // 0x007e38bc: move $v1, $zero
    v0 = 0x4348 << 16;                                          // 0x007e38c0: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e38c4: mtc1 $v0, $f0
    /* nop */                                                   // 0x007e38c8: nop 
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x007e38cc: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e38d0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x7e3910;                         // 0x007e38d4: bc1f 0x7e3910
    /* nop */                                                   // 0x007e38d8: nop 
    goto label_0x7e3910;                                        // 0x007e38dc: b 0x7e3910
    v1 = 1;                                                     // 0x007e38e0: addiu $v1, $zero, 1
label_0x7e38e4:
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x007e38e4: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x7e390c;                         // 0x007e38e8: bc1f 0x7e390c
    /* nop */                                                   // 0x007e38ec: nop 
    FPU_F0 = *(float*)((s3) + 0x24);  // Load float             // 0x007e38f0: lwc1 $f0, 0x24($s3)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e38f4: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x007e38f8: c.lt.s $f0, $f2
    if (FPU_cond) goto label_0x7e3910;                          // 0x007e38fc: bc1t 0x7e3910
    /* nop */                                                   // 0x007e3900: nop 
    goto label_0x7e3910;                                        // 0x007e3904: b 0x7e3910
    v1 = 1;                                                     // 0x007e3908: addiu $v1, $zero, 1
label_0x7e390c:
    v1 = 1;                                                     // 0x007e390c: addiu $v1, $zero, 1
label_0x7e3910:
    if (v1 == 0) goto label_0x7e39cc;                           // 0x007e3910: beqz $v1, 0x7e39cc
    /* nop */                                                   // 0x007e3914: nop 
    a1 = *(int32_t*)(s3);                                       // 0x007e3918: lw $a1, 0($s3)
    a0 = *(int32_t*)((s3) + 8);                                 // 0x007e391c: lw $a0, 8($s3)
    v1 = *(int32_t*)((s3) + 0x10);                              // 0x007e3920: lw $v1, 0x10($s3)
    v0 = *(int32_t*)((s3) + 0x18);                              // 0x007e3924: lw $v0, 0x18($s3)
    a0 = a1 + a0;                                               // 0x007e3928: addu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x007e392c: addu $v1, $v1, $a0
    v1 = v0 + v1;                                               // 0x007e3930: addu $v1, $v0, $v1
    if (v1 >= 0) goto label_0x7e3944;                           // 0x007e3934: bgez $v1, 0x7e3944
    v0 = v1 >> 2;                                               // 0x007e3938: sra $v0, $v1, 2
    v0 = v1 + 3;                                                // 0x007e393c: addiu $v0, $v1, 3
    v0 = v0 >> 2;                                               // 0x007e3940: sra $v0, $v0, 2
label_0x7e3944:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e3944: mtc1 $v0, $f0
    /* nop */                                                   // 0x007e3948: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e394c: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x007e3950: swc1 $f0, 0x80($sp)
    FPU_F0 = *(float*)((s3) + 0x20);  // Load float             // 0x007e3954: lwc1 $f0, 0x20($s3)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e3958: cvt.s.w $f0, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x007e395c: swc1 $f0, 0($s1)
    a1 = *(int32_t*)((s3) + 4);                                 // 0x007e3960: lw $a1, 4($s3)
    a0 = *(int32_t*)((s3) + 0xc);                               // 0x007e3964: lw $a0, 0xc($s3)
    v1 = *(int32_t*)((s3) + 0x14);                              // 0x007e3968: lw $v1, 0x14($s3)
    v0 = *(int32_t*)((s3) + 0x1c);                              // 0x007e396c: lw $v0, 0x1c($s3)
    a0 = a1 + a0;                                               // 0x007e3970: addu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x007e3974: addu $v1, $v1, $a0
    v1 = v0 + v1;                                               // 0x007e3978: addu $v1, $v0, $v1
    if (v1 >= 0) goto label_0x7e398c;                           // 0x007e397c: bgez $v1, 0x7e398c
    v0 = v1 >> 2;                                               // 0x007e3980: sra $v0, $v1, 2
    v0 = v1 + 3;                                                // 0x007e3984: addiu $v0, $v1, 3
    v0 = v0 >> 2;                                               // 0x007e3988: sra $v0, $v0, 2
label_0x7e398c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e398c: mtc1 $v0, $f0
    a0 = s4;                                                    // 0x007e3990: move $a0, $s4
    a1 = sp + 0x80;                                             // 0x007e3994: addiu $a1, $sp, 0x80
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e3998: cvt.s.w $f0, $f0
    func_00191ac0();  // 191ac0                                 // 0x007e399c: jal 0x191ac0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x007e39a0: swc1 $f0, 0($s0)
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x007e39a4: c.le.s $f0, $f20
    if (!FPU_cond) goto label_0x7e39cc;                         // 0x007e39a8: bc1f 0x7e39cc
    a0 = sp + 0x80;                                             // 0x007e39ac: addiu $a0, $sp, 0x80
    v1 = sp + 0x70;                                             // 0x007e39b0: addiu $v1, $sp, 0x70
    FPU_F20 = FPU_F0;                                           // 0x007e39b4: mov.s $f20, $f0
    v0 = *(int64_t*)(a0);                                       // 0x007e39b8: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x007e39bc: lwc1 $f0, 8($a0)
    s2 = s3;                                                    // 0x007e39c0: move $s2, $s3
    *(uint64_t*)(v1) = v0;                                      // 0x007e39c4: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x007e39c8: swc1 $f0, 8($v1)
label_0x7e39cc:
    s3 = *(int32_t*)((s3) + 0x28);                              // 0x007e39cc: lw $s3, 0x28($s3)
label_0x7e39d0:
    if (s3 != 0) goto label_0x7e3850;                           // 0x007e39d0: bnez $s3, 0x7e3850
    v1 = sp + 0x70;                                             // 0x007e39d4: addiu $v1, $sp, 0x70
    v0 = s2;                                                    // 0x007e39d8: move $v0, $s2
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x007e39dc: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x007e39e0: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x007e39e4: lwc1 $f0, 8($v1)
    *(float*)(s4) = FPU_F2;  // Store float                     // 0x007e39e8: swc1 $f2, 0($s4)
    *(float*)((s4) + 4) = FPU_F1;  // Store float               // 0x007e39ec: swc1 $f1, 4($s4)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x007e39f0: swc1 $f0, 8($s4)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007e39f4: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007e39f8: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x007e39fc: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x007e3a00: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x007e3a04: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007e3a08: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007e3a0c: lq $s0, 0x10($sp)
    return;                                                     // 0x007e3a10: jr $ra
    sp = sp + 0x90;                                             // 0x007e3a14: addiu $sp, $sp, 0x90
}