void func_006cf0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0xa;                                                   // 0x006cf0b0: addiu $v1, $zero, 0xa
    a1 = 1;                                                     // 0x006cf0b4: addiu $a1, $zero, 1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006cf0b8: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006cf0bc: sb $zero, 9($a0)
    v1 = 0xff;                                                  // 0x006cf0c0: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xa) = a1;                               // 0x006cf0c4: sb $a1, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006cf0c8: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006cf0cc: sb $zero, 1($a0)
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x006cf0d0: sb $zero, 0x54f($a0)
    return;                                                     // 0x006cf0d4: jr $ra
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006cf0d8: sb $v1, 0x32($a0)
}