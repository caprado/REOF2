void func_0013ee60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x22 << 16;                                            // 0x0013ee60: lui $a0, 0x22
    sp = sp + -0x10;                                            // 0x0013ee64: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0013ee68: sd $ra, 0($sp)
    func_00116508();  // 116508                                 // 0x0013ee6c: jal 0x116508
    a0 = 0x00226260;  // a0 + 0x6260                            // 0x0013ee70: addiu $a0, $a0, 0x6260
    v0 = 0;                                                     // 0x0013ee74: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x0013ee78: ld $ra, 0($sp)
    return;                                                     // 0x0013ee7c: jr $ra
    sp = sp + 0x10;                                             // 0x0013ee80: addiu $sp, $sp, 0x10
}