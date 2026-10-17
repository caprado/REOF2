void func_006b3660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b3660: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006b3664: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x006b3668: lw $v1, 0xc($a0)
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006b366c: lw $v0, 0x10($v1)
    /* call function at address in v0 */                        // 0x006b3670: jalr $v0
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x006b3674: lw $a0, 0x1c($a0)
    v1 = v0;                                                    // 0x006b3678: move $v1, $v0
    if (v1 == 0) goto label_0x6b3690;                           // 0x006b367c: beqz $v1, 0x6b3690
    a0 = v1;                                                    // 0x006b3680: move $a0, $v1
    ra = *(int64_t*)(sp);                                       // 0x006b3684: ld $ra, 0($sp)
    return func_006b5a50();  // Tail call                       // 0x006b3688: j 0x6b5a50
    sp = sp + 0x10;                                             // 0x006b368c: addiu $sp, $sp, 0x10
label_0x6b3690:
    ra = *(int64_t*)(sp);                                       // 0x006b3690: ld $ra, 0($sp)
    return;                                                     // 0x006b3694: jr $ra
    sp = sp + 0x10;                                             // 0x006b3698: addiu $sp, $sp, 0x10
}