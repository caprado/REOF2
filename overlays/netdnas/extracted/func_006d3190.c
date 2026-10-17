void func_006d3190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d3190: addiu $sp, $sp, -0x10
    a0 = 0;                                                     // 0x006d3194: move $a0, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x006d3198: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x006d319c: move $a1, $zero
    a2 = 0;                                                     // 0x006d31a0: move $a2, $zero
    a3 = 0;                                                     // 0x006d31a4: move $a3, $zero
    func_006d31c0();  // 6d31c0                                 // 0x006d31a8: jal 0x6d31c0
    t0 = 0;                                                     // 0x006d31ac: move $t0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006d31b0: ld $ra, 0($sp)
    return;                                                     // 0x006d31b4: jr $ra
    sp = sp + 0x10;                                             // 0x006d31b8: addiu $sp, $sp, 0x10
}