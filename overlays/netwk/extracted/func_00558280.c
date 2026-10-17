void func_00558280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00558280: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00558284: sd $ra, 0($sp)
    func_00558460();  // 558460                                 // 0x00558288: jal 0x558460
    /* nop */                                                   // 0x0055828c: nop 
    a0 = 7;                                                     // 0x00558290: addiu $a0, $zero, 7
    func_005578a0();  // 5578a0                                 // 0x00558294: jal 0x5578a0
    a1 = 0;                                                     // 0x00558298: move $a1, $zero
    ra = *(int64_t*)(sp);                                       // 0x0055829c: ld $ra, 0($sp)
    return;                                                     // 0x005582a0: jr $ra
    sp = sp + 0x10;                                             // 0x005582a4: addiu $sp, $sp, 0x10
}