void func_0059a7c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0x3c) = 0;                               // 0x0059a7c0: sb $zero, 0x3c($a0)
    v1 = 0 | 0xffff;                                            // 0x0059a7c4: ori $v1, $zero, 0xffff
    *(uint8_t*)((a0) + 0x6e) = 0;                               // 0x0059a7c8: sb $zero, 0x6e($a0)
    a1 = -1;                                                    // 0x0059a7cc: addiu $a1, $zero, -1
    *(uint16_t*)((a0) + 0x50) = 0;                              // 0x0059a7d0: sh $zero, 0x50($a0)
    *(uint16_t*)((a0) + 0x52) = v1;                             // 0x0059a7d4: sh $v1, 0x52($a0)
    *(uint8_t*)((a0) + 0x6d) = 0;                               // 0x0059a7d8: sb $zero, 0x6d($a0)
    v1 = 0xff;                                                  // 0x0059a7dc: addiu $v1, $zero, 0xff
    *(uint16_t*)((a0) + 0x68) = 0;                              // 0x0059a7e0: sh $zero, 0x68($a0)
    *(uint16_t*)((a0) + 0x6a) = 0;                              // 0x0059a7e4: sh $zero, 0x6a($a0)
    *(uint32_t*)((a0) + 0x74) = a1;                             // 0x0059a7e8: sw $a1, 0x74($a0)
    *(uint8_t*)((a0) + 0x6c) = v1;                              // 0x0059a7ec: sb $v1, 0x6c($a0)
    return;                                                     // 0x0059a7f0: jr $ra
    *(uint16_t*)((a0) + 0x56) = 0;                              // 0x0059a7f4: sh $zero, 0x56($a0)
}