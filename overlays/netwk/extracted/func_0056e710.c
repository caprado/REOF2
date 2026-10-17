void func_0056e710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0056e710: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0056e714: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0056e718: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0056e71c: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x0056e720: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0056e724: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x0056e728: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0056e72c: sq $s3, 0x30($sp)
    s4 = s6;                                                    // 0x0056e730: move $s4, $s6
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056e734: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056e738: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x0056e73c: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x0056e740: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0056e744: move $s1, $zero
label_0x56e748:
    s0 = *(int32_t*)(s4);                                       // 0x0056e748: lw $s0, 0($s4)
    if (s0 == 0) goto label_0x56e780;                           // 0x0056e74c: beqz $s0, 0x56e780
    /* nop */                                                   // 0x0056e750: nop 
    v0 = *(int32_t*)((s0) + 0x104);                             // 0x0056e754: lw $v0, 0x104($s0)
    s3 = s4;                                                    // 0x0056e758: move $s3, $s4
    if (v0 == 0) goto label_0x56e748;                           // 0x0056e75c: beqz $v0, 0x56e748
    s4 = s0;                                                    // 0x0056e760: move $s4, $s0
    a0 = s0 + 4;                                                // 0x0056e764: addiu $a0, $s0, 4
    func_005763a0();  // 5763a0                                 // 0x0056e768: jal 0x5763a0
    a1 = s5;                                                    // 0x0056e76c: move $a1, $s5
    if (v0 != 0) goto label_0x56e748;                           // 0x0056e770: bnez $v0, 0x56e748
    /* nop */                                                   // 0x0056e774: nop 
    s2 = s0;                                                    // 0x0056e778: move $s2, $s0
    s1 = s3;                                                    // 0x0056e77c: move $s1, $s3
label_0x56e780:
    if (s2 == 0) goto label_0x56e7ac;                           // 0x0056e780: beqz $s2, 0x56e7ac
    v0 = 0;                                                     // 0x0056e784: move $v0, $zero
    v0 = *(int32_t*)(s6);                                       // 0x0056e788: lw $v0, 0($s6)
    if (s2 == v0) goto label_0x56e7ac;                          // 0x0056e78c: beq $s2, $v0, 0x56e7ac
    v0 = s2;                                                    // 0x0056e790: move $v0, $s2
    v0 = *(int32_t*)(s2);                                       // 0x0056e794: lw $v0, 0($s2)
    *(uint32_t*)(s1) = v0;                                      // 0x0056e798: sw $v0, 0($s1)
    v0 = *(int32_t*)(s6);                                       // 0x0056e79c: lw $v0, 0($s6)
    *(uint32_t*)(s2) = v0;                                      // 0x0056e7a0: sw $v0, 0($s2)
    *(uint32_t*)(s6) = s2;                                      // 0x0056e7a4: sw $s2, 0($s6)
    v0 = s2;                                                    // 0x0056e7a8: move $v0, $s2
label_0x56e7ac:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0056e7ac: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0056e7b0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0056e7b4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0056e7b8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0056e7bc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056e7c0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056e7c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056e7c8: lq $s0, 0($sp)
    return;                                                     // 0x0056e7cc: jr $ra
    sp = sp + 0x80;                                             // 0x0056e7d0: addiu $sp, $sp, 0x80
}