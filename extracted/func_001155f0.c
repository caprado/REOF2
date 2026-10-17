void func_001155f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001155f0: addiu $sp, $sp, -0x20
    *(uint32_t*)(sp) = a0;                                      // 0x001155f4: sw $a0, 0($sp)
    a1 = sp;                                                    // 0x001155f8: move $a1, $sp
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001155fc: sd $ra, 0x10($sp)
    func_00114710();  // 114710                                 // 0x00115600: jal 0x114710
    a0 = -8;                                                    // 0x00115604: addiu $a0, $zero, -8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00115608: ld $ra, 0x10($sp)
    return;                                                     // 0x0011560c: jr $ra
    sp = sp + 0x20;                                             // 0x00115610: addiu $sp, $sp, 0x20
}