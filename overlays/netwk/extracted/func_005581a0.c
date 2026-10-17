void func_005581a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005581a0: addiu $sp, $sp, -0x10
    a1 = 0x67 << 16;                                            // 0x005581a4: lui $a1, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x005581a8: sd $ra, 0($sp)
    func_0010ac68();  // 10ac68                                 // 0x005581ac: jal 0x10ac68
    a1 = 0x0066c114;  // a1 + -0x3eec                           // 0x005581b0: addiu $a1, $a1, -0x3eec
    ra = *(int64_t*)(sp);                                       // 0x005581b4: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005581b8: move $v0, $zero
    return;                                                     // 0x005581bc: jr $ra
    sp = sp + 0x10;                                             // 0x005581c0: addiu $sp, $sp, 0x10
}