void func_006b3c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b3c80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006b3c84: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x006b3c88: lw $v1, 0xc($a0)
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x006b3c8c: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x006b3c90: jalr $v0
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x006b3c94: lw $a0, 0x1c($a0)
    v1 = v0;                                                    // 0x006b3c98: move $v1, $v0
    if (v1 == 0) goto label_0x6b3cb0;                           // 0x006b3c9c: beqz $v1, 0x6b3cb0
    a0 = v1;                                                    // 0x006b3ca0: move $a0, $v1
    ra = *(int64_t*)(sp);                                       // 0x006b3ca4: ld $ra, 0($sp)
    return func_006b5a50();  // Tail call                       // 0x006b3ca8: j 0x6b5a50
    sp = sp + 0x10;                                             // 0x006b3cac: addiu $sp, $sp, 0x10
label_0x6b3cb0:
    ra = *(int64_t*)(sp);                                       // 0x006b3cb0: ld $ra, 0($sp)
    return;                                                     // 0x006b3cb4: jr $ra
    sp = sp + 0x10;                                             // 0x006b3cb8: addiu $sp, $sp, 0x10
}