/** @category: memory/allocation @status: complete @author: caprado */
void func_00106ee8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00106ee8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00106eec: sd $s0, 0($sp)
    s0 = 0x1f << 16;                                            // 0x00106ef0: lui $s0, 0x1f
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00106ef4: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00106ef8: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00106efc: sd $ra, 0x10($sp)
    s0 = 0x001efdf0;  // s0 + -0x210                            // 0x00106f00: addiu $s0, $s0, -0x210
    func_00107d30();  // 107d30                                 // 0x00106f04: jal 0x107d30
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00106f08: lw $a0, 0($s0)
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00106f0c: lw $a0, 0($s0)
    func_001071e0();  // 1071e0                                 // 0x00106f10: jal 0x1071e0
    a1 = s1;                                                    // 0x00106f14: move $a1, $s1
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00106f18: lw $a0, 0($s0)
    func_00107db0();  // 107db0                                 // 0x00106f1c: jal 0x107db0
    s1 = v0;                                                    // 0x00106f20: move $s1, $v0
    v0 = s1;                                                    // 0x00106f24: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00106f28: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00106f2c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00106f30: ld $ra, 0x10($sp)
    return;                                                     // 0x00106f34: jr $ra
    sp = sp + 0x20;                                             // 0x00106f38: addiu $sp, $sp, 0x20
}