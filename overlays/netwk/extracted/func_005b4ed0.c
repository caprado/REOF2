void func_005b4ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b4ed0: addiu $sp, $sp, -0x10
    a0 = 0x69 << 16;                                            // 0x005b4ed4: lui $a0, 0x69
    *(uint64_t*)(sp) = ra;                                      // 0x005b4ed8: sd $ra, 0($sp)
    a0 = 0x00696df0;  // a0 + 0x6df0                            // 0x005b4edc: addiu $a0, $a0, 0x6df0
    a1 = 0;                                                     // 0x005b4ee0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005b4ee4: jal 0x107c70
    a2 = 0xc;                                                   // 0x005b4ee8: addiu $a2, $zero, 0xc
    a0 = 1;                                                     // 0x005b4eec: addiu $a0, $zero, 1
    at = 0x69 << 16;                                            // 0x005b4ef0: lui $at, 0x69
    g_00696df0 = a0;  // Global at 0x00696df0                   // 0x005b4ef4: sb $a0, 0x6df0($at)
    v1 = 7;                                                     // 0x005b4ef8: addiu $v1, $zero, 7
    at = 0x63 << 16;                                            // 0x005b4efc: lui $at, 0x63
    g_0062e20a = v1;  // Global at 0x0062e20a                   // 0x005b4f00: sb $v1, -0x1df6($at)
    ra = *(int64_t*)(sp);                                       // 0x005b4f04: ld $ra, 0($sp)
    return;                                                     // 0x005b4f08: jr $ra
    sp = sp + 0x10;                                             // 0x005b4f0c: addiu $sp, $sp, 0x10
}