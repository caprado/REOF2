void func_006f74c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 3;                                                     // 0x006f74c0: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006f74c4: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006f74c8: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006f74cc: sb $zero, 0xb($a0)
    v1 = *(uint8_t*)((a0) + 0xbbd);                             // 0x006f74d0: lbu $v1, 0xbbd($a0)
    if (v1 == 0) goto label_0x6f74e8;                           // 0x006f74d4: beqz $v1, 0x6f74e8
    v1 = 6;                                                     // 0x006f74d8: addiu $v1, $zero, 6
    v1 = 7;                                                     // 0x006f74dc: addiu $v1, $zero, 7
    goto label_0x6f74ec;                                        // 0x006f74e0: b 0x6f74ec
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006f74e4: sb $v1, 9($a0)
label_0x6f74e8:
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006f74e8: sb $v1, 9($a0)
label_0x6f74ec:
    return;                                                     // 0x006f74ec: jr $ra
}