void func_007029e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007029e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007029e4: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x007029e8: lw $v1, 0xc($a0)
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x007029ec: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x007029f0: jalr $v0
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x007029f4: lw $a0, 0x1c($a0)
    v1 = v0;                                                    // 0x007029f8: move $v1, $v0
    if (v1 == 0) goto label_0x702a10;                           // 0x007029fc: beqz $v1, 0x702a10
    a0 = v1;                                                    // 0x00702a00: move $a0, $v1
    ra = *(int64_t*)(sp);                                       // 0x00702a04: ld $ra, 0($sp)
    return func_007047b0();  // Tail call                       // 0x00702a08: j 0x7047b0
    sp = sp + 0x10;                                             // 0x00702a0c: addiu $sp, $sp, 0x10
label_0x702a10:
    ra = *(int64_t*)(sp);                                       // 0x00702a10: ld $ra, 0($sp)
    return;                                                     // 0x00702a14: jr $ra
    sp = sp + 0x10;                                             // 0x00702a18: addiu $sp, $sp, 0x10
}