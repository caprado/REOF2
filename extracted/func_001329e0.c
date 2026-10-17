void func_001329e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001329e0: addiu $sp, $sp, -0x10
    if (a0 != 0) goto label_0x132a00;                           // 0x001329e4: bnez $a0, 0x132a00
    *(uint64_t*)(sp) = ra;                                      // 0x001329e8: sd $ra, 0($sp)
    a0 = 0x22 << 16;                                            // 0x001329ec: lui $a0, 0x22
    ra = *(int64_t*)(sp);                                       // 0x001329f0: ld $ra, 0($sp)
    a0 = 0x00223c10;  // a0 + 0x3c10                            // 0x001329f4: addiu $a0, $a0, 0x3c10
    return func_00127d90();  // Tail call                       // 0x001329f8: j 0x127d90
    sp = sp + 0x10;                                             // 0x001329fc: addiu $sp, $sp, 0x10
label_0x132a00:
    ra = *(int64_t*)(sp);                                       // 0x00132a00: ld $ra, 0($sp)
    *(uint16_t*)((a0) + 0x6a) = 0;                              // 0x00132a04: sh $zero, 0x6a($a0)
    *(uint16_t*)((a0) + 0x60) = 0;                              // 0x00132a08: sh $zero, 0x60($a0)
    *(uint32_t*)((a0) + 0x64) = 0;                              // 0x00132a0c: sw $zero, 0x64($a0)
    *(uint16_t*)((a0) + 0x68) = 0;                              // 0x00132a10: sh $zero, 0x68($a0)
    return;                                                     // 0x00132a14: jr $ra
    sp = sp + 0x10;                                             // 0x00132a18: addiu $sp, $sp, 0x10
}