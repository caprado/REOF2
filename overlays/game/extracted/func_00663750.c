void func_00663750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x36 << 16;                                            // 0x00663750: lui $a3, 0x36
    t1 = 0;                                                     // 0x00663754: move $t1, $zero
    goto label_0x6638d0;                                        // 0x00663758: b 0x6638d0
    a3 = 0x00362c70;  // a3 + 0x2c70                            // 0x0066375c: addiu $a3, $a3, 0x2c70
label_0x663760:
    v0 = v1 << 4;                                               // 0x00663760: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x00663764: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00663768: sll $v0, $v0, 3
    t0 = a3 + v0;                                               // 0x0066376c: addu $t0, $a3, $v0
    v1 = *(uint16_t*)((t0) + 4);                                // 0x00663770: lhu $v1, 4($t0)
    if (a0 != v1) goto label_0x6638c8;                          // 0x00663774: bne $a0, $v1, 0x6638c8
    /* nop */                                                   // 0x00663778: nop 
    v1 = *(uint8_t*)((t0) + 7);                                 // 0x0066377c: lbu $v1, 7($t0)
    v1 = v1 & 1;                                                // 0x00663780: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x6638c8;                           // 0x00663784: bnez $v1, 0x6638c8
    /* nop */                                                   // 0x00663788: nop 
    if (a1 < 0) goto label_0x6637a8;                            // 0x0066378c: bltz $a1, 0x6637a8
    v1 = 0x8000 << 16;                                          // 0x00663790: lui $v1, 0x8000
    v1 = 0x36 << 16;                                            // 0x00663794: lui $v1, 0x36
    v1 = 0x00362c86;  // v1 + 0x2c86                            // 0x00663798: addiu $v1, $v1, 0x2c86
    v1 = v1 + v0;                                               // 0x0066379c: addu $v1, $v1, $v0
    *(uint16_t*)(v1) = a1;                                      // 0x006637a0: sh $a1, 0($v1)
    v1 = 0x8000 << 16;                                          // 0x006637a4: lui $v1, 0x8000
label_0x6637a8:
    v1 = a2 & v1;                                               // 0x006637a8: and $v1, $a2, $v1
    if (v1 == 0) goto label_0x6637e0;                           // 0x006637ac: beqz $v1, 0x6637e0
    v1 = 0x4000 << 16;                                          // 0x006637b0: lui $v1, 0x4000
    a0 = (int64_t)a2 << 0x24;                                   // 0x006637b4: dsll32 $a0, $a2, 4
    v1 = 0x36 << 16;                                            // 0x006637b8: lui $v1, 0x36
    a0 = (uint64_t)a0 >> 0x24;                                  // 0x006637bc: dsrl32 $a0, $a0, 4
    v1 = 0x00362c77;  // v1 + 0x2c77                            // 0x006637c0: addiu $v1, $v1, 0x2c77
    a1 = ~(a0 | 0);                                             // 0x006637c4: nor $a1, $a0, $zero
    a0 = v1 + v0;                                               // 0x006637c8: addu $a0, $v1, $v0
    a1 = a1 & 0xff;                                             // 0x006637cc: andi $a1, $a1, 0xff
    v1 = *(uint8_t*)(a0);                                       // 0x006637d0: lbu $v1, 0($a0)
    v1 = v1 & a1;                                               // 0x006637d4: and $v1, $v1, $a1
    goto label_0x66382c;                                        // 0x006637d8: b 0x66382c
    *(uint8_t*)(a0) = v1;                                       // 0x006637dc: sb $v1, 0($a0)
label_0x6637e0:
    v1 = a2 & v1;                                               // 0x006637e0: and $v1, $a2, $v1
    if (v1 == 0) goto label_0x66380c;                           // 0x006637e4: beqz $v1, 0x66380c
    /* nop */                                                   // 0x006637e8: nop 
    v1 = 0x36 << 16;                                            // 0x006637ec: lui $v1, 0x36
    a1 = a2 & 0xff;                                             // 0x006637f0: andi $a1, $a2, 0xff
    v1 = 0x00362c77;  // v1 + 0x2c77                            // 0x006637f4: addiu $v1, $v1, 0x2c77
    a0 = v1 + v0;                                               // 0x006637f8: addu $a0, $v1, $v0
    v1 = *(uint8_t*)(a0);                                       // 0x006637fc: lbu $v1, 0($a0)
    v1 = v1 | a1;                                               // 0x00663800: or $v1, $v1, $a1
    goto label_0x66382c;                                        // 0x00663804: b 0x66382c
    *(uint8_t*)(a0) = v1;                                       // 0x00663808: sb $v1, 0($a0)
label_0x66380c:
    v1 = 0x2000 << 16;                                          // 0x0066380c: lui $v1, 0x2000
    v1 = a2 & v1;                                               // 0x00663810: and $v1, $a2, $v1
    if (v1 == 0) goto label_0x66382c;                           // 0x00663814: beqz $v1, 0x66382c
    /* nop */                                                   // 0x00663818: nop 
    v1 = 0x36 << 16;                                            // 0x0066381c: lui $v1, 0x36
    v1 = 0x00362c77;  // v1 + 0x2c77                            // 0x00663820: addiu $v1, $v1, 0x2c77
    v1 = v1 + v0;                                               // 0x00663824: addu $v1, $v1, $v0
    *(uint8_t*)(v1) = a2;                                       // 0x00663828: sb $a2, 0($v1)
