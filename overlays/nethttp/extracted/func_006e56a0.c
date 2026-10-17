void func_006e56a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006e56a0: lui $v0, 0x70
    sp = sp + -0x10;                                            // 0x006e56a4: addiu $sp, $sp, -0x10
    v1 = g_00707724;  // Global at 0x00707724                   // 0x006e56a8: lw $v1, 0x7724($v0)
    *(uint64_t*)(sp) = ra;                                      // 0x006e56ac: sd $ra, 0($sp)
    if (v1 == 0) goto label_0x6e56c0;                           // 0x006e56b0: beqz $v1, 0x6e56c0
    v0 = 0;                                                     // 0x006e56b4: move $v0, $zero
    /* call function at address in v1 */                        // 0x006e56b8: jalr $v1
    /* nop */                                                   // 0x006e56bc: nop 
label_0x6e56c0:
    ra = *(int64_t*)(sp);                                       // 0x006e56c0: ld $ra, 0($sp)
    return;                                                     // 0x006e56c4: jr $ra
    sp = sp + 0x10;                                             // 0x006e56c8: addiu $sp, $sp, 0x10
}