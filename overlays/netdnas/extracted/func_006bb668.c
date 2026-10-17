void func_006bb668() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bb668: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bb66c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bb670: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bb674: sd $ra, 0x10($sp)
    func_006ee688();  // 6ee688                                 // 0x006bb678: jal 0x6ee688
    s0 = a0;                                                    // 0x006bb67c: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x006bb680: lui $a1, 0x75
    a0 = v0;                                                    // 0x006bb684: move $a0, $v0
    func_0010ab20();  // 10ab20                                 // 0x006bb688: jal 0x10ab20
    a1 = 0x0074b348;  // a1 + -0x4cb8                           // 0x006bb68c: addiu $a1, $a1, -0x4cb8
    if (v0 != 0) goto label_0x6bb6a0;                           // 0x006bb690: bnez $v0, 0x6bb6a0
    v1 = 0x7c << 16;                                            // 0x006bb694: lui $v1, 0x7c
    goto label_0x6bb6f4;                                        // 0x006bb698: b 0x6bb6f4
    v0 = 2;                                                     // 0x006bb69c: addiu $v0, $zero, 2
label_0x6bb6a0:
    func_006ee688();  // 6ee688                                 // 0x006bb6a0: jal 0x6ee688
    a0 = s0;                                                    // 0x006bb6a4: move $a0, $s0
    a1 = 0x75 << 16;                                            // 0x006bb6a8: lui $a1, 0x75
    a0 = v0;                                                    // 0x006bb6ac: move $a0, $v0
    func_0010ab20();  // 10ab20                                 // 0x006bb6b0: jal 0x10ab20
    a1 = 0x0074b350;  // a1 + -0x4cb0                           // 0x006bb6b4: addiu $a1, $a1, -0x4cb0
    if (v0 != 0) goto label_0x6bb6c8;                           // 0x006bb6b8: bnez $v0, 0x6bb6c8
    v1 = 0x7c << 16;                                            // 0x006bb6bc: lui $v1, 0x7c
    goto label_0x6bb6f4;                                        // 0x006bb6c0: b 0x6bb6f4
    v0 = 3;                                                     // 0x006bb6c4: addiu $v0, $zero, 3
label_0x6bb6c8:
    func_006ee688();  // 6ee688                                 // 0x006bb6c8: jal 0x6ee688
    a0 = s0;                                                    // 0x006bb6cc: move $a0, $s0
    a1 = 0x75 << 16;                                            // 0x006bb6d0: lui $a1, 0x75
    a0 = v0;                                                    // 0x006bb6d4: move $a0, $v0
    func_0010ab20();  // 10ab20                                 // 0x006bb6d8: jal 0x10ab20
    a1 = 0x0074b358;  // a1 + -0x4ca8                           // 0x006bb6dc: addiu $a1, $a1, -0x4ca8
    if (v0 != 0) goto label_0x6bb6f0;                           // 0x006bb6e0: bnez $v0, 0x6bb6f0
    v1 = 0x7c << 16;                                            // 0x006bb6e4: lui $v1, 0x7c
    goto label_0x6bb6f4;                                        // 0x006bb6e8: b 0x6bb6f4
    v0 = 1;                                                     // 0x006bb6ec: addiu $v0, $zero, 1
label_0x6bb6f0:
    v0 = -1;                                                    // 0x006bb6f0: addiu $v0, $zero, -1
label_0x6bb6f4:
    g_007c05f4 = v0;  // Global at 0x007c05f4                   // 0x006bb6f4: sw $v0, 0x5f4($v1)
    s1 = 0x74 << 16;                                            // 0x006bb6f8: lui $s1, 0x74
    v0 = g_00740720;  // Global at 0x00740720                   // 0x006bb6fc: lw $v0, 0x720($s1)
    if (v0 <= 0) goto label_0x6bb750;                           // 0x006bb700: blez $v0, 0x6bb750
    v0 = 0x74 << 16;                                            // 0x006bb704: lui $v0, 0x74
    a0 = 3;                                                     // 0x006bb708: addiu $a0, $zero, 3
    v1 = g_00740728;  // Global at 0x00740728                   // 0x006bb70c: lw $v1, 0x728($v0)
    if (v1 != a0) goto label_0x6bb750;                          // 0x006bb710: bne $v1, $a0, 0x6bb750
    /* nop */                                                   // 0x006bb714: nop 
    func_006bcd48();  // 6bcd48                                 // 0x006bb718: jal 0x6bcd48
    /* nop */                                                   // 0x006bb71c: nop 
    v0 = 0x7c << 16;                                            // 0x006bb720: lui $v0, 0x7c
    a1 = 0x007c0800;  // v0 + 0x800                             // 0x006bb724: addiu $a1, $v0, 0x800
    a0 = 0;                                                     // 0x006bb728: move $a0, $zero
    /* nop */                                                   // 0x006bb72c: nop 
