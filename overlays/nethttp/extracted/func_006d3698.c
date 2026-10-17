void func_006d3698() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1f0;                                           // 0x006d3698: addiu $sp, $sp, -0x1f0
    *(uint64_t*)((sp) + 0x1d0) = s4;                            // 0x006d369c: sd $s4, 0x1d0($sp)
    *(uint64_t*)((sp) + 0x1c0) = s3;                            // 0x006d36a0: sd $s3, 0x1c0($sp)
    s4 = 0x71 << 16;                                            // 0x006d36a4: lui $s4, 0x71
    *(uint64_t*)((sp) + 0x1b0) = s2;                            // 0x006d36a8: sd $s2, 0x1b0($sp)
    *(uint64_t*)((sp) + 0x1a0) = s1;                            // 0x006d36ac: sd $s1, 0x1a0($sp)
    s2 = 0;                                                     // 0x006d36b0: move $s2, $zero
    *(uint64_t*)((sp) + 0x190) = s0;                            // 0x006d36b4: sd $s0, 0x190($sp)
    *(uint64_t*)((sp) + 0x1e0) = ra;                            // 0x006d36b8: sd $ra, 0x1e0($sp)
    func_006cd050();  // 6cd050                                 // 0x006d36bc: jal 0x6cd050
    s1 = 0x0070b1c8;  // s4 + -0x4e38                           // 0x006d36c0: addiu $s1, $s4, -0x4e38
    func_006ded70();  // 6ded70                                 // 0x006d36c4: jal 0x6ded70
    s3 = v0;                                                    // 0x006d36c8: move $s3, $v0
    s0 = v0;                                                    // 0x006d36cc: move $s0, $v0
    a0 = 5;                                                     // 0x006d36d0: addiu $a0, $zero, 5
    a1 = 1;                                                     // 0x006d36d4: addiu $a1, $zero, 1
    a2 = s1;                                                    // 0x006d36d8: move $a2, $s1
    func_006dec68();  // 6dec68                                 // 0x006d36dc: jal 0x6dec68
    a3 = 0x2ae;                                                 // 0x006d36e0: addiu $a3, $zero, 0x2ae
    v1 = *(int32_t*)((s3) + 8);                                 // 0x006d36e4: lw $v1, 8($s3)
    if (v1 != 0) { *(uint64_t*)(sp) = s0; goto label_0x6d377c; }  // 0x006d36e8: bnezl $v1, 0x6d377c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d36ec: sd $s0, 0($sp)
    a0 = 6;                                                     // 0x006d36f0: addiu $a0, $zero, 6
    a1 = 1;                                                     // 0x006d36f4: addiu $a1, $zero, 1
    a2 = s1;                                                    // 0x006d36f8: move $a2, $s1
    func_006dec68();  // 6dec68                                 // 0x006d36fc: jal 0x6dec68
    a3 = 0x2b5;                                                 // 0x006d3700: addiu $a3, $zero, 0x2b5
    a0 = 9;                                                     // 0x006d3704: addiu $a0, $zero, 9
    a1 = 1;                                                     // 0x006d3708: addiu $a1, $zero, 1
    a2 = s1;                                                    // 0x006d370c: move $a2, $s1
    func_006dec68();  // 6dec68                                 // 0x006d3710: jal 0x6dec68
    a3 = 0x2b6;                                                 // 0x006d3714: addiu $a3, $zero, 0x2b6
    v1 = *(int32_t*)((s3) + 8);                                 // 0x006d3718: lw $v1, 8($s3)
    if (v1 != 0) goto label_0x6d3764;                           // 0x006d371c: bnez $v1, 0x6d3764
    a2 = s1;                                                    // 0x006d3720: move $a2, $s1
    a0 = 0x6d << 16;                                            // 0x006d3724: lui $a0, 0x6d
    a1 = 0x6d << 16;                                            // 0x006d3728: lui $a1, 0x6d
    a0 = 0x006d3668;  // a0 + 0x3668                            // 0x006d372c: addiu $a0, $a0, 0x3668
    func_006d5ed0();  // 6d5ed0                                 // 0x006d3730: jal 0x6d5ed0
    a1 = 0x006d3680;  // a1 + 0x3680                            // 0x006d3734: addiu $a1, $a1, 0x3680
    *(uint32_t*)((s3) + 8) = v0;                                // 0x006d3738: sw $v0, 8($s3)
    a2 = s1;                                                    // 0x006d373c: move $a2, $s1
    a0 = 0xa;                                                   // 0x006d3740: addiu $a0, $zero, 0xa
    a1 = 1;                                                     // 0x006d3744: addiu $a1, $zero, 1
    func_006dec68();  // 6dec68                                 // 0x006d3748: jal 0x6dec68
    a3 = 0x2bc;                                                 // 0x006d374c: addiu $a3, $zero, 0x2bc
    v1 = *(int32_t*)((s3) + 8);                                 // 0x006d3750: lw $v1, 8($s3)
    if (v1 != 0) goto label_0x6d37a0;                           // 0x006d3754: bnez $v1, 0x6d37a0
    v0 = 0x71 << 16;                                            // 0x006d3758: lui $v0, 0x71
    goto label_0x6d384c;                                        // 0x006d375c: b 0x6d384c
    v0 = 0x0070f518;  // v0 + -0xae8                            // 0x006d3760: addiu $v0, $v0, -0xae8
