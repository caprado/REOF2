void func_0013ed18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = (a2 < -0xf) ? 1 : 0;                                   // 0x0013ed18: slti $v1, $a2, -0xf
    v0 = -0xf;                                                  // 0x0013ed1c: addiu $v0, $zero, -0xf
    if (v1 == 0) v0 = a2;                                       // 0x0013ed20: movz $v0, $a2, $v1
    a2 = 0xf;                                                   // 0x0013ed24: addiu $a2, $zero, 0xf
    a1 = a1 << 2;                                               // 0x0013ed28: sll $a1, $a1, 2
    v1 = (v0 < 0x10) ? 1 : 0;                                   // 0x0013ed2c: slti $v1, $v0, 0x10
    a1 = a1 + a0;                                               // 0x0013ed30: addu $a1, $a1, $a0
    if (v1 == 0) v0 = a2;                                       // 0x0013ed34: movz $v0, $a2, $v1
    return;                                                     // 0x0013ed38: jr $ra
    *(uint32_t*)((a1) + 0x38) = v0;                             // 0x0013ed3c: sw $v0, 0x38($a1)
}