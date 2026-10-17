void func_006721a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006721a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006721a4: sd $ra, 0($sp)
    a0 = *(int32_t*)(a0);                                       // 0x006721a8: lw $a0, 0($a0)
    func_006957f0();  // 6957f0                                 // 0x006721ac: jal 0x6957f0
    a1 = 1;                                                     // 0x006721b0: addiu $a1, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x006721b4: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006721b8: move $v0, $zero
    return;                                                     // 0x006721bc: jr $ra
    sp = sp + 0x10;                                             // 0x006721c0: addiu $sp, $sp, 0x10
}