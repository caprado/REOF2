void func_00161b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00161b50: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00161b54: sd $s0, 0($sp)
    s0 = a3;                                                    // 0x00161b58: move $s0, $a3
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00161b5c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00161b60: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00161b64: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00161b68: sd $ra, 0x18($sp)
    func_00160850();  // 160850                                 // 0x00161b6c: jal 0x160850
    s2 = a2;                                                    // 0x00161b70: move $s2, $a2
    s0 = s0 ^ 1;                                                // 0x00161b74: xori $s0, $s0, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00161b78: ld $ra, 0x18($sp)
    a1 = s1;                                                    // 0x00161b7c: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00161b80: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x00161b84: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00161b88: ld $s2, 0x10($sp)
    a3 = ((unsigned)s0 < (unsigned)1) ? 1 : 0;                  // 0x00161b8c: sltiu $a3, $s0, 1
    s0 = *(int64_t*)(sp);                                       // 0x00161b90: ld $s0, 0($sp)
    a0 = v0;                                                    // 0x00161b94: move $a0, $v0
    return func_0017d0f0();  // Tail call                       // 0x00161b98: j 0x17d0f0
    sp = sp + 0x20;                                             // 0x00161b9c: addiu $sp, $sp, 0x20
}