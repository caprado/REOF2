void func_00583800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int32_t*)(a0);                                       // 0x00583800: lw $a3, 0($a0)
    t8 = a2 + -3;                                               // 0x00583804: addiu $t8, $a2, -3
    t2 = 0x5e << 16;                                            // 0x00583808: lui $t2, 0x5e
    a2 = 0;                                                     // 0x0058380c: move $a2, $zero
    v1 = 0;                                                     // 0x00583810: move $v1, $zero
    t4 = 0x3d;                                                  // 0x00583814: addiu $t4, $zero, 0x3d
    t5 = 1;                                                     // 0x00583818: addiu $t5, $zero, 1
    t3 = 0x22;                                                  // 0x0058381c: addiu $t3, $zero, 0x22
    t6 = 2;                                                     // 0x00583820: addiu $t6, $zero, 2
    t2 = 0x005e31d0;  // t2 + 0x31d0                            // 0x00583824: addiu $t2, $t2, 0x31d0
    goto label_0x583934;                                        // 0x00583828: b 0x583934
    t7 = 3;                                                     // 0x0058382c: addiu $t7, $zero, 3
label_0x583830:
    if (at != 0) goto label_0x583940;                           // 0x00583830: bnez $at, 0x583940
    /* nop */                                                   // 0x00583834: nop 
    if (a2 == t7) goto label_0x5838dc;                          // 0x00583838: beq $a2, $t7, 0x5838dc
    t0 = t9 & 0xff;                                             // 0x0058383c: andi $t0, $t9, 0xff
    if (a2 == t6) goto label_0x583888;                          // 0x00583840: beq $a2, $t6, 0x583888
    t0 = t9 & 0xff;                                             // 0x00583844: andi $t0, $t9, 0xff
    if (a2 == t5) goto label_0x583870;                          // 0x00583848: beq $a2, $t5, 0x583870
    /* nop */                                                   // 0x0058384c: nop 
    if (a2 == 0) goto label_0x583860;                           // 0x00583850: beqz $a2, 0x583860
    /* nop */                                                   // 0x00583854: nop 
    goto label_0x583934;                                        // 0x00583858: b 0x583934
    a3 = a3 + 1;                                                // 0x0058385c: addiu $a3, $a3, 1
label_0x583860:
    if (t9 != t4) goto label_0x583940;                          // 0x00583860: bne $t9, $t4, 0x583940
    a2 = t5;                                                    // 0x00583864: move $a2, $t5
    goto label_0x583930;                                        // 0x00583868: b 0x583930
    /* nop */                                                   // 0x0058386c: nop 
label_0x583870:
    if (t9 != t3) goto label_0x583880;                          // 0x00583870: bne $t9, $t3, 0x583880
    a2 = t7;                                                    // 0x00583874: move $a2, $t7
    goto label_0x583930;                                        // 0x00583878: b 0x583930
    a2 = t6;                                                    // 0x0058387c: move $a2, $t6
label_0x583880:
    goto label_0x583938;                                        // 0x00583880: b 0x583938
    t9 = *(uint8_t*)(a3);                                       // 0x00583884: lbu $t9, 0($a3)
label_0x583888:
    t0 = t2 + t0;                                               // 0x00583888: addu $t0, $t2, $t0
    t0 = *(uint8_t*)(t0);                                       // 0x0058388c: lbu $t0, 0($t0)
    t0 = t0 & 1;                                                // 0x00583890: andi $t0, $t0, 1
    if (t0 == 0) goto label_0x5838b8;                           // 0x00583894: beqz $t0, 0x5838b8
    /* nop */                                                   // 0x00583898: nop 
    *(uint8_t*)(a1) = t9;                                       // 0x0058389c: sb $t9, 0($a1)
    a3 = a3 + 1;                                                // 0x005838a0: addiu $a3, $a3, 1
    t0 = *(uint8_t*)(a3);                                       // 0x005838a4: lbu $t0, 0($a3)
    v1 = v1 + 2;                                                // 0x005838a8: addiu $v1, $v1, 2
    *(uint8_t*)((a1) + 1) = t0;                                 // 0x005838ac: sb $t0, 1($a1)
    goto label_0x583930;                                        // 0x005838b0: b 0x583930
    a1 = a1 + 2;                                                // 0x005838b4: addiu $a1, $a1, 2
