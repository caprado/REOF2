void func_006b20f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x006b20f0: lbu $v1, 2($a0)
    v0 = 0x74 << 16;                                            // 0x006b20f4: lui $v0, 0x74
    v0 = 0x0073e700;  // v0 + -0x1900                           // 0x006b20f8: addiu $v0, $v0, -0x1900
    v1 = v1 << 1;                                               // 0x006b20fc: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006b2100: addu $v0, $v0, $v1
    return;                                                     // 0x006b2104: jr $ra
    v0 = *(int16_t*)(v0);                                       // 0x006b2108: lh $v0, 0($v0)
}