void func_006aa760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 3;                                                     // 0x006aa760: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006aa764: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006aa768: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006aa76c: sb $zero, 0xb($a0)
    a1 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006aa770: lbu $a1, 0xbbb($a0)
    if (a1 == v1) goto label_0x6aa7bc;                          // 0x006aa774: beq $a1, $v1, 0x6aa7bc
    v1 = 0xa;                                                   // 0x006aa778: addiu $v1, $zero, 0xa
    v1 = 2;                                                     // 0x006aa77c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6aa7b4;                          // 0x006aa780: beq $a1, $v1, 0x6aa7b4
    v1 = 8;                                                     // 0x006aa784: addiu $v1, $zero, 8
    v1 = 1;                                                     // 0x006aa788: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6aa7ac;                          // 0x006aa78c: beq $a1, $v1, 0x6aa7ac
    v1 = 7;                                                     // 0x006aa790: addiu $v1, $zero, 7
    if (a1 == 0) goto label_0x6aa7a4;                           // 0x006aa794: beqz $a1, 0x6aa7a4
    v1 = 9;                                                     // 0x006aa798: addiu $v1, $zero, 9
    goto label_0x6aa7c0;                                        // 0x006aa79c: b 0x6aa7c0
    /* nop */                                                   // 0x006aa7a0: nop 
label_0x6aa7a4:
    goto label_0x6aa7c0;                                        // 0x006aa7a4: b 0x6aa7c0
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006aa7a8: sb $v1, 9($a0)
label_0x6aa7ac:
    goto label_0x6aa7c0;                                        // 0x006aa7ac: b 0x6aa7c0
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006aa7b0: sb $v1, 9($a0)
label_0x6aa7b4:
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006aa7b4: sb $v1, 9($a0)
    v1 = 0xa;                                                   // 0x006aa7b8: addiu $v1, $zero, 0xa
label_0x6aa7bc:
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006aa7bc: sb $v1, 9($a0)
label_0x6aa7c0:
    return;                                                     // 0x006aa7c0: jr $ra
}