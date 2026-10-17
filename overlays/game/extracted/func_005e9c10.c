void func_005e9c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0xd40) = 0;                              // 0x005e9c10: sb $zero, 0xd40($a0)
    v1 = 0 & 0xff;                                              // 0x005e9c14: andi $v1, $zero, 0xff
    *(uint16_t*)((a0) + 0xd4a) = v1;                            // 0x005e9c18: sh $v1, 0xd4a($a0)
    *(uint16_t*)((a0) + 0xd48) = v1;                            // 0x005e9c1c: sh $v1, 0xd48($a0)
    *(uint16_t*)((a0) + 0xd46) = v1;                            // 0x005e9c20: sh $v1, 0xd46($a0)
    *(uint16_t*)((a0) + 0xd56) = v1;                            // 0x005e9c24: sh $v1, 0xd56($a0)
    *(uint16_t*)((a0) + 0xd54) = v1;                            // 0x005e9c28: sh $v1, 0xd54($a0)
    *(uint16_t*)((a0) + 0xd52) = v1;                            // 0x005e9c2c: sh $v1, 0xd52($a0)
    *(uint16_t*)((a0) + 0xd50) = v1;                            // 0x005e9c30: sh $v1, 0xd50($a0)
    *(uint16_t*)((a0) + 0xd4e) = v1;                            // 0x005e9c34: sh $v1, 0xd4e($a0)
    return;                                                     // 0x005e9c38: jr $ra
    *(uint16_t*)((a0) + 0xd4c) = v1;                            // 0x005e9c3c: sh $v1, 0xd4c($a0)
}