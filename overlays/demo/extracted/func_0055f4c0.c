void func_0055f4c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055f4c0: addiu $sp, $sp, -0x10
    a0 = 4;                                                     // 0x0055f4c4: addiu $a0, $zero, 4
    *(uint64_t*)(sp) = ra;                                      // 0x0055f4c8: sd $ra, 0($sp)
    a3 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055f4cc: lw $a3, -0x6064($gp)
    a2 = *(uint8_t*)((a3) + 2);                                 // 0x0055f4d0: lbu $a2, 2($a3)
    if (a2 == a0) goto label_0x55f5f8;                          // 0x0055f4d4: beq $a2, $a0, 0x55f5f8
    v1 = 3;                                                     // 0x0055f4d8: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x55f5d4;                          // 0x0055f4dc: beq $a2, $v1, 0x55f5d4
    /* nop */                                                   // 0x0055f4e0: nop 
    v1 = 2;                                                     // 0x0055f4e4: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x55f578;                          // 0x0055f4e8: beq $a2, $v1, 0x55f578
    v1 = 1;                                                     // 0x0055f4ec: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x55f554;                          // 0x0055f4f0: beq $a2, $v1, 0x55f554
    /* nop */                                                   // 0x0055f4f4: nop 
    if (a2 == 0) goto label_0x55f508;                           // 0x0055f4f8: beqz $a2, 0x55f508
    /* nop */                                                   // 0x0055f4fc: nop 
    goto label_0x55f640;                                        // 0x0055f500: b 0x55f640
    ra = *(int64_t*)(sp);                                       // 0x0055f504: ld $ra, 0($sp)
label_0x55f508:
    func_001adbe0();  // 1adbe0                                 // 0x0055f508: jal 0x1adbe0
    /* nop */                                                   // 0x0055f50c: nop 
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055f510: lw $v0, -0x6064($gp)
    a0 = 0xa;                                                   // 0x0055f514: addiu $a0, $zero, 0xa
    *(uint32_t*)((v0) + 0x164) = 0;                             // 0x0055f518: sw $zero, 0x164($v0)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055f51c: lw $v0, -0x6064($gp)
    func_001bb9e0();  // 1bb9e0                                 // 0x0055f520: jal 0x1bb9e0
    *(uint32_t*)((v0) + 0x168) = a0;                            // 0x0055f524: sw $a0, 0x168($v0)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055f528: lw $v1, -0x6064($gp)
    a0 = 0x56 << 16;                                            // 0x0055f52c: lui $a0, 0x56
    a0 = 0x0055f250;  // a0 + -0xdb0                            // 0x0055f530: addiu $a0, $a0, -0xdb0
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x0055f534: lbu $v0, 2($v1)
    v0 = v0 + 1;                                                // 0x0055f538: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 2) = v0;                                 // 0x0055f53c: sb $v0, 2($v1)
    v0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055f540: lw $v0, -0x6064($gp)
    func_001af280();  // 1af280                                 // 0x0055f544: jal 0x1af280
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x0055f548: sb $zero, 3($v0)
    goto label_0x55f63c;                                        // 0x0055f54c: b 0x55f63c
    /* nop */                                                   // 0x0055f550: nop 
label_0x55f554:
    v1 = *(int32_t*)((a3) + 0x168);                             // 0x0055f554: lw $v1, 0x168($a3)
    v1 = v1 + -1;                                               // 0x0055f558: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55f63c;                           // 0x0055f55c: bnez $v1, 0x55f63c
    *(uint32_t*)((a3) + 0x168) = v1;                            // 0x0055f560: sw $v1, 0x168($a3)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055f564: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055f568: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055f56c: addiu $v1, $v1, 1
    goto label_0x55f63c;                                        // 0x0055f570: b 0x55f63c
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055f574: sb $v1, 2($a0)
label_0x55f578:
    a1 = a1 & 0xffff;                                           // 0x0055f578: andi $a1, $a1, 0xffff
    v1 = a1 & 8;                                                // 0x0055f57c: andi $v1, $a1, 8
    if (v1 != 0) goto label_0x55f590;                           // 0x0055f580: bnez $v1, 0x55f590
    v1 = a1 & 4;                                                // 0x0055f584: andi $v1, $a1, 4
    if (v1 == 0) goto label_0x55f5ac;                           // 0x0055f588: beqz $v1, 0x55f5ac
    /* nop */                                                   // 0x0055f58c: nop 
