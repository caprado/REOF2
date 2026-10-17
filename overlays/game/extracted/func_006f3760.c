void func_006f3760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f3760: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006f3764: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f3768: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f376c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f3770: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6f386c;                          // 0x006f3774: beq $a1, $v1, 0x6f386c
    s0 = a0;                                                    // 0x006f3778: move $s0, $a0
    v1 = 1;                                                     // 0x006f377c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6f37f4;                          // 0x006f3780: beq $a1, $v1, 0x6f37f4
    /* nop */                                                   // 0x006f3784: nop 
    if (a1 == 0) goto label_0x6f3798;                           // 0x006f3788: beqz $a1, 0x6f3798
    /* nop */                                                   // 0x006f378c: nop 
    goto label_0x6f38e0;                                        // 0x006f3790: b 0x6f38e0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f3794: ld $ra, 0x10($sp)
label_0x6f3798:
    v0 = a1 + 1;                                                // 0x006f3798: addiu $v0, $a1, 1
    a0 = v1;                                                    // 0x006f379c: move $a0, $v1
    func_001ae5c0();  // 1ae5c0                                 // 0x006f37a0: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f37a4: sb $v0, 0xa($s0)
    v0 = v0 & 0xffff;                                           // 0x006f37a8: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x006f37ac: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6f37d0;                           // 0x006f37b0: beqz $v0, 0x6f37d0
    /* nop */                                                   // 0x006f37b4: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f37b8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f37bc: move $a0, $s0
    func_006f7500();  // 6f7500                                 // 0x006f37c0: jal 0x6f7500
    a1 = 5;                                                     // 0x006f37c4: addiu $a1, $zero, 5
    goto label_0x6f37e4;                                        // 0x006f37c8: b 0x6f37e4
    a0 = s0;                                                    // 0x006f37cc: move $a0, $s0
label_0x6f37d0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f37d0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f37d4: move $a0, $s0
    func_006f7500();  // 6f7500                                 // 0x006f37d8: jal 0x6f7500
    a1 = 0x1b;                                                  // 0x006f37dc: addiu $a1, $zero, 0x1b
    a0 = s0;                                                    // 0x006f37e0: move $a0, $s0
label_0x6f37e4:
    func_0055efb0();  // 55efb0                                 // 0x006f37e4: jal 0x55efb0
    /* nop */                                                   // 0x006f37e8: nop 
    goto label_0x6f38dc;                                        // 0x006f37ec: b 0x6f38dc
    /* nop */                                                   // 0x006f37f0: nop 
label_0x6f37f4:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f37f4: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6f3810;                           // 0x006f37f8: beqz $v0, 0x6f3810
    v0 = 0x3f80 << 16;                                          // 0x006f37fc: lui $v0, 0x3f80
    func_006f6e50();  // 6f6e50                                 // 0x006f3800: jal 0x6f6e50
    /* nop */                                                   // 0x006f3804: nop 
    goto label_0x6f38dc;                                        // 0x006f3808: b 0x6f38dc
    /* nop */                                                   // 0x006f380c: nop 
label_0x6f3810:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f3810: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f3814: jal 0x55eb00
    /* nop */                                                   // 0x006f3818: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f381c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f3820: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x006f3824: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6f3840;                          // 0x006f3828: bne $v1, $v0, 0x6f3840
    a0 = s0;                                                    // 0x006f382c: move $a0, $s0
    func_006f6ce0();  // 6f6ce0                                 // 0x006f3830: jal 0x6f6ce0
    a0 = s0;                                                    // 0x006f3834: move $a0, $s0
    goto label_0x6f38dc;                                        // 0x006f3838: b 0x6f38dc
    /* nop */                                                   // 0x006f383c: nop 
label_0x6f3840:
    func_00612150();  // 612150                                 // 0x006f3840: jal 0x612150
    a1 = 0xfa;                                                  // 0x006f3844: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6f38dc;                           // 0x006f3848: beqz $v0, 0x6f38dc
    /* nop */                                                   // 0x006f384c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f3850: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006f3854: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f3858: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x006f385c: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x006f3860: lbu $a0, 0xca2($s0)
    goto label_0x6f38dc;                                        // 0x006f3864: b 0x6f38dc
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f3868: sh $v0, 0xc($s0)
label_0x6f386c:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f386c: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6f3888;                           // 0x006f3870: beqz $v0, 0x6f3888
    /* nop */                                                   // 0x006f3874: nop 
    func_006f6e50();  // 6f6e50                                 // 0x006f3878: jal 0x6f6e50
    /* nop */                                                   // 0x006f387c: nop 
    goto label_0x6f38d0;                                        // 0x006f3880: b 0x6f38d0
    v0 = 0x3f80 << 16;                                          // 0x006f3884: lui $v0, 0x3f80
label_0x6f3888:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006f3888: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006f388c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f3890: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f3894: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f3898: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6f38cc;                           // 0x006f389c: bgez $v0, 0x6f38cc
    a1 = 0xfa;                                                  // 0x006f38a0: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x006f38a4: jal 0x612150
    /* nop */                                                   // 0x006f38a8: nop 
    if (v0 == 0) goto label_0x6f38c4;                           // 0x006f38ac: beqz $v0, 0x6f38c4
    a0 = s0;                                                    // 0x006f38b0: move $a0, $s0
    func_006f6e50();  // 6f6e50                                 // 0x006f38b4: jal 0x6f6e50
    /* nop */                                                   // 0x006f38b8: nop 
    goto label_0x6f38cc;                                        // 0x006f38bc: b 0x6f38cc
    /* nop */                                                   // 0x006f38c0: nop 
label_0x6f38c4:
    v0 = 1;                                                     // 0x006f38c4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f38c8: sb $v0, 0xa($s0)
label_0x6f38cc:
    v0 = 0x3f80 << 16;                                          // 0x006f38cc: lui $v0, 0x3f80
label_0x6f38d0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f38d0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f38d4: jal 0x55eb00
    a0 = s0;                                                    // 0x006f38d8: move $a0, $s0
label_0x6f38dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f38dc: ld $ra, 0x10($sp)
label_0x6f38e0:
    s0 = *(vec128_t*)(sp);                                      // 0x006f38e0: lq $s0, 0($sp)
    return;                                                     // 0x006f38e4: jr $ra
    sp = sp + 0x20;                                             // 0x006f38e8: addiu $sp, $sp, 0x20
}