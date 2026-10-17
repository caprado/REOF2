void func_005c8ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c8ea0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c8ea4: sd $ra, 0($sp)
    func_00558460();  // 558460                                 // 0x005c8ea8: jal 0x558460
    /* nop */                                                   // 0x005c8eac: nop 
    func_005578f0();  // 5578f0                                 // 0x005c8eb0: jal 0x5578f0
    a0 = 0x2b;                                                  // 0x005c8eb4: addiu $a0, $zero, 0x2b
    ra = *(int64_t*)(sp);                                       // 0x005c8eb8: ld $ra, 0($sp)
    return;                                                     // 0x005c8ebc: jr $ra
    sp = sp + 0x10;                                             // 0x005c8ec0: addiu $sp, $sp, 0x10
}