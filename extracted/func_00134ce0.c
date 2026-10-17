void func_00134ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00134ce0: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x00134ce4: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x00134ce8: sd $ra, 0($sp)
    a2 = 8;                                                     // 0x00134cec: addiu $a2, $zero, 8
    *(uint32_t*)((a0) + 0xc) = 0;                               // 0x00134cf0: sw $zero, 0xc($a0)
    a0 = a0 + 0x28;                                             // 0x00134cf4: addiu $a0, $a0, 0x28
    ra = *(int64_t*)(sp);                                       // 0x00134cf8: ld $ra, 0($sp)
    return func_00107c70();  // Tail call                       // 0x00134cfc: j 0x107c70
    sp = sp + 0x10;                                             // 0x00134d00: addiu $sp, $sp, 0x10
}