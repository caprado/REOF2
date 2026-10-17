void func_006b3a38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b3a38: addiu $sp, $sp, -0x10
    t0 = t1;                                                    // 0x006b3a3c: move $t0, $t1
    *(uint64_t*)(sp) = ra;                                      // 0x006b3a40: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x006b3a44: lw $v1, 0x10($a0)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006b3a48: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x006b3a4c: jalr $v0
    a0 = *(int32_t*)((a0) + 0x20);                              // 0x006b3a50: lw $a0, 0x20($a0)
    v1 = v0;                                                    // 0x006b3a54: move $v1, $v0
    if (v1 == 0) goto label_0x6b3a70;                           // 0x006b3a58: beqz $v1, 0x6b3a70
    a0 = v1;                                                    // 0x006b3a5c: move $a0, $v1
    ra = *(int64_t*)(sp);                                       // 0x006b3a60: ld $ra, 0($sp)
    return func_006b5a50();  // Tail call                       // 0x006b3a64: j 0x6b5a50
    sp = sp + 0x10;                                             // 0x006b3a68: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006b3a6c: nop 
label_0x6b3a70:
    ra = *(int64_t*)(sp);                                       // 0x006b3a70: ld $ra, 0($sp)
    return;                                                     // 0x006b3a74: jr $ra
    sp = sp + 0x10;                                             // 0x006b3a78: addiu $sp, $sp, 0x10
}