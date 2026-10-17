void func_006d1e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d1e60: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d1e64: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d1e68: sd $ra, 0x10($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006d1e6c: jal 0x6ccda0
    s0 = a0;                                                    // 0x006d1e70: move $s0, $a0
    v0 = *(int32_t*)((v0) + 0x24);                              // 0x006d1e74: lw $v0, 0x24($v0)
    if (v0 != 0) goto label_0x6d1ea0;                           // 0x006d1e78: bnez $v0, 0x6d1ea0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d1e7c: ld $ra, 0x10($sp)
    a0 = 0xa;                                                   // 0x006d1e80: addiu $a0, $zero, 0xa
    s0 = *(int64_t*)(sp);                                       // 0x006d1e84: ld $s0, 0($sp)
    a1 = 0x67;                                                  // 0x006d1e88: addiu $a1, $zero, 0x67
    a2 = 0xe;                                                   // 0x006d1e8c: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006d1e90: move $a3, $zero
    t0 = 0;                                                     // 0x006d1e94: move $t0, $zero
    return func_006d2f80();  // Tail call                       // 0x006d1e98: j 0x6d2f80
    sp = sp + 0x20;                                             // 0x006d1e9c: addiu $sp, $sp, 0x20
label_0x6d1ea0:
    /* call function at address in v0 */                        // 0x006d1ea0: jalr $v0
    a0 = s0;                                                    // 0x006d1ea4: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d1ea8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1eac: ld $s0, 0($sp)
    return;                                                     // 0x006d1eb0: jr $ra
    sp = sp + 0x20;                                             // 0x006d1eb4: addiu $sp, $sp, 0x20
}