void func_005bf7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005bf7b0: addiu $sp, $sp, -0x40
    v1 = 2;                                                     // 0x005bf7b4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005bf7b8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bf7bc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bf7c0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bf7c4: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005bf7c8: move $s0, $a0
    if (s0 == v1) goto label_0x5bf800;                          // 0x005bf7cc: beq $s0, $v1, 0x5bf800
    s2 = a1;                                                    // 0x005bf7d0: move $s2, $a1
    v1 = 4;                                                     // 0x005bf7d4: addiu $v1, $zero, 4
    if (s0 == v1) goto label_0x5bf7f8;                          // 0x005bf7d8: beq $s0, $v1, 0x5bf7f8
    v1 = 1;                                                     // 0x005bf7dc: addiu $v1, $zero, 1
    if (s0 == v1) goto label_0x5bf7f0;                          // 0x005bf7e0: beq $s0, $v1, 0x5bf7f0
    /* nop */                                                   // 0x005bf7e4: nop 
    goto label_0x5bf808;                                        // 0x005bf7e8: b 0x5bf808
    /* nop */                                                   // 0x005bf7ec: nop 
label_0x5bf7f0:
    goto label_0x5bf810;                                        // 0x005bf7f0: b 0x5bf810
    v0 = v1 & 0xff;                                             // 0x005bf7f4: andi $v0, $v1, 0xff
label_0x5bf7f8:
    goto label_0x5bf810;                                        // 0x005bf7f8: b 0x5bf810
    v0 = 5;                                                     // 0x005bf7fc: daddiu $v0, $zero, 5
label_0x5bf800:
    goto label_0x5bf810;                                        // 0x005bf800: b 0x5bf810
    v0 = 7;                                                     // 0x005bf804: daddiu $v0, $zero, 7
label_0x5bf808:
    goto label_0x5bf854;                                        // 0x005bf808: b 0x5bf854
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bf80c: ld $ra, 0x30($sp)
label_0x5bf810:
    s1 = v0 & 0xff;                                             // 0x005bf810: andi $s1, $v0, 0xff
    a1 = s2;                                                    // 0x005bf814: move $a1, $s2
    func_001d5c30();  // 1d5c30                                 // 0x005bf818: jal 0x1d5c30
    a0 = s1;                                                    // 0x005bf81c: move $a0, $s1
    a0 = s1;                                                    // 0x005bf820: move $a0, $s1
    func_001d5600();  // 1d5600                                 // 0x005bf824: jal 0x1d5600
    a1 = s2;                                                    // 0x005bf828: move $a1, $s2
    v0 = 4;                                                     // 0x005bf82c: addiu $v0, $zero, 4
    if (s0 == v0) goto label_0x5bf840;                          // 0x005bf830: beq $s0, $v0, 0x5bf840
    v0 = 2;                                                     // 0x005bf834: addiu $v0, $zero, 2
    if (s0 != v0) goto label_0x5bf848;                          // 0x005bf838: bne $s0, $v0, 0x5bf848
    /* nop */                                                   // 0x005bf83c: nop 
label_0x5bf840:
    func_001d6440();  // 1d6440                                 // 0x005bf840: jal 0x1d6440
    /* nop */                                                   // 0x005bf844: nop 
label_0x5bf848:
    func_0018db10();  // 18db10                                 // 0x005bf848: jal 0x18db10
    /* nop */                                                   // 0x005bf84c: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bf850: ld $ra, 0x30($sp)
label_0x5bf854:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bf854: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bf858: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bf85c: lq $s0, 0($sp)
    return;                                                     // 0x005bf860: jr $ra
    sp = sp + 0x40;                                             // 0x005bf864: addiu $sp, $sp, 0x40
}