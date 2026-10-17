void func_006b97f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006b97f8: lui $v0, 0x70
    sp = sp + -0x10;                                            // 0x006b97fc: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x41fc);                            // 0x006b9800: lw $v0, 0x41fc($v0)
    if (v0 != 0) goto label_0x6b9818;                           // 0x006b9804: bnez $v0, 0x6b9818
    *(uint64_t*)(sp) = ra;                                      // 0x006b9808: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x006b980c: ld $ra, 0($sp)
    return func_00106f40();  // Tail call                       // 0x006b9810: j 0x106f40
    sp = sp + 0x10;                                             // 0x006b9814: addiu $sp, $sp, 0x10
label_0x6b9818:
    /* call function at address in v0 */                        // 0x006b9818: jalr $v0
    /* nop */                                                   // 0x006b981c: nop 
    ra = *(int64_t*)(sp);                                       // 0x006b9820: ld $ra, 0($sp)
    return;                                                     // 0x006b9824: jr $ra
    sp = sp + 0x10;                                             // 0x006b9828: addiu $sp, $sp, 0x10
}