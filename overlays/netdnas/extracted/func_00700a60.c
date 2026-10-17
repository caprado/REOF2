void func_00700a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00700a60: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00700a64: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00700a68: move $s0, $a0
    if (s0 == 0) goto label_0x700aac;                           // 0x00700a6c: beqz $s0, 0x700aac
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00700a70: sd $ra, 0x10($sp)
    func_006fe870();  // 6fe870                                 // 0x00700a74: jal 0x6fe870
    a0 = *(int32_t*)(s0);                                       // 0x00700a78: lw $a0, 0($s0)
    func_006bf760();  // 6bf760                                 // 0x00700a7c: jal 0x6bf760
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00700a80: lw $a0, 4($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00700a84: lw $a0, 8($s0)
    if (a0 == 0) { a0 = s0; goto label_0x700a9c; }              // 0x00700a88: beqzl $a0, 0x700a9c
    /* (delay slot executed only when the branch above is taken) */  // 0x00700a8c: move $a0, $s0
    func_006d9eb0();  // 6d9eb0                                 // 0x00700a90: jal 0x6d9eb0
    /* nop */                                                   // 0x00700a94: nop 
    a0 = s0;                                                    // 0x00700a98: move $a0, $s0
label_0x700a9c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00700a9c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00700aa0: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x00700aa4: j 0x6e0178
    sp = sp + 0x20;                                             // 0x00700aa8: addiu $sp, $sp, 0x20
label_0x700aac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00700aac: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00700ab0: ld $s0, 0($sp)
    return;                                                     // 0x00700ab4: jr $ra
    sp = sp + 0x20;                                             // 0x00700ab8: addiu $sp, $sp, 0x20
}