label_0x6bb730:
    v1 = a1 + a0;                                               // 0x006bb730: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006bb734: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x32) ? 1 : 0;               // 0x006bb738: sltiu $v0, $a0, 0x32
    /* nop */                                                   // 0x006bb73c: nop 
    /* nop */                                                   // 0x006bb740: nop 
    if (v0 != 0) goto label_0x6bb730;                           // 0x006bb744: bnez $v0, 0x6bb730
    *(uint8_t*)(v1) = 0;                                        // 0x006bb748: sb $zero, 0($v1)
    *(uint32_t*)((s1) + 0x720) = 0;                             // 0x006bb74c: sw $zero, 0x720($s1)
label_0x6bb750:
    func_006ee960();  // 6ee960                                 // 0x006bb750: jal 0x6ee960
    a0 = s0;                                                    // 0x006bb754: move $a0, $s0
    a0 = v0;                                                    // 0x006bb758: move $a0, $v0
    v0 = 0x7c << 16;                                            // 0x006bb75c: lui $v0, 0x7c
    a1 = 0x007c07f8;  // v0 + 0x7f8                             // 0x006bb760: addiu $a1, $v0, 0x7f8
    v1 = g_007c07f8;  // Global at 0x007c07f8                   // 0x006bb764: lw $v1, 0($a1)
    if (v1 != a0) goto label_0x6bb7b0;                          // 0x006bb768: bne $v1, $a0, 0x6bb7b0
    v0 = (a0 < 0x1132) ? 1 : 0;                                 // 0x006bb76c: slti $v0, $a0, 0x1132
    a2 = 0x74 << 16;                                            // 0x006bb770: lui $a2, 0x74
    v0 = g_00740714;  // Global at 0x00740714                   // 0x006bb774: lw $v0, 0x714($a2)
    if (v0 == 0) goto label_0x6bbbd0;                           // 0x006bb778: beqz $v0, 0x6bbbd0
    v0 = 0x7c << 16;                                            // 0x006bb77c: lui $v0, 0x7c
    a0 = 0;                                                     // 0x006bb780: move $a0, $zero
    a1 = 0x007c05f8;  // v0 + 0x5f8                             // 0x006bb784: addiu $a1, $v0, 0x5f8
label_0x6bb788:
    v1 = a1 + a0;                                               // 0x006bb788: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006bb78c: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x100) ? 1 : 0;              // 0x006bb790: sltiu $v0, $a0, 0x100
    /* nop */                                                   // 0x006bb794: nop 
    /* nop */                                                   // 0x006bb798: nop 
    if (v0 != 0) goto label_0x6bb788;                           // 0x006bb79c: bnez $v0, 0x6bb788
    *(uint8_t*)(v1) = 0;                                        // 0x006bb7a0: sb $zero, 0($v1)
    goto label_0x6bbbd0;                                        // 0x006bb7a4: b 0x6bbbd0
    *(uint32_t*)((a2) + 0x714) = 0;                             // 0x006bb7a8: sw $zero, 0x714($a2)
    /* nop */                                                   // 0x006bb7ac: nop 
