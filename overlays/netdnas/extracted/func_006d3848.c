void func_006d3848() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d3848: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x006d384c: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x006d3850: sd $s0, 0($sp)
    a1 = 0;                                                     // 0x006d3854: move $a1, $zero
    s0 = a0;                                                    // 0x006d3858: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d385c: sd $ra, 0x10($sp)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006d3860: sw $zero, 8($s0)
    a0 = s0 + 0xc;                                              // 0x006d3864: addiu $a0, $s0, 0xc
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006d3868: sw $v0, 4($s0)
    func_00107c70();  // 107c70                                 // 0x006d386c: jal 0x107c70
    a2 = 0x20;                                                  // 0x006d3870: addiu $a2, $zero, 0x20
    a0 = s0 + 0x2c;                                             // 0x006d3874: addiu $a0, $s0, 0x2c
    a1 = 0;                                                     // 0x006d3878: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d387c: jal 0x107c70
    a2 = 0x20;                                                  // 0x006d3880: addiu $a2, $zero, 0x20
    a0 = s0 + 0x4c;                                             // 0x006d3884: addiu $a0, $s0, 0x4c
    a1 = 0;                                                     // 0x006d3888: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d388c: jal 0x107c70
    a2 = 0x20;                                                  // 0x006d3890: addiu $a2, $zero, 0x20
    v1 = *(int32_t*)(s0);                                       // 0x006d3894: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x6d3908;                           // 0x006d3898: beqz $v1, 0x6d3908
    *(uint32_t*)((s0) + 0x6c) = 0;                              // 0x006d389c: sw $zero, 0x6c($s0)
    a2 = *(int32_t*)((s0) + 0x74);                              // 0x006d38a0: lw $a2, 0x74($s0)
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x006d38a4: lw $v0, 0x1c($v1)
    if (a2 == v0) goto label_0x6d390c;                          // 0x006d38a8: beq $a2, $v0, 0x6d390c
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d38ac: lw $a0, 0x78($s0)
    if (a0 == 0) goto label_0x6d38cc;                           // 0x006d38b0: beqz $a0, 0x6d38cc
    /* nop */                                                   // 0x006d38b4: nop 
    func_00107c70();  // 107c70                                 // 0x006d38b8: jal 0x107c70
    a1 = 0;                                                     // 0x006d38bc: move $a1, $zero
    func_006e0178();  // 6e0178                                 // 0x006d38c0: jal 0x6e0178
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d38c4: lw $a0, 0x78($s0)
    v1 = *(int32_t*)(s0);                                       // 0x006d38c8: lw $v1, 0($s0)
label_0x6d38cc:
    func_006e0128();  // 6e0128                                 // 0x006d38cc: jal 0x6e0128
    a0 = *(int32_t*)((v1) + 0x1c);                              // 0x006d38d0: lw $a0, 0x1c($v1)
    if (v0 != 0) goto label_0x6d38fc;                           // 0x006d38d4: bnez $v0, 0x6d38fc
    *(uint32_t*)((s0) + 0x78) = v0;                             // 0x006d38d8: sw $v0, 0x78($s0)
    a0 = 6;                                                     // 0x006d38dc: addiu $a0, $zero, 6
    a1 = 0x6c;                                                  // 0x006d38e0: addiu $a1, $zero, 0x6c
    a2 = 0x21;                                                  // 0x006d38e4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d38e8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d38ec: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d38f0: move $t0, $zero
    goto label_0x6d392c;                                        // 0x006d38f4: b 0x6d392c
    v0 = 0;                                                     // 0x006d38f8: move $v0, $zero
label_0x6d38fc:
    v0 = *(int32_t*)(s0);                                       // 0x006d38fc: lw $v0, 0($s0)
    v1 = *(int32_t*)((v0) + 0x1c);                              // 0x006d3900: lw $v1, 0x1c($v0)
    *(uint32_t*)((s0) + 0x74) = v1;                             // 0x006d3904: sw $v1, 0x74($s0)
label_0x6d3908:
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d3908: lw $a0, 0x78($s0)
label_0x6d390c:
    if (a0 == 0) { *(uint64_t*)((s0) + 0x88) = 0; goto label_0x6d3924; }  // 0x006d390c: beqzl $a0, 0x6d3924
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3910: sd $zero, 0x88($s0)
    a2 = *(int32_t*)((s0) + 0x74);                              // 0x006d3914: lw $a2, 0x74($s0)
    func_00107c70();  // 107c70                                 // 0x006d3918: jal 0x107c70
    a1 = 0;                                                     // 0x006d391c: move $a1, $zero
    *(uint64_t*)((s0) + 0x88) = 0;                              // 0x006d3920: sd $zero, 0x88($s0)
label_0x6d3924:
    v0 = 1;                                                     // 0x006d3924: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x80) = 0;                              // 0x006d3928: sw $zero, 0x80($s0)
label_0x6d392c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d392c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3930: ld $s0, 0($sp)
    return;                                                     // 0x006d3934: jr $ra
    sp = sp + 0x20;                                             // 0x006d3938: addiu $sp, $sp, 0x20
}