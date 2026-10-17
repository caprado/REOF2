void func_006dd680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006dd680: addiu $sp, $sp, -0x10
    v1 = *(int32_t*)(a0);                                       // 0x006dd684: lw $v1, 0($a0)
    *(uint64_t*)(sp) = ra;                                      // 0x006dd688: sd $ra, 0($sp)
    a3 = a1;                                                    // 0x006dd68c: move $a3, $a1
    a1 = 5;                                                     // 0x006dd690: addiu $a1, $zero, 5
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006dd694: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x006dd698: jalr $v0
    a2 = 0;                                                     // 0x006dd69c: move $a2, $zero
    ra = *(int64_t*)(sp);                                       // 0x006dd6a0: ld $ra, 0($sp)
    return;                                                     // 0x006dd6a4: jr $ra
    sp = sp + 0x10;                                             // 0x006dd6a8: addiu $sp, $sp, 0x10
}