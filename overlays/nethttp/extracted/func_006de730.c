void func_006de730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006de730: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006de734: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006de738: sd $ra, 0x70($sp)
    s4 = a0;                                                    // 0x006de73c: move $s4, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006de740: sd $s6, 0x60($sp)
    a0 = 0;                                                     // 0x006de744: move $a0, $zero
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006de748: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006de74c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006de750: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006de754: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006de758: sd $s0, 0($sp)
    a3 = *(int32_t*)((s4) + 4);                                 // 0x006de75c: lw $a3, 4($s4)
    if (a3 <= 0) goto label_0x6de790;                           // 0x006de760: blez $a3, 0x6de790
    s0 = *(int32_t*)((s4) + 0xc);                               // 0x006de764: lw $s0, 0xc($s4)
    s1 = a3;                                                    // 0x006de768: move $s1, $a3
    a1 = s0;                                                    // 0x006de76c: move $a1, $s0
label_0x6de770:
    v1 = *(int32_t*)(a1);                                       // 0x006de770: lw $v1, 0($a1)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006de774: lw $v0, 0xc($v1)
    if (v0 == 0) goto label_0x6de788;                           // 0x006de778: beqz $v0, 0x6de788
    s1 = s1 + -1;                                               // 0x006de77c: addiu $s1, $s1, -1
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006de780: lw $v0, 0x10($v1)
    a0 = a0 + v0;                                               // 0x006de784: addu $a0, $a0, $v0
label_0x6de788:
    if (s1 != 0) goto label_0x6de770;                           // 0x006de788: bnez $s1, 0x6de770
    a1 = a1 + 4;                                                // 0x006de78c: addiu $a1, $a1, 4
label_0x6de790:
    func_006def58();  // 6def58                                 // 0x006de790: jal 0x6def58
    /* nop */                                                   // 0x006de794: nop 
    s2 = v0;                                                    // 0x006de798: move $s2, $v0
    if (s2 != 0) { a3 = *(int32_t*)((s4) + 4); goto label_0x6de7ac; }  // 0x006de79c: bnezl $s2, 0x6de7ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006de7a0: lw $a3, 4($s4)
    goto label_0x6de844;                                        // 0x006de7a4: b 0x6de844
    v0 = 2;                                                     // 0x006de7a8: addiu $v0, $zero, 2
label_0x6de7ac:
    s6 = s2;                                                    // 0x006de7ac: move $s6, $s2
    if (a3 <= 0) goto label_0x6de828;                           // 0x006de7b0: blez $a3, 0x6de828
    s1 = 0;                                                     // 0x006de7b4: move $s1, $zero
    s3 = s0;                                                    // 0x006de7b8: move $s3, $s0
    s5 = -3;                                                    // 0x006de7bc: addiu $s5, $zero, -3
label_0x6de7c0:
    s0 = *(int32_t*)(s3);                                       // 0x006de7c0: lw $s0, 0($s3)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006de7c4: lw $a1, 0xc($s0)
    if (a1 == 0) { s1 = s1 + 1; goto label_0x6de81c; }          // 0x006de7c8: beqzl $a1, 0x6de81c
    /* (delay slot executed only when the branch above is taken) */  // 0x006de7cc: addiu $s1, $s1, 1
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006de7d0: lw $a2, 0x10($s0)
    if (a2 == 0) { s1 = s1 + 1; goto label_0x6de81c; }          // 0x006de7d4: beqzl $a2, 0x6de81c
    /* (delay slot executed only when the branch above is taken) */  // 0x006de7d8: addiu $s1, $s1, 1
    func_00107ab8();  // 107ab8                                 // 0x006de7dc: jal 0x107ab8
    a0 = s2;                                                    // 0x006de7e0: move $a0, $s2
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006de7e4: lw $v1, 0x14($s0)
    v0 = v1 & 2;                                                // 0x006de7e8: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x6de804;                           // 0x006de7ec: beqz $v0, 0x6de804
    v0 = v1 & s5;                                               // 0x006de7f0: and $v0, $v1, $s5
    func_006defa8();  // 6defa8                                 // 0x006de7f4: jal 0x6defa8
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006de7f8: lw $a0, 0xc($s0)
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006de7fc: lw $v1, 0x14($s0)
    v0 = v1 & s5;                                               // 0x006de800: and $v0, $v1, $s5
label_0x6de804:
    *(uint32_t*)((s0) + 0xc) = s2;                              // 0x006de804: sw $s2, 0xc($s0)
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006de808: sw $v0, 0x14($s0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006de80c: lw $v1, 0x10($s0)
    a3 = *(int32_t*)((s4) + 4);                                 // 0x006de810: lw $a3, 4($s4)
    s2 = s2 + v1;                                               // 0x006de814: addu $s2, $s2, $v1
    s1 = s1 + 1;                                                // 0x006de818: addiu $s1, $s1, 1
label_0x6de81c:
    v0 = (s1 < a3) ? 1 : 0;                                     // 0x006de81c: slt $v0, $s1, $a3
    if (v0 != 0) goto label_0x6de7c0;                           // 0x006de820: bnez $v0, 0x6de7c0
    s3 = s3 + 4;                                                // 0x006de824: addiu $s3, $s3, 4
label_0x6de828:
    a0 = *(int32_t*)((s4) + 0x10);                              // 0x006de828: lw $a0, 0x10($s4)
    if (a0 == 0) { *(uint32_t*)((s4) + 0x10) = s6; goto label_0x6de840; }  // 0x006de82c: beqzl $a0, 0x6de840
    /* (delay slot executed only when the branch above is taken) */  // 0x006de830: sw $s6, 0x10($s4)
    func_006defa8();  // 6defa8                                 // 0x006de834: jal 0x6defa8
    /* nop */                                                   // 0x006de838: nop 
    *(uint32_t*)((s4) + 0x10) = s6;                             // 0x006de83c: sw $s6, 0x10($s4)
label_0x6de840:
    v0 = 0;                                                     // 0x006de840: move $v0, $zero
label_0x6de844:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006de844: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006de848: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006de84c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006de850: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006de854: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006de858: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006de85c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006de860: ld $s0, 0($sp)
    return;                                                     // 0x006de864: jr $ra
    sp = sp + 0x80;                                             // 0x006de868: addiu $sp, $sp, 0x80
}