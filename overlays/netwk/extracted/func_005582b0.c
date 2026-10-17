void func_005582b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005582b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005582b4: sd $ra, 0($sp)
    func_00558460();  // 558460                                 // 0x005582b8: jal 0x558460
    /* nop */                                                   // 0x005582bc: nop 
    a0 = 8;                                                     // 0x005582c0: addiu $a0, $zero, 8
    func_005578a0();  // 5578a0                                 // 0x005582c4: jal 0x5578a0
    a1 = 0;                                                     // 0x005582c8: move $a1, $zero
    ra = *(int64_t*)(sp);                                       // 0x005582cc: ld $ra, 0($sp)
    return;                                                     // 0x005582d0: jr $ra
    sp = sp + 0x10;                                             // 0x005582d4: addiu $sp, $sp, 0x10
}