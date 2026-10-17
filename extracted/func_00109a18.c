void func_00109a18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00109a18: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00109a1c: sd $s0, 0($sp)
    s0 = 0x1f << 16;                                            // 0x00109a20: lui $s0, 0x1f
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00109a24: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00109a28: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00109a2c: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x00109a30: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00109a34: sd $ra, 0x18($sp)
    s0 = 0x001efdf0;  // s0 + -0x210                            // 0x00109a38: addiu $s0, $s0, -0x210
    func_00107d30();  // 107d30                                 // 0x00109a3c: jal 0x107d30
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00109a40: lw $a0, 0($s0)
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00109a44: lw $a0, 0($s0)
    a1 = s2;                                                    // 0x00109a48: move $a1, $s2
    func_00109a80();  // 109a80                                 // 0x00109a4c: jal 0x109a80
    a2 = s1;                                                    // 0x00109a50: move $a2, $s1
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00109a54: lw $a0, 0($s0)
    func_00107db0();  // 107db0                                 // 0x00109a58: jal 0x107db0
    s1 = v0;                                                    // 0x00109a5c: move $s1, $v0
    v0 = s1;                                                    // 0x00109a60: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00109a64: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00109a68: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00109a6c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00109a70: ld $ra, 0x18($sp)
    return;                                                     // 0x00109a74: jr $ra
    sp = sp + 0x20;                                             // 0x00109a78: addiu $sp, $sp, 0x20
}