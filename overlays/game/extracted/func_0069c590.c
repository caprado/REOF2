void func_0069c590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 1;                                                     // 0x0069c590: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x0069c594: sb $v1, 8($a0)
    v1 = 4;                                                     // 0x0069c598: addiu $v1, $zero, 4
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x0069c59c: sb $v1, 9($a0)
    v1 = 0xff;                                                  // 0x0069c5a0: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x0069c5a4: sb $v1, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0069c5a8: sb $zero, 0xb($a0)
    v1 = *(int16_t*)((a0) + 0xd78);                             // 0x0069c5ac: lh $v1, 0xd78($a0)
    return;                                                     // 0x0069c5b0: jr $ra
    *(uint16_t*)((a0) + 0x92) = v1;                             // 0x0069c5b4: sh $v1, 0x92($a0)
}