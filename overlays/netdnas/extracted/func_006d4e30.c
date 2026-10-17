void func_006d4e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d4e30: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d4e34: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d4e38: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006d4e3c: move $s0, $a0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d4e40: lw $a0, 4($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6d4e58; }  // 0x006d4e44: beqzl $a0, 0x6d4e58
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4e48: lw $a0, 8($s0)
    func_006d44d0();  // 6d44d0                                 // 0x006d4e4c: jal 0x6d44d0
    /* nop */                                                   // 0x006d4e50: nop 
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d4e54: lw $a0, 8($s0)
label_0x6d4e58:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6d4e6c; }  // 0x006d4e58: beqzl $a0, 0x6d4e6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4e5c: lw $a0, 0xc($s0)
    func_006d44d0();  // 6d44d0                                 // 0x006d4e60: jal 0x6d44d0
    /* nop */                                                   // 0x006d4e64: nop 
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d4e68: lw $a0, 0xc($s0)
label_0x6d4e6c:
    if (a0 == 0) { a0 = s0; goto label_0x6d4e80; }              // 0x006d4e6c: beqzl $a0, 0x6d4e80
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4e70: move $a0, $s0
    func_006d44d0();  // 6d44d0                                 // 0x006d4e74: jal 0x6d44d0
    /* nop */                                                   // 0x006d4e78: nop 
    a0 = s0;                                                    // 0x006d4e7c: move $a0, $s0
label_0x6d4e80:
    a1 = 0;                                                     // 0x006d4e80: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d4e84: jal 0x107c70
    a2 = 0x58;                                                  // 0x006d4e88: addiu $a2, $zero, 0x58
    a0 = s0;                                                    // 0x006d4e8c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4e90: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4e94: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006d4e98: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006d4e9c: addiu $sp, $sp, 0x20
}