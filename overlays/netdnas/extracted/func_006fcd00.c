void func_006fcd00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x006fcd00: move $v0, $a0
    v1 = a2;                                                    // 0x006fcd04: move $v1, $a2
    sp = sp + -0x10;                                            // 0x006fcd08: addiu $sp, $sp, -0x10
    t0 = a3;                                                    // 0x006fcd0c: move $t0, $a3
    a0 = 0x70 << 16;                                            // 0x006fcd10: lui $a0, 0x70
    *(uint64_t*)(sp) = ra;                                      // 0x006fcd14: sd $ra, 0($sp)
    a0 = 0x007014b8;  // a0 + 0x14b8                            // 0x006fcd18: addiu $a0, $a0, 0x14b8
    a2 = v0;                                                    // 0x006fcd1c: move $a2, $v0
    func_006bdc48();  // 6bdc48                                 // 0x006fcd20: jal 0x6bdc48
    a3 = v1;                                                    // 0x006fcd24: move $a3, $v1
    ra = *(int64_t*)(sp);                                       // 0x006fcd28: ld $ra, 0($sp)
    return;                                                     // 0x006fcd2c: jr $ra
    sp = sp + 0x10;                                             // 0x006fcd30: addiu $sp, $sp, 0x10
}