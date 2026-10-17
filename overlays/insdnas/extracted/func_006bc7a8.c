void func_006bc7a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bc7a8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bc7ac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bc7b0: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006bc7b4: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bc7b8: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006bc7bc: lw $v0, 0xc($s1)
    if (v0 == 0) goto label_0x6bc818;                           // 0x006bc7c0: beqz $v0, 0x6bc818
    s0 = a1;                                                    // 0x006bc7c4: move $s0, $a1
    v1 = *(int32_t*)((s1) + 0x2c);                              // 0x006bc7c8: lw $v1, 0x2c($s1)
    v0 = v1 & 2;                                                // 0x006bc7cc: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x6bc7e4;                           // 0x006bc7d0: beqz $v0, 0x6bc7e4
    v0 = 0x6e << 16;                                            // 0x006bc7d4: lui $v0, 0x6e
    v0 = 0x006d8df0;  // v0 + -0x7210                           // 0x006bc7d8: addiu $v0, $v0, -0x7210
    if (s0 == v0) { v1 = *(int32_t*)(s0); goto label_0x6bc81c; }  // 0x006bc7dc: beql $s0, $v0, 0x6bc81c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc7e0: lw $v1, 0($s0)
label_0x6bc7e4:
    v0 = v1 & 4;                                                // 0x006bc7e4: andi $v0, $v1, 4
    if (v0 == 0) goto label_0x6bc7fc;                           // 0x006bc7e8: beqz $v0, 0x6bc7fc
    v0 = 0x6e << 16;                                            // 0x006bc7ec: lui $v0, 0x6e
    v0 = 0x006d9028;  // v0 + -0x6fd8                           // 0x006bc7f0: addiu $v0, $v0, -0x6fd8
    if (s0 == v0) { v1 = *(int32_t*)(s0); goto label_0x6bc81c; }  // 0x006bc7f4: beql $s0, $v0, 0x6bc81c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc7f8: lw $v1, 0($s0)
label_0x6bc7fc:
    v0 = v1 & 8;                                                // 0x006bc7fc: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x6bc860;                           // 0x006bc800: beqz $v0, 0x6bc860
    v0 = 0x200;                                                 // 0x006bc804: addiu $v0, $zero, 0x200
    v0 = 0x6e << 16;                                            // 0x006bc808: lui $v0, 0x6e
    v0 = 0x006d9198;  // v0 + -0x6e68                           // 0x006bc80c: addiu $v0, $v0, -0x6e68
    if (s0 != v0) goto label_0x6bc860;                          // 0x006bc810: bne $s0, $v0, 0x6bc860
    v0 = 0x200;                                                 // 0x006bc814: addiu $v0, $zero, 0x200
label_0x6bc818:
    v1 = *(int32_t*)(s0);                                       // 0x006bc818: lw $v1, 0($s0)
label_0x6bc81c:
    a0 = s0;                                                    // 0x006bc81c: move $a0, $s0
    v0 = *(int32_t*)(v1);                                       // 0x006bc820: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006bc824: jalr $v0
    a1 = s1;                                                    // 0x006bc828: move $a1, $s1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bc864; } // 0x006bc82c: bnezl $v0, 0x6bc864
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc830: ld $s0, 0($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006bc834: lw $v0, 0($s0)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006bc838: lw $v0, 4($v0)
    if (v0 == 0) goto label_0x6bc85c;                           // 0x006bc83c: beqz $v0, 0x6bc85c
    a0 = s0;                                                    // 0x006bc840: move $a0, $s0
    /* call function at address in v0 */                        // 0x006bc844: jalr $v0
    a1 = s1;                                                    // 0x006bc848: move $a1, $s1
    v1 = v0;                                                    // 0x006bc84c: move $v1, $v0
    v0 = 0x206;                                                 // 0x006bc850: addiu $v0, $zero, 0x206
    if (v1 == 0) goto label_0x6bc860;                           // 0x006bc854: beqz $v1, 0x6bc860
    *(uint32_t*)((s1) + 0x28) = v1;                             // 0x006bc858: sw $v1, 0x28($s1)
label_0x6bc85c:
    v0 = 0;                                                     // 0x006bc85c: move $v0, $zero
label_0x6bc860:
    s0 = *(int64_t*)(sp);                                       // 0x006bc860: ld $s0, 0($sp)
label_0x6bc864:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bc864: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bc868: ld $ra, 0x10($sp)
    return;                                                     // 0x006bc86c: jr $ra
    sp = sp + 0x20;                                             // 0x006bc870: addiu $sp, $sp, 0x20
}