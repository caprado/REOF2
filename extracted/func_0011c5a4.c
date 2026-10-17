void func_0011c5a4() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0011c5a4: addiu $sp, $sp, -0x10
    a1 = 0x22 << 16;                                            // 0x0011c5a8: lui $a1, 0x22
    *(uint64_t*)(sp) = ra;                                      // 0x0011c5ac: sd $ra, 0($sp)
    a1 = 0x00221418;  // a1 + 0x1418                            // 0x0011c5b0: addiu $a1, $a1, 0x1418
    func_0011c478();  // 11c478                                 // 0x0011c5b4: jal 0x11c478
    a3 = 1;                                                     // 0x0011c5b8: addiu $a3, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x0011c5bc: ld $ra, 0($sp)
    return;                                                     // 0x0011c5c0: jr $ra
    sp = sp + 0x10;                                             // 0x0011c5c4: addiu $sp, $sp, 0x10
}