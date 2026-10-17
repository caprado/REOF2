void func_0017e438() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x21 << 16;                                            // 0x0017e438: lui $v1, 0x21
    a2 = 0x00215f88;  // v1 + 0x5f88                            // 0x0017e43c: addiu $a2, $v1, 0x5f88
    v0 = g_00215f88;  // Global at 0x00215f88                   // 0x0017e440: lw $v0, 0($a2)
    if (v0 == 0) goto label_0x17e460;                           // 0x0017e444: beqz $v0, 0x17e460
    a1 = 0x26 << 16;                                            // 0x0017e448: lui $a1, 0x26
    v0 = g_002678d8;  // Global at 0x002678d8                   // 0x0017e44c: lw $v0, 0x78d8($a1)
    if (v0 == a0) goto label_0x17e528;                          // 0x0017e450: beq $v0, $a0, 0x17e528
    v0 = 1;                                                     // 0x0017e454: addiu $v0, $zero, 1
    goto label_0x17e468;                                        // 0x0017e458: b 0x17e468
    v1 = -1;                                                    // 0x0017e45c: addiu $v1, $zero, -1
label_0x17e460:
    v0 = 1;                                                     // 0x0017e460: addiu $v0, $zero, 1
    v1 = -1;                                                    // 0x0017e464: addiu $v1, $zero, -1
label_0x17e468:
    g_00215f88 = v0;  // Global at 0x00215f88                   // 0x0017e468: sw $v0, 0($a2)
    if (a0 != v1) goto label_0x17e488;                          // 0x0017e46c: bne $a0, $v1, 0x17e488
    g_002678d8 = a0;  // Global at 0x002678d8                   // 0x0017e470: sw $a0, 0x78d8($a1)
    v1 = 0x21 << 16;                                            // 0x0017e474: lui $v1, 0x21
    v0 = 1;                                                     // 0x0017e478: addiu $v0, $zero, 1
    return;                                                     // 0x0017e47c: jr $ra
    g_00215f80 = v0;  // Global at 0x00215f80                   // 0x0017e480: sd $v0, 0x5f80($v1)
    /* nop */                                                   // 0x0017e484: nop 
label_0x17e488:
    v1 = 0x21 << 16;                                            // 0x0017e488: lui $v1, 0x21
    v0 = 8 << 16;                                               // 0x0017e48c: lui $v0, 8
    v0 = 0x0008ca00;  // v0 | 0xca00                            // 0x0017e490: ori $v0, $v0, 0xca00
    a1 = a0 << 2;                                               // 0x0017e494: sll $a1, $a0, 2
    g_00215f80 = v0;  // Global at 0x00215f80                   // 0x0017e498: sd $v0, 0x5f80($v1)
    a0 = 0x23 << 16;                                            // 0x0017e49c: lui $a0, 0x23
    a0 = a0 + a1;                                               // 0x0017e4a0: addu $a0, $a0, $a1
    a0 = *(int32_t*)((a0) + -0x6200);                           // 0x0017e4a4: lw $a0, -0x6200($a0)
    v1 = 0x82;                                                  // 0x0017e4a8: addiu $v1, $zero, 0x82
    v0 = *(int32_t*)(a0);                                       // 0x0017e4ac: lw $v0, 0($a0)
    v0 = v0 & 0xc7;                                             // 0x0017e4b0: andi $v0, $v0, 0xc7
    if (v0 == v1) goto label_0x17e4d8;                          // 0x0017e4b4: beq $v0, $v1, 0x17e4d8
    a2 = 0x23 << 16;                                            // 0x0017e4b8: lui $a2, 0x23
    v0 = 0x23 << 16;                                            // 0x0017e4bc: lui $v0, 0x23
    v0 = v0 + a1;                                               // 0x0017e4c0: addu $v0, $v0, $a1
    v0 = *(int32_t*)((v0) + -0x61f0);                           // 0x0017e4c4: lw $v0, -0x61f0($v0)
    *(uint32_t*)(v0) = 0;                                       // 0x0017e4c8: sw $zero, 0($v0)
    *(uint32_t*)(a0) = v1;                                      // 0x0017e4cc: sw $v1, 0($a0)
    goto label_0x17e4dc;                                        // 0x0017e4d0: b 0x17e4dc
    v0 = 0x00229e10;  // a2 + -0x61f0                           // 0x0017e4d4: addiu $v0, $a2, -0x61f0
label_0x17e4d8:
    v0 = 0x00229e10;  // a2 + -0x61f0                           // 0x0017e4d8: addiu $v0, $a2, -0x61f0
label_0x17e4dc:
    a2 = 0x26 << 16;                                            // 0x0017e4dc: lui $a2, 0x26
    v0 = a1 + v0;                                               // 0x0017e4e0: addu $v0, $a1, $v0
    a1 = 0x26 << 16;                                            // 0x0017e4e4: lui $a1, 0x26
    v1 = *(int32_t*)(v0);                                       // 0x0017e4e8: lw $v1, 0($v0)
    a0 = 0x26 << 16;                                            // 0x0017e4ec: lui $a0, 0x26
    a0 = 0x002678e0;  // a0 + 0x78e0                            // 0x0017e4f0: addiu $a0, $a0, 0x78e0
    a1 = 0x002678f0;  // a1 + 0x78f0                            // 0x0017e4f4: addiu $a1, $a1, 0x78f0
    v0 = *(int32_t*)(v1);                                       // 0x0017e4f8: lw $v0, 0($v1)
    a3 = 0x26 << 16;                                            // 0x0017e4fc: lui $a3, 0x26
    a3 = 0x00267900;  // a3 + 0x7900                            // 0x0017e500: addiu $a3, $a3, 0x7900
    a2 = 0x00267904;  // a2 + 0x7904                            // 0x0017e504: addiu $a2, $a2, 0x7904
    g_002678e8 = v0;  // Global at 0x002678e8                   // 0x0017e508: sh $v0, 8($a0)
    g_002678e0 = 0;  // Global at 0x002678e0                    // 0x0017e50c: sd $zero, 0($a0)
    v0 = g_002678e0;  // Global at 0x002678e0                   // 0x0017e510: ld $v0, 0($a0)
    g_002678f0 = v0;  // Global at 0x002678f0                   // 0x0017e514: sd $v0, 0($a1)
    v1 = g_002678e8;  // Global at 0x002678e8                   // 0x0017e518: ld $v1, 8($a0)
    g_002678f8 = v1;  // Global at 0x002678f8                   // 0x0017e51c: sd $v1, 8($a1)
    g_00267900 = a0;  // Global at 0x00267900                   // 0x0017e520: sw $a0, 0($a3)
    g_00267904 = 0;  // Global at 0x00267904                    // 0x0017e524: sw $zero, 0($a2)
label_0x17e528:
    return;                                                     // 0x0017e528: jr $ra
}