label_0x6d3764:
    a0 = 0xa;                                                   // 0x006d3764: addiu $a0, $zero, 0xa
    a1 = 1;                                                     // 0x006d3768: addiu $a1, $zero, 1
    func_006dec68();  // 6dec68                                 // 0x006d376c: jal 0x6dec68
    a3 = 0x2c9;                                                 // 0x006d3770: addiu $a3, $zero, 0x2c9
    goto label_0x6d37a0;                                        // 0x006d3774: b 0x6d37a0
    /* nop */                                                   // 0x006d3778: nop 
label_0x6d377c:
    a1 = sp;                                                    // 0x006d377c: move $a1, $sp
    func_006d6228();  // 6d6228                                 // 0x006d3780: jal 0x6d6228
    a0 = *(int32_t*)((s3) + 8);                                 // 0x006d3784: lw $a0, 8($s3)
    s2 = v0;                                                    // 0x006d3788: move $s2, $v0
    a2 = s1;                                                    // 0x006d378c: move $a2, $s1
    a0 = 6;                                                     // 0x006d3790: addiu $a0, $zero, 6
    a1 = 1;                                                     // 0x006d3794: addiu $a1, $zero, 1
    func_006dec68();  // 6dec68                                 // 0x006d3798: jal 0x6dec68
    a3 = 0x2d4;                                                 // 0x006d379c: addiu $a3, $zero, 0x2d4
label_0x6d37a0:
    if (s2 != 0) goto label_0x6d384c;                           // 0x006d37a0: bnez $s2, 0x6d384c
    v0 = s2;                                                    // 0x006d37a4: move $v0, $s2
    func_006def58();  // 6def58                                 // 0x006d37a8: jal 0x6def58
    a0 = 0x190;                                                 // 0x006d37ac: addiu $a0, $zero, 0x190
    s2 = v0;                                                    // 0x006d37b0: move $s2, $v0
    if (s2 != 0) { *(uint64_t*)(s2) = s0; goto label_0x6d37c8; }  // 0x006d37b4: bnezl $s2, 0x6d37c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d37b8: sd $s0, 0($s2)
    v0 = 0x71 << 16;                                            // 0x006d37bc: lui $v0, 0x71
    goto label_0x6d384c;                                        // 0x006d37c0: b 0x6d384c
    v0 = 0x0070f518;  // v0 + -0xae8                            // 0x006d37c4: addiu $v0, $v0, -0xae8
