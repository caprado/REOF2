void func_006d3f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d3f00: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d3f04: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d3f08: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006d3f0c: move $s0, $a0
    v0 = *(int32_t*)(s0);                                       // 0x006d3f10: lw $v0, 0($s0)
    if (v0 == 0) { a0 = *(int32_t*)((s0) + 0x78); goto label_0x6d3f34; }  // 0x006d3f14: beqzl $v0, 0x6d3f34
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3f18: lw $a0, 0x78($s0)
    v0 = *(int32_t*)((v0) + 0x18);                              // 0x006d3f1c: lw $v0, 0x18($v0)
    if (v0 == 0) { a0 = *(int32_t*)((s0) + 0x78); goto label_0x6d3f34; }  // 0x006d3f20: beqzl $v0, 0x6d3f34
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3f24: lw $a0, 0x78($s0)
    /* call function at address in v0 */                        // 0x006d3f28: jalr $v0
    /* nop */                                                   // 0x006d3f2c: nop 
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d3f30: lw $a0, 0x78($s0)
label_0x6d3f34:
    if (a0 == 0) { a0 = s0; goto label_0x6d3f5c; }              // 0x006d3f34: beqzl $a0, 0x6d3f5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3f38: move $a0, $s0
    a2 = *(int32_t*)((s0) + 0x74);                              // 0x006d3f3c: lw $a2, 0x74($s0)
    func_00107c70();  // 107c70                                 // 0x006d3f40: jal 0x107c70
    a1 = 0;                                                     // 0x006d3f44: move $a1, $zero
    func_006e0178();  // 6e0178                                 // 0x006d3f48: jal 0x6e0178
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d3f4c: lw $a0, 0x78($s0)
    *(uint32_t*)((s0) + 0x78) = 0;                              // 0x006d3f50: sw $zero, 0x78($s0)
    *(uint32_t*)((s0) + 0x74) = 0;                              // 0x006d3f54: sw $zero, 0x74($s0)
    a0 = s0;                                                    // 0x006d3f58: move $a0, $s0
label_0x6d3f5c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d3f5c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3f60: ld $s0, 0($sp)
    a1 = 0;                                                     // 0x006d3f64: move $a1, $zero
    a2 = 0x90;                                                  // 0x006d3f68: addiu $a2, $zero, 0x90
    return func_00107c70();  // Tail call                       // 0x006d3f6c: j 0x107c70
    sp = sp + 0x20;                                             // 0x006d3f70: addiu $sp, $sp, 0x20
}