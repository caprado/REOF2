void func_007d7020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 << 2;                                               // 0x007d7020: sll $v0, $a0, 2
    v1 = v0 + a0;                                               // 0x007d7024: addu $v1, $v0, $a0
    v1 = v1 << 3;                                               // 0x007d7028: sll $v1, $v1, 3
    v0 = 0x80 << 16;                                            // 0x007d702c: lui $v0, 0x80
    v1 = v1 + a0;                                               // 0x007d7030: addu $v1, $v1, $a0
    v0 = 0x00805858;  // v0 + 0x5858                            // 0x007d7034: addiu $v0, $v0, 0x5858
    v1 = v1 << 2;                                               // 0x007d7038: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007d703c: addu $v0, $v0, $v1
    return;                                                     // 0x007d7040: jr $ra
    v0 = *(int32_t*)(v0);                                       // 0x007d7044: lw $v0, 0($v0)
}