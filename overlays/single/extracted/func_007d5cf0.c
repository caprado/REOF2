void func_007d5cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d5cf0: addiu $sp, $sp, -0x10
    a0 = 0x80 << 16;                                            // 0x007d5cf4: lui $a0, 0x80
    *(uint64_t*)(sp) = ra;                                      // 0x007d5cf8: sd $ra, 0($sp)
    a0 = 0x00805850;  // a0 + 0x5850                            // 0x007d5cfc: addiu $a0, $a0, 0x5850
    a1 = 0;                                                     // 0x007d5d00: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x007d5d04: jal 0x107c70
    a2 = 0x5200;                                                // 0x007d5d08: addiu $a2, $zero, 0x5200
    a0 = 0x80 << 16;                                            // 0x007d5d0c: lui $a0, 0x80
    a1 = 0;                                                     // 0x007d5d10: move $a1, $zero
    a0 = 0x00805840;  // a0 + 0x5840                            // 0x007d5d14: addiu $a0, $a0, 0x5840
    func_00107c70();  // 107c70                                 // 0x007d5d18: jal 0x107c70
    a2 = 0x10;                                                  // 0x007d5d1c: addiu $a2, $zero, 0x10
    ra = *(int64_t*)(sp);                                       // 0x007d5d20: ld $ra, 0($sp)
    return;                                                     // 0x007d5d24: jr $ra
    sp = sp + 0x10;                                             // 0x007d5d28: addiu $sp, $sp, 0x10
}