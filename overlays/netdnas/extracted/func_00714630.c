void func_00714630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00714630: addiu $sp, $sp, -0x10
    v1 = a0;                                                    // 0x00714634: move $v1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00714638: sd $ra, 0($sp)
    if (v1 == 0) goto label_0x714654;                           // 0x0071463c: beqz $v1, 0x714654
    v0 = 0;                                                     // 0x00714640: move $v0, $zero
    v0 = *(int32_t*)(v1);                                       // 0x00714644: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x00714648: jalr $v0
    a0 = *(int32_t*)((v1) + 4);                                 // 0x0071464c: lw $a0, 4($v1)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00714650: sltu $v0, $zero, $v0
label_0x714654:
    ra = *(int64_t*)(sp);                                       // 0x00714654: ld $ra, 0($sp)
    return;                                                     // 0x00714658: jr $ra
    sp = sp + 0x10;                                             // 0x0071465c: addiu $sp, $sp, 0x10
}