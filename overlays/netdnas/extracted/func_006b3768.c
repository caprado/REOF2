void func_006b3768() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b3768: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b376c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006b3770: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b3774: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006b3778: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b377c: sd $ra, 0x10($sp)
    v1 = 0x6b << 16;                                            // 0x006b3780: lui $v1, 0x6b
    v1 = 0x006b37cc;  // v1 + 0x37cc                            // 0x006b3784: addiu $v1, $v1, 0x37cc
    v0 = g_006b37cc;  // Global at 0x006b37cc                   // 0x006b3788: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b37ac;                           // 0x006b378c: bnez $v0, 0x6b37ac
    /* nop */                                                   // 0x006b3790: nop 
    a0 = 0x6b << 16;                                            // 0x006b3794: lui $a0, 0x6b
    a0 = 0x006b37e0;  // a0 + 0x37e0                            // 0x006b3798: addiu $a0, $a0, 0x37e0
    a3 = g_006b37d4;  // Global at 0x006b37d4                   // 0x006b379c: lw $a3, 8($v1)
    a1 = g_006b37d8;  // Global at 0x006b37d8                   // 0x006b37a0: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b37a4: jal 0x6db1a0
    a2 = g_006b37d0;  // Global at 0x006b37d0                   // 0x006b37a8: lw $a2, 4($v1)
label_0x6b37ac:
    goto label_0x6b37e0;                                        // 0x006b37ac: b 0x6b37e0
    /* nop */                                                   // 0x006b37b0: nop 
    s0 = *(int32_t*)((t6) + -0x28b3);                           // 0x006b37b4: lw $s0, -0x28b3($t6)
    s5 = *(int32_t*)((s3) + -0xa2b);                            // 0x006b37b8: lw $s5, -0xa2b($s3)
    v1 = *(int32_t*)((t1) + 0x6715);                            // 0x006b37bc: lw $v1, 0x6715($t1)
    *(uint8_t*)((t7) + -0x2187) = s7;                           // 0x006b37c0: sb $s7, -0x2187($t7)
    s3 = *(int64_t*)((v1) + 0x5e67);                            // 0x006b37c4: ld $s3, 0x5e67($v1)
    k0 = *(int16_t*)((a0) + -0x1ed5);                           // 0x006b37c8: lh $k0, -0x1ed5($a0)
    /* nop */                                                   // 0x006b37cc: nop 
    if (a3 != s0) { goto label_0x6c4b6c; }                      // 0x006b37d0: bnel $a3, $s0, 0x6c4b6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b37d4: nop 
    if (a3 != s0) { goto label_0x6c4b24; }                      // 0x006b37d8: bnel $a3, $s0, 0x6c4b24
    /* (delay slot executed only when the branch above is taken) */  // 0x006b37dc: nop 
label_0x6b37e0:
    if (t3 != t0) goto label_0x6d0e00;                          // 0x006b37e0: bne $t3, $t0, 0x6d0e00
    if (t3 != t7) goto label_0x6d1e04;                          // 0x006b37e4: bne $t3, $t7, 0x6d1e04
    if (t1 != k0) goto label_0x6d2e00;                          // 0x006b37e8: bne $t1, $k0, 0x6d2e00
    if (t3 != t2) goto label_0x6d083c;                          // 0x006b37ec: bne $t3, $t2, 0x6d083c
    t2 = t3 + 0x5009;                                           // 0x006b37f0: addiu $t2, $t3, 0x5009
    if (t3 != t2) goto label_0x6d2c1c;                          // 0x006b37f4: bne $t3, $t2, 0x6d2c1c
    if (t2 == 0x5c0b) trap();                                   // 0x006b37f8: teqi $t2, 0x5c0b
    t4 = t6 | 0x5c09;                                           // 0x006b37fc: ori $t4, $t6, 0x5c09
    if (t1 != t1) goto label_0x6d2e68;                          // 0x006b3800: bne $t1, $t1, 0x6d2e68
    if (t5 != t4) goto label_0x6d28bc;                          // 0x006b3804: bne $t5, $t4, 0x6d28bc
    /* .word 0x05ba5709 (not an instruction) */                 // 0x006b3808: .word 0x05ba5709
    /* .word 0xea2a871d (not an instruction) */                 // 0x006b380c: .word 0xea2a871d
    if (t7 != t1) goto label_0x6d2eb8;                          // 0x006b3810: bne $t7, $t1, 0x6d2eb8
    goto label_0x6b3844;                                        // 0x006b3814: b 0x6b3844
    /* nop */                                                   // 0x006b3818: nop 
    t2 = *(int16_t*)((t1) + 0x3cdb);                            // 0x006b381c: lh $t2, 0x3cdb($t1)
    t2 = fp + t6;                                               // 0x006b3820: add $t2, $fp, $t6
    *(uint64_t*)((v1) + -0x2ca6) = t4;                          // 0x006b3824: sd $t4, -0x2ca6($v1)
    *(uint64_t*)((a3) + 0x2fb2) = s6;                           // 0x006b3828: sd $s6, 0x2fb2($a3)
    t9 = *(int32_t*)((s0) + -0x38a3);                           // 0x006b382c: lw $t9, -0x38a3($s0)
    a0 = s1 + s0;                                               // 0x006b3830: add $a0, $s1, $s0
    if (a3 != s6) { /* .word 0x00000001 (not an instruction) */ goto label_0x6ac938; }  // 0x006b3834: bnel $a3, $s6, 0x6ac938
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3838: .word 0x00000001
    if (a3 != s6) { goto label_0x6aca10; }                      // 0x006b383c: bnel $a3, $s6, 0x6aca10
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3840: nop 
label_0x6b3844:
    v0 = 0x6b << 16;                                            // 0x006b3844: lui $v0, 0x6b
    v0 = 0x006b3834;  // v0 + 0x3834                            // 0x006b3848: addiu $v0, $v0, 0x3834
    a0 = 0x6b << 16;                                            // 0x006b384c: lui $a0, 0x6b
    a0 = 0x006b3814;  // a0 + 0x3814                            // 0x006b3850: addiu $a0, $a0, 0x3814
    a3 = g_006b3838;  // Global at 0x006b3838                   // 0x006b3854: lw $a3, 4($v0)
    a1 = g_006b383c;  // Global at 0x006b383c                   // 0x006b3858: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b385c: jal 0x6db1a0
    a2 = g_006b3834;  // Global at 0x006b3834                   // 0x006b3860: lw $a2, 0($v0)
    v0 = s0;                                                    // 0x006b3864: move $v0, $s0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b3868: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b386c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b3870: ld $ra, 0x10($sp)
    return;                                                     // 0x006b3874: jr $ra
    sp = sp + 0x20;                                             // 0x006b3878: addiu $sp, $sp, 0x20
}