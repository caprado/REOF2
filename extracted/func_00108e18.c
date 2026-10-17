void func_00108e18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00108e18: addiu $sp, $sp, -0x20
    v0 = 0x34 << 16;                                            // 0x00108e1c: lui $v0, 0x34
    *(uint64_t*)(sp) = s0;                                      // 0x00108e20: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00108e24: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00108e28: sd $s1, 8($sp)
    s1 = 0x00341cc0;  // v0 + 0x1cc0                            // 0x00108e2c: addiu $s1, $v0, 0x1cc0
    a0 = a1;                                                    // 0x00108e30: move $a0, $a1
    a1 = a2;                                                    // 0x00108e34: move $a1, $a2
    a2 = a3;                                                    // 0x00108e38: move $a2, $a3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00108e3c: sd $ra, 0x10($sp)
    func_001149a0();  // 1149a0                                 // 0x00108e40: jal 0x1149a0
    g_00341cc0 = 0;  // Global at 0x00341cc0                    // 0x00108e44: sw $zero, 0($s1)
    a0 = v0;                                                    // 0x00108e48: move $a0, $v0
    v1 = -1;                                                    // 0x00108e4c: addiu $v1, $zero, -1
    if (a0 != v1) { s0 = *(int64_t*)(sp); goto label_0x108e68; }  // 0x00108e50: bnel $a0, $v1, 0x108e68
    /* (delay slot executed only when the branch above is taken) */  // 0x00108e54: ld $s0, 0($sp)
    v1 = g_00341cc0;  // Global at 0x00341cc0                   // 0x00108e58: lw $v1, 0($s1)
    if (v1 != 0) { *(uint32_t*)(s0) = v1; goto label_0x108e64; }  // 0x00108e5c: bnezl $v1, 0x108e64
    /* (delay slot executed only when the branch above is taken) */  // 0x00108e60: sw $v1, 0($s0)
label_0x108e64:
    s0 = *(int64_t*)(sp);                                       // 0x00108e64: ld $s0, 0($sp)
label_0x108e68:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00108e68: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00108e6c: ld $ra, 0x10($sp)
    return;                                                     // 0x00108e70: jr $ra
    sp = sp + 0x20;                                             // 0x00108e74: addiu $sp, $sp, 0x20
}