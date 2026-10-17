void func_0055f200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055f200: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0055f204: sd $ra, 0($sp)
    func_0055f3d0();  // 55f3d0                                 // 0x0055f208: jal 0x55f3d0
    /* nop */                                                   // 0x0055f20c: nop 
    a0 = 3;                                                     // 0x0055f210: addiu $a0, $zero, 3
    func_005578a0();  // 5578a0                                 // 0x0055f214: jal 0x5578a0
    a1 = 0;                                                     // 0x0055f218: move $a1, $zero
    ra = *(int64_t*)(sp);                                       // 0x0055f21c: ld $ra, 0($sp)
    return;                                                     // 0x0055f220: jr $ra
    sp = sp + 0x10;                                             // 0x0055f224: addiu $sp, $sp, 0x10
}