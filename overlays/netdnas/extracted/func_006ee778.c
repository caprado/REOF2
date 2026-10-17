void func_006ee778() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ee778: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ee77c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ee780: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ee784: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006ee788: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006ee78c: sd $s0, 0($sp)
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006ee790: lw $a0, 0x14($s1)
    if (a0 != 0) goto label_0x6ee7c0;                           // 0x006ee794: bnez $a0, 0x6ee7c0
    s2 = a1;                                                    // 0x006ee798: move $s2, $a1
    func_006c1ef0();  // 6c1ef0                                 // 0x006ee79c: jal 0x6c1ef0
    /* nop */                                                   // 0x006ee7a0: nop 
    func_006c2aa8();  // 6c2aa8                                 // 0x006ee7a4: jal 0x6c2aa8
    a0 = v0;                                                    // 0x006ee7a8: move $a0, $v0
    s0 = v0;                                                    // 0x006ee7ac: move $s0, $v0
    if (s0 != 0) { *(uint32_t*)((s1) + 0x14) = s0; goto label_0x6ee7dc; }  // 0x006ee7b0: bnezl $s0, 0x6ee7dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee7b4: sw $s0, 0x14($s1)
    goto label_0x6ee87c;                                        // 0x006ee7b8: b 0x6ee87c
    v0 = 0;                                                     // 0x006ee7bc: move $v0, $zero
label_0x6ee7c0:
    v0 = *(int32_t*)((s1) + 0x10);                              // 0x006ee7c0: lw $v0, 0x10($s1)
    s0 = a0;                                                    // 0x006ee7c4: move $s0, $a0
    if (s0 != v0) { a0 = s0; goto label_0x6ee7e0; }             // 0x006ee7c8: bnel $s0, $v0, 0x6ee7e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee7cc: move $a0, $s0
    func_006c3208();  // 6c3208                                 // 0x006ee7d0: jal 0x6c3208
    /* nop */                                                   // 0x006ee7d4: nop 
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x006ee7d8: sw $v0, 0x10($s1)
label_0x6ee7dc:
    a0 = s0;                                                    // 0x006ee7dc: move $a0, $s0
label_0x6ee7e0:
    a1 = 1;                                                     // 0x006ee7e0: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x006ee7e4: move $a2, $zero
    func_006c3090();  // 6c3090                                 // 0x006ee7e8: jal 0x6c3090
    a3 = 0;                                                     // 0x006ee7ec: move $a3, $zero
    a0 = s0;                                                    // 0x006ee7f0: move $a0, $s0
    a1 = 0x75;                                                  // 0x006ee7f4: addiu $a1, $zero, 0x75
    a2 = 0x800;                                                 // 0x006ee7f8: addiu $a2, $zero, 0x800
    func_006c3070();  // 6c3070                                 // 0x006ee7fc: jal 0x6c3070
    a3 = 1;                                                     // 0x006ee800: addiu $a3, $zero, 1
    if (v0 != 0) goto label_0x6ee840;                           // 0x006ee804: bnez $v0, 0x6ee840
    a0 = s0;                                                    // 0x006ee808: move $a0, $s0
    a1 = 0x75;                                                  // 0x006ee80c: addiu $a1, $zero, 0x75
    a2 = 1;                                                     // 0x006ee810: addiu $a2, $zero, 1
    func_006c3070();  // 6c3070                                 // 0x006ee814: jal 0x6c3070
    a3 = 0;                                                     // 0x006ee818: move $a3, $zero
    if (v0 != 0) goto label_0x6ee840;                           // 0x006ee81c: bnez $v0, 0x6ee840
    a0 = 0x14;                                                  // 0x006ee820: addiu $a0, $zero, 0x14
    a1 = 0xb8;                                                  // 0x006ee824: addiu $a1, $zero, 0xb8
    a2 = 0x807;                                                 // 0x006ee828: addiu $a2, $zero, 0x807
    a3 = 0;                                                     // 0x006ee82c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ee830: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ee834: move $t0, $zero
    goto label_0x6ee87c;                                        // 0x006ee838: b 0x6ee87c
    v0 = 0;                                                     // 0x006ee83c: move $v0, $zero
label_0x6ee840:
    if (s2 == 0) { v0 = *(int32_t*)((s1) + 0x10); goto label_0x6ee864; }  // 0x006ee840: beqzl $s2, 0x6ee864
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee844: lw $v0, 0x10($s1)
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006ee848: lw $a1, 0x10($s1)
    if (a1 == s0) goto label_0x6ee87c;                          // 0x006ee84c: beq $a1, $s0, 0x6ee87c
    v0 = 1;                                                     // 0x006ee850: addiu $v0, $zero, 1
    func_006c3188();  // 6c3188                                 // 0x006ee854: jal 0x6c3188
    a0 = s0;                                                    // 0x006ee858: move $a0, $s0
    goto label_0x6ee878;                                        // 0x006ee85c: b 0x6ee878
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x006ee860: sw $v0, 0x10($s1)
label_0x6ee864:
    if (v0 != s0) goto label_0x6ee87c;                          // 0x006ee864: bne $v0, $s0, 0x6ee87c
    v0 = 1;                                                     // 0x006ee868: addiu $v0, $zero, 1
    func_006c3208();  // 6c3208                                 // 0x006ee86c: jal 0x6c3208
    a0 = s0;                                                    // 0x006ee870: move $a0, $s0
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x006ee874: sw $v0, 0x10($s1)
label_0x6ee878:
    v0 = 1;                                                     // 0x006ee878: addiu $v0, $zero, 1
label_0x6ee87c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ee87c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ee880: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ee884: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ee888: ld $s0, 0($sp)
    return;                                                     // 0x006ee88c: jr $ra
    sp = sp + 0x40;                                             // 0x006ee890: addiu $sp, $sp, 0x40
}