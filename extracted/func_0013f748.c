void func_0013f748() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0013f748: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0013f74c: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0013f750: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x0013f754: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0013f758: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013f75c: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x0013f760: move $s1, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0013f764: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0013f768: sd $ra, 0x20($sp)
    func_0013ef18();  // 13ef18                                 // 0x0013f76c: jal 0x13ef18
    s3 = a2;                                                    // 0x0013f770: move $s3, $a2
    if (s2 != 0) goto label_0x13f7f8;                           // 0x0013f774: bnez $s2, 0x13f7f8
    v0 = 1;                                                     // 0x0013f778: addiu $v0, $zero, 1
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x0013f77c: lw $v1, 0x14($s0)
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x0013f780: lw $v0, 0x20($s0)
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x0013f784: lw $a0, 0x24($s0)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x0013f788: lw $a1, 0x10($s0)
    v0 = v0 - v1;                                               // 0x0013f78c: subu $v0, $v0, $v1
    v0 = v0 + a0;                                               // 0x0013f790: addu $v0, $v0, $a0
    a2 = *(int32_t*)((s0) + 0x1c);                              // 0x0013f794: lw $a2, 0x1c($s0)
    v1 = (a1 < v0) ? 1 : 0;                                     // 0x0013f798: slt $v1, $a1, $v0
    if (v1 != 0) v0 = a1;                                       // 0x0013f79c: movn $v0, $a1, $v1
    a0 = (v0 < s3) ? 1 : 0;                                     // 0x0013f7a0: slt $a0, $v0, $s3
    if (a0 == 0) v0 = s3;                                       // 0x0013f7a4: movz $v0, $s3, $a0
    *(uint32_t*)((s1) + 4) = v0;                                // 0x0013f7a8: sw $v0, 4($s1)
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x0013f7ac: lw $a0, 0x14($s0)
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x0013f7b0: lw $v1, 0x20($s0)
    v0 = a0 + v0;                                               // 0x0013f7b4: addu $v0, $a0, $v0
    a2 = a2 + a0;                                               // 0x0013f7b8: addu $a2, $a2, $a0
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0013f7bc: div $zero, $v0, $v1
    *(uint32_t*)(s1) = a2;                                      // 0x0013f7c0: sw $a2, 0($s1)
    if (v1 == 0) { /* break (trap) */ goto label_0x13f7cc; }    // 0x0013f7c4: beqzl $v1, 0x13f7cc
    /* (delay slot executed only when the branch above is taken) */  // 0x0013f7c8: break 0, 7
label_0x13f7cc:
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x0013f7cc: lw $a0, 0x10($s0)
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x0013f7d0: lw $v1, 0x28($s0)
    a1 = hi;                                                    // 0x0013f7d4: mfhi $a1
    *(uint32_t*)((s0) + 0x14) = a1;                             // 0x0013f7d8: sw $a1, 0x14($s0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0013f7dc: lw $v0, 4($s1)
    a0 = a0 - v0;                                               // 0x0013f7e0: subu $a0, $a0, $v0
    *(uint32_t*)((s0) + 0x10) = a0;                             // 0x0013f7e4: sw $a0, 0x10($s0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0013f7e8: lw $v0, 4($s1)
    v1 = v1 + v0;                                               // 0x0013f7ec: addu $v1, $v1, $v0
    goto label_0x13f898;                                        // 0x0013f7f0: b 0x13f898
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x0013f7f4: sw $v1, 0x28($s0)
label_0x13f7f8:
    if (s2 != v0) { v0 = *(int32_t*)((s0) + 0x38); goto label_0x13f880; }  // 0x0013f7f8: bnel $s2, $v0, 0x13f880
    /* (delay slot executed only when the branch above is taken) */  // 0x0013f7fc: lw $v0, 0x38($s0)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x0013f800: lw $v1, 0x18($s0)
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x0013f804: lw $v0, 0x20($s0)
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x0013f808: lw $a0, 0x24($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x0013f80c: lw $a1, 0xc($s0)
    v0 = v0 - v1;                                               // 0x0013f810: subu $v0, $v0, $v1
    v0 = v0 + a0;                                               // 0x0013f814: addu $v0, $v0, $a0
    a2 = *(int32_t*)((s0) + 0x1c);                              // 0x0013f818: lw $a2, 0x1c($s0)
    v1 = (a1 < v0) ? 1 : 0;                                     // 0x0013f81c: slt $v1, $a1, $v0
    if (v1 != 0) v0 = a1;                                       // 0x0013f820: movn $v0, $a1, $v1
    a0 = (v0 < s3) ? 1 : 0;                                     // 0x0013f824: slt $a0, $v0, $s3
    if (a0 == 0) v0 = s3;                                       // 0x0013f828: movz $v0, $s3, $a0
    *(uint32_t*)((s1) + 4) = v0;                                // 0x0013f82c: sw $v0, 4($s1)
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x0013f830: lw $a0, 0x18($s0)
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x0013f834: lw $v1, 0x20($s0)
    v0 = a0 + v0;                                               // 0x0013f838: addu $v0, $a0, $v0
    a2 = a2 + a0;                                               // 0x0013f83c: addu $a2, $a2, $a0
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0013f840: div $zero, $v0, $v1
    *(uint32_t*)(s1) = a2;                                      // 0x0013f844: sw $a2, 0($s1)
    if (v1 == 0) { /* break (trap) */ goto label_0x13f850; }    // 0x0013f848: beqzl $v1, 0x13f850
    /* (delay slot executed only when the branch above is taken) */  // 0x0013f84c: break 0, 7
label_0x13f850:
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x0013f850: lw $a0, 0xc($s0)
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x0013f854: lw $v1, 0x30($s0)
    a1 = hi;                                                    // 0x0013f858: mfhi $a1
    *(uint32_t*)((s0) + 0x18) = a1;                             // 0x0013f85c: sw $a1, 0x18($s0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0013f860: lw $v0, 4($s1)
    a0 = a0 - v0;                                               // 0x0013f864: subu $a0, $a0, $v0
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x0013f868: sw $a0, 0xc($s0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0013f86c: lw $v0, 4($s1)
    v1 = v1 + v0;                                               // 0x0013f870: addu $v1, $v1, $v0
    goto label_0x13f898;                                        // 0x0013f874: b 0x13f898
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x0013f878: sw $v1, 0x30($s0)
    /* nop */                                                   // 0x0013f87c: nop 
label_0x13f880:
    *(uint32_t*)(s1) = 0;                                       // 0x0013f880: sw $zero, 0($s1)
    if (v0 == 0) goto label_0x13f898;                           // 0x0013f884: beqz $v0, 0x13f898
    *(uint32_t*)((s1) + 4) = 0;                                 // 0x0013f888: sw $zero, 4($s1)
    a0 = *(int32_t*)((s0) + 0x3c);                              // 0x0013f88c: lw $a0, 0x3c($s0)
    /* call function at address in v0 */                        // 0x0013f890: jalr $v0
    a1 = -3;                                                    // 0x0013f894: addiu $a1, $zero, -3
label_0x13f898:
    s0 = *(int64_t*)(sp);                                       // 0x0013f898: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013f89c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0013f8a0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0013f8a4: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0013f8a8: ld $ra, 0x20($sp)
    return func_0013ef30();  // Tail call                       // 0x0013f8ac: j 0x13ef30
    sp = sp + 0x30;                                             // 0x0013f8b0: addiu $sp, $sp, 0x30
}