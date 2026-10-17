void func_00106cb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00106cb8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00106cbc: sd $s0, 0($sp)
    s0 = 0x1f << 16;                                            // 0x00106cc0: lui $s0, 0x1f
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00106cc4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00106cc8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00106ccc: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x00106cd0: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00106cd4: sd $ra, 0x18($sp)
    s0 = 0x001efdf0;  // s0 + -0x210                            // 0x00106cd8: addiu $s0, $s0, -0x210
    func_00107d30();  // 107d30                                 // 0x00106cdc: jal 0x107d30
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00106ce0: lw $a0, 0($s0)
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00106ce4: lw $a0, 0($s0)
    a1 = s2;                                                    // 0x00106ce8: move $a1, $s2
    func_00106d20();  // 106d20                                 // 0x00106cec: jal 0x106d20
    a2 = s1;                                                    // 0x00106cf0: move $a2, $s1
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00106cf4: lw $a0, 0($s0)
    func_00107db0();  // 107db0                                 // 0x00106cf8: jal 0x107db0
    s1 = v0;                                                    // 0x00106cfc: move $s1, $v0
    v0 = s1;                                                    // 0x00106d00: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00106d04: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00106d08: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00106d0c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00106d10: ld $ra, 0x18($sp)
    return;                                                     // 0x00106d14: jr $ra
    sp = sp + 0x20;                                             // 0x00106d18: addiu $sp, $sp, 0x20
}