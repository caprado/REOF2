void func_006aa7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 3;                                                     // 0x006aa7d0: addiu $a2, $zero, 3
    *(uint8_t*)((a0) + 8) = a2;                                 // 0x006aa7d4: sb $a2, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006aa7d8: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006aa7dc: sb $zero, 0xb($a0)
    v1 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006aa7e0: lbu $v1, 0xbbb($a0)
    if (v1 == a2) goto label_0x6aa8d4;                          // 0x006aa7e4: beq $v1, $a2, 0x6aa8d4
    /* nop */                                                   // 0x006aa7e8: nop 
    a2 = 2;                                                     // 0x006aa7ec: addiu $a2, $zero, 2
    if (v1 == a2) goto label_0x6aa894;                          // 0x006aa7f0: beq $v1, $a2, 0x6aa894
    a1 = 1;                                                     // 0x006aa7f4: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x6aa84c;                          // 0x006aa7f8: beq $v1, $a1, 0x6aa84c
    /* nop */                                                   // 0x006aa7fc: nop 
    if (v1 == 0) goto label_0x6aa810;                           // 0x006aa800: beqz $v1, 0x6aa810
    /* nop */                                                   // 0x006aa804: nop 
    goto label_0x6aa914;                                        // 0x006aa808: b 0x6aa914
    /* nop */                                                   // 0x006aa80c: nop 
label_0x6aa810:
    v1 = *(uint8_t*)((a0) + 0x140);                             // 0x006aa810: lbu $v1, 0x140($a0)
    if (v1 == a2) goto label_0x6aa844;                          // 0x006aa814: beq $v1, $a2, 0x6aa844
    /* nop */                                                   // 0x006aa818: nop 
    if (v1 == a1) goto label_0x6aa83c;                          // 0x006aa81c: beq $v1, $a1, 0x6aa83c
    /* nop */                                                   // 0x006aa820: nop 
    if (v1 == 0) goto label_0x6aa834;                           // 0x006aa824: beqz $v1, 0x6aa834
    /* nop */                                                   // 0x006aa828: nop 
    goto label_0x6aa914;                                        // 0x006aa82c: b 0x6aa914
    /* nop */                                                   // 0x006aa830: nop 
label_0x6aa834:
    goto label_0x6aa914;                                        // 0x006aa834: b 0x6aa914
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006aa838: sb $zero, 9($a0)
label_0x6aa83c:
    goto label_0x6aa914;                                        // 0x006aa83c: b 0x6aa914
    *(uint8_t*)((a0) + 9) = a1;                                 // 0x006aa840: sb $a1, 9($a0)
label_0x6aa844:
    goto label_0x6aa914;                                        // 0x006aa844: b 0x6aa914
    *(uint8_t*)((a0) + 9) = a2;                                 // 0x006aa848: sb $a2, 9($a0)
label_0x6aa84c:
    v1 = *(uint8_t*)((a0) + 0x140);                             // 0x006aa84c: lbu $v1, 0x140($a0)
    if (v1 == a2) goto label_0x6aa888;                          // 0x006aa850: beq $v1, $a2, 0x6aa888
    /* nop */                                                   // 0x006aa854: nop 
    if (v1 == a1) goto label_0x6aa87c;                          // 0x006aa858: beq $v1, $a1, 0x6aa87c
    /* nop */                                                   // 0x006aa85c: nop 
    if (v1 == 0) goto label_0x6aa870;                           // 0x006aa860: beqz $v1, 0x6aa870
    /* nop */                                                   // 0x006aa864: nop 
    goto label_0x6aa914;                                        // 0x006aa868: b 0x6aa914
    /* nop */                                                   // 0x006aa86c: nop 
label_0x6aa870:
    v1 = 7;                                                     // 0x006aa870: addiu $v1, $zero, 7
    goto label_0x6aa914;                                        // 0x006aa874: b 0x6aa914
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006aa878: sb $v1, 9($a0)
label_0x6aa87c:
    v1 = 7;                                                     // 0x006aa87c: addiu $v1, $zero, 7
    goto label_0x6aa914;                                        // 0x006aa880: b 0x6aa914
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006aa884: sb $v1, 9($a0)
label_0x6aa888:
    v1 = 7;                                                     // 0x006aa888: addiu $v1, $zero, 7
    goto label_0x6aa914;                                        // 0x006aa88c: b 0x6aa914
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006aa890: sb $v1, 9($a0)
label_0x6aa894:
    a1 = *(uint8_t*)((a0) + 0x140);                             // 0x006aa894: lbu $a1, 0x140($a0)
    if (a1 == a2) goto label_0x6aa8cc;                          // 0x006aa898: beq $a1, $a2, 0x6aa8cc
    v1 = 8;                                                     // 0x006aa89c: addiu $v1, $zero, 8
    v1 = 1;                                                     // 0x006aa8a0: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6aa8c4;                          // 0x006aa8a4: beq $a1, $v1, 0x6aa8c4
    v1 = 8;                                                     // 0x006aa8a8: addiu $v1, $zero, 8
    if (a1 == 0) goto label_0x6aa8bc;                           // 0x006aa8ac: beqz $a1, 0x6aa8bc
    v1 = 8;                                                     // 0x006aa8b0: addiu $v1, $zero, 8
    goto label_0x6aa914;                                        // 0x006aa8b4: b 0x6aa914
    /* nop */                                                   // 0x006aa8b8: nop 
label_0x6aa8bc:
    goto label_0x6aa914;                                        // 0x006aa8bc: b 0x6aa914
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006aa8c0: sb $v1, 9($a0)
label_0x6aa8c4:
    goto label_0x6aa914;                                        // 0x006aa8c4: b 0x6aa914
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006aa8c8: sb $v1, 9($a0)
label_0x6aa8cc:
    goto label_0x6aa914;                                        // 0x006aa8cc: b 0x6aa914
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006aa8d0: sb $v1, 9($a0)
label_0x6aa8d4:
    a1 = *(uint8_t*)((a0) + 0x140);                             // 0x006aa8d4: lbu $a1, 0x140($a0)
    v1 = 2;                                                     // 0x006aa8d8: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6aa910;                          // 0x006aa8dc: beq $a1, $v1, 0x6aa910
    v1 = 5;                                                     // 0x006aa8e0: addiu $v1, $zero, 5
    v1 = 1;                                                     // 0x006aa8e4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6aa908;                          // 0x006aa8e8: beq $a1, $v1, 0x6aa908
    v1 = 4;                                                     // 0x006aa8ec: addiu $v1, $zero, 4
    if (a1 == 0) goto label_0x6aa900;                           // 0x006aa8f0: beqz $a1, 0x6aa900
    /* nop */                                                   // 0x006aa8f4: nop 
    goto label_0x6aa914;                                        // 0x006aa8f8: b 0x6aa914
    /* nop */                                                   // 0x006aa8fc: nop 
label_0x6aa900:
    goto label_0x6aa914;                                        // 0x006aa900: b 0x6aa914
    *(uint8_t*)((a0) + 9) = a2;                                 // 0x006aa904: sb $a2, 9($a0)
label_0x6aa908:
    goto label_0x6aa914;                                        // 0x006aa908: b 0x6aa914
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006aa90c: sb $v1, 9($a0)
label_0x6aa910:
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006aa910: sb $v1, 9($a0)
label_0x6aa914:
    return;                                                     // 0x006aa914: jr $ra
}