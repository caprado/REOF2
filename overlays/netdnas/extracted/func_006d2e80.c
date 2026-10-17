void func_006d2e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d2e80: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d2e84: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006d2e88: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d2e8c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d2e90: sd $s1, 0x10($sp)
    s3 = s2 + 0x108;                                            // 0x006d2e94: addiu $s3, $s2, 0x108
    *(uint64_t*)(sp) = s0;                                      // 0x006d2e98: sd $s0, 0($sp)
    s1 = s2 + 0x88;                                             // 0x006d2e9c: addiu $s1, $s2, 0x88
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d2ea0: sd $ra, 0x40($sp)
    s0 = s2 + 0xc8;                                             // 0x006d2ea4: addiu $s0, $s2, 0xc8
label_0x6d2ea8:
    a0 = *(int32_t*)(s1);                                       // 0x006d2ea8: lw $a0, 0($s1)
    if (a0 == 0) { *(uint32_t*)(s0) = 0; goto label_0x6d2ed4; } // 0x006d2eac: beqzl $a0, 0x6d2ed4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2eb0: sw $zero, 0($s0)
    v0 = *(int32_t*)(s0);                                       // 0x006d2eb4: lw $v0, 0($s0)
    v0 = v0 & 1;                                                // 0x006d2eb8: andi $v0, $v0, 1
    if (v0 == 0) { *(uint32_t*)(s0) = 0; goto label_0x6d2ed4; } // 0x006d2ebc: beqzl $v0, 0x6d2ed4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2ec0: sw $zero, 0($s0)
    func_006e0178();  // 6e0178                                 // 0x006d2ec4: jal 0x6e0178
    /* nop */                                                   // 0x006d2ec8: nop 
    *(uint32_t*)(s1) = 0;                                       // 0x006d2ecc: sw $zero, 0($s1)
    *(uint32_t*)(s0) = 0;                                       // 0x006d2ed0: sw $zero, 0($s0)
label_0x6d2ed4:
    s0 = s0 + 4;                                                // 0x006d2ed4: addiu $s0, $s0, 4
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x006d2ed8: slt $v0, $s0, $s3
    if (v0 != 0) goto label_0x6d2ea8;                           // 0x006d2edc: bnez $v0, 0x6d2ea8
    s1 = s1 + 4;                                                // 0x006d2ee0: addiu $s1, $s1, 4
    a0 = s2;                                                    // 0x006d2ee4: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d2ee8: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d2eec: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d2ef0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d2ef4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2ef8: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006d2efc: j 0x6e0178
    sp = sp + 0x50;                                             // 0x006d2f00: addiu $sp, $sp, 0x50
}