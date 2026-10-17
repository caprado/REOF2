void func_006f7430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 3;                                                     // 0x006f7430: addiu $a2, $zero, 3
    v1 = a1 & 0xff;                                             // 0x006f7434: andi $v1, $a1, 0xff
    *(uint8_t*)((a0) + 8) = a2;                                 // 0x006f7438: sb $a2, 8($a0)
    a1 = 2;                                                     // 0x006f743c: addiu $a1, $zero, 2
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006f7440: sb $zero, 0xa($a0)
    if (v1 == a1) goto label_0x6f74a0;                          // 0x006f7444: beq $v1, $a1, 0x6f74a0
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006f7448: sb $zero, 0xb($a0)
    a1 = 1;                                                     // 0x006f744c: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x6f7484;                          // 0x006f7450: beq $v1, $a1, 0x6f7484
    /* nop */                                                   // 0x006f7454: nop 
    if (v1 == 0) goto label_0x6f7468;                           // 0x006f7458: beqz $v1, 0x6f7468
    /* nop */                                                   // 0x006f745c: nop 
    goto label_0x6f74b8;                                        // 0x006f7460: b 0x6f74b8
    /* nop */                                                   // 0x006f7464: nop 
label_0x6f7468:
    v1 = *(uint8_t*)((a0) + 0xbbd);                             // 0x006f7468: lbu $v1, 0xbbd($a0)
    if (v1 == 0) goto label_0x6f747c;                           // 0x006f746c: beqz $v1, 0x6f747c
    /* nop */                                                   // 0x006f7470: nop 
    goto label_0x6f74b8;                                        // 0x006f7474: b 0x6f74b8
    *(uint8_t*)((a0) + 9) = a2;                                 // 0x006f7478: sb $a2, 9($a0)
label_0x6f747c:
    goto label_0x6f74b8;                                        // 0x006f747c: b 0x6f74b8
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006f7480: sb $zero, 9($a0)
label_0x6f7484:
    v1 = *(uint8_t*)((a0) + 0xbbd);                             // 0x006f7484: lbu $v1, 0xbbd($a0)
    if (v1 == 0) goto label_0x6f7498;                           // 0x006f7488: beqz $v1, 0x6f7498
    v1 = 4;                                                     // 0x006f748c: addiu $v1, $zero, 4
    goto label_0x6f74b8;                                        // 0x006f7490: b 0x6f74b8
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006f7494: sb $v1, 9($a0)
label_0x6f7498:
    goto label_0x6f74b8;                                        // 0x006f7498: b 0x6f74b8
    *(uint8_t*)((a0) + 9) = a1;                                 // 0x006f749c: sb $a1, 9($a0)
label_0x6f74a0:
    v1 = *(uint8_t*)((a0) + 0xbbd);                             // 0x006f74a0: lbu $v1, 0xbbd($a0)
    if (v1 == 0) goto label_0x6f74b4;                           // 0x006f74a4: beqz $v1, 0x6f74b4
    v1 = 5;                                                     // 0x006f74a8: addiu $v1, $zero, 5
    goto label_0x6f74b8;                                        // 0x006f74ac: b 0x6f74b8
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006f74b0: sb $v1, 9($a0)
label_0x6f74b4:
    *(uint8_t*)((a0) + 9) = a1;                                 // 0x006f74b4: sb $a1, 9($a0)
label_0x6f74b8:
    return;                                                     // 0x006f74b8: jr $ra
}