label_0x66382c:
    v1 = 0x36 << 16;                                            // 0x0066382c: lui $v1, 0x36
    v1 = 0x00362c77;  // v1 + 0x2c77                            // 0x00663830: addiu $v1, $v1, 0x2c77
    a2 = v1 + v0;                                               // 0x00663834: addu $a2, $v1, $v0
    v1 = *(uint8_t*)(a2);                                       // 0x00663838: lbu $v1, 0($a2)
    v1 = v1 & 0x10;                                             // 0x0066383c: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x663864;                           // 0x00663840: beqz $v1, 0x663864
    v1 = 0x36 << 16;                                            // 0x00663844: lui $v1, 0x36
    v1 = 0x36 << 16;                                            // 0x00663848: lui $v1, 0x36
    v1 = 0x00362c92;  // v1 + 0x2c92                            // 0x0066384c: addiu $v1, $v1, 0x2c92
    a1 = v1 + v0;                                               // 0x00663850: addu $a1, $v1, $v0
    v1 = *(uint16_t*)(a1);                                      // 0x00663854: lhu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x00663858: ori $v1, $v1, 0x10
    goto label_0x663878;                                        // 0x0066385c: b 0x663878
    *(uint16_t*)(a1) = v1;                                      // 0x00663860: sh $v1, 0($a1)
label_0x663864:
    v1 = 0x00362c92;  // v1 + 0x2c92                            // 0x00663864: addiu $v1, $v1, 0x2c92
    a1 = v1 + v0;                                               // 0x00663868: addu $a1, $v1, $v0
    v1 = *(uint16_t*)(a1);                                      // 0x0066386c: lhu $v1, 0($a1)
    v1 = v1 & 0xffef;                                           // 0x00663870: andi $v1, $v1, 0xffef
    *(uint16_t*)(a1) = v1;                                      // 0x00663874: sh $v1, 0($a1)
label_0x663878:
    a0 = 0x36 << 16;                                            // 0x00663878: lui $a0, 0x36
    v1 = 0x36 << 16;                                            // 0x0066387c: lui $v1, 0x36
    a0 = 0x00362c8e;  // a0 + 0x2c8e                            // 0x00663880: addiu $a0, $a0, 0x2c8e
    v1 = 0x00362c98;  // v1 + 0x2c98                            // 0x00663884: addiu $v1, $v1, 0x2c98
    a0 = a0 + v0;                                               // 0x00663888: addu $a0, $a0, $v0
    v0 = v1 + v0;                                               // 0x0066388c: addu $v0, $v1, $v0
    *(uint8_t*)(a0) = 0;                                        // 0x00663890: sb $zero, 0($a0)
    *(uint32_t*)(v0) = 0;                                       // 0x00663894: sw $zero, 0($v0)
    v0 = *(uint8_t*)(a2);                                       // 0x00663898: lbu $v0, 0($a2)
    v0 = v0 & 0x40;                                             // 0x0066389c: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x6638b8;                           // 0x006638a0: beqz $v0, 0x6638b8
    /* nop */                                                   // 0x006638a4: nop 
    v0 = *(uint16_t*)(a1);                                      // 0x006638a8: lhu $v0, 0($a1)
    v0 = v0 | 0x20;                                             // 0x006638ac: ori $v0, $v0, 0x20
    goto label_0x6638e0;                                        // 0x006638b0: b 0x6638e0
    *(uint16_t*)(a1) = v0;                                      // 0x006638b4: sh $v0, 0($a1)
label_0x6638b8:
    v0 = *(uint16_t*)(a1);                                      // 0x006638b8: lhu $v0, 0($a1)
    v0 = v0 & 0xffdf;                                           // 0x006638bc: andi $v0, $v0, 0xffdf
    goto label_0x6638e0;                                        // 0x006638c0: b 0x6638e0
    *(uint16_t*)(a1) = v0;                                      // 0x006638c4: sh $v0, 0($a1)
label_0x6638c8:
    v0 = t1 + 1;                                                // 0x006638c8: addiu $v0, $t1, 1
    t1 = v0 & 0xff;                                             // 0x006638cc: andi $t1, $v0, 0xff
label_0x6638d0:
    v0 = t1 & 0xff;                                             // 0x006638d0: andi $v0, $t1, 0xff
    v0 = (v0 < 0x40) ? 1 : 0;                                   // 0x006638d4: slti $v0, $v0, 0x40
    if (v0 != 0) goto label_0x663760;                           // 0x006638d8: bnez $v0, 0x663760
    v1 = t1 & 0xff;                                             // 0x006638dc: andi $v1, $t1, 0xff
label_0x6638e0:
    return;                                                     // 0x006638e0: jr $ra
    v0 = 0;                                                     // 0x006638e4: move $v0, $zero
}