void func_006fe7a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fe7a0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006fe7a4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006fe7a8: move $s0, $a0
    if (s0 == 0) goto label_0x6fe7d8;                           // 0x006fe7ac: beqz $s0, 0x6fe7d8
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fe7b0: sd $ra, 0x10($sp)
    func_006be7e8();  // 6be7e8                                 // 0x006fe7b4: jal 0x6be7e8
    a0 = *(int32_t*)(s0);                                       // 0x006fe7b8: lw $a0, 0($s0)
    func_006c0960();  // 6c0960                                 // 0x006fe7bc: jal 0x6c0960
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006fe7c0: lw $a0, 4($s0)
    a0 = s0;                                                    // 0x006fe7c4: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fe7c8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe7cc: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006fe7d0: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006fe7d4: addiu $sp, $sp, 0x20
label_0x6fe7d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fe7d8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe7dc: ld $s0, 0($sp)
    return;                                                     // 0x006fe7e0: jr $ra
    sp = sp + 0x20;                                             // 0x006fe7e4: addiu $sp, $sp, 0x20
}