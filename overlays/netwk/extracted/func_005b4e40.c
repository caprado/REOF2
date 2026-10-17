void func_005b4e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b4e40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b4e44: sd $ra, 0($sp)
    func_005b3c70();  // 5b3c70                                 // 0x005b4e48: jal 0x5b3c70
    /* nop */                                                   // 0x005b4e4c: nop 
    func_00549240();  // 549240                                 // 0x005b4e50: jal 0x549240
    /* nop */                                                   // 0x005b4e54: nop 
    a0 = 0x63 << 16;                                            // 0x005b4e58: lui $a0, 0x63
    a1 = 0;                                                     // 0x005b4e5c: move $a1, $zero
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005b4e60: addiu $a0, $a0, -0x2210
    func_00107c70();  // 107c70                                 // 0x005b4e64: jal 0x107c70
    a2 = 0x79f4;                                                // 0x005b4e68: addiu $a2, $zero, 0x79f4
    v0 = 3;                                                     // 0x005b4e6c: addiu $v0, $zero, 3
    at = 0x63 << 16;                                            // 0x005b4e70: lui $at, 0x63
    func_00546120();  // 546120                                 // 0x005b4e74: jal 0x546120
    g_0062e20a = v0;  // Global at 0x0062e20a                   // 0x005b4e78: sb $v0, -0x1df6($at)
    ra = *(int64_t*)(sp);                                       // 0x005b4e7c: ld $ra, 0($sp)
    return;                                                     // 0x005b4e80: jr $ra
    sp = sp + 0x10;                                             // 0x005b4e84: addiu $sp, $sp, 0x10
}