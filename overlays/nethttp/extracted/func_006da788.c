void func_006da788() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006da788: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006da78c: sd $s4, 0x70($sp)
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006da790: sd $s5, 0x80($sp)
    s4 = a2;                                                    // 0x006da794: move $s4, $a2
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006da798: sd $s3, 0x60($sp)
    s5 = a1;                                                    // 0x006da79c: move $s5, $a1
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006da7a0: sd $s2, 0x50($sp)
    s3 = a3;                                                    // 0x006da7a4: move $s3, $a3
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006da7a8: sd $s1, 0x40($sp)
    s2 = 0;                                                     // 0x006da7ac: move $s2, $zero
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006da7b0: sd $s0, 0x30($sp)
    s1 = a0;                                                    // 0x006da7b4: move $s1, $a0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006da7b8: sd $ra, 0x90($sp)
    func_006d4708();  // 6d4708                                 // 0x006da7bc: jal 0x6d4708
    *(uint32_t*)(s4) = 0;                                       // 0x006da7c0: sw $zero, 0($s4)
    s0 = v0;                                                    // 0x006da7c4: move $s0, $v0
    if (s0 == 0) goto label_0x6da8bc;                           // 0x006da7c8: beqz $s0, 0x6da8bc
    v0 = 0;                                                     // 0x006da7cc: move $v0, $zero
    a0 = s0;                                                    // 0x006da7d0: move $a0, $s0
    func_006d47c8();  // 6d47c8                                 // 0x006da7d4: jal 0x6d47c8
    a1 = s1;                                                    // 0x006da7d8: move $a1, $s1
    a0 = s0;                                                    // 0x006da7dc: move $a0, $s0
    a1 = sp;                                                    // 0x006da7e0: move $a1, $sp
    func_006d1e30();  // 6d1e30                                 // 0x006da7e4: jal 0x6d1e30
    a2 = sp + 0x20;                                             // 0x006da7e8: addiu $a2, $sp, 0x20
    a1 = *(int32_t*)(s1);                                       // 0x006da7ec: lw $a1, 0($s1)
    v0 = *(int32_t*)((a1) + 0x20);                              // 0x006da7f0: lw $v0, 0x20($a1)
    if (v0 == 0) goto label_0x6da830;                           // 0x006da7f4: beqz $v0, 0x6da830
    v1 = 0;                                                     // 0x006da7f8: move $v1, $zero
    goto label_0x6da824;                                        // 0x006da7fc: b 0x6da824
    a0 = *(int32_t*)(s3);                                       // 0x006da800: lw $a0, 0($s3)
    /* nop */                                                   // 0x006da804: nop 
label_0x6da808:
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x006da808: slti $v0, $v1, 4
    if (v0 == 0) goto label_0x6da830;                           // 0x006da80c: beqz $v0, 0x6da830
    v0 = v1 << 2;                                               // 0x006da810: sll $v0, $v1, 2
    v0 = a1 + v0;                                               // 0x006da814: addu $v0, $a1, $v0
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x006da818: lw $v0, 0x20($v0)
    if (v0 == 0) goto label_0x6da830;                           // 0x006da81c: beqz $v0, 0x6da830
    /* nop */                                                   // 0x006da820: nop 
label_0x6da824:
    if (a0 != v0) { v1 = v1 + 1; goto label_0x6da808; }         // 0x006da824: bnel $a0, $v0, 0x6da808
    /* (delay slot executed only when the branch above is taken) */  // 0x006da828: addiu $v1, $v1, 1
    s2 = 1;                                                     // 0x006da82c: addiu $s2, $zero, 1
label_0x6da830:
    if (s2 != 0) { v0 = *(int32_t*)((a1) + 0x18); goto label_0x6da858; }  // 0x006da830: bnezl $s2, 0x6da858
    /* (delay slot executed only when the branch above is taken) */  // 0x006da834: lw $v0, 0x18($a1)
    a0 = 6;                                                     // 0x006da838: addiu $a0, $zero, 6
    a1 = 0x7a;                                                  // 0x006da83c: addiu $a1, $zero, 0x7a
    a2 = 0x7a;                                                  // 0x006da840: addiu $a2, $zero, 0x7a
    a3 = 0;                                                     // 0x006da844: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006da848: jal 0x6d3230
    t0 = 0;                                                     // 0x006da84c: move $t0, $zero
    goto label_0x6da8a8;                                        // 0x006da850: b 0x6da8a8
    /* nop */                                                   // 0x006da854: nop 
label_0x6da858:
    if (v0 == 0) goto label_0x6da894;                           // 0x006da858: beqz $v0, 0x6da894
    a0 = 6;                                                     // 0x006da85c: addiu $a0, $zero, 6
    func_006d4780();  // 6d4780                                 // 0x006da860: jal 0x6d4780
    a0 = s0;                                                    // 0x006da864: move $a0, $s0
    v1 = *(int32_t*)(s1);                                       // 0x006da868: lw $v1, 0($s1)
    a3 = s5;                                                    // 0x006da86c: move $a3, $s5
    t1 = *(int32_t*)((s3) + 0xc);                               // 0x006da870: lw $t1, 0xc($s3)
    t0 = s4;                                                    // 0x006da874: move $t0, $s4
    a0 = *(int32_t*)(v1);                                       // 0x006da878: lw $a0, 0($v1)
    a1 = sp;                                                    // 0x006da87c: move $a1, $sp
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006da880: lw $v0, 0x18($v1)
    /* call function at address in v0 */                        // 0x006da884: jalr $v0
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006da888: lw $a2, 0x20($sp)
    goto label_0x6da8c0;                                        // 0x006da88c: b 0x6da8c0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006da890: ld $ra, 0x90($sp)
label_0x6da894:
    a1 = 0x7a;                                                  // 0x006da894: addiu $a1, $zero, 0x7a
    a2 = 0x76;                                                  // 0x006da898: addiu $a2, $zero, 0x76
    a3 = 0;                                                     // 0x006da89c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006da8a0: jal 0x6d3230
    t0 = 0;                                                     // 0x006da8a4: move $t0, $zero
label_0x6da8a8:
    if (s0 == 0) goto label_0x6da8bc;                           // 0x006da8a8: beqz $s0, 0x6da8bc
    v0 = 0;                                                     // 0x006da8ac: move $v0, $zero
    func_006d4780();  // 6d4780                                 // 0x006da8b0: jal 0x6d4780
    a0 = s0;                                                    // 0x006da8b4: move $a0, $s0
    v0 = 0;                                                     // 0x006da8b8: move $v0, $zero
label_0x6da8bc:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006da8bc: ld $ra, 0x90($sp)
label_0x6da8c0:
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006da8c0: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006da8c4: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006da8c8: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006da8cc: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006da8d0: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006da8d4: ld $s0, 0x30($sp)
    return;                                                     // 0x006da8d8: jr $ra
    sp = sp + 0xa0;                                             // 0x006da8dc: addiu $sp, $sp, 0xa0
}