label_0x5838b8:
    if (t9 != t3) goto label_0x5838cc;                          // 0x005838b8: bne $t9, $t3, 0x5838cc
    /* nop */                                                   // 0x005838bc: nop 
    *(uint8_t*)(a1) = 0;                                        // 0x005838c0: sb $zero, 0($a1)
    goto label_0x583948;                                        // 0x005838c4: b 0x583948
    *(uint32_t*)(a0) = a3;                                      // 0x005838c8: sw $a3, 0($a0)
label_0x5838cc:
    *(uint8_t*)(a1) = t9;                                       // 0x005838cc: sb $t9, 0($a1)
    v1 = v1 + 1;                                                // 0x005838d0: addiu $v1, $v1, 1
    goto label_0x583930;                                        // 0x005838d4: b 0x583930
    a1 = a1 + 1;                                                // 0x005838d8: addiu $a1, $a1, 1
label_0x5838dc:
    t0 = t2 + t0;                                               // 0x005838dc: addu $t0, $t2, $t0
    t1 = *(uint8_t*)(t0);                                       // 0x005838e0: lbu $t1, 0($t0)
    t0 = t1 & 1;                                                // 0x005838e4: andi $t0, $t1, 1
    if (t0 == 0) goto label_0x58390c;                           // 0x005838e8: beqz $t0, 0x58390c
    /* nop */                                                   // 0x005838ec: nop 
    *(uint8_t*)(a1) = t9;                                       // 0x005838f0: sb $t9, 0($a1)
    a3 = a3 + 1;                                                // 0x005838f4: addiu $a3, $a3, 1
    t0 = *(uint8_t*)(a3);                                       // 0x005838f8: lbu $t0, 0($a3)
    v1 = v1 + 2;                                                // 0x005838fc: addiu $v1, $v1, 2
    *(uint8_t*)((a1) + 1) = t0;                                 // 0x00583900: sb $t0, 1($a1)
    goto label_0x583930;                                        // 0x00583904: b 0x583930
    a1 = a1 + 2;                                                // 0x00583908: addiu $a1, $a1, 2
label_0x58390c:
    t0 = t1 & 4;                                                // 0x0058390c: andi $t0, $t1, 4
    if (t0 == 0) goto label_0x583924;                           // 0x00583910: beqz $t0, 0x583924
    /* nop */                                                   // 0x00583914: nop 
    *(uint8_t*)(a1) = 0;                                        // 0x00583918: sb $zero, 0($a1)
    goto label_0x583948;                                        // 0x0058391c: b 0x583948
    *(uint32_t*)(a0) = a3;                                      // 0x00583920: sw $a3, 0($a0)
label_0x583924:
    *(uint8_t*)(a1) = t9;                                       // 0x00583924: sb $t9, 0($a1)
    v1 = v1 + 1;                                                // 0x00583928: addiu $v1, $v1, 1
    a1 = a1 + 1;                                                // 0x0058392c: addiu $a1, $a1, 1
label_0x583930:
    a3 = a3 + 1;                                                // 0x00583930: addiu $a3, $a3, 1
label_0x583934:
    t9 = *(uint8_t*)(a3);                                       // 0x00583934: lbu $t9, 0($a3)
label_0x583938:
    if (t9 != 0) goto label_0x583830;                           // 0x00583938: bnez $t9, 0x583830
    at = (t8 < v1) ? 1 : 0;                                     // 0x0058393c: slt $at, $t8, $v1
label_0x583940:
    *(uint8_t*)(a1) = 0;                                        // 0x00583940: sb $zero, 0($a1)
    *(uint32_t*)(a0) = a3;                                      // 0x00583944: sw $a3, 0($a0)
label_0x583948:
    return;                                                     // 0x00583948: jr $ra
}