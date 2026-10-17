void func_006dec68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006dec68: lui $v0, 0x70
    sp = sp + -0x10;                                            // 0x006dec6c: addiu $sp, $sp, -0x10
    v1 = g_00707600;  // Global at 0x00707600                   // 0x006dec70: lw $v1, 0x7600($v0)
    *(uint64_t*)(sp) = ra;                                      // 0x006dec74: sd $ra, 0($sp)
    if (v1 == 0) goto label_0x6dec88;                           // 0x006dec78: beqz $v1, 0x6dec88
    v0 = 1;                                                     // 0x006dec7c: addiu $v0, $zero, 1
    /* call function at address in v1 */                        // 0x006dec80: jalr $v1
    /* nop */                                                   // 0x006dec84: nop 
label_0x6dec88:
    ra = *(int64_t*)(sp);                                       // 0x006dec88: ld $ra, 0($sp)
    return;                                                     // 0x006dec8c: jr $ra
    sp = sp + 0x10;                                             // 0x006dec90: addiu $sp, $sp, 0x10
}