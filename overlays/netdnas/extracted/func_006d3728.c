void func_006d3728() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d3728: addiu $sp, $sp, -0x10
    v1 = *(int32_t*)(a0);                                       // 0x006d372c: lw $v1, 0($a0)
    *(uint64_t*)(sp) = ra;                                      // 0x006d3730: sd $ra, 0($sp)
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x006d3734: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x006d3738: jalr $v0
    /* nop */                                                   // 0x006d373c: nop 
    ra = *(int64_t*)(sp);                                       // 0x006d3740: ld $ra, 0($sp)
    return;                                                     // 0x006d3744: jr $ra
    sp = sp + 0x10;                                             // 0x006d3748: addiu $sp, $sp, 0x10
}