void func_006e75d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x6e75fc;                           // 0x006e75d0: beqz $a1, 0x6e75fc
    /* nop */                                                   // 0x006e75d4: nop 
    v0 = *(int64_t*)((a0) + 8);                                 // 0x006e75d8: ld $v0, 8($a0)
    v1 = v0 >> 0x10;  // 64-bit                                 // 0x006e75dc: dsra $v1, $v0, 0x10
    a0 = v0 >> 8;  // 64-bit                                    // 0x006e75e0: dsra $a0, $v0, 8
    v1 = v1 & 0xff;                                             // 0x006e75e4: andi $v1, $v1, 0xff
    a0 = a0 & 0xff;                                             // 0x006e75e8: andi $a0, $a0, 0xff
    v0 = v0 & 0xff;                                             // 0x006e75ec: andi $v0, $v0, 0xff
    *(uint8_t*)(a1) = v1;                                       // 0x006e75f0: sb $v1, 0($a1)
    *(uint8_t*)((a1) + 2) = v0;                                 // 0x006e75f4: sb $v0, 2($a1)
    *(uint8_t*)((a1) + 1) = a0;                                 // 0x006e75f8: sb $a0, 1($a1)
label_0x6e75fc:
    return;                                                     // 0x006e75fc: jr $ra
    v0 = 3;                                                     // 0x006e7600: addiu $v0, $zero, 3
}