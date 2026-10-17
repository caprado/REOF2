void func_00592d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00592d00: addiu $sp, $sp, -0x20
    a1 = 0x36 << 16;                                            // 0x00592d04: lui $a1, 0x36
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00592d08: sd $ra, 0x10($sp)
    a1 = 0x0035fa80;  // a1 + -0x580                            // 0x00592d0c: addiu $a1, $a1, -0x580
    *(vec128_t*)(sp) = s0;                                      // 0x00592d10: sq $s0, 0($sp)
    a2 = 0x1bec;                                                // 0x00592d14: addiu $a2, $zero, 0x1bec
    func_00107ab8();  // 107ab8                                 // 0x00592d18: jal 0x107ab8
    s0 = a0;                                                    // 0x00592d1c: move $s0, $a0
    func_005be510();  // 5be510                                 // 0x00592d20: jal 0x5be510
    a0 = s0;                                                    // 0x00592d24: move $a0, $s0
    a1 = s0;                                                    // 0x00592d28: move $a1, $s0
    func_001c0320();  // 1c0320                                 // 0x00592d2c: jal 0x1c0320
    a0 = 0;                                                     // 0x00592d30: move $a0, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00592d34: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00592d38: lq $s0, 0($sp)
    return;                                                     // 0x00592d3c: jr $ra
    sp = sp + 0x20;                                             // 0x00592d40: addiu $sp, $sp, 0x20
}