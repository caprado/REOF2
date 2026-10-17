void func_005fc020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005fc020: lhu $a1, 0x546($a0)
    v1 = 1;                                                     // 0x005fc024: addiu $v1, $zero, 1
    a1 = a1 | 0x1f;                                             // 0x005fc028: ori $a1, $a1, 0x1f
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005fc02c: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x005fc030: sb $v1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = v1;                             // 0x005fc034: sb $v1, 0xc9e($a0)
    return;                                                     // 0x005fc038: jr $ra
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005fc03c: sb $zero, 1($a0)
}