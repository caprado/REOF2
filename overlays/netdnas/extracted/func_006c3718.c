void func_006c3718() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c3718: addiu $sp, $sp, -0x50
    v1 = 0;                                                     // 0x006c371c: move $v1, $zero
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c3720: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c3724: sd $s2, 0x20($sp)
    s3 = 0;                                                     // 0x006c3728: move $s3, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c372c: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006c3730: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c3734: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c3738: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c373c: sd $ra, 0x40($sp)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006c3740: lw $v0, 0xc($s1)
    if (v0 == 0) goto label_0x6c3770;                           // 0x006c3744: beqz $v0, 0x6c3770
    s0 = a2;                                                    // 0x006c3748: move $s0, $a2
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c374c: lw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6c3764;                           // 0x006c3750: beqz $v0, 0x6c3764
    v0 = s1;                                                    // 0x006c3754: move $v0, $s1
    s1 = s0;                                                    // 0x006c3758: move $s1, $s0
    goto label_0x6c3778;                                        // 0x006c375c: b 0x6c3778
    s0 = v0;                                                    // 0x006c3760: move $s0, $v0
label_0x6c3764:
    v1 = 1;                                                     // 0x006c3764: addiu $v1, $zero, 1
    goto label_0x6c3778;                                        // 0x006c3768: b 0x6c3778
    s3 = 1;                                                     // 0x006c376c: addiu $s3, $zero, 1
label_0x6c3770:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c3770: lw $v0, 0xc($s0)
    v1 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006c3774: sltu $v1, $zero, $v0
label_0x6c3778:
    if (v1 == 0) goto label_0x6c379c;                           // 0x006c3778: beqz $v1, 0x6c379c
    a1 = s1;                                                    // 0x006c377c: move $a1, $s1
    a2 = s0;                                                    // 0x006c3780: move $a2, $s0
    func_006c33f0();  // 6c33f0                                 // 0x006c3784: jal 0x6c33f0
    a0 = s2;                                                    // 0x006c3788: move $a0, $s2
    if (v0 == 0) goto label_0x6c3834;                           // 0x006c378c: beqz $v0, 0x6c3834
    v0 = 0;                                                     // 0x006c3790: move $v0, $zero
    goto label_0x6c3830;                                        // 0x006c3794: b 0x6c3830
    *(uint32_t*)((s2) + 0xc) = s3;                              // 0x006c3798: sw $s3, 0xc($s2)
label_0x6c379c:
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006c379c: lw $a1, 4($s0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006c37a0: lw $v0, 4($s1)
    v1 = *(int32_t*)((s2) + 8);                                 // 0x006c37a4: lw $v1, 8($s2)
    a0 = (a1 < v0) ? 1 : 0;                                     // 0x006c37a8: slt $a0, $a1, $v0
    if (a0 != 0) a1 = v0;                                       // 0x006c37ac: movn $a1, $v0, $a0
    v1 = (v1 < a1) ? 1 : 0;                                     // 0x006c37b0: slt $v1, $v1, $a1
    if (v1 == 0) goto label_0x6c37d4;                           // 0x006c37b4: beqz $v1, 0x6c37d4
    /* nop */                                                   // 0x006c37b8: nop 
    func_006c4698();  // 6c4698                                 // 0x006c37bc: jal 0x6c4698
    a0 = s2;                                                    // 0x006c37c0: move $a0, $s2
    if (v0 != 0) { a0 = s1; goto label_0x6c37e0; }              // 0x006c37c4: bnezl $v0, 0x6c37e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c37c8: move $a0, $s1
    goto label_0x6c3834;                                        // 0x006c37cc: b 0x6c3834
    v0 = 0;                                                     // 0x006c37d0: move $v0, $zero
label_0x6c37d4:
    if (s2 == 0) goto label_0x6c3834;                           // 0x006c37d4: beqz $s2, 0x6c3834
    v0 = 0;                                                     // 0x006c37d8: move $v0, $zero
    a0 = s1;                                                    // 0x006c37dc: move $a0, $s1
label_0x6c37e0:
    func_006c4b40();  // 6c4b40                                 // 0x006c37e0: jal 0x6c4b40
    a1 = s0;                                                    // 0x006c37e4: move $a1, $s0
    if (v0 >= 0) goto label_0x6c3818;                           // 0x006c37e8: bgez $v0, 0x6c3818
    a1 = s1;                                                    // 0x006c37ec: move $a1, $s1
    a1 = s0;                                                    // 0x006c37f0: move $a1, $s0
    a2 = s1;                                                    // 0x006c37f4: move $a2, $s1
    func_006c3560();  // 6c3560                                 // 0x006c37f8: jal 0x6c3560
    a0 = s2;                                                    // 0x006c37fc: move $a0, $s2
    if (v0 != 0) goto label_0x6c3810;                           // 0x006c3800: bnez $v0, 0x6c3810
    v0 = 1;                                                     // 0x006c3804: addiu $v0, $zero, 1
    goto label_0x6c3834;                                        // 0x006c3808: b 0x6c3834
    v0 = 0;                                                     // 0x006c380c: move $v0, $zero
label_0x6c3810:
    goto label_0x6c3830;                                        // 0x006c3810: b 0x6c3830
    *(uint32_t*)((s2) + 0xc) = v0;                              // 0x006c3814: sw $v0, 0xc($s2)
label_0x6c3818:
    a2 = s0;                                                    // 0x006c3818: move $a2, $s0
    func_006c3560();  // 6c3560                                 // 0x006c381c: jal 0x6c3560
    a0 = s2;                                                    // 0x006c3820: move $a0, $s2
    if (v0 == 0) goto label_0x6c3834;                           // 0x006c3824: beqz $v0, 0x6c3834
    v0 = 0;                                                     // 0x006c3828: move $v0, $zero
    *(uint32_t*)((s2) + 0xc) = 0;                               // 0x006c382c: sw $zero, 0xc($s2)
label_0x6c3830:
    v0 = 1;                                                     // 0x006c3830: addiu $v0, $zero, 1
label_0x6c3834:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c3834: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c3838: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c383c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c3840: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c3844: ld $s0, 0($sp)
    return;                                                     // 0x006c3848: jr $ra
    sp = sp + 0x50;                                             // 0x006c384c: addiu $sp, $sp, 0x50
}