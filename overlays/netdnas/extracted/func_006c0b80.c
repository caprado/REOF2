void func_006c0b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c0b80: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c0b84: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c0b88: move $s0, $a0
    if (s0 == 0) goto label_0x6c0bb0;                           // 0x006c0b8c: beqz $s0, 0x6c0bb0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c0b90: sd $ra, 0x10($sp)
    func_006c0c30();  // 6c0c30                                 // 0x006c0b94: jal 0x6c0c30
    /* nop */                                                   // 0x006c0b98: nop 
    a0 = s0;                                                    // 0x006c0b9c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c0ba0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c0ba4: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006c0ba8: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006c0bac: addiu $sp, $sp, 0x20
label_0x6c0bb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c0bb0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c0bb4: ld $s0, 0($sp)
    return;                                                     // 0x006c0bb8: jr $ra
    sp = sp + 0x20;                                             // 0x006c0bbc: addiu $sp, $sp, 0x20
}