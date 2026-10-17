void func_0017c7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017c7d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017c7d4: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0017c7d8: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017c7dc: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0017c7e0: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0017c7e4: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0017c7e8: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x0017c7ec: sd $s0, 0($sp)
    a0 = s2;                                                    // 0x0017c7f0: move $a0, $s2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017c7f4: sd $ra, 0x20($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0017c7f8: lw $v0, 4($s1)
    if (v0 != 0) goto label_0x17c814;                           // 0x0017c7fc: bnez $v0, 0x17c814
    s0 = *(int32_t*)(s2);                                       // 0x0017c800: lw $s0, 0($s2)
    a1 = 0x23 << 16;                                            // 0x0017c804: lui $a1, 0x23
    func_0017cad8();  // 17cad8                                 // 0x0017c808: jal 0x17cad8
    a1 = 0x002296b0;  // a1 + -0x6950                           // 0x0017c80c: addiu $a1, $a1, -0x6950
    *(uint32_t*)((s1) + 4) = v0;                                // 0x0017c810: sw $v0, 4($s1)
label_0x17c814:
    if (s0 == 0) goto label_0x17c860;                           // 0x0017c814: beqz $s0, 0x17c860
    a0 = s1;                                                    // 0x0017c818: move $a0, $s1
    v0 = ((unsigned)s0 < (unsigned)3) ? 1 : 0;                  // 0x0017c81c: sltiu $v0, $s0, 3
    if (v0 != 0) { s1 = *(int64_t*)((sp) + 8); goto label_0x17c864; }  // 0x0017c820: bnezl $v0, 0x17c864
    /* (delay slot executed only when the branch above is taken) */  // 0x0017c824: ld $s1, 8($sp)
    v0 = 3;                                                     // 0x0017c828: addiu $v0, $zero, 3
    if (s0 != v0) { s1 = *(int64_t*)((sp) + 8); goto label_0x17c864; }  // 0x0017c82c: bnel $s0, $v0, 0x17c864
    /* (delay slot executed only when the branch above is taken) */  // 0x0017c830: ld $s1, 8($sp)
    a0 = s1;                                                    // 0x0017c834: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c838: ld $s1, 8($sp)
    a1 = s2;                                                    // 0x0017c83c: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017c840: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x0017c844: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017c848: ld $s3, 0x18($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017c84c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017c850: ld $ra, 0x20($sp)
    return func_0017c888();  // Tail call                       // 0x0017c854: j 0x17c888
    sp = sp + 0x30;                                             // 0x0017c858: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0017c85c: nop 
label_0x17c860:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c860: ld $s1, 8($sp)
label_0x17c864:
    a1 = s2;                                                    // 0x0017c864: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017c868: ld $s2, 0x10($sp)
    a2 = 0x23 << 16;                                            // 0x0017c86c: lui $a2, 0x23
    s0 = *(int64_t*)(sp);                                       // 0x0017c870: ld $s0, 0($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017c874: ld $s3, 0x18($sp)
    a2 = 0x00229ba8;  // a2 + -0x6458                           // 0x0017c878: addiu $a2, $a2, -0x6458
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017c87c: ld $ra, 0x20($sp)
    return func_0017ce88();  // Tail call                       // 0x0017c880: j 0x17ce88
    sp = sp + 0x30;                                             // 0x0017c884: addiu $sp, $sp, 0x30
}