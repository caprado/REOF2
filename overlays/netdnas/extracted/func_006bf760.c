void func_006bf760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bf760: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bf764: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bf768: move $s0, $a0
    if (s0 == 0) goto label_0x6bf79c;                           // 0x006bf76c: beqz $s0, 0x6bf79c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bf770: sd $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bf774: lw $a0, 8($s0)
    if (a0 == 0) { a0 = s0; goto label_0x6bf78c; }              // 0x006bf778: beqzl $a0, 0x6bf78c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf77c: move $a0, $s0
    func_006e0178();  // 6e0178                                 // 0x006bf780: jal 0x6e0178
    /* nop */                                                   // 0x006bf784: nop 
    a0 = s0;                                                    // 0x006bf788: move $a0, $s0
label_0x6bf78c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bf78c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf790: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006bf794: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006bf798: addiu $sp, $sp, 0x20
label_0x6bf79c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bf79c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf7a0: ld $s0, 0($sp)
    return;                                                     // 0x006bf7a4: jr $ra
    sp = sp + 0x20;                                             // 0x006bf7a8: addiu $sp, $sp, 0x20
}