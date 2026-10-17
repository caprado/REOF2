void func_001500a4() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001500a4: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x3e34);                            // 0x001500a8: lw $v0, 0x3e34($v0)
    if (v0 == 0) goto label_0x1500bc;                           // 0x001500ac: beqz $v0, 0x1500bc
    *(uint64_t*)(sp) = ra;                                      // 0x001500b0: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x001500b4: jalr $v0
    /* nop */                                                   // 0x001500b8: nop 
label_0x1500bc:
    ra = *(int64_t*)(sp);                                       // 0x001500bc: ld $ra, 0($sp)
    return;                                                     // 0x001500c0: jr $ra
    sp = sp + 0x10;                                             // 0x001500c4: addiu $sp, $sp, 0x10
}