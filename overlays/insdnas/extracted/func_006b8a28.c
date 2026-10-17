void func_006b8a28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b8a28: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x006b8a2c: move $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006b8a30: sd $ra, 0($sp)
    a0 = a1;                                                    // 0x006b8a34: move $a0, $a1
    a2 = *(int32_t*)((v0) + 0x10);                              // 0x006b8a38: lw $a2, 0x10($v0)
    a1 = *(int32_t*)((v0) + 0xc);                               // 0x006b8a3c: lw $a1, 0xc($v0)
    ra = *(int64_t*)(sp);                                       // 0x006b8a40: ld $ra, 0($sp)
    return func_006b95d0();  // Tail call                       // 0x006b8a44: j 0x6b95d0
    sp = sp + 0x10;                                             // 0x006b8a48: addiu $sp, $sp, 0x10
}