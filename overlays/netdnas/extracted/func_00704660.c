void func_00704660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00704660: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00704664: sd $s0, 0x10($sp)
    s0 = t1;                                                    // 0x00704668: move $s0, $t1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070466c: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00704670: move $s1, $a1
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00704674: sd $s5, 0x38($sp)
    s5 = t2;                                                    // 0x00704678: move $s5, $t2
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x0070467c: sd $s6, 0x40($sp)
    s6 = t0;                                                    // 0x00704680: move $s6, $t0
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00704684: sd $s7, 0x48($sp)
    s7 = a3;                                                    // 0x00704688: move $s7, $a3
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x0070468c: sd $fp, 0x50($sp)
    fp = a2;                                                    // 0x00704690: move $fp, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00704694: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00704698: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0070469c: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x007046a0: sd $ra, 0x58($sp)
    *(uint32_t*)((sp) + 4) = a0;                                // 0x007046a4: sw $a0, 4($sp)
    a0 = *(int32_t*)(s0);                                       // 0x007046a8: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x704778;                           // 0x007046ac: beqz $a0, 0x704778
    a1 = 0x221;                                                 // 0x007046b0: addiu $a1, $zero, 0x221
    s4 = 0x206;                                                 // 0x007046b4: addiu $s4, $zero, 0x206
    s3 = 0x20b;                                                 // 0x007046b8: addiu $s3, $zero, 0x20b
    s2 = 0x207;                                                 // 0x007046bc: addiu $s2, $zero, 0x207
label_0x7046c0:
    v1 = *(int32_t*)(a0);                                       // 0x007046c0: lw $v1, 0($a0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x007046c4: lw $v0, 4($s1)
    if (v1 != v0) { s0 = s0 + 4; goto label_0x70476c; }         // 0x007046c8: bnel $v1, $v0, 0x70476c
    /* (delay slot executed only when the branch above is taken) */  // 0x007046cc: addiu $s0, $s0, 4
    v0 = *(int32_t*)((a0) + 4);                                 // 0x007046d0: lw $v0, 4($a0)
    if (v0 != fp) { s0 = s0 + 4; goto label_0x70476c; }         // 0x007046d4: bnel $v0, $fp, 0x70476c
    /* (delay slot executed only when the branch above is taken) */  // 0x007046d8: addiu $s0, $s0, 4
    a2 = *(int32_t*)((a0) + 8);                                 // 0x007046dc: lw $a2, 8($a0)
    if (a2 == 0) { *(uint32_t*)(sp) = 0; goto label_0x704708; } // 0x007046e0: beqzl $a2, 0x704708
    /* (delay slot executed only when the branch above is taken) */  // 0x007046e4: sw $zero, 0($sp)
    a0 = s7;                                                    // 0x007046e8: move $a0, $s7
    func_0070b5b8();  // 70b5b8                                 // 0x007046ec: jal 0x70b5b8
    a1 = sp;                                                    // 0x007046f0: move $a1, $sp
    v1 = v0;                                                    // 0x007046f4: move $v1, $v0
    if (v1 == 0) { a0 = *(int32_t*)(s0); goto label_0x704708; } // 0x007046f8: beqzl $v1, 0x704708
    /* (delay slot executed only when the branch above is taken) */  // 0x007046fc: lw $a0, 0($s0)
    goto label_0x704738;                                        // 0x00704700: b 0x704738
    /* nop */                                                   // 0x00704704: nop 
label_0x704708:
    v1 = *(int32_t*)((sp) + 4);                                 // 0x00704708: lw $v1, 4($sp)
    a3 = a0;                                                    // 0x0070470c: move $a3, $a0
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x00704710: lw $v0, 0xc($s1)
    a2 = s6;                                                    // 0x00704714: move $a2, $s6
    t0 = *(int32_t*)((v1) + 4);                                 // 0x00704718: lw $t0, 4($v1)
    a0 = s1;                                                    // 0x0070471c: move $a0, $s1
    a1 = *(int32_t*)(sp);                                       // 0x00704720: lw $a1, 0($sp)
    /* call function at address in v0 */                        // 0x00704724: jalr $v0
    t1 = s5;                                                    // 0x00704728: move $t1, $s5
    v1 = v0;                                                    // 0x0070472c: move $v1, $v0
    if (v1 == 0) { v1 = *(int32_t*)(s0); goto label_0x704758; } // 0x00704730: beqzl $v1, 0x704758
    /* (delay slot executed only when the branch above is taken) */  // 0x00704734: lw $v1, 0($s0)
label_0x704738:
    if (v1 == s4) goto label_0x70477c;                          // 0x00704738: beq $v1, $s4, 0x70477c
    v0 = v1;                                                    // 0x0070473c: move $v0, $v1
    if (v1 == s3) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x704780; }  // 0x00704740: beql $v1, $s3, 0x704780
    /* (delay slot executed only when the branch above is taken) */  // 0x00704744: ld $s0, 0x10($sp)
    if (v1 != s2) goto label_0x704768;                          // 0x00704748: bne $v1, $s2, 0x704768
    a1 = v1;                                                    // 0x0070474c: move $a1, $v1
    goto label_0x704780;                                        // 0x00704750: b 0x704780
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00704754: ld $s0, 0x10($sp)
label_0x704758:
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x00704758: lw $a0, 0xc($v1)
    goto label_0x70477c;                                        // 0x0070475c: b 0x70477c
    *(uint32_t*)(s1) = a0;                                      // 0x00704760: sw $a0, 0($s1)
    /* nop */                                                   // 0x00704764: nop 
label_0x704768:
    s0 = s0 + 4;                                                // 0x00704768: addiu $s0, $s0, 4
label_0x70476c:
    v0 = *(int32_t*)(s0);                                       // 0x0070476c: lw $v0, 0($s0)
    if (v0 != 0) goto label_0x7046c0;                           // 0x00704770: bnez $v0, 0x7046c0
    a0 = v0;                                                    // 0x00704774: move $a0, $v0
label_0x704778:
    v0 = a1;                                                    // 0x00704778: move $v0, $a1
label_0x70477c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070477c: ld $s0, 0x10($sp)
label_0x704780:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00704780: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00704784: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00704788: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0070478c: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00704790: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00704794: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x00704798: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x0070479c: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x007047a0: ld $ra, 0x58($sp)
    return;                                                     // 0x007047a4: jr $ra
    sp = sp + 0x60;                                             // 0x007047a8: addiu $sp, $sp, 0x60
}