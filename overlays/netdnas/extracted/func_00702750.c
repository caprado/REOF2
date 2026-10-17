void func_00702750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00702750: addiu $sp, $sp, -0x10
    t2 = t3;                                                    // 0x00702754: move $t2, $t3
    *(uint64_t*)(sp) = ra;                                      // 0x00702758: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x0070275c: lw $v1, 0x10($a0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x00702760: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x00702764: jalr $v0
    a0 = *(int32_t*)((a0) + 0x20);                              // 0x00702768: lw $a0, 0x20($a0)
    v1 = v0;                                                    // 0x0070276c: move $v1, $v0
    if (v1 == 0) goto label_0x702788;                           // 0x00702770: beqz $v1, 0x702788
    a0 = v1;                                                    // 0x00702774: move $a0, $v1
    ra = *(int64_t*)(sp);                                       // 0x00702778: ld $ra, 0($sp)
    return func_007047b0();  // Tail call                       // 0x0070277c: j 0x7047b0
    sp = sp + 0x10;                                             // 0x00702780: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x00702784: nop 
label_0x702788:
    ra = *(int64_t*)(sp);                                       // 0x00702788: ld $ra, 0($sp)
    return;                                                     // 0x0070278c: jr $ra
    sp = sp + 0x10;                                             // 0x00702790: addiu $sp, $sp, 0x10
}