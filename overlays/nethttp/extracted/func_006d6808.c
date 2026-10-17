void func_006d6808() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d6808: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x006d680c: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006d6810: sd $s0, 0($sp)
    a2 = 0x40;                                                  // 0x006d6814: addiu $a2, $zero, 0x40
    s0 = a0;                                                    // 0x006d6818: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d681c: sd $ra, 0x10($sp)
    *(uint32_t*)(s0) = 0;                                       // 0x006d6820: sw $zero, 0($s0)
    func_00107c70();  // 107c70                                 // 0x006d6824: jal 0x107c70
    a0 = s0 + 0x54;                                             // 0x006d6828: addiu $a0, $s0, 0x54
    a0 = s0 + 0x14;                                             // 0x006d682c: addiu $a0, $s0, 0x14
    a1 = 0;                                                     // 0x006d6830: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d6834: jal 0x107c70
    a2 = 0x40;                                                  // 0x006d6838: addiu $a2, $zero, 0x40
    a0 = s0 + 4;                                                // 0x006d683c: addiu $a0, $s0, 4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d6840: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d6844: ld $s0, 0($sp)
    a1 = 0;                                                     // 0x006d6848: move $a1, $zero
    a2 = 0x10;                                                  // 0x006d684c: addiu $a2, $zero, 0x10
    return func_00107c70();  // Tail call                       // 0x006d6850: j 0x107c70
    sp = sp + 0x20;                                             // 0x006d6854: addiu $sp, $sp, 0x20
}