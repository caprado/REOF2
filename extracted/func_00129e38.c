void func_00129e38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00129e38: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00129e3c: sd $ra, 0($sp)
    func_00129e68();  // 129e68                                 // 0x00129e40: jal 0x129e68
    a0 = 0;                                                     // 0x00129e44: move $a0, $zero
    func_00129e88();  // 129e88                                 // 0x00129e48: jal 0x129e88
    a0 = 0;                                                     // 0x00129e4c: move $a0, $zero
    func_00129e18();  // 129e18                                 // 0x00129e50: jal 0x129e18
    a0 = 0;                                                     // 0x00129e54: move $a0, $zero
    v0 = 0;                                                     // 0x00129e58: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x00129e5c: ld $ra, 0($sp)
    return;                                                     // 0x00129e60: jr $ra
    sp = sp + 0x10;                                             // 0x00129e64: addiu $sp, $sp, 0x10
}