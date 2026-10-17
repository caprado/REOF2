void func_00136fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00136fd0: addiu $sp, $sp, -0x10
    v0 = 0x20 << 16;                                            // 0x00136fd4: lui $v0, 0x20
    *(uint64_t*)(sp) = ra;                                      // 0x00136fd8: sd $ra, 0($sp)
    v0 = 0x002021c0;  // v0 + 0x21c0                            // 0x00136fdc: addiu $v0, $v0, 0x21c0
    a0 = 0x20 << 16;                                            // 0x00136fe0: lui $a0, 0x20
    a1 = 0;                                                     // 0x00136fe4: move $a1, $zero
    v1 = g_002021c0;  // Global at 0x002021c0                   // 0x00136fe8: lw $v1, 0($v0)
    a0 = 0x00202188;  // a0 + 0x2188                            // 0x00136fec: addiu $a0, $a0, 0x2188
    ra = *(int64_t*)(sp);                                       // 0x00136ff0: ld $ra, 0($sp)
    a2 = 0x38;                                                  // 0x00136ff4: addiu $a2, $zero, 0x38
    return func_00107c70();  // Tail call                       // 0x00136ff8: j 0x107c70
    sp = sp + 0x10;                                             // 0x00136ffc: addiu $sp, $sp, 0x10
}