label_0x6bb7b0:
    if (v0 == 0) goto label_0x6bb8e8;                           // 0x006bb7b0: beqz $v0, 0x6bb8e8
    *(uint32_t*)(a1) = a0;                                      // 0x006bb7b4: sw $a0, 0($a1)
    v0 = (a0 < 0x1130) ? 1 : 0;                                 // 0x006bb7b8: slti $v0, $a0, 0x1130
    if (v0 == 0) goto label_0x6bba18;                           // 0x006bb7bc: beqz $v0, 0x6bba18
    v0 = (a0 < 0x1054) ? 1 : 0;                                 // 0x006bb7c0: slti $v0, $a0, 0x1054
    if (v0 == 0) goto label_0x6bb850;                           // 0x006bb7c4: beqz $v0, 0x6bb850
    v0 = 0x1090;                                                // 0x006bb7c8: addiu $v0, $zero, 0x1090
    v0 = (a0 < 0x1050) ? 1 : 0;                                 // 0x006bb7cc: slti $v0, $a0, 0x1050
    if (v0 == 0) goto label_0x6bbad4;                           // 0x006bb7d0: beqz $v0, 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bb7d4: lui $s1, 0x74
    v0 = (a0 < 0x1022) ? 1 : 0;                                 // 0x006bb7d8: slti $v0, $a0, 0x1022
    if (v0 == 0) goto label_0x6bb818;                           // 0x006bb7dc: beqz $v0, 0x6bb818
    v0 = (a0 < 0x1030) ? 1 : 0;                                 // 0x006bb7e0: slti $v0, $a0, 0x1030
    v0 = (a0 < 0x1020) ? 1 : 0;                                 // 0x006bb7e4: slti $v0, $a0, 0x1020
    if (v0 == 0) goto label_0x6bba88;                           // 0x006bb7e8: beqz $v0, 0x6bba88
    v0 = (a0 < 0x1012) ? 1 : 0;                                 // 0x006bb7ec: slti $v0, $a0, 0x1012
    if (v0 == 0) goto label_0x6bbad8;                           // 0x006bb7f0: beqz $v0, 0x6bbad8
    s0 = 0x00740714;  // s1 + 0x714                             // 0x006bb7f4: addiu $s0, $s1, 0x714
    v0 = (a0 < 0x1010) ? 1 : 0;                                 // 0x006bb7f8: slti $v0, $a0, 0x1010
    if (v0 != 0) { a1 = g_00740714;  // Global at 0x00740714 goto label_0x6bbadc; }  // 0x006bb7fc: bnezl $v0, 0x6bbadc
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb800: lw $a1, 0($s0)
    func_006bcdc8();  // 6bcdc8                                 // 0x006bb804: jal 0x6bcdc8
    a0 = 0x30;                                                  // 0x006bb808: addiu $a0, $zero, 0x30
    goto label_0x6bbad4;                                        // 0x006bb80c: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bb810: lui $s1, 0x74
    /* nop */                                                   // 0x006bb814: nop 
label_0x6bb818:
    if (v0 != 0) goto label_0x6bbad4;                           // 0x006bb818: bnez $v0, 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bb81c: lui $s1, 0x74
    v0 = (a0 < 0x1032) ? 1 : 0;                                 // 0x006bb820: slti $v0, $a0, 0x1032
    if (v0 != 0) goto label_0x6bba98;                           // 0x006bb824: bnez $v0, 0x6bba98
    v0 = (a0 < 0x1042) ? 1 : 0;                                 // 0x006bb828: slti $v0, $a0, 0x1042
    if (v0 == 0) goto label_0x6bbad8;                           // 0x006bb82c: beqz $v0, 0x6bbad8
    s0 = 0x00740714;  // s1 + 0x714                             // 0x006bb830: addiu $s0, $s1, 0x714
    v0 = (a0 < 0x1040) ? 1 : 0;                                 // 0x006bb834: slti $v0, $a0, 0x1040
    if (v0 != 0) { a1 = g_00740714;  // Global at 0x00740714 goto label_0x6bbadc; }  // 0x006bb838: bnezl $v0, 0x6bbadc
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb83c: lw $a1, 0($s0)
    func_006bcdc8();  // 6bcdc8                                 // 0x006bb840: jal 0x6bcdc8
    a0 = 0x33;                                                  // 0x006bb844: addiu $a0, $zero, 0x33
    goto label_0x6bbad4;                                        // 0x006bb848: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bb84c: lui $s1, 0x74
label_0x6bb850:
    if (a0 == v0) goto label_0x6bbad0;                          // 0x006bb850: beq $a0, $v0, 0x6bbad0
    v0 = (a0 < 0x1091) ? 1 : 0;                                 // 0x006bb854: slti $v0, $a0, 0x1091
    if (v0 == 0) goto label_0x6bb898;                           // 0x006bb858: beqz $v0, 0x6bb898
    v0 = (a0 < 0x1112) ? 1 : 0;                                 // 0x006bb85c: slti $v0, $a0, 0x1112
    v0 = (a0 < 0x1060) ? 1 : 0;                                 // 0x006bb860: slti $v0, $a0, 0x1060
    if (v0 != 0) goto label_0x6bbad4;                           // 0x006bb864: bnez $v0, 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bb868: lui $s1, 0x74
    v0 = (a0 < 0x1062) ? 1 : 0;                                 // 0x006bb86c: slti $v0, $a0, 0x1062
    if (v0 != 0) goto label_0x6bbaa8;                           // 0x006bb870: bnez $v0, 0x6bbaa8
    v0 = (a0 < 0x1072) ? 1 : 0;                                 // 0x006bb874: slti $v0, $a0, 0x1072
    if (v0 == 0) goto label_0x6bbad8;                           // 0x006bb878: beqz $v0, 0x6bbad8
    s0 = 0x00740714;  // s1 + 0x714                             // 0x006bb87c: addiu $s0, $s1, 0x714
    v0 = (a0 < 0x1070) ? 1 : 0;                                 // 0x006bb880: slti $v0, $a0, 0x1070
    if (v0 != 0) { a1 = g_00740714;  // Global at 0x00740714 goto label_0x6bbadc; }  // 0x006bb884: bnezl $v0, 0x6bbadc
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb888: lw $a1, 0($s0)
    goto label_0x6bbac8;                                        // 0x006bb88c: b 0x6bbac8
    /* nop */                                                   // 0x006bb890: nop 
    /* nop */                                                   // 0x006bb894: nop 
label_0x6bb898:
    if (v0 == 0) goto label_0x6bb8c0;                           // 0x006bb898: beqz $v0, 0x6bb8c0
    v0 = (a0 < 0x1122) ? 1 : 0;                                 // 0x006bb89c: slti $v0, $a0, 0x1122
    v0 = (a0 < 0x1110) ? 1 : 0;                                 // 0x006bb8a0: slti $v0, $a0, 0x1110
    if (v0 == 0) goto label_0x6bba08;                           // 0x006bb8a4: beqz $v0, 0x6bba08
    v0 = 0x1091;                                                // 0x006bb8a8: addiu $v0, $zero, 0x1091
    if (a0 == v0) goto label_0x6bbab8;                          // 0x006bb8ac: beq $a0, $v0, 0x6bbab8
    s1 = 0x74 << 16;                                            // 0x006bb8b0: lui $s1, 0x74
    goto label_0x6bbad8;                                        // 0x006bb8b4: b 0x6bbad8
    s0 = 0x00740714;  // s1 + 0x714                             // 0x006bb8b8: addiu $s0, $s1, 0x714
    /* nop */                                                   // 0x006bb8bc: nop 
label_0x6bb8c0:
    if (v0 == 0) goto label_0x6bbad4;                           // 0x006bb8c0: beqz $v0, 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bb8c4: lui $s1, 0x74
    v0 = (a0 < 0x1120) ? 1 : 0;                                 // 0x006bb8c8: slti $v0, $a0, 0x1120
    if (v0 != 0) goto label_0x6bbad8;                           // 0x006bb8cc: bnez $v0, 0x6bbad8
    s0 = 0x00740714;  // s1 + 0x714                             // 0x006bb8d0: addiu $s0, $s1, 0x714
    func_006bcdc8();  // 6bcdc8                                 // 0x006bb8d4: jal 0x6bcdc8
    a0 = 0x21;                                                  // 0x006bb8d8: addiu $a0, $zero, 0x21
    goto label_0x6bbad4;                                        // 0x006bb8dc: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bb8e0: lui $s1, 0x74
    /* nop */                                                   // 0x006bb8e4: nop 
label_0x6bb8e8:
    v0 = (a0 < 0x1192) ? 1 : 0;                                 // 0x006bb8e8: slti $v0, $a0, 0x1192
    if (v0 == 0) goto label_0x6bb990;                           // 0x006bb8ec: beqz $v0, 0x6bb990
    v0 = (a0 < 0x11c2) ? 1 : 0;                                 // 0x006bb8f0: slti $v0, $a0, 0x11c2
    v0 = (a0 < 0x1190) ? 1 : 0;                                 // 0x006bb8f4: slti $v0, $a0, 0x1190
    if (v0 == 0) goto label_0x6bba48;                           // 0x006bb8f8: beqz $v0, 0x6bba48
    v0 = (a0 < 0x1162) ? 1 : 0;                                 // 0x006bb8fc: slti $v0, $a0, 0x1162
    if (v0 == 0) goto label_0x6bb950;                           // 0x006bb900: beqz $v0, 0x6bb950
    v0 = (a0 < 0x1170) ? 1 : 0;                                 // 0x006bb904: slti $v0, $a0, 0x1170
    v0 = (a0 < 0x1160) ? 1 : 0;                                 // 0x006bb908: slti $v0, $a0, 0x1160
    if (v0 == 0) goto label_0x6bba38;                           // 0x006bb90c: beqz $v0, 0x6bba38
    v0 = (a0 < 0x1140) ? 1 : 0;                                 // 0x006bb910: slti $v0, $a0, 0x1140
    if (v0 != 0) goto label_0x6bbad4;                           // 0x006bb914: bnez $v0, 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bb918: lui $s1, 0x74
    v0 = (a0 < 0x1142) ? 1 : 0;                                 // 0x006bb91c: slti $v0, $a0, 0x1142
    if (v0 != 0) goto label_0x6bba28;                           // 0x006bb920: bnez $v0, 0x6bba28
    v0 = (a0 < 0x1152) ? 1 : 0;                                 // 0x006bb924: slti $v0, $a0, 0x1152
    if (v0 == 0) goto label_0x6bbad8;                           // 0x006bb928: beqz $v0, 0x6bbad8
    s0 = 0x00740714;  // s1 + 0x714                             // 0x006bb92c: addiu $s0, $s1, 0x714
    v0 = (a0 < 0x1150) ? 1 : 0;                                 // 0x006bb930: slti $v0, $a0, 0x1150
    if (v0 != 0) { a1 = g_00740714;  // Global at 0x00740714 goto label_0x6bbadc; }  // 0x006bb934: bnezl $v0, 0x6bbadc
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb938: lw $a1, 0($s0)
    func_006bcdc8();  // 6bcdc8                                 // 0x006bb93c: jal 0x6bcdc8
    a0 = 0x23;                                                  // 0x006bb940: addiu $a0, $zero, 0x23
    goto label_0x6bbad4;                                        // 0x006bb944: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bb948: lui $s1, 0x74
    /* nop */                                                   // 0x006bb94c: nop 
label_0x6bb950:
    if (v0 != 0) goto label_0x6bbad4;                           // 0x006bb950: bnez $v0, 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bb954: lui $s1, 0x74
    v0 = (a0 < 0x1173) ? 1 : 0;                                 // 0x006bb958: slti $v0, $a0, 0x1173
    if (v0 != 0) goto label_0x6bbad8;                           // 0x006bb95c: bnez $v0, 0x6bbad8
    s0 = 0x00740714;  // s1 + 0x714                             // 0x006bb960: addiu $s0, $s1, 0x714
    v0 = (a0 < 0x1182) ? 1 : 0;                                 // 0x006bb964: slti $v0, $a0, 0x1182
    if (v0 == 0) { a1 = g_00740714;  // Global at 0x00740714 goto label_0x6bbadc; }  // 0x006bb968: beqzl $v0, 0x6bbadc
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb96c: lw $a1, 0($s0)
    v0 = (a0 < 0x1180) ? 1 : 0;                                 // 0x006bb970: slti $v0, $a0, 0x1180
    if (v0 != 0) { a1 = g_00740714;  // Global at 0x00740714 goto label_0x6bbadc; }  // 0x006bb974: bnezl $v0, 0x6bbadc
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb978: lw $a1, 0($s0)
    func_006bcdc8();  // 6bcdc8                                 // 0x006bb97c: jal 0x6bcdc8
    a0 = 0x26;                                                  // 0x006bb980: addiu $a0, $zero, 0x26
    goto label_0x6bbad4;                                        // 0x006bb984: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bb988: lui $s1, 0x74
    /* nop */                                                   // 0x006bb98c: nop 
label_0x6bb990:
    if (v0 == 0) goto label_0x6bb9e0;                           // 0x006bb990: beqz $v0, 0x6bb9e0
    v0 = (a0 < 0x11d0) ? 1 : 0;                                 // 0x006bb994: slti $v0, $a0, 0x11d0
    v0 = (a0 < 0x11c0) ? 1 : 0;                                 // 0x006bb998: slti $v0, $a0, 0x11c0
    if (v0 == 0) goto label_0x6bba68;                           // 0x006bb99c: beqz $v0, 0x6bba68
    v0 = (a0 < 0x11a0) ? 1 : 0;                                 // 0x006bb9a0: slti $v0, $a0, 0x11a0
    if (v0 != 0) goto label_0x6bbad4;                           // 0x006bb9a4: bnez $v0, 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bb9a8: lui $s1, 0x74
    v0 = (a0 < 0x11a2) ? 1 : 0;                                 // 0x006bb9ac: slti $v0, $a0, 0x11a2
    if (v0 != 0) goto label_0x6bba58;                           // 0x006bb9b0: bnez $v0, 0x6bba58
    v0 = (a0 < 0x11b2) ? 1 : 0;                                 // 0x006bb9b4: slti $v0, $a0, 0x11b2
    if (v0 == 0) goto label_0x6bbad8;                           // 0x006bb9b8: beqz $v0, 0x6bbad8
    s0 = 0x00740714;  // s1 + 0x714                             // 0x006bb9bc: addiu $s0, $s1, 0x714
    v0 = (a0 < 0x11b0) ? 1 : 0;                                 // 0x006bb9c0: slti $v0, $a0, 0x11b0
    if (v0 != 0) { a1 = g_00740714;  // Global at 0x00740714 goto label_0x6bbadc; }  // 0x006bb9c4: bnezl $v0, 0x6bbadc
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb9c8: lw $a1, 0($s0)
    func_006bcdc8();  // 6bcdc8                                 // 0x006bb9cc: jal 0x6bcdc8
    a0 = 0x28;                                                  // 0x006bb9d0: addiu $a0, $zero, 0x28
    goto label_0x6bbad4;                                        // 0x006bb9d4: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bb9d8: lui $s1, 0x74
    /* nop */                                                   // 0x006bb9dc: nop 
label_0x6bb9e0:
    if (v0 != 0) goto label_0x6bbad4;                           // 0x006bb9e0: bnez $v0, 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bb9e4: lui $s1, 0x74
    v0 = (a0 < 0x11d2) ? 1 : 0;                                 // 0x006bb9e8: slti $v0, $a0, 0x11d2
    if (v0 != 0) goto label_0x6bba78;                           // 0x006bb9ec: bnez $v0, 0x6bba78
    v0 = (a0 < 0x1212) ? 1 : 0;                                 // 0x006bb9f0: slti $v0, $a0, 0x1212
    if (v0 == 0) goto label_0x6bbad8;                           // 0x006bb9f4: beqz $v0, 0x6bbad8
    s0 = 0x00740714;  // s1 + 0x714                             // 0x006bb9f8: addiu $s0, $s1, 0x714
    v0 = (a0 < 0x1210) ? 1 : 0;                                 // 0x006bb9fc: slti $v0, $a0, 0x1210
    if (v0 != 0) { a1 = g_00740714;  // Global at 0x00740714 goto label_0x6bbadc; }  // 0x006bba00: bnezl $v0, 0x6bbadc
    /* (delay slot executed only when the branch above is taken) */  // 0x006bba04: lw $a1, 0($s0)
label_0x6bba08:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bba08: jal 0x6bcdc8
    a0 = 0x20;                                                  // 0x006bba0c: addiu $a0, $zero, 0x20
    goto label_0x6bbad4;                                        // 0x006bba10: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bba14: lui $s1, 0x74
label_0x6bba18:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bba18: jal 0x6bcdc8
    a0 = 0x22;                                                  // 0x006bba1c: addiu $a0, $zero, 0x22
    goto label_0x6bbad4;                                        // 0x006bba20: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bba24: lui $s1, 0x74
label_0x6bba28:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bba28: jal 0x6bcdc8
    a0 = 0x25;                                                  // 0x006bba2c: addiu $a0, $zero, 0x25
    goto label_0x6bbad4;                                        // 0x006bba30: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bba34: lui $s1, 0x74
label_0x6bba38:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bba38: jal 0x6bcdc8
    a0 = 0x24;                                                  // 0x006bba3c: addiu $a0, $zero, 0x24
    goto label_0x6bbad4;                                        // 0x006bba40: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bba44: lui $s1, 0x74
label_0x6bba48:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bba48: jal 0x6bcdc8
    a0 = 0x27;                                                  // 0x006bba4c: addiu $a0, $zero, 0x27
    goto label_0x6bbad4;                                        // 0x006bba50: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bba54: lui $s1, 0x74
label_0x6bba58:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bba58: jal 0x6bcdc8
    a0 = 0x10;                                                  // 0x006bba5c: addiu $a0, $zero, 0x10
    goto label_0x6bbad4;                                        // 0x006bba60: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bba64: lui $s1, 0x74
label_0x6bba68:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bba68: jal 0x6bcdc8
    a0 = 0x11;                                                  // 0x006bba6c: addiu $a0, $zero, 0x11
    goto label_0x6bbad4;                                        // 0x006bba70: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bba74: lui $s1, 0x74
label_0x6bba78:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bba78: jal 0x6bcdc8
    a0 = 0x29;                                                  // 0x006bba7c: addiu $a0, $zero, 0x29
    goto label_0x6bbad4;                                        // 0x006bba80: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bba84: lui $s1, 0x74
label_0x6bba88:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bba88: jal 0x6bcdc8
    a0 = 0x31;                                                  // 0x006bba8c: addiu $a0, $zero, 0x31
    goto label_0x6bbad4;                                        // 0x006bba90: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bba94: lui $s1, 0x74
label_0x6bba98:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bba98: jal 0x6bcdc8
    a0 = 0x32;                                                  // 0x006bba9c: addiu $a0, $zero, 0x32
    goto label_0x6bbad4;                                        // 0x006bbaa0: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bbaa4: lui $s1, 0x74
label_0x6bbaa8:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbaa8: jal 0x6bcdc8
    a0 = 0x34;                                                  // 0x006bbaac: addiu $a0, $zero, 0x34
    goto label_0x6bbad4;                                        // 0x006bbab0: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bbab4: lui $s1, 0x74
label_0x6bbab8:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbab8: jal 0x6bcdc8
    a0 = 0x36;                                                  // 0x006bbabc: addiu $a0, $zero, 0x36
    goto label_0x6bbad4;                                        // 0x006bbac0: b 0x6bbad4
    s1 = 0x74 << 16;                                            // 0x006bbac4: lui $s1, 0x74
label_0x6bbac8:
    func_006bcdc8();  // 6bcdc8                                 // 0x006bbac8: jal 0x6bcdc8
    a0 = 0x35;                                                  // 0x006bbacc: addiu $a0, $zero, 0x35
label_0x6bbad0:
    s1 = 0x74 << 16;                                            // 0x006bbad0: lui $s1, 0x74
label_0x6bbad4:
    s0 = 0x00740714;  // s1 + 0x714                             // 0x006bbad4: addiu $s0, $s1, 0x714
label_0x6bbad8:
    a1 = g_00740714;  // Global at 0x00740714                   // 0x006bbad8: lw $a1, 0($s0)
label_0x6bbadc:
    if (a1 <= 0) { s1 = 0x74 << 16; goto label_0x6bbb6c; }      // 0x006bbadc: blezl $a1, 0x6bbb6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbae0: lui $s1, 0x74
    v0 = 0x74 << 16;                                            // 0x006bbae4: lui $v0, 0x74
    a0 = 3;                                                     // 0x006bbae8: addiu $a0, $zero, 3
    v1 = g_00740728;  // Global at 0x00740728                   // 0x006bbaec: lw $v1, 0x728($v0)
    if (v1 != a0) goto label_0x6bbb04;                          // 0x006bbaf0: bne $v1, $a0, 0x6bbb04
    /* nop */                                                   // 0x006bbaf4: nop 
    func_006bcd48();  // 6bcd48                                 // 0x006bbaf8: jal 0x6bcd48
    /* nop */                                                   // 0x006bbafc: nop 
    a1 = g_00740714;  // Global at 0x00740714                   // 0x006bbb00: lw $a1, 0($s0)
label_0x6bbb04:
    if (a1 == 0) goto label_0x6bbb68;                           // 0x006bbb04: beqz $a1, 0x6bbb68
    v0 = 0x7c << 16;                                            // 0x006bbb08: lui $v0, 0x7c
    a0 = 0;                                                     // 0x006bbb0c: move $a0, $zero
    a1 = 0x007c0838;  // v0 + 0x838                             // 0x006bbb10: addiu $a1, $v0, 0x838
    /* nop */                                                   // 0x006bbb14: nop 
label_0x6bbb18:
    v1 = a1 + a0;                                               // 0x006bbb18: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006bbb1c: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x100) ? 1 : 0;              // 0x006bbb20: sltiu $v0, $a0, 0x100
    /* nop */                                                   // 0x006bbb24: nop 
    /* nop */                                                   // 0x006bbb28: nop 
    if (v0 != 0) goto label_0x6bbb18;                           // 0x006bbb2c: bnez $v0, 0x6bbb18
    *(uint8_t*)(v1) = 0;                                        // 0x006bbb30: sb $zero, 0($v1)
    v0 = 0x74 << 16;                                            // 0x006bbb34: lui $v0, 0x74
    v1 = 0x7c << 16;                                            // 0x006bbb38: lui $v1, 0x7c
    g_00740724 = 0;  // Global at 0x00740724                    // 0x006bbb3c: sw $zero, 0x724($v0)
    a1 = 0x007c05f8;  // v1 + 0x5f8                             // 0x006bbb40: addiu $a1, $v1, 0x5f8
    a0 = 0;                                                     // 0x006bbb44: move $a0, $zero
label_0x6bbb48:
    v1 = a1 + a0;                                               // 0x006bbb48: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006bbb4c: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x100) ? 1 : 0;              // 0x006bbb50: sltiu $v0, $a0, 0x100
    /* nop */                                                   // 0x006bbb54: nop 
    /* nop */                                                   // 0x006bbb58: nop 
    if (v0 != 0) goto label_0x6bbb48;                           // 0x006bbb5c: bnez $v0, 0x6bbb48
    *(uint8_t*)(v1) = 0;                                        // 0x006bbb60: sb $zero, 0($v1)
    *(uint32_t*)((s1) + 0x714) = 0;                             // 0x006bbb64: sw $zero, 0x714($s1)
label_0x6bbb68:
    s1 = 0x74 << 16;                                            // 0x006bbb68: lui $s1, 0x74
label_0x6bbb6c:
    s0 = 0x00740718;  // s1 + 0x718                             // 0x006bbb6c: addiu $s0, $s1, 0x718
    a1 = g_00740718;  // Global at 0x00740718                   // 0x006bbb70: lw $a1, 0($s0)
    if (a1 <= 0) { s0 = *(int64_t*)(sp); goto label_0x6bbbd4; } // 0x006bbb74: blezl $a1, 0x6bbbd4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbb78: ld $s0, 0($sp)
    v0 = 0x74 << 16;                                            // 0x006bbb7c: lui $v0, 0x74
    a0 = 3;                                                     // 0x006bbb80: addiu $a0, $zero, 3
    v1 = g_00740728;  // Global at 0x00740728                   // 0x006bbb84: lw $v1, 0x728($v0)
    if (v1 != a0) goto label_0x6bbb9c;                          // 0x006bbb88: bne $v1, $a0, 0x6bbb9c
    /* nop */                                                   // 0x006bbb8c: nop 
    func_006bcd48();  // 6bcd48                                 // 0x006bbb90: jal 0x6bcd48
    /* nop */                                                   // 0x006bbb94: nop 
    a1 = *(int32_t*)(s0);                                       // 0x006bbb98: lw $a1, 0($s0)
label_0x6bbb9c:
    if (a1 == 0) goto label_0x6bbbd0;                           // 0x006bbb9c: beqz $a1, 0x6bbbd0
    v0 = 0x7c << 16;                                            // 0x006bbba0: lui $v0, 0x7c
    a0 = 0;                                                     // 0x006bbba4: move $a0, $zero
    a1 = 0x007c06f8;  // v0 + 0x6f8                             // 0x006bbba8: addiu $a1, $v0, 0x6f8
    /* nop */                                                   // 0x006bbbac: nop 
label_0x6bbbb0:
    v1 = a1 + a0;                                               // 0x006bbbb0: addu $v1, $a1, $a0
    a0 = a0 + 1;                                                // 0x006bbbb4: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x100) ? 1 : 0;              // 0x006bbbb8: sltiu $v0, $a0, 0x100
    /* nop */                                                   // 0x006bbbbc: nop 
    /* nop */                                                   // 0x006bbbc0: nop 
    if (v0 != 0) goto label_0x6bbbb0;                           // 0x006bbbc4: bnez $v0, 0x6bbbb0
    *(uint8_t*)(v1) = 0;                                        // 0x006bbbc8: sb $zero, 0($v1)
    *(uint32_t*)((s1) + 0x718) = 0;                             // 0x006bbbcc: sw $zero, 0x718($s1)
label_0x6bbbd0:
    s0 = *(int64_t*)(sp);                                       // 0x006bbbd0: ld $s0, 0($sp)
label_0x6bbbd4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bbbd4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bbbd8: ld $ra, 0x10($sp)
    return;                                                     // 0x006bbbdc: jr $ra
    sp = sp + 0x20;                                             // 0x006bbbe0: addiu $sp, $sp, 0x20
}