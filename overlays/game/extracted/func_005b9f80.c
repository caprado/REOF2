void func_005b9f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 3;                                                     // 0x005b9f80: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005b9f84: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005b9f88: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005b9f8c: sb $zero, 0xb($a0)
    v1 = *(uint8_t*)((a0) + 0xbbd);                             // 0x005b9f90: lbu $v1, 0xbbd($a0)
    if (v1 == 0) goto label_0x5b9fa8;                           // 0x005b9f94: beqz $v1, 0x5b9fa8
    v1 = 6;                                                     // 0x005b9f98: addiu $v1, $zero, 6
    v1 = 7;                                                     // 0x005b9f9c: addiu $v1, $zero, 7
    goto label_0x5b9fac;                                        // 0x005b9fa0: b 0x5b9fac
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005b9fa4: sb $v1, 9($a0)
label_0x5b9fa8:
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005b9fa8: sb $v1, 9($a0)
label_0x5b9fac:
    return;                                                     // 0x005b9fac: jr $ra
}