void func_006bd738() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006bd738: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bd73c: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bd740: sd $s0, 0x20($sp)
    s2 = a0;                                                    // 0x006bd744: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006bd748: sd $ra, 0x50($sp)
    s0 = a1;                                                    // 0x006bd74c: move $s0, $a1
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006bd750: sd $s1, 0x30($sp)
    *(uint32_t*)((sp) + 0x10) = 0;                              // 0x006bd754: sw $zero, 0x10($sp)
    *(uint32_t*)(sp) = 0;                                       // 0x006bd758: sw $zero, 0($sp)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006bd75c: sw $zero, 8($sp)
    if (s2 != 0) goto label_0x6bd770;                           // 0x006bd760: bnez $s2, 0x6bd770
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006bd764: sw $zero, 4($sp)
    goto label_0x6bd890;                                        // 0x006bd768: b 0x6bd890
    v0 = 0x23;                                                  // 0x006bd76c: addiu $v0, $zero, 0x23
label_0x6bd770:
    s1 = 0;                                                     // 0x006bd770: move $s1, $zero
    goto label_0x6bd808;                                        // 0x006bd774: b 0x6bd808
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006bd778: lw $a1, 0xc($s0)
    /* nop */                                                   // 0x006bd77c: nop 
label_0x6bd780:
    a0 = sp + 0x10;                                             // 0x006bd780: addiu $a0, $sp, 0x10
    a2 = *(int32_t*)((s0) + 0x20);                              // 0x006bd784: lw $a2, 0x20($s0)
    a1 = s0;                                                    // 0x006bd788: move $a1, $s0
    a3 = *(int32_t*)((s0) + 0x10);                              // 0x006bd78c: lw $a3, 0x10($s0)
    t0 = *(int32_t*)((s0) + 0x14);                              // 0x006bd790: lw $t0, 0x14($s0)
    a2 = a2 - v0;                                               // 0x006bd794: subu $a2, $a2, $v0
    func_006bd4e8();  // 6bd4e8                                 // 0x006bd798: jal 0x6bd4e8
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006bd79c: sw $v0, 0x24($s0)
    if (v0 == 0) goto label_0x6bd88c;                           // 0x006bd7a0: beqz $v0, 0x6bd88c
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006bd7a4: lw $v0, 0x10($sp)
    a0 = sp;                                                    // 0x006bd7a8: move $a0, $sp
    a1 = *(int32_t*)(v0);                                       // 0x006bd7ac: lw $a1, 0($v0)
    func_006ca1e0();  // 6ca1e0                                 // 0x006bd7b0: jal 0x6ca1e0
    a1 = s1 + a1;                                               // 0x006bd7b4: addu $a1, $s1, $a1
    if (v0 == 0) goto label_0x6bd884;                           // 0x006bd7b8: beqz $v0, 0x6bd884
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006bd7bc: lw $v0, 0x10($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006bd7c0: lw $a0, 4($sp)
    a2 = *(int32_t*)(v0);                                       // 0x006bd7c4: lw $a2, 0($v0)
    a1 = *(int32_t*)((v0) + 8);                                 // 0x006bd7c8: lw $a1, 8($v0)
    func_00107ab8();  // 107ab8                                 // 0x006bd7cc: jal 0x107ab8
    a0 = a0 + s1;                                               // 0x006bd7d0: addu $a0, $a0, $s1
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006bd7d4: lw $a1, 0xc($s0)
    v0 = a1 & 1;                                                // 0x006bd7d8: andi $v0, $a1, 1
    if (v0 != 0) goto label_0x6bd800;                           // 0x006bd7dc: bnez $v0, 0x6bd800
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006bd7e0: lw $v0, 0x10($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006bd7e4: lw $v0, 0($s0)
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x006bd7e8: lw $a0, 0x24($s0)
    v1 = *(int64_t*)((s0) + 0x18);                              // 0x006bd7ec: ld $v1, 0x18($s0)
    v0 = v0 - a0;                                               // 0x006bd7f0: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006bd7f4: dsubu $v1, $v1, $v0
    *(uint64_t*)((s0) + 0x18) = v1;                             // 0x006bd7f8: sd $v1, 0x18($s0)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006bd7fc: lw $v0, 0x10($sp)
label_0x6bd800:
    v1 = *(int32_t*)(v0);                                       // 0x006bd800: lw $v1, 0($v0)
    s1 = s1 + v1;                                               // 0x006bd804: addu $s1, $s1, $v1
label_0x6bd808:
    v0 = a1 & 1;                                                // 0x006bd808: andi $v0, $a1, 1
    if (v0 == 0) goto label_0x6bd834;                           // 0x006bd80c: beqz $v0, 0x6bd834
    a0 = s0;                                                    // 0x006bd810: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006bd814: lw $v0, 0x20($s0)
    a1 = *(int32_t*)(s0);                                       // 0x006bd818: lw $a1, 0($s0)
    func_006bf038();  // 6bf038                                 // 0x006bd81c: jal 0x6bf038
    a1 = v0 - a1;                                               // 0x006bd820: subu $a1, $v0, $a1
    if (v0 != 0) goto label_0x6bd840;                           // 0x006bd824: bnez $v0, 0x6bd840
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006bd828: sw $v0, 4($s0)
    goto label_0x6bd780;                                        // 0x006bd82c: b 0x6bd780
    v0 = *(int32_t*)(s0);                                       // 0x006bd830: lw $v0, 0($s0)
label_0x6bd834:
    v0 = *(int64_t*)((s0) + 0x18);                              // 0x006bd834: ld $v0, 0x18($s0)
    if (v0 > 0) { v0 = *(int32_t*)(s0); goto label_0x6bd780; }  // 0x006bd838: bgtzl $v0, 0x6bd780
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd83c: lw $v0, 0($s0)
label_0x6bd840:
    func_006bf4a0();  // 6bf4a0                                 // 0x006bd840: jal 0x6bf4a0
    a0 = s0;                                                    // 0x006bd844: move $a0, $s0
    if (v0 == 0) { a2 = *(int32_t*)((s0) + 8); goto label_0x6bd898; }  // 0x006bd848: beqzl $v0, 0x6bd898
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd84c: lw $a2, 8($s0)
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006bd850: lw $a0, 8($s2)
    if (a0 == 0) goto label_0x6bd864;                           // 0x006bd854: beqz $a0, 0x6bd864
    *(uint32_t*)(s2) = s1;                                      // 0x006bd858: sw $s1, 0($s2)
    func_006e0178();  // 6e0178                                 // 0x006bd85c: jal 0x6e0178
    /* nop */                                                   // 0x006bd860: nop 
label_0x6bd864:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006bd864: lw $v0, 4($sp)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006bd868: lw $a0, 0x10($sp)
    if (a0 == 0) goto label_0x6bd87c;                           // 0x006bd86c: beqz $a0, 0x6bd87c
    *(uint32_t*)((s2) + 8) = v0;                                // 0x006bd870: sw $v0, 8($s2)
    func_006bf760();  // 6bf760                                 // 0x006bd874: jal 0x6bf760
    /* nop */                                                   // 0x006bd878: nop 
label_0x6bd87c:
    goto label_0x6bd8d8;                                        // 0x006bd87c: b 0x6bd8d8
    v0 = 1;                                                     // 0x006bd880: addiu $v0, $zero, 1
label_0x6bd884:
    goto label_0x6bd890;                                        // 0x006bd884: b 0x6bd890
    v0 = 0x807;                                                 // 0x006bd888: addiu $v0, $zero, 0x807
label_0x6bd88c:
    v0 = 0x80d;                                                 // 0x006bd88c: addiu $v0, $zero, 0x80d
label_0x6bd890:
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006bd890: sw $v0, 8($s0)
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006bd894: lw $a2, 8($s0)
label_0x6bd898:
    a0 = 0xd;                                                   // 0x006bd898: addiu $a0, $zero, 0xd
    a1 = 0x67;                                                  // 0x006bd89c: addiu $a1, $zero, 0x67
    a3 = 0;                                                     // 0x006bd8a0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006bd8a4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006bd8a8: move $t0, $zero
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006bd8ac: lw $a0, 0x10($sp)
    if (a0 == 0) { a0 = *(int32_t*)((sp) + 4); goto label_0x6bd8c4; }  // 0x006bd8b0: beqzl $a0, 0x6bd8c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd8b4: lw $a0, 4($sp)
    func_006bf760();  // 6bf760                                 // 0x006bd8b8: jal 0x6bf760
    /* nop */                                                   // 0x006bd8bc: nop 
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006bd8c0: lw $a0, 4($sp)
label_0x6bd8c4:
    if (a0 == 0) goto label_0x6bd8d8;                           // 0x006bd8c4: beqz $a0, 0x6bd8d8
    v0 = 0;                                                     // 0x006bd8c8: move $v0, $zero
    func_006e0178();  // 6e0178                                 // 0x006bd8cc: jal 0x6e0178
    /* nop */                                                   // 0x006bd8d0: nop 
    v0 = 0;                                                     // 0x006bd8d4: move $v0, $zero
label_0x6bd8d8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006bd8d8: ld $ra, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006bd8dc: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006bd8e0: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bd8e4: ld $s0, 0x20($sp)
    return;                                                     // 0x006bd8e8: jr $ra
    sp = sp + 0x60;                                             // 0x006bd8ec: addiu $sp, $sp, 0x60
}