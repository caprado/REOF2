void func_005d3f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint16_t*)((a0) + 0x3a) = 0;                              // 0x005d3f00: sh $zero, 0x3a($a0)
    v1 = -1;                                                    // 0x005d3f04: addiu $v1, $zero, -1
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x005d3f08: sw $v1, 0x2c($a0)
    v1 = *(uint16_t*)((a0) + 0x24);                             // 0x005d3f0c: lhu $v1, 0x24($a0)
    v1 = v1 | 0x80;                                             // 0x005d3f10: ori $v1, $v1, 0x80
    *(uint16_t*)((a0) + 0x24) = v1;                             // 0x005d3f14: sh $v1, 0x24($a0)
    return;                                                     // 0x005d3f18: jr $ra
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x005d3f1c: sb $zero, 9($a0)
}