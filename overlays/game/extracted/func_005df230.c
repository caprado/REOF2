void func_005df230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0xd19) = 0;                              // 0x005df230: sb $zero, 0xd19($a0)
    v1 = 0 & 0xff;                                              // 0x005df234: andi $v1, $zero, 0xff
    *(uint16_t*)((a0) + 0xd1e) = v1;                            // 0x005df238: sh $v1, 0xd1e($a0)
    *(uint16_t*)((a0) + 0xd1c) = v1;                            // 0x005df23c: sh $v1, 0xd1c($a0)
    *(uint16_t*)((a0) + 0xd22) = v1;                            // 0x005df240: sh $v1, 0xd22($a0)
    return;                                                     // 0x005df244: jr $ra
    *(uint16_t*)((a0) + 0xd20) = v1;                            // 0x005df248: sh $v1, 0xd20($a0)
}