void func_006d1e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d1e30: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d1e34: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d1e38: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006d1e3c: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d1e40: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d1e44: move $s0, $a0
    a0 = a1;                                                    // 0x006d1e48: move $a0, $a1
    v1 = *(int32_t*)(s0);                                       // 0x006d1e4c: lw $v1, 0($s0)
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x006d1e50: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x006d1e54: jalr $v0
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006d1e58: lw $a1, 0xc($s0)
    if (s1 == 0) { a2 = *(int32_t*)((s0) + 8); goto label_0x6d1e74; }  // 0x006d1e5c: beqzl $s1, 0x6d1e74
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1e60: lw $a2, 8($s0)
    v0 = *(int32_t*)(s0);                                       // 0x006d1e64: lw $v0, 0($s0)
    v1 = *(int32_t*)((v0) + 8);                                 // 0x006d1e68: lw $v1, 8($v0)
    *(uint32_t*)(s1) = v1;                                      // 0x006d1e6c: sw $v1, 0($s1)
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006d1e70: lw $a2, 8($s0)
label_0x6d1e74:
    a1 = 0;                                                     // 0x006d1e74: move $a1, $zero
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d1e78: lw $a0, 0xc($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d1e7c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d1e80: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1e84: ld $s0, 0($sp)
    return func_00107c70();  // Tail call                       // 0x006d1e88: j 0x107c70
    sp = sp + 0x30;                                             // 0x006d1e8c: addiu $sp, $sp, 0x30
}