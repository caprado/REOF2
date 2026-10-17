void func_00124d18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00124d18: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00124d1c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00124d20: sd $ra, 8($sp)
    func_0010ae00();  // 10ae00                                 // 0x00124d24: jal 0x10ae00
    s0 = a0;                                                    // 0x00124d28: move $s0, $a0
    ra = *(int64_t*)((sp) + 8);                                 // 0x00124d2c: ld $ra, 8($sp)
    a0 = s0;                                                    // 0x00124d30: move $a0, $s0
    a2 = 0x1f << 16;                                            // 0x00124d34: lui $a2, 0x1f
    a3 = 0x1f << 16;                                            // 0x00124d38: lui $a3, 0x1f
    t0 = 0x1f << 16;                                            // 0x00124d3c: lui $t0, 0x1f
    s0 = *(int64_t*)(sp);                                       // 0x00124d40: ld $s0, 0($sp)
    a1 = v0;                                                    // 0x00124d44: move $a1, $v0
    a2 = 0x001f1f4c;  // a2 + 0x1f4c                            // 0x00124d48: addiu $a2, $a2, 0x1f4c
    a3 = 0x001f1f4e;  // a3 + 0x1f4e                            // 0x00124d4c: addiu $a3, $a3, 0x1f4e
    t0 = 0x001f1f50;  // t0 + 0x1f50                            // 0x00124d50: addiu $t0, $t0, 0x1f50
    return func_00124218();  // Tail call                       // 0x00124d54: j 0x124218
    sp = sp + 0x10;                                             // 0x00124d58: addiu $sp, $sp, 0x10
}