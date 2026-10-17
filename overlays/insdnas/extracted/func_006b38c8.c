void func_006b38c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b38c8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006b38cc: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x006b38d0: lw $v1, 0x10($a0)
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x006b38d4: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x006b38d8: jalr $v0
    a0 = *(int32_t*)((a0) + 0x20);                              // 0x006b38dc: lw $a0, 0x20($a0)
    v1 = v0;                                                    // 0x006b38e0: move $v1, $v0
    if (v1 == 0) goto label_0x6b38f8;                           // 0x006b38e4: beqz $v1, 0x6b38f8
    a0 = v1;                                                    // 0x006b38e8: move $a0, $v1
    ra = *(int64_t*)(sp);                                       // 0x006b38ec: ld $ra, 0($sp)
    return func_006b5a50();  // Tail call                       // 0x006b38f0: j 0x6b5a50
    sp = sp + 0x10;                                             // 0x006b38f4: addiu $sp, $sp, 0x10
label_0x6b38f8:
    ra = *(int64_t*)(sp);                                       // 0x006b38f8: ld $ra, 0($sp)
    return;                                                     // 0x006b38fc: jr $ra
    sp = sp + 0x10;                                             // 0x006b3900: addiu $sp, $sp, 0x10
}