label_0x55f590:
    v0 = *(uint8_t*)((a3) + 3);                                 // 0x0055f590: lbu $v0, 3($a3)
    a0 = 2;                                                     // 0x0055f594: addiu $a0, $zero, 2
    v0 = v0 ^ 1;                                                // 0x0055f598: xori $v0, $v0, 1
    func_001b8000();  // 1b8000                                 // 0x0055f59c: jal 0x1b8000
    *(uint8_t*)((a3) + 3) = v0;                                 // 0x0055f5a0: sb $v0, 3($a3)
    goto label_0x55f63c;                                        // 0x0055f5a4: b 0x55f63c
    /* nop */                                                   // 0x0055f5a8: nop 
label_0x55f5ac:
    v1 = a1 & 0x20;                                             // 0x0055f5ac: andi $v1, $a1, 0x20
    if (v1 == 0) goto label_0x55f63c;                           // 0x0055f5b0: beqz $v1, 0x55f63c
    /* nop */                                                   // 0x0055f5b4: nop 
    func_001b8000();  // 1b8000                                 // 0x0055f5b8: jal 0x1b8000
    /* nop */                                                   // 0x0055f5bc: nop 
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055f5c0: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055f5c4: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055f5c8: addiu $v1, $v1, 1
    goto label_0x55f63c;                                        // 0x0055f5cc: b 0x55f63c
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055f5d0: sb $v1, 2($a0)
label_0x55f5d4:
    v0 = 0xa;                                                   // 0x0055f5d4: addiu $v0, $zero, 0xa
    a0 = 9;                                                     // 0x0055f5d8: addiu $a0, $zero, 9
    func_001bb9e0();  // 1bb9e0                                 // 0x0055f5dc: jal 0x1bb9e0
    *(uint32_t*)((a3) + 0x168) = v0;                            // 0x0055f5e0: sw $v0, 0x168($a3)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055f5e4: lw $a0, -0x6064($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0055f5e8: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055f5ec: addiu $v1, $v1, 1
    goto label_0x55f63c;                                        // 0x0055f5f0: b 0x55f63c
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x0055f5f4: sb $v1, 2($a0)
label_0x55f5f8:
    v1 = *(int32_t*)((a3) + 0x168);                             // 0x0055f5f8: lw $v1, 0x168($a3)
    v1 = v1 + -1;                                               // 0x0055f5fc: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55f63c;                           // 0x0055f600: bnez $v1, 0x55f63c
    *(uint32_t*)((a3) + 0x168) = v1;                            // 0x0055f604: sw $v1, 0x168($a3)
    a0 = 0x56 << 16;                                            // 0x0055f608: lui $a0, 0x56
    func_001af2f0();  // 1af2f0                                 // 0x0055f60c: jal 0x1af2f0
    a0 = 0x0055f250;  // a0 + -0xdb0                            // 0x0055f610: addiu $a0, $a0, -0xdb0
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0055f614: lw $v1, -0x6064($gp)
    v1 = *(uint8_t*)((v1) + 3);                                 // 0x0055f618: lbu $v1, 3($v1)
    if (v1 != 0) goto label_0x55f634;                           // 0x0055f61c: bnez $v1, 0x55f634
    /* nop */                                                   // 0x0055f620: nop 
    func_0055c790();  // 55c790                                 // 0x0055f624: jal 0x55c790
    /* nop */                                                   // 0x0055f628: nop 
    goto label_0x55f63c;                                        // 0x0055f62c: b 0x55f63c
    /* nop */                                                   // 0x0055f630: nop 
label_0x55f634:
    func_0055f650();  // 55f650                                 // 0x0055f634: jal 0x55f650
    /* nop */                                                   // 0x0055f638: nop 
label_0x55f63c:
    ra = *(int64_t*)(sp);                                       // 0x0055f63c: ld $ra, 0($sp)
label_0x55f640:
    return;                                                     // 0x0055f640: jr $ra
    sp = sp + 0x10;                                             // 0x0055f644: addiu $sp, $sp, 0x10
}