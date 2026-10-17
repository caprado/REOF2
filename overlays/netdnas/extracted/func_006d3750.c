void func_006d3750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d3750: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d3754: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d3758: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d375c: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d3760: move $s0, $a0
    v0 = *(int32_t*)(s0);                                       // 0x006d3764: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6d37ac;                           // 0x006d3768: beqz $v0, 0x6d37ac
    s1 = a1;                                                    // 0x006d376c: move $s1, $a1
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d3770: lw $a0, 0x78($s0)
    if (a0 == 0) goto label_0x6d3788;                           // 0x006d3774: beqz $a0, 0x6d3788
    /* nop */                                                   // 0x006d3778: nop 
    a2 = *(int32_t*)((s0) + 0x74);                              // 0x006d377c: lw $a2, 0x74($s0)
    func_00107c70();  // 107c70                                 // 0x006d3780: jal 0x107c70
    a1 = 0;                                                     // 0x006d3784: move $a1, $zero
label_0x6d3788:
    if (s1 == 0) goto label_0x6d37a0;                           // 0x006d3788: beqz $s1, 0x6d37a0
    /* nop */                                                   // 0x006d378c: nop 
    v1 = *(int32_t*)((s0) + 0x74);                              // 0x006d3790: lw $v1, 0x74($s0)
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006d3794: lw $v0, 0x1c($s1)
    if (v1 == v0) goto label_0x6d37ac;                          // 0x006d3798: beq $v1, $v0, 0x6d37ac
    /* nop */                                                   // 0x006d379c: nop 
label_0x6d37a0:
    func_006e0178();  // 6e0178                                 // 0x006d37a0: jal 0x6e0178
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d37a4: lw $a0, 0x78($s0)
    *(uint32_t*)((s0) + 0x78) = 0;                              // 0x006d37a8: sw $zero, 0x78($s0)
label_0x6d37ac:
    if (s1 == 0) { *(uint64_t*)((s0) + 0x88) = 0; goto label_0x6d382c; }  // 0x006d37ac: beqzl $s1, 0x6d382c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d37b0: sd $zero, 0x88($s0)
    v0 = *(int32_t*)((s0) + 0x78);                              // 0x006d37b4: lw $v0, 0x78($s0)
    if (v0 != 0) goto label_0x6d37fc;                           // 0x006d37b8: bnez $v0, 0x6d37fc
    /* nop */                                                   // 0x006d37bc: nop 
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006d37c0: lw $a0, 0x1c($s1)
    if (a0 <= 0) goto label_0x6d37fc;                           // 0x006d37c4: blez $a0, 0x6d37fc
    /* nop */                                                   // 0x006d37c8: nop 
    func_006e0128();  // 6e0128                                 // 0x006d37cc: jal 0x6e0128
    /* nop */                                                   // 0x006d37d0: nop 
    if (v0 != 0) goto label_0x6d37fc;                           // 0x006d37d4: bnez $v0, 0x6d37fc
    *(uint32_t*)((s0) + 0x78) = v0;                             // 0x006d37d8: sw $v0, 0x78($s0)
    a0 = 6;                                                     // 0x006d37dc: addiu $a0, $zero, 6
    a1 = 0x6e;                                                  // 0x006d37e0: addiu $a1, $zero, 0x6e
    a2 = 0x21;                                                  // 0x006d37e4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d37e8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d37ec: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d37f0: move $t0, $zero
    goto label_0x6d3834;                                        // 0x006d37f4: b 0x6d3834
    v0 = 0;                                                     // 0x006d37f8: move $v0, $zero
label_0x6d37fc:
    if (s1 == 0) { *(uint64_t*)((s0) + 0x88) = 0; goto label_0x6d382c; }  // 0x006d37fc: beqzl $s1, 0x6d382c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3800: sd $zero, 0x88($s0)
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006d3804: lw $v0, 0x1c($s1)
    *(uint32_t*)((s0) + 0x74) = v0;                             // 0x006d3808: sw $v0, 0x74($s0)
    a2 = *(int32_t*)((s1) + 0x1c);                              // 0x006d380c: lw $a2, 0x1c($s1)
    if (a2 <= 0) { *(uint32_t*)(s0) = s1; goto label_0x6d3828; }  // 0x006d3810: blezl $a2, 0x6d3828
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3814: sw $s1, 0($s0)
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d3818: lw $a0, 0x78($s0)
    func_00107c70();  // 107c70                                 // 0x006d381c: jal 0x107c70
    a1 = 0;                                                     // 0x006d3820: move $a1, $zero
    *(uint32_t*)(s0) = s1;                                      // 0x006d3824: sw $s1, 0($s0)
label_0x6d3828:
    *(uint64_t*)((s0) + 0x88) = 0;                              // 0x006d3828: sd $zero, 0x88($s0)
label_0x6d382c:
    v0 = 1;                                                     // 0x006d382c: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x80) = 0;                              // 0x006d3830: sw $zero, 0x80($s0)
label_0x6d3834:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d3834: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d3838: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d383c: ld $s0, 0($sp)
    return;                                                     // 0x006d3840: jr $ra
    sp = sp + 0x30;                                             // 0x006d3844: addiu $sp, $sp, 0x30
}