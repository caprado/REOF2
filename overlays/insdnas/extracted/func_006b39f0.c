void func_006b39f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b39f0: addiu $sp, $sp, -0x10
    t2 = t3;                                                    // 0x006b39f4: move $t2, $t3
    *(uint64_t*)(sp) = ra;                                      // 0x006b39f8: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x006b39fc: lw $v1, 0x10($a0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006b3a00: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x006b3a04: jalr $v0
    a0 = *(int32_t*)((a0) + 0x20);                              // 0x006b3a08: lw $a0, 0x20($a0)
    v1 = v0;                                                    // 0x006b3a0c: move $v1, $v0
    if (v1 == 0) goto label_0x6b3a28;                           // 0x006b3a10: beqz $v1, 0x6b3a28
    a0 = v1;                                                    // 0x006b3a14: move $a0, $v1
    ra = *(int64_t*)(sp);                                       // 0x006b3a18: ld $ra, 0($sp)
    return func_006b5a50();  // Tail call                       // 0x006b3a1c: j 0x6b5a50
    sp = sp + 0x10;                                             // 0x006b3a20: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006b3a24: nop 
label_0x6b3a28:
    ra = *(int64_t*)(sp);                                       // 0x006b3a28: ld $ra, 0($sp)
    return;                                                     // 0x006b3a2c: jr $ra
    sp = sp + 0x10;                                             // 0x006b3a30: addiu $sp, $sp, 0x10
}