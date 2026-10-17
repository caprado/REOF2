void func_006ce728() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006ce728: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ce72c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ce730: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006ce734: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ce738: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006ce73c: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ce740: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006ce744: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ce748: sd $ra, 0x50($sp)
    s1 = a1;                                                    // 0x006ce74c: move $s1, $a1
    if (s1 == 0) goto label_0x6ce764;                           // 0x006ce750: beqz $s1, 0x6ce764
    *(uint64_t*)(sp) = s0;                                      // 0x006ce754: sd $s0, 0($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006ce758: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6ce798;                           // 0x006ce75c: bnez $v0, 0x6ce798
    s0 = v0;                                                    // 0x006ce760: move $s0, $v0
label_0x6ce764:
    func_006da430();  // 6da430                                 // 0x006ce764: jal 0x6da430
    /* nop */                                                   // 0x006ce768: nop 
    s0 = v0;                                                    // 0x006ce76c: move $s0, $v0
    if (s0 != 0) { *(uint32_t*)((s0) + 4) = s2; goto label_0x6ce79c; }  // 0x006ce770: bnezl $s0, 0x6ce79c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce774: sw $s2, 4($s0)
    a0 = 0xd;                                                   // 0x006ce778: addiu $a0, $zero, 0xd
    a1 = 0x9c;                                                  // 0x006ce77c: addiu $a1, $zero, 0x9c
    a2 = 0x806;                                                 // 0x006ce780: addiu $a2, $zero, 0x806
    a3 = 0;                                                     // 0x006ce784: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ce788: jal 0x6d3230
    t0 = 0;                                                     // 0x006ce78c: move $t0, $zero
    goto label_0x6ce84c;                                        // 0x006ce790: b 0x6ce84c
    v0 = 0;                                                     // 0x006ce794: move $v0, $zero
label_0x6ce798:
    *(uint32_t*)((s0) + 4) = s2;                                // 0x006ce798: sw $s2, 4($s0)
label_0x6ce79c:
    func_006da590();  // 6da590                                 // 0x006ce79c: jal 0x6da590
    a0 = s2;                                                    // 0x006ce7a0: move $a0, $s2
    v1 = v0;                                                    // 0x006ce7a4: move $v1, $v0
    v0 = 6;                                                     // 0x006ce7a8: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6ce7cc;                          // 0x006ce7ac: beq $v1, $v0, 0x6ce7cc
    *(uint32_t*)(s0) = v1;                                      // 0x006ce7b0: sw $v1, 0($s0)
    v0 = 0x74;                                                  // 0x006ce7b4: addiu $v0, $zero, 0x74
    if (v1 == v0) goto label_0x6ce7e4;                          // 0x006ce7b8: beq $v1, $v0, 0x6ce7e4
    a0 = 0xd;                                                   // 0x006ce7bc: addiu $a0, $zero, 0xd
    a1 = 0x9c;                                                  // 0x006ce7c0: addiu $a1, $zero, 0x9c
    goto label_0x6ce808;                                        // 0x006ce7c4: b 0x6ce808
    a2 = 0x8f;                                                  // 0x006ce7c8: addiu $a2, $zero, 0x8f
label_0x6ce7cc:
    a1 = s3;                                                    // 0x006ce7cc: move $a1, $s3
    a2 = s4;                                                    // 0x006ce7d0: move $a2, $s4
    func_006e52b0();  // 6e52b0                                 // 0x006ce7d4: jal 0x6e52b0
    a0 = 0;                                                     // 0x006ce7d8: move $a0, $zero
    goto label_0x6ce7f8;                                        // 0x006ce7dc: b 0x6ce7f8
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006ce7e0: sw $v0, 0xc($s0)
label_0x6ce7e4:
    a1 = s3;                                                    // 0x006ce7e4: move $a1, $s3
    a2 = s4;                                                    // 0x006ce7e8: move $a2, $s4
    func_006cec18();  // 6cec18                                 // 0x006ce7ec: jal 0x6cec18
    a0 = 0;                                                     // 0x006ce7f0: move $a0, $zero
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006ce7f4: sw $v0, 0xc($s0)
label_0x6ce7f8:
    if (v0 != 0) goto label_0x6ce81c;                           // 0x006ce7f8: bnez $v0, 0x6ce81c
    a0 = 0xd;                                                   // 0x006ce7fc: addiu $a0, $zero, 0xd
    a1 = 0x9c;                                                  // 0x006ce800: addiu $a1, $zero, 0x9c
    a2 = 0x80d;                                                 // 0x006ce804: addiu $a2, $zero, 0x80d
label_0x6ce808:
    a3 = 0;                                                     // 0x006ce808: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ce80c: jal 0x6d3230
    t0 = 0;                                                     // 0x006ce810: move $t0, $zero
    goto label_0x6ce82c;                                        // 0x006ce814: b 0x6ce82c
    /* nop */                                                   // 0x006ce818: nop 
label_0x6ce81c:
    if (s1 != 0) { *(uint32_t*)(s1) = s0; goto label_0x6ce824; }  // 0x006ce81c: bnezl $s1, 0x6ce824
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce820: sw $s0, 0($s1)
label_0x6ce824:
    goto label_0x6ce84c;                                        // 0x006ce824: b 0x6ce84c
    v0 = s0;                                                    // 0x006ce828: move $v0, $s0
label_0x6ce82c:
    if (s1 == 0) goto label_0x6ce840;                           // 0x006ce82c: beqz $s1, 0x6ce840
    /* nop */                                                   // 0x006ce830: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006ce834: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6ce84c;                          // 0x006ce838: beq $v0, $s0, 0x6ce84c
    v0 = 0;                                                     // 0x006ce83c: move $v0, $zero
label_0x6ce840:
    func_006da638();  // 6da638                                 // 0x006ce840: jal 0x6da638
    a0 = s0;                                                    // 0x006ce844: move $a0, $s0
    v0 = 0;                                                     // 0x006ce848: move $v0, $zero
label_0x6ce84c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ce84c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ce850: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ce854: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ce858: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ce85c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ce860: ld $s0, 0($sp)
    return;                                                     // 0x006ce864: jr $ra
    sp = sp + 0x60;                                             // 0x006ce868: addiu $sp, $sp, 0x60
}