label_0x6d37c8:
    v1 = s2 + 0xc8;                                             // 0x006d37c8: addiu $v1, $s2, 0xc8
    *(uint32_t*)((s2) + 0x188) = 0;                             // 0x006d37cc: sw $zero, 0x188($s2)
    v0 = s2 + 0x88;                                             // 0x006d37d0: addiu $v0, $s2, 0x88
    *(uint32_t*)((s2) + 0x18c) = 0;                             // 0x006d37d4: sw $zero, 0x18c($s2)
    a0 = 0xf;                                                   // 0x006d37d8: addiu $a0, $zero, 0xf
    /* nop */                                                   // 0x006d37dc: nop 
label_0x6d37e0:
    *(uint32_t*)(v0) = 0;                                       // 0x006d37e0: sw $zero, 0($v0)
    a0 = a0 + -1;                                               // 0x006d37e4: addiu $a0, $a0, -1
    *(uint32_t*)(v1) = 0;                                       // 0x006d37e8: sw $zero, 0($v1)
    v0 = v0 + 4;                                                // 0x006d37ec: addiu $v0, $v0, 4
    v1 = v1 + 4;                                                // 0x006d37f0: addiu $v1, $v1, 4
    if (a0 >= 0) goto label_0x6d37e0;                           // 0x006d37f4: bgez $a0, 0x6d37e0
    /* nop */                                                   // 0x006d37f8: nop 
    s0 = s4 + -0x4e38;                                          // 0x006d37fc: addiu $s0, $s4, -0x4e38
    a0 = 9;                                                     // 0x006d3800: addiu $a0, $zero, 9
    a1 = 1;                                                     // 0x006d3804: addiu $a1, $zero, 1
    a2 = s0;                                                    // 0x006d3808: move $a2, $s0
    func_006dec68();  // 6dec68                                 // 0x006d380c: jal 0x6dec68
    a3 = 0x2ea;                                                 // 0x006d3810: addiu $a3, $zero, 0x2ea
    a0 = *(int32_t*)((s3) + 8);                                 // 0x006d3814: lw $a0, 8($s3)
    func_006d6080();  // 6d6080                                 // 0x006d3818: jal 0x6d6080
    a1 = s2;                                                    // 0x006d381c: move $a1, $s2
    s1 = v0;                                                    // 0x006d3820: move $s1, $v0
    a2 = s0;                                                    // 0x006d3824: move $a2, $s0
    a0 = 0xa;                                                   // 0x006d3828: addiu $a0, $zero, 0xa
    a1 = 1;                                                     // 0x006d382c: addiu $a1, $zero, 1
    func_006dec68();  // 6dec68                                 // 0x006d3830: jal 0x6dec68
    a3 = 0x2f1;                                                 // 0x006d3834: addiu $a3, $zero, 0x2f1
    if (s1 == 0) goto label_0x6d384c;                           // 0x006d3838: beqz $s1, 0x6d384c
    v0 = s2;                                                    // 0x006d383c: move $v0, $s2
    func_006d3130();  // 6d3130                                 // 0x006d3840: jal 0x6d3130
    a0 = s1;                                                    // 0x006d3844: move $a0, $s1
    v0 = s2;                                                    // 0x006d3848: move $v0, $s2
label_0x6d384c:
    ra = *(int64_t*)((sp) + 0x1e0);                             // 0x006d384c: ld $ra, 0x1e0($sp)
    s4 = *(int64_t*)((sp) + 0x1d0);                             // 0x006d3850: ld $s4, 0x1d0($sp)
    s3 = *(int64_t*)((sp) + 0x1c0);                             // 0x006d3854: ld $s3, 0x1c0($sp)
    s2 = *(int64_t*)((sp) + 0x1b0);                             // 0x006d3858: ld $s2, 0x1b0($sp)
    s1 = *(int64_t*)((sp) + 0x1a0);                             // 0x006d385c: ld $s1, 0x1a0($sp)
    s0 = *(int64_t*)((sp) + 0x190);                             // 0x006d3860: ld $s0, 0x190($sp)
    return;                                                     // 0x006d3864: jr $ra
    sp = sp + 0x1f0;                                            // 0x006d3868: addiu $sp, $sp, 0x1f0
}