void func_006b20d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x006b20d0: lbu $v1, 2($a0)
    v0 = 0x74 << 16;                                            // 0x006b20d4: lui $v0, 0x74
    v0 = 0x0073e680;  // v0 + -0x1980                           // 0x006b20d8: addiu $v0, $v0, -0x1980
    v1 = v1 << 1;                                               // 0x006b20dc: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006b20e0: addu $v0, $v0, $v1
    return;                                                     // 0x006b20e4: jr $ra
    v0 = *(int16_t*)(v0);                                       // 0x006b20e8: lh $v0, 0($v0)
}