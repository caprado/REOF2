void func_006b3700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b3700: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b3704: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006b3708: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b370c: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x006b3710: move $s1, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b3714: sd $s2, 0x20($sp)
    s2 = s0 + 0x10;                                             // 0x006b3718: addiu $s2, $s0, 0x10
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b371c: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x006b3720: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b3724: sd $s4, 0x30($sp)
    s4 = t0;                                                    // 0x006b3728: move $s4, $t0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006b372c: sd $s5, 0x38($sp)
    s5 = t1;                                                    // 0x006b3730: move $s5, $t1
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006b3734: sd $s6, 0x40($sp)
    s6 = a2;                                                    // 0x006b3738: move $s6, $a2
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b373c: sd $ra, 0x48($sp)
    a0 = sp;                                                    // 0x006b3740: move $a0, $sp
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006b3744: lw $v1, 0xc($s1)
    v0 = *(int32_t*)(v1);                                       // 0x006b3748: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006b374c: jalr $v0
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006b3750: lw $a2, 8($s0)
    v1 = v0;                                                    // 0x006b3754: move $v1, $v0
    if (v1 != 0) goto label_0x6b3798;                           // 0x006b3758: bnez $v1, 0x6b3798
    a0 = v1;                                                    // 0x006b375c: move $a0, $v1
    a1 = *(int32_t*)(sp);                                       // 0x006b3760: lw $a1, 0($sp)
    func_006c87f8();  // 6c87f8                                 // 0x006b3764: jal 0x6c87f8
    a0 = s2;                                                    // 0x006b3768: move $a0, $s2
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b37e8; }  // 0x006b376c: bnezl $v0, 0x6b37e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3770: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006b3774: lw $v0, 0xc($s1)
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x006b3778: lw $v1, 0x14($v0)
    if (v1 == 0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6b37b0; }  // 0x006b377c: beqzl $v1, 0x6b37b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3780: lw $a0, 0x10($s0)
    /* call function at address in v1 */                        // 0x006b3784: jalr $v1
    a0 = s2;                                                    // 0x006b3788: move $a0, $s2
    v1 = v0;                                                    // 0x006b378c: move $v1, $v0
    if (v1 == 0) goto label_0x6b37a8;                           // 0x006b3790: beqz $v1, 0x6b37a8
    a0 = v1;                                                    // 0x006b3794: move $a0, $v1
label_0x6b3798:
    func_006b5a50();  // 6b5a50                                 // 0x006b3798: jal 0x6b5a50
    /* nop */                                                   // 0x006b379c: nop 
    goto label_0x6b37e8;                                        // 0x006b37a0: b 0x6b37e8
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b37a4: ld $s0, 0x10($sp)
label_0x6b37a8:
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006b37a8: lw $v0, 0xc($s1)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006b37ac: lw $a0, 0x10($s0)
label_0x6b37b0:
    a1 = s3;                                                    // 0x006b37b0: move $a1, $s3
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006b37b4: lw $v0, 4($v0)
    a3 = s6;                                                    // 0x006b37b8: move $a3, $s6
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006b37bc: lw $a2, 8($s0)
    t0 = s1;                                                    // 0x006b37c0: move $t0, $s1
    t1 = s4;                                                    // 0x006b37c4: move $t1, $s4
    /* call function at address in v0 */                        // 0x006b37c8: jalr $v0
    t2 = s5;                                                    // 0x006b37cc: move $t2, $s5
    v1 = v0;                                                    // 0x006b37d0: move $v1, $v0
    if (v1 == 0) goto label_0x6b37e4;                           // 0x006b37d4: beqz $v1, 0x6b37e4
    a0 = v1;                                                    // 0x006b37d8: move $a0, $v1
    func_006b5a50();  // 6b5a50                                 // 0x006b37dc: jal 0x6b5a50
    /* nop */                                                   // 0x006b37e0: nop 
label_0x6b37e4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b37e4: ld $s0, 0x10($sp)
label_0x6b37e8:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b37e8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b37ec: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b37f0: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b37f4: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006b37f8: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006b37fc: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b3800: ld $ra, 0x48($sp)
    return;                                                     // 0x006b3804: jr $ra
    sp = sp + 0x50;                                             // 0x006b3808: addiu $sp, $sp, 0x50
}