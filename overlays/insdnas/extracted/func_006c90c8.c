void func_006c90c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c90c8: addiu $sp, $sp, -0x10
    v1 = a0;                                                    // 0x006c90cc: move $v1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006c90d0: sd $ra, 0($sp)
    if (v1 == 0) goto label_0x6c90ec;                           // 0x006c90d4: beqz $v1, 0x6c90ec
    v0 = 0;                                                     // 0x006c90d8: move $v0, $zero
    v0 = *(int32_t*)(v1);                                       // 0x006c90dc: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006c90e0: jalr $v0
    a0 = *(int32_t*)((v1) + 4);                                 // 0x006c90e4: lw $a0, 4($v1)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006c90e8: sltu $v0, $zero, $v0
label_0x6c90ec:
    ra = *(int64_t*)(sp);                                       // 0x006c90ec: ld $ra, 0($sp)
    return;                                                     // 0x006c90f0: jr $ra
    sp = sp + 0x10;                                             // 0x006c90f4: addiu $sp, $sp, 0x10
}