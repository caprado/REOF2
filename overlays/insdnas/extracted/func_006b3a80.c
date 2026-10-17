void func_006b3a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b3a80: addiu $sp, $sp, -0x10
    t0 = t1;                                                    // 0x006b3a84: move $t0, $t1
    *(uint64_t*)(sp) = ra;                                      // 0x006b3a88: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x006b3a8c: lw $v1, 0x10($a0)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006b3a90: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x006b3a94: jalr $v0
    a0 = *(int32_t*)((a0) + 0x20);                              // 0x006b3a98: lw $a0, 0x20($a0)
    v1 = v0;                                                    // 0x006b3a9c: move $v1, $v0
    if (v1 == 0) goto label_0x6b3ab8;                           // 0x006b3aa0: beqz $v1, 0x6b3ab8
    a0 = v1;                                                    // 0x006b3aa4: move $a0, $v1
    ra = *(int64_t*)(sp);                                       // 0x006b3aa8: ld $ra, 0($sp)
    return func_006b5a50();  // Tail call                       // 0x006b3aac: j 0x6b5a50
    sp = sp + 0x10;                                             // 0x006b3ab0: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006b3ab4: nop 
label_0x6b3ab8:
    ra = *(int64_t*)(sp);                                       // 0x006b3ab8: ld $ra, 0($sp)
    return;                                                     // 0x006b3abc: jr $ra
    sp = sp + 0x10;                                             // 0x006b3ac0: addiu $sp, $sp, 0x10
}