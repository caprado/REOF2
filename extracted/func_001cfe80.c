void func_001cfe80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001cfe80: addiu $sp, $sp, -0x20
    a2 = 1;                                                     // 0x001cfe84: addiu $a2, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x001cfe88: sd $ra, 0($sp)
    *(uint8_t*)((sp) + 0x1f) = a1;                              // 0x001cfe8c: sb $a1, 0x1f($sp)
    func_001cfd80();  // 1cfd80                                 // 0x001cfe90: jal 0x1cfd80
    a1 = sp + 0x1f;                                             // 0x001cfe94: addiu $a1, $sp, 0x1f
    ra = *(int64_t*)(sp);                                       // 0x001cfe98: ld $ra, 0($sp)
    return;                                                     // 0x001cfe9c: jr $ra
    sp = sp + 0x20;                                             // 0x001cfea0: addiu $sp, $sp, 0x20
}