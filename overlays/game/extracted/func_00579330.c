void func_00579330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00579330: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00579334: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00579338: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0x10);                              // 0x0057933c: lh $v0, 0x10($a0)
    if (v0 == 0) goto label_0x579358;                           // 0x00579340: beqz $v0, 0x579358
    s0 = a0;                                                    // 0x00579344: move $s0, $a0
    v0 = v0 + -1;                                               // 0x00579348: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x0057934c: sh $v0, 0x10($s0)
    goto label_0x579420;                                        // 0x00579350: b 0x579420
    v0 = *(int8_t*)((s0) + 4);                                  // 0x00579354: lb $v0, 4($s0)
label_0x579358:
    at = 0x49 << 16;                                            // 0x00579358: lui $at, 0x49
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0057935c: lh $v1, 0xc($s0)
    a0 = g_00491360;  // Global at 0x00491360                   // 0x00579360: lw $a0, 0x1360($at)
    v0 = a0 & 0x20;                                             // 0x00579364: andi $v0, $a0, 0x20
    if (v0 == 0) goto label_0x5793a0;                           // 0x00579368: beqz $v0, 0x5793a0
    a3 = v1 & 0xff;                                             // 0x0057936c: andi $a3, $v1, 0xff
    v0 = (int64_t)v1 << 0x30;                                   // 0x00579370: dsll32 $v0, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00579374: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x579388;                           // 0x00579378: bnez $v0, 0x579388
    /* nop */                                                   // 0x0057937c: nop 
    goto label_0x57938c;                                        // 0x00579380: b 0x57938c
    *(uint8_t*)((s0) + 4) = a1;                                 // 0x00579384: sb $a1, 4($s0)
label_0x579388:
    *(uint8_t*)((s0) + 4) = a2;                                 // 0x00579388: sb $a2, 4($s0)
label_0x57938c:
    a0 = 0xc;                                                   // 0x0057938c: addiu $a0, $zero, 0xc
    func_001b7f90();  // 1b7f90                                 // 0x00579390: jal 0x1b7f90
    a1 = 0;                                                     // 0x00579394: move $a1, $zero
    goto label_0x5793fc;                                        // 0x00579398: b 0x5793fc
    /* nop */                                                   // 0x0057939c: nop 
label_0x5793a0:
    v0 = a0 & 0x10;                                             // 0x005793a0: andi $v0, $a0, 0x10
    if (v0 == 0) goto label_0x5793b8;                           // 0x005793a4: beqz $v0, 0x5793b8
    at = 0x31 << 16;                                            // 0x005793a8: lui $at, 0x31
    v0 = 1;                                                     // 0x005793ac: addiu $v0, $zero, 1
    goto label_0x5793e0;                                        // 0x005793b0: b 0x5793e0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005793b4: sh $v0, 0xc($s0)
label_0x5793b8:
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x005793b8: lw $v1, 0x35f0($at)
    v0 = v1 & 8;                                                // 0x005793bc: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x5793d4;                           // 0x005793c0: beqz $v0, 0x5793d4
    v0 = v1 & 4;                                                // 0x005793c4: andi $v0, $v1, 4
    v0 = 1;                                                     // 0x005793c8: addiu $v0, $zero, 1
    goto label_0x5793e0;                                        // 0x005793cc: b 0x5793e0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005793d0: sh $v0, 0xc($s0)
label_0x5793d4:
    if (v0 == 0) goto label_0x5793e0;                           // 0x005793d4: beqz $v0, 0x5793e0
    /* nop */                                                   // 0x005793d8: nop 
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005793dc: sh $zero, 0xc($s0)
label_0x5793e0:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005793e0: lh $v1, 0xc($s0)
    v0 = a3 & 0xff;                                             // 0x005793e4: andi $v0, $a3, 0xff
    if (v1 == v0) goto label_0x5793fc;                          // 0x005793e8: beq $v1, $v0, 0x5793fc
    /* nop */                                                   // 0x005793ec: nop 
    a0 = 0xb;                                                   // 0x005793f0: addiu $a0, $zero, 0xb
    func_001b7f90();  // 1b7f90                                 // 0x005793f4: jal 0x1b7f90
    a1 = 0;                                                     // 0x005793f8: move $a1, $zero
label_0x5793fc:
    a2 = 0x58 << 16;                                            // 0x005793fc: lui $a2, 0x58
    v0 = 1;                                                     // 0x00579400: addiu $v0, $zero, 1
    at = 0x39 << 16;                                            // 0x00579404: lui $at, 0x39
    a0 = 0;                                                     // 0x00579408: move $a0, $zero
    g_00388dd0 = v0;  // Global at 0x00388dd0                   // 0x0057940c: sw $v0, -0x7230($at)
    a1 = s0;                                                    // 0x00579410: move $a1, $s0
    func_00590520();  // 590520                                 // 0x00579414: jal 0x590520
    a2 = 0x00579430;  // a2 + -0x6bd0                           // 0x00579418: addiu $a2, $a2, -0x6bd0
    v0 = *(int8_t*)((s0) + 4);                                  // 0x0057941c: lb $v0, 4($s0)
label_0x579420:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00579420: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00579424: lq $s0, 0($sp)
    return;                                                     // 0x00579428: jr $ra
    sp = sp + 0x20;                                             // 0x0057942c: addiu $sp, $sp, 0x20
}