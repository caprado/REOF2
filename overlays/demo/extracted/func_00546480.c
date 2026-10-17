void func_00546480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546480: lw $a2, -0x607c($gp)
    v1 = a0 << 1;                                               // 0x00546484: sll $v1, $a0, 1
    a1 = 2;                                                     // 0x00546488: addiu $a1, $zero, 2
    a2 = v1 + a2;                                               // 0x0054648c: addu $a2, $v1, $a2
    *(uint16_t*)((a2) + 0x68) = 0;                              // 0x00546490: sh $zero, 0x68($a2)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546494: lw $a2, -0x607c($gp)
    a2 = v1 + a2;                                               // 0x00546498: addu $a2, $v1, $a2
    *(uint16_t*)((a2) + 0x78) = 0;                              // 0x0054649c: sh $zero, 0x78($a2)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005464a0: lw $a2, -0x607c($gp)
    *(uint32_t*)((a2) + 0x2224) = 0;                            // 0x005464a4: sw $zero, 0x2224($a2)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005464a8: lw $a2, -0x607c($gp)
    *(uint32_t*)((a2) + 0x2228) = 0;                            // 0x005464ac: sw $zero, 0x2228($a2)
    a3 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005464b0: lw $a3, -0x607c($gp)
    a2 = a0 + a3;                                               // 0x005464b4: addu $a2, $a0, $a3
    a2 = *(uint8_t*)((a2) + 0x2100);                            // 0x005464b8: lbu $a2, 0x2100($a2)
    if (a2 != a1) goto label_0x546588;                          // 0x005464bc: bne $a2, $a1, 0x546588
    /* nop */                                                   // 0x005464c0: nop 
    a1 = *(int32_t*)((a3) + 0x44);                              // 0x005464c4: lw $a1, 0x44($a3)
    a2 = a0 << 8;                                               // 0x005464c8: sll $a2, $a0, 8
    t0 = a2 + a0;                                               // 0x005464cc: addu $t0, $a2, $a0
    a2 = v1 + a3;                                               // 0x005464d0: addu $a2, $v1, $a3
    a0 = 0;                                                     // 0x005464d4: move $a0, $zero
    a3 = t0 << 2;                                               // 0x005464d8: sll $a3, $t0, 2
    a3 = t0 + a3;                                               // 0x005464dc: addu $a3, $t0, $a3
    a3 = a3 << 8;                                               // 0x005464e0: sll $a3, $a3, 8
    t0 = a1 + a3;                                               // 0x005464e4: addu $t0, $a1, $a3
    a3 = *(uint16_t*)((t0) + 0x94);                             // 0x005464e8: lhu $a3, 0x94($t0)
    a1 = t0 + 0x100;                                            // 0x005464ec: addiu $a1, $t0, 0x100
    *(uint16_t*)((a2) + 0x68) = a3;                             // 0x005464f0: sh $a3, 0x68($a2)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005464f4: lw $a2, -0x607c($gp)
    a3 = *(uint16_t*)((t0) + 0x96);                             // 0x005464f8: lhu $a3, 0x96($t0)
    a2 = v1 + a2;                                               // 0x005464fc: addu $a2, $v1, $a2
    *(uint16_t*)((a2) + 0x78) = a3;                             // 0x00546500: sh $a3, 0x78($a2)
    a3 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546504: lw $a3, -0x607c($gp)
    v1 = v1 + a3;                                               // 0x00546508: addu $v1, $v1, $a3
    a2 = *(uint16_t*)((v1) + 0x68);                             // 0x0054650c: lhu $a2, 0x68($v1)
    v1 = *(uint16_t*)((v1) + 0x78);                             // 0x00546510: lhu $v1, 0x78($v1)
    *(uint32_t*)((a3) + 0x2224) = a1;                           // 0x00546514: sw $a1, 0x2224($a3)
    a2 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x00546518: mult $a2, $a2, $v1
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054651c: lw $a1, -0x607c($gp)
    v1 = *(int32_t*)((a1) + 0x2224);                            // 0x00546520: lw $v1, 0x2224($a1)
    v1 = v1 + a2;                                               // 0x00546524: addu $v1, $v1, $a2
    *(uint32_t*)((a1) + 0x2228) = v1;                           // 0x00546528: sw $v1, 0x2228($a1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054652c: lw $v1, -0x607c($gp)
    t0 = *(int32_t*)((v1) + 0x2228);                            // 0x00546530: lw $t0, 0x2228($v1)
    t0 = t0 + 3;                                                // 0x00546534: addiu $t0, $t0, 3
    a3 = 0xff;                                                  // 0x00546538: addiu $a3, $zero, 0xff
    a1 = 1;                                                     // 0x0054653c: addiu $a1, $zero, 1
    a2 = 0x80;                                                  // 0x00546540: addiu $a2, $zero, 0x80
label_0x546544:
    v1 = *(uint8_t*)(t0);                                       // 0x00546544: lbu $v1, 0($t0)
    if (v1 == 0) goto label_0x546578;                           // 0x00546548: beqz $v1, 0x546578
    /* nop */                                                   // 0x0054654c: nop 
    if (v1 != a3) goto label_0x546560;                          // 0x00546550: bne $v1, $a3, 0x546560
    /* nop */                                                   // 0x00546554: nop 
    goto label_0x546578;                                        // 0x00546558: b 0x546578
    *(uint8_t*)(t0) = a2;                                       // 0x0054655c: sb $a2, 0($t0)
label_0x546560:
    v1 = v1 >> 1;                                               // 0x00546560: sra $v1, $v1, 1
    *(uint8_t*)(t0) = v1;                                       // 0x00546564: sb $v1, 0($t0)
    v1 = *(uint8_t*)(t0);                                       // 0x00546568: lbu $v1, 0($t0)
    if (v1 != 0) goto label_0x546578;                           // 0x0054656c: bnez $v1, 0x546578
    /* nop */                                                   // 0x00546570: nop 
    *(uint8_t*)(t0) = a1;                                       // 0x00546574: sb $a1, 0($t0)
label_0x546578:
    a0 = a0 + 1;                                                // 0x00546578: addiu $a0, $a0, 1
    v1 = (a0 < 0x100) ? 1 : 0;                                  // 0x0054657c: slti $v1, $a0, 0x100
    if (v1 != 0) goto label_0x546544;                           // 0x00546580: bnez $v1, 0x546544
    t0 = t0 + 4;                                                // 0x00546584: addiu $t0, $t0, 4
label_0x546588:
    return;                                                     // 0x00546588: jr $ra
}