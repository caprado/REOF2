void func_0016d7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0016d7e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016d7e4: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0016d7e8: move $s2, $a1
    a1 = 0x34;                                                  // 0x0016d7ec: addiu $a1, $zero, 0x34
    *(uint64_t*)(sp) = s0;                                      // 0x0016d7f0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016d7f4: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0016d7f8: move $s1, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016d7fc: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0016d800: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0016d804: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0016d808: sd $ra, 0x28($sp)
    func_001752e8();  // 1752e8                                 // 0x0016d80c: jal 0x1752e8
    s4 = a3;                                                    // 0x0016d810: move $s4, $a3
    s0 = v0;                                                    // 0x0016d814: move $s0, $v0
    if (s0 != 0) goto label_0x16d860;                           // 0x0016d818: bnez $s0, 0x16d860
    v0 = 1;                                                     // 0x0016d81c: addiu $v0, $zero, 1
    if (s3 >= 0) goto label_0x16d84c;                           // 0x0016d820: bgez $s3, 0x16d84c
    a0 = s1;                                                    // 0x0016d824: move $a0, $s1
    v0 = *(int32_t*)((s2) + 0x30);                              // 0x0016d828: lw $v0, 0x30($s2)
    if (v0 == 0) goto label_0x16d850;                           // 0x0016d82c: beqz $v0, 0x16d850
    a1 = 0x34;                                                  // 0x0016d830: addiu $a1, $zero, 0x34
    if (s4 == 0) { v0 = 1; goto label_0x16d860; }               // 0x0016d834: beqzl $s4, 0x16d860
    /* (delay slot executed only when the branch above is taken) */  // 0x0016d838: addiu $v0, $zero, 1
    func_0016d8b8();  // 16d8b8                                 // 0x0016d83c: jal 0x16d8b8
    a1 = s2;                                                    // 0x0016d840: move $a1, $s2
    if (v0 == 0) goto label_0x16d85c;                           // 0x0016d844: beqz $v0, 0x16d85c
    a0 = s1;                                                    // 0x0016d848: move $a0, $s1
label_0x16d84c:
    a1 = 0x34;                                                  // 0x0016d84c: addiu $a1, $zero, 0x34
label_0x16d850:
    a2 = 1;                                                     // 0x0016d850: addiu $a2, $zero, 1
    func_00175120();  // 175120                                 // 0x0016d854: jal 0x175120
    s0 = 1;                                                     // 0x0016d858: addiu $s0, $zero, 1
label_0x16d85c:
    v0 = 1;                                                     // 0x0016d85c: addiu $v0, $zero, 1
label_0x16d860:
    if (s0 != v0) goto label_0x16d898;                          // 0x0016d860: bne $s0, $v0, 0x16d898
    s0 = *(int64_t*)(sp);                                       // 0x0016d864: ld $s0, 0($sp)
    a0 = s1;                                                    // 0x0016d868: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016d86c: ld $s1, 8($sp)
    a1 = s2;                                                    // 0x0016d870: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016d874: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x0016d878: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016d87c: ld $s3, 0x18($sp)
    a3 = s4;                                                    // 0x0016d880: move $a3, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0016d884: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0016d888: ld $ra, 0x28($sp)
    return func_0016d948();  // Tail call                       // 0x0016d88c: j 0x16d948
    sp = sp + 0x30;                                             // 0x0016d890: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0016d894: nop 
label_0x16d898:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016d898: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016d89c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016d8a0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0016d8a4: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0016d8a8: ld $ra, 0x28($sp)
    return;                                                     // 0x0016d8ac: jr $ra
    sp = sp + 0x30;                                             // 0x0016d8b0: addiu $sp, $sp, 0x30
}