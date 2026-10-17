void func_00702628() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00702628: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0070262c: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x00702630: lw $v1, 0x10($a0)
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x00702634: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x00702638: jalr $v0
    a0 = *(int32_t*)((a0) + 0x20);                              // 0x0070263c: lw $a0, 0x20($a0)
    v1 = v0;                                                    // 0x00702640: move $v1, $v0
    if (v1 == 0) goto label_0x702658;                           // 0x00702644: beqz $v1, 0x702658
    a0 = v1;                                                    // 0x00702648: move $a0, $v1
    ra = *(int64_t*)(sp);                                       // 0x0070264c: ld $ra, 0($sp)
    return func_007047b0();  // Tail call                       // 0x00702650: j 0x7047b0
    sp = sp + 0x10;                                             // 0x00702654: addiu $sp, $sp, 0x10
label_0x702658:
    ra = *(int64_t*)(sp);                                       // 0x00702658: ld $ra, 0($sp)
    return;                                                     // 0x0070265c: jr $ra
    sp = sp + 0x10;                                             // 0x00702660: addiu $sp, $sp, 0x10
}