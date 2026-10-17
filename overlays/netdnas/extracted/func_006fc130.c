void func_006fc130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fc130: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fc134: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006fc138: lw $v0, 8($a0)
    if (v0 == 0) { v0 = 0; goto label_0x6fc164; }               // 0x006fc13c: beqzl $v0, 0x6fc164
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc140: move $v0, $zero
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x006fc144: lw $v1, 0x18($v0)
    if (v1 == 0) goto label_0x6fc164;                           // 0x006fc148: beqz $v1, 0x6fc164
    v0 = 0;                                                     // 0x006fc14c: move $v0, $zero
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006fc150: lw $v0, 4($a0)
    if (v0 != 0) goto label_0x6fc164;                           // 0x006fc154: bnez $v0, 0x6fc164
    v0 = 0;                                                     // 0x006fc158: move $v0, $zero
    /* call function at address in v1 */                        // 0x006fc15c: jalr $v1
    /* nop */                                                   // 0x006fc160: nop 
label_0x6fc164:
    ra = *(int64_t*)(sp);                                       // 0x006fc164: ld $ra, 0($sp)
    return;                                                     // 0x006fc168: jr $ra
    sp = sp + 0x10;                                             // 0x006fc16c: addiu $sp, $sp, 0x10
}