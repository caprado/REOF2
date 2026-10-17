void func_0013ac20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013ac20: addiu $sp, $sp, -0x10
    v0 = 0x20 << 16;                                            // 0x0013ac24: lui $v0, 0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0013ac28: sd $ra, 0($sp)
    v0 = 0x00204078;  // v0 + 0x4078                            // 0x0013ac2c: addiu $v0, $v0, 0x4078
    a0 = 0;                                                     // 0x0013ac30: move $a0, $zero
    func_0013c6d8();  // 13c6d8                                 // 0x0013ac34: jal 0x13c6d8
    v1 = g_00204078;  // Global at 0x00204078                   // 0x0013ac38: lw $v1, 0($v0)
    func_0013c768();  // 13c768                                 // 0x0013ac3c: jal 0x13c768
    a0 = 0;                                                     // 0x0013ac40: move $a0, $zero
    v0 = 0x20 << 16;                                            // 0x0013ac44: lui $v0, 0x20
    ra = *(int64_t*)(sp);                                       // 0x0013ac48: ld $ra, 0($sp)
    v0 = 0x00204088;  // v0 + 0x4088                            // 0x0013ac4c: addiu $v0, $v0, 0x4088
    return;                                                     // 0x0013ac50: jr $ra
    sp = sp + 0x10;                                             // 0x0013ac54: addiu $sp, $sp, 0x10
}