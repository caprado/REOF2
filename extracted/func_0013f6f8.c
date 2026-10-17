void func_0013f6f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013f6f8: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x0013f6fc: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x13f710;                          // 0x0013f700: bne $a1, $v0, 0x13f710
    *(uint64_t*)(sp) = ra;                                      // 0x0013f704: sd $ra, 0($sp)
    goto label_0x13f738;                                        // 0x0013f708: b 0x13f738
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x0013f70c: lw $v0, 0xc($a0)
label_0x13f710:
    if (a1 != 0) { v0 = *(int32_t*)((a0) + 0x38); goto label_0x13f720; }  // 0x0013f710: bnezl $a1, 0x13f720
    /* (delay slot executed only when the branch above is taken) */  // 0x0013f714: lw $v0, 0x38($a0)
    goto label_0x13f738;                                        // 0x0013f718: b 0x13f738
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x0013f71c: lw $v0, 0x10($a0)
label_0x13f720:
    if (v0 == 0) { v0 = 0; goto label_0x13f738; }               // 0x0013f720: beqzl $v0, 0x13f738
    /* (delay slot executed only when the branch above is taken) */  // 0x0013f724: move $v0, $zero
    a0 = *(int32_t*)((a0) + 0x3c);                              // 0x0013f728: lw $a0, 0x3c($a0)
    /* call function at address in v0 */                        // 0x0013f72c: jalr $v0
    a1 = -3;                                                    // 0x0013f730: addiu $a1, $zero, -3
    v0 = 0;                                                     // 0x0013f734: move $v0, $zero
label_0x13f738:
    ra = *(int64_t*)(sp);                                       // 0x0013f738: ld $ra, 0($sp)
    return;                                                     // 0x0013f73c: jr $ra
    sp = sp + 0x10;                                             // 0x0013f740: addiu $sp, $sp, 0x10
}