void func_00671430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00671430: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00671434: sd $ra, 0($sp)
    func_005aeaf0();  // 5aeaf0                                 // 0x00671438: jal 0x5aeaf0
    a0 = *(int32_t*)(a0);                                       // 0x0067143c: lw $a0, 0($a0)
    ra = *(int64_t*)(sp);                                       // 0x00671440: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00671444: move $v0, $zero
    return;                                                     // 0x00671448: jr $ra
    sp = sp + 0x10;                                             // 0x0067144c: addiu $sp, $sp, 0x10
}