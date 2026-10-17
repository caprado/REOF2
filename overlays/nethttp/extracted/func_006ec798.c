void func_006ec798() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ec798: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ec79c: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ec7a0: sd $s5, 0x50($sp)
    s6 = a0;                                                    // 0x006ec7a4: move $s6, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ec7a8: sd $s4, 0x40($sp)
    s5 = a2;                                                    // 0x006ec7ac: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ec7b0: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006ec7b4: move $s4, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ec7b8: sd $s1, 0x10($sp)
    s3 = a3;                                                    // 0x006ec7bc: move $s3, $a3
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ec7c0: sd $ra, 0x70($sp)
    a0 = 0;                                                     // 0x006ec7c4: move $a0, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ec7c8: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ec7cc: sd $s0, 0($sp)
    v1 = *(int32_t*)((s6) + 8);                                 // 0x006ec7d0: lw $v1, 8($s6)
    v0 = *(int32_t*)((v1) + 0x3c);                              // 0x006ec7d4: lw $v0, 0x3c($v1)
    /* call function at address in v0 */                        // 0x006ec7d8: jalr $v0
    a1 = 0;                                                     // 0x006ec7dc: move $a1, $zero
    s1 = v0;                                                    // 0x006ec7e0: move $s1, $v0
    lo = s5 / s1; hi = s5 % s1;                                 // 0x006ec7e4: div $zero, $s5, $s1
    if (s1 == 0) { /* break (trap) */ goto label_0x6ec7f0; }    // 0x006ec7e8: beqzl $s1, 0x6ec7f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec7ec: break 0, 7
label_0x6ec7f0:
    v0 = hi;                                                    // 0x006ec7f0: mfhi $v0
    if (v0 == 0) goto label_0x6ec818;                           // 0x006ec7f4: beqz $v0, 0x6ec818
    a0 = 0x14;                                                  // 0x006ec7f8: addiu $a0, $zero, 0x14
    a1 = 0xa2;                                                  // 0x006ec7fc: addiu $a1, $zero, 0xa2
    a2 = 0x97;                                                  // 0x006ec800: addiu $a2, $zero, 0x97
    a3 = 0;                                                     // 0x006ec804: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ec808: jal 0x6d3230
    t0 = 0;                                                     // 0x006ec80c: move $t0, $zero
    goto label_0x6ec8d8;                                        // 0x006ec810: b 0x6ec8d8
    v0 = 0;                                                     // 0x006ec814: move $v0, $zero
label_0x6ec818:
    if (s3 == 0) goto label_0x6ec82c;                           // 0x006ec818: beqz $s3, 0x6ec82c
    /* nop */                                                   // 0x006ec81c: nop 
    v0 = *(int32_t*)(s3);                                       // 0x006ec820: lw $v0, 0($s3)
    if (v0 != 0) goto label_0x6ec83c;                           // 0x006ec824: bnez $v0, 0x6ec83c
    s2 = v0;                                                    // 0x006ec828: move $s2, $v0
label_0x6ec82c:
    func_006f7f90();  // 6f7f90                                 // 0x006ec82c: jal 0x6f7f90
    a0 = 0;                                                     // 0x006ec830: move $a0, $zero
    goto label_0x6ec844;                                        // 0x006ec834: b 0x6ec844
    s2 = v0;                                                    // 0x006ec838: move $s2, $v0
label_0x6ec83c:
    func_006f8460();  // 6f8460                                 // 0x006ec83c: jal 0x6f8460
    a0 = s2;                                                    // 0x006ec840: move $a0, $s2
label_0x6ec844:
    if (s5 <= 0) goto label_0x6ec8bc;                           // 0x006ec844: blez $s5, 0x6ec8bc
    s0 = 0;                                                     // 0x006ec848: move $s0, $zero
    v1 = *(int32_t*)((s6) + 8);                                 // 0x006ec84c: lw $v1, 8($s6)
label_0x6ec850:
    a0 = s4;                                                    // 0x006ec850: move $a0, $s4
    v0 = *(int32_t*)((v1) + 0x38);                              // 0x006ec854: lw $v0, 0x38($v1)
    /* call function at address in v0 */                        // 0x006ec858: jalr $v0
    s4 = s4 + s1;                                               // 0x006ec85c: addu $s4, $s4, $s1
    if (v0 == 0) goto label_0x6ec8ac;                           // 0x006ec860: beqz $v0, 0x6ec8ac
    a1 = v0;                                                    // 0x006ec864: move $a1, $v0
    func_006f83b8();  // 6f83b8                                 // 0x006ec868: jal 0x6f83b8
    a0 = s2;                                                    // 0x006ec86c: move $a0, $s2
    if (v0 != 0) { s0 = s0 + s1; goto label_0x6ec8b0; }         // 0x006ec870: bnezl $v0, 0x6ec8b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec874: addu $s0, $s0, $s1
    a0 = 0x14;                                                  // 0x006ec878: addiu $a0, $zero, 0x14
    a1 = 0xa2;                                                  // 0x006ec87c: addiu $a1, $zero, 0xa2
    a2 = 0x21;                                                  // 0x006ec880: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ec884: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ec888: jal 0x6d3230
    t0 = 0;                                                     // 0x006ec88c: move $t0, $zero
    if (s3 == 0) goto label_0x6ec8cc;                           // 0x006ec890: beqz $s3, 0x6ec8cc
    /* nop */                                                   // 0x006ec894: nop 
    v0 = *(int32_t*)(s3);                                       // 0x006ec898: lw $v0, 0($s3)
    if (v0 != 0) goto label_0x6ec8d8;                           // 0x006ec89c: bnez $v0, 0x6ec8d8
    v0 = 0;                                                     // 0x006ec8a0: move $v0, $zero
    goto label_0x6ec8cc;                                        // 0x006ec8a4: b 0x6ec8cc
    /* nop */                                                   // 0x006ec8a8: nop 
label_0x6ec8ac:
    s0 = s0 + s1;                                               // 0x006ec8ac: addu $s0, $s0, $s1
label_0x6ec8b0:
    v0 = (s0 < s5) ? 1 : 0;                                     // 0x006ec8b0: slt $v0, $s0, $s5
    if (v0 != 0) { v1 = *(int32_t*)((s6) + 8); goto label_0x6ec850; }  // 0x006ec8b4: bnezl $v0, 0x6ec850
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec8b8: lw $v1, 8($s6)
label_0x6ec8bc:
    if (s3 != 0) { *(uint32_t*)(s3) = s2; goto label_0x6ec8c4; }  // 0x006ec8bc: bnezl $s3, 0x6ec8c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec8c0: sw $s2, 0($s3)
label_0x6ec8c4:
    goto label_0x6ec8d8;                                        // 0x006ec8c4: b 0x6ec8d8
    v0 = s2;                                                    // 0x006ec8c8: move $v0, $s2
label_0x6ec8cc:
    func_006f8558();  // 6f8558                                 // 0x006ec8cc: jal 0x6f8558
    a0 = s2;                                                    // 0x006ec8d0: move $a0, $s2
    v0 = 0;                                                     // 0x006ec8d4: move $v0, $zero
label_0x6ec8d8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ec8d8: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006ec8dc: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ec8e0: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ec8e4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ec8e8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ec8ec: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ec8f0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ec8f4: ld $s0, 0($sp)
    return;                                                     // 0x006ec8f8: jr $ra
    sp = sp + 0x80;                                             // 0x006ec8fc: addiu $sp, $sp, 0x80
}