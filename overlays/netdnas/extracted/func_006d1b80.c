void func_006d1b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d1b80: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d1b84: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d1b88: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006d1b8c: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d1b90: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d1b94: move $s0, $a0
    a0 = a1;                                                    // 0x006d1b98: move $a0, $a1
    v1 = *(int32_t*)(s0);                                       // 0x006d1b9c: lw $v1, 0($s0)
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x006d1ba0: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x006d1ba4: jalr $v0
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006d1ba8: lw $a1, 0xc($s0)
    if (s1 == 0) { a2 = *(int32_t*)((s0) + 8); goto label_0x6d1bc4; }  // 0x006d1bac: beqzl $s1, 0x6d1bc4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1bb0: lw $a2, 8($s0)
    v0 = *(int32_t*)(s0);                                       // 0x006d1bb4: lw $v0, 0($s0)
    v1 = *(int32_t*)((v0) + 8);                                 // 0x006d1bb8: lw $v1, 8($v0)
    *(uint32_t*)(s1) = v1;                                      // 0x006d1bbc: sw $v1, 0($s1)
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006d1bc0: lw $a2, 8($s0)
label_0x6d1bc4:
    a1 = 0;                                                     // 0x006d1bc4: move $a1, $zero
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d1bc8: lw $a0, 0xc($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d1bcc: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d1bd0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1bd4: ld $s0, 0($sp)
    return func_00107c70();  // Tail call                       // 0x006d1bd8: j 0x107c70
    sp = sp + 0x30;                                             // 0x006d1bdc: addiu $sp, $sp, 0x30
}