void func_006d7658() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d7658: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d765c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d7660: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006d7664: move $s0, $a0
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006d7668: lw $v1, 4($s0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006d766c: lw $v0, 8($v1)
    v0 = v0 + -1;                                               // 0x006d7670: addiu $v0, $v0, -1
    if (v0 != 0) goto label_0x6d7684;                           // 0x006d7674: bnez $v0, 0x6d7684
    *(uint32_t*)((v1) + 8) = v0;                                // 0x006d7678: sw $v0, 8($v1)
    func_006bea08();  // 6bea08                                 // 0x006d767c: jal 0x6bea08
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d7680: lw $a0, 4($s0)
label_0x6d7684:
    a0 = s0;                                                    // 0x006d7684: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d7688: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d768c: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006d7690: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006d7694: addiu $sp, $sp, 0x20
}