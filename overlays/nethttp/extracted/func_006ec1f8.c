void func_006ec1f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ec1f8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006ec1fc: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006ec200: lw $v1, 8($a0)
    v0 = *(int32_t*)((v1) + 0x50);                              // 0x006ec204: lw $v0, 0x50($v1)
    /* call function at address in v0 */                        // 0x006ec208: jalr $v0
    /* nop */                                                   // 0x006ec20c: nop 
    ra = *(int64_t*)(sp);                                       // 0x006ec210: ld $ra, 0($sp)
    return;                                                     // 0x006ec214: jr $ra
    sp = sp + 0x10;                                             // 0x006ec218: addiu $sp, $sp, 0x10
}