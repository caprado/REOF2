void func_0017b830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017b830: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017b834: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0017b838: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017b83c: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0017b840: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0017b844: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0017b848: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x0017b84c: sd $s0, 0($sp)
    a0 = s2;                                                    // 0x0017b850: move $a0, $s2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017b854: sd $ra, 0x20($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0017b858: lw $v0, 4($s1)
    if (v0 != 0) goto label_0x17b874;                           // 0x0017b85c: bnez $v0, 0x17b874
    s0 = *(int32_t*)(s2);                                       // 0x0017b860: lw $s0, 0($s2)
    a1 = 0x23 << 16;                                            // 0x0017b864: lui $a1, 0x23
    func_0017cad8();  // 17cad8                                 // 0x0017b868: jal 0x17cad8
    a1 = 0x002296b0;  // a1 + -0x6950                           // 0x0017b86c: addiu $a1, $a1, -0x6950
    *(uint32_t*)((s1) + 4) = v0;                                // 0x0017b870: sw $v0, 4($s1)
label_0x17b874:
    if (s0 == 0) goto label_0x17b8c0;                           // 0x0017b874: beqz $s0, 0x17b8c0
    a0 = s1;                                                    // 0x0017b878: move $a0, $s1
    v0 = ((unsigned)s0 < (unsigned)3) ? 1 : 0;                  // 0x0017b87c: sltiu $v0, $s0, 3
    if (v0 != 0) { s1 = *(int64_t*)((sp) + 8); goto label_0x17b8c4; }  // 0x0017b880: bnezl $v0, 0x17b8c4
    /* (delay slot executed only when the branch above is taken) */  // 0x0017b884: ld $s1, 8($sp)
    v0 = 3;                                                     // 0x0017b888: addiu $v0, $zero, 3
    if (s0 != v0) { s1 = *(int64_t*)((sp) + 8); goto label_0x17b8c4; }  // 0x0017b88c: bnel $s0, $v0, 0x17b8c4
    /* (delay slot executed only when the branch above is taken) */  // 0x0017b890: ld $s1, 8($sp)
    a0 = s1;                                                    // 0x0017b894: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b898: ld $s1, 8($sp)
    a1 = s2;                                                    // 0x0017b89c: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b8a0: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x0017b8a4: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017b8a8: ld $s3, 0x18($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017b8ac: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017b8b0: ld $ra, 0x20($sp)
    return func_0017b8e8();  // Tail call                       // 0x0017b8b4: j 0x17b8e8
    sp = sp + 0x30;                                             // 0x0017b8b8: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0017b8bc: nop 
label_0x17b8c0:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b8c0: ld $s1, 8($sp)
label_0x17b8c4:
    a1 = s2;                                                    // 0x0017b8c4: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b8c8: ld $s2, 0x10($sp)
    a2 = 0x23 << 16;                                            // 0x0017b8cc: lui $a2, 0x23
    s0 = *(int64_t*)(sp);                                       // 0x0017b8d0: ld $s0, 0($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017b8d4: ld $s3, 0x18($sp)
    a2 = 0x00229808;  // a2 + -0x67f8                           // 0x0017b8d8: addiu $a2, $a2, -0x67f8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017b8dc: ld $ra, 0x20($sp)
    return func_0017ce88();  // Tail call                       // 0x0017b8e0: j 0x17ce88
    sp = sp + 0x30;                                             // 0x0017b8e4: addiu $sp, $sp, 0x30
}