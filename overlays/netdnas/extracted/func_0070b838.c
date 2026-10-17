void func_0070b838() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070b838: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070b83c: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0070b840: move $s2, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070b844: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0070b848: move $s1, $a0
    a0 = s2;                                                    // 0x0070b84c: move $a0, $s2
    *(uint64_t*)(sp) = s0;                                      // 0x0070b850: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0070b854: sd $ra, 0x18($sp)
    func_00714330();  // 714330                                 // 0x0070b858: jal 0x714330
    s0 = a1;                                                    // 0x0070b85c: move $s0, $a1
    a0 = s1;                                                    // 0x0070b860: move $a0, $s1
    v1 = v0;                                                    // 0x0070b864: move $v1, $v0
    v0 = 0x206;                                                 // 0x0070b868: addiu $v0, $zero, 0x206
    a1 = s0;                                                    // 0x0070b86c: move $a1, $s0
    a2 = s2;                                                    // 0x0070b870: move $a2, $s2
    if (v1 == 0) goto label_0x70b898;                           // 0x0070b874: beqz $v1, 0x70b898
    *(uint32_t*)(s0) = v1;                                      // 0x0070b878: sw $v1, 0($s0)
    s0 = *(int64_t*)(sp);                                       // 0x0070b87c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070b880: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070b884: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070b888: ld $ra, 0x18($sp)
    return func_0070b908();  // Tail call                       // 0x0070b88c: j 0x70b908
    sp = sp + 0x20;                                             // 0x0070b890: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0070b894: nop 
label_0x70b898:
    s0 = *(int64_t*)(sp);                                       // 0x0070b898: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070b89c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070b8a0: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070b8a4: ld $ra, 0x18($sp)
    return;                                                     // 0x0070b8a8: jr $ra
    sp = sp + 0x20;                                             // 0x0070b8ac: addiu $sp, $sp, 0x20
}