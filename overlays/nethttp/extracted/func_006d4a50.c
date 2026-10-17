void func_006d4a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d4a50: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d4a54: sd $ra, 0($sp)
    func_006d79f0();  // 6d79f0                                 // 0x006d4a58: jal 0x6d79f0
    a1 = 0 | 0x8001;                                            // 0x006d4a5c: ori $a1, $zero, 0x8001
    ra = *(int64_t*)(sp);                                       // 0x006d4a60: ld $ra, 0($sp)
    return;                                                     // 0x006d4a64: jr $ra
    sp = sp + 0x10;                                             // 0x006d4a68: addiu $sp, $sp, 0x10
}