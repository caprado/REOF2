void func_00106f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00106f40: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00106f44: sd $s0, 0($sp)
    s0 = 0x1f << 16;                                            // 0x00106f48: lui $s0, 0x1f
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00106f4c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00106f50: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00106f54: sd $ra, 0x10($sp)
    s0 = 0x001efdf0;  // s0 + -0x210                            // 0x00106f58: addiu $s0, $s0, -0x210
    func_00107d30();  // 107d30                                 // 0x00106f5c: jal 0x107d30
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00106f60: lw $a0, 0($s0)
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00106f64: lw $a0, 0($s0)
    func_001058e0();  // 1058e0                                 // 0x00106f68: jal 0x1058e0
    a1 = s1;                                                    // 0x00106f6c: move $a1, $s1
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00106f70: lw $a0, 0($s0)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00106f74: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00106f78: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00106f7c: ld $ra, 0x10($sp)
    return func_00107db0();  // Tail call                       // 0x00106f80: j 0x107db0
    sp = sp + 0x20;                                             // 0x00106f84: addiu $sp, $sp, 0x20
}