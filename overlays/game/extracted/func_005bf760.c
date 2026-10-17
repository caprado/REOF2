void func_005bf760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bf760: addiu $sp, $sp, -0x20
    a1 = -1;                                                    // 0x005bf764: addiu $a1, $zero, -1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bf768: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bf76c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005bf770: move $s0, $a0
    func_005bf870();  // 5bf870                                 // 0x005bf774: jal 0x5bf870
    a0 = 1;                                                     // 0x005bf778: addiu $a0, $zero, 1
    if (s0 != 0) goto label_0x5bf798;                           // 0x005bf77c: bnez $s0, 0x5bf798
    a0 = 1;                                                     // 0x005bf780: addiu $a0, $zero, 1
    a0 = 4;                                                     // 0x005bf784: addiu $a0, $zero, 4
    func_005bf7b0();  // 5bf7b0                                 // 0x005bf788: jal 0x5bf7b0
    a1 = 1;                                                     // 0x005bf78c: addiu $a1, $zero, 1
    goto label_0x5bf7a4;                                        // 0x005bf790: b 0x5bf7a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bf794: ld $ra, 0x10($sp)
label_0x5bf798:
    func_005bf7b0();  // 5bf7b0                                 // 0x005bf798: jal 0x5bf7b0
    a1 = a0;                                                    // 0x005bf79c: move $a1, $a0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bf7a0: ld $ra, 0x10($sp)
label_0x5bf7a4:
    s0 = *(vec128_t*)(sp);                                      // 0x005bf7a4: lq $s0, 0($sp)
    return;                                                     // 0x005bf7a8: jr $ra
    sp = sp + 0x20;                                             // 0x005bf7ac: addiu $sp, $sp, 0x20
}