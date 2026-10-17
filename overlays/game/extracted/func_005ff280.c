void func_005ff280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0xd4b) = 0;                              // 0x005ff280: sb $zero, 0xd4b($a0)
    v1 = 0 & 0xff;                                              // 0x005ff284: andi $v1, $zero, 0xff
    *(uint16_t*)((a0) + 0xd50) = v1;                            // 0x005ff288: sh $v1, 0xd50($a0)
    *(uint16_t*)((a0) + 0xd4e) = v1;                            // 0x005ff28c: sh $v1, 0xd4e($a0)
    *(uint16_t*)((a0) + 0xd58) = v1;                            // 0x005ff290: sh $v1, 0xd58($a0)
    *(uint16_t*)((a0) + 0xd56) = v1;                            // 0x005ff294: sh $v1, 0xd56($a0)
    *(uint16_t*)((a0) + 0xd54) = v1;                            // 0x005ff298: sh $v1, 0xd54($a0)
    return;                                                     // 0x005ff29c: jr $ra
    *(uint16_t*)((a0) + 0xd52) = v1;                            // 0x005ff2a0: sh $v1, 0xd52($a0)
}