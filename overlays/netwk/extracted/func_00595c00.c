void func_00595c00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00595c00: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00595c04: sd $ra, 0($sp)
    func_00595990();  // 595990                                 // 0x00595c08: jal 0x595990
    /* nop */                                                   // 0x00595c0c: nop 
    a0 = 0x69 << 16;                                            // 0x00595c10: lui $a0, 0x69
    a1 = 0x69 << 16;                                            // 0x00595c14: lui $a1, 0x69
    a2 = v0;                                                    // 0x00595c18: move $a2, $v0
    a0 = 0x006950a0;  // a0 + 0x50a0                            // 0x00595c1c: addiu $a0, $a0, 0x50a0
    func_0059d4a0();  // 59d4a0                                 // 0x00595c20: jal 0x59d4a0
    a1 = 0x00695000;  // a1 + 0x5000                            // 0x00595c24: addiu $a1, $a1, 0x5000
    ra = *(int64_t*)(sp);                                       // 0x00595c28: ld $ra, 0($sp)
    v0 = 0x69 << 16;                                            // 0x00595c2c: lui $v0, 0x69
    v0 = 0x00695000;  // v0 + 0x5000                            // 0x00595c30: addiu $v0, $v0, 0x5000
    return;                                                     // 0x00595c34: jr $ra
    sp = sp + 0x10;                                             // 0x00595c38: addiu $sp, $sp, 0x10
}