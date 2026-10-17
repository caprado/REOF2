void func_006bb700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bb700: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006bb704: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bb708: sd $s2, 0x20($sp)
    s0 = a1;                                                    // 0x006bb70c: move $s0, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006bb710: sd $ra, 0x40($sp)
    s2 = a2;                                                    // 0x006bb714: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006bb718: sd $s3, 0x30($sp)
    v0 = s0 & 0x4000;                                           // 0x006bb71c: andi $v0, $s0, 0x4000
    if (v0 == 0) goto label_0x6bbbe4;                           // 0x006bb720: beqz $v0, 0x6bbbe4
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bb724: sd $s1, 0x10($sp)
    s3 = s0 & 8;                                                // 0x006bb728: andi $s3, $s0, 8
    if (s3 == 0) goto label_0x6bb914;                           // 0x006bb72c: beqz $s3, 0x6bb914
    v1 = s2 & 0xff;                                             // 0x006bb730: andi $v1, $s2, 0xff
    v0 = ((unsigned)v1 < (unsigned)0x65) ? 1 : 0;               // 0x006bb734: sltiu $v0, $v1, 0x65
    if (v0 == 0) goto label_0x6bb914;                           // 0x006bb738: beqz $v0, 0x6bb914
    v0 = 0x71 << 16;                                            // 0x006bb73c: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x006bb740: sll $v1, $v1, 2
    v0 = 0x00709cb0;  // v0 + -0x6350                           // 0x006bb744: addiu $v0, $v0, -0x6350
    v1 = v1 + v0;                                               // 0x006bb748: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006bb74c: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006bb750: jr $a0
    /* nop */                                                   // 0x006bb754: nop 
label_0x6bb758:
    func_006bc778();  // 6bc778                                 // 0x006bb758: jal 0x6bc778
    a0 = 0x40;                                                  // 0x006bb75c: addiu $a0, $zero, 0x40
    goto label_0x6bb918;                                        // 0x006bb760: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb764: andi $s1, $s0, 4
label_0x6bb768:
    func_006bc778();  // 6bc778                                 // 0x006bb768: jal 0x6bc778
    a0 = 0x41;                                                  // 0x006bb76c: addiu $a0, $zero, 0x41
    goto label_0x6bb918;                                        // 0x006bb770: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb774: andi $s1, $s0, 4
label_0x6bb778:
    func_006bc778();  // 6bc778                                 // 0x006bb778: jal 0x6bc778
    a0 = 0x42;                                                  // 0x006bb77c: addiu $a0, $zero, 0x42
    goto label_0x6bb918;                                        // 0x006bb780: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb784: andi $s1, $s0, 4
label_0x6bb788:
    func_006bc778();  // 6bc778                                 // 0x006bb788: jal 0x6bc778
    a0 = 0x43;                                                  // 0x006bb78c: addiu $a0, $zero, 0x43
    goto label_0x6bb918;                                        // 0x006bb790: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb794: andi $s1, $s0, 4
label_0x6bb798:
    func_006bc778();  // 6bc778                                 // 0x006bb798: jal 0x6bc778
    a0 = 0x44;                                                  // 0x006bb79c: addiu $a0, $zero, 0x44
    goto label_0x6bb918;                                        // 0x006bb7a0: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb7a4: andi $s1, $s0, 4
label_0x6bb7a8:
    goto label_0x6bb8e4;                                        // 0x006bb7a8: b 0x6bb8e4
    a0 = 0x45;                                                  // 0x006bb7ac: addiu $a0, $zero, 0x45
label_0x6bb7b0:
    func_006bc778();  // 6bc778                                 // 0x006bb7b0: jal 0x6bc778
    a0 = 0x46;                                                  // 0x006bb7b4: addiu $a0, $zero, 0x46
    goto label_0x6bb918;                                        // 0x006bb7b8: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb7bc: andi $s1, $s0, 4
label_0x6bb7c0:
    func_006bc778();  // 6bc778                                 // 0x006bb7c0: jal 0x6bc778
    a0 = 0x47;                                                  // 0x006bb7c4: addiu $a0, $zero, 0x47
    goto label_0x6bb918;                                        // 0x006bb7c8: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb7cc: andi $s1, $s0, 4
label_0x6bb7d0:
    func_006bc778();  // 6bc778                                 // 0x006bb7d0: jal 0x6bc778
    a0 = 0x48;                                                  // 0x006bb7d4: addiu $a0, $zero, 0x48
    goto label_0x6bb918;                                        // 0x006bb7d8: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb7dc: andi $s1, $s0, 4
label_0x6bb7e0:
    func_006bc778();  // 6bc778                                 // 0x006bb7e0: jal 0x6bc778
    a0 = 0x49;                                                  // 0x006bb7e4: addiu $a0, $zero, 0x49
    goto label_0x6bb918;                                        // 0x006bb7e8: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb7ec: andi $s1, $s0, 4
label_0x6bb7f0:
    func_006bc778();  // 6bc778                                 // 0x006bb7f0: jal 0x6bc778
    a0 = 0x4a;                                                  // 0x006bb7f4: addiu $a0, $zero, 0x4a
    goto label_0x6bb918;                                        // 0x006bb7f8: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb7fc: andi $s1, $s0, 4
label_0x6bb800:
    func_006bc778();  // 6bc778                                 // 0x006bb800: jal 0x6bc778
    a0 = 0x4b;                                                  // 0x006bb804: addiu $a0, $zero, 0x4b
    goto label_0x6bb918;                                        // 0x006bb808: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb80c: andi $s1, $s0, 4
label_0x6bb810:
    func_006bc778();  // 6bc778                                 // 0x006bb810: jal 0x6bc778
    a0 = 0x80;                                                  // 0x006bb814: addiu $a0, $zero, 0x80
    goto label_0x6bb918;                                        // 0x006bb818: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb81c: andi $s1, $s0, 4
label_0x6bb820:
    func_006bc778();  // 6bc778                                 // 0x006bb820: jal 0x6bc778
    a0 = 0x81;                                                  // 0x006bb824: addiu $a0, $zero, 0x81
    goto label_0x6bb918;                                        // 0x006bb828: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb82c: andi $s1, $s0, 4
label_0x6bb830:
    func_006bc778();  // 6bc778                                 // 0x006bb830: jal 0x6bc778
    a0 = 0x82;                                                  // 0x006bb834: addiu $a0, $zero, 0x82
    goto label_0x6bb918;                                        // 0x006bb838: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb83c: andi $s1, $s0, 4
label_0x6bb840:
    func_006bc778();  // 6bc778                                 // 0x006bb840: jal 0x6bc778
    a0 = 0x83;                                                  // 0x006bb844: addiu $a0, $zero, 0x83
    goto label_0x6bb918;                                        // 0x006bb848: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb84c: andi $s1, $s0, 4
label_0x6bb850:
    func_006bc778();  // 6bc778                                 // 0x006bb850: jal 0x6bc778
    a0 = 0x84;                                                  // 0x006bb854: addiu $a0, $zero, 0x84
    goto label_0x6bb918;                                        // 0x006bb858: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb85c: andi $s1, $s0, 4
label_0x6bb860:
    func_006bc778();  // 6bc778                                 // 0x006bb860: jal 0x6bc778
    a0 = 0x85;                                                  // 0x006bb864: addiu $a0, $zero, 0x85
    goto label_0x6bb918;                                        // 0x006bb868: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb86c: andi $s1, $s0, 4
label_0x6bb870:
    func_006bc778();  // 6bc778                                 // 0x006bb870: jal 0x6bc778
    a0 = 0x86;                                                  // 0x006bb874: addiu $a0, $zero, 0x86
    goto label_0x6bb918;                                        // 0x006bb878: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb87c: andi $s1, $s0, 4
label_0x6bb880:
    func_006bc778();  // 6bc778                                 // 0x006bb880: jal 0x6bc778
    a0 = 0x87;                                                  // 0x006bb884: addiu $a0, $zero, 0x87
    goto label_0x6bb918;                                        // 0x006bb888: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb88c: andi $s1, $s0, 4
label_0x6bb890:
    func_006bc778();  // 6bc778                                 // 0x006bb890: jal 0x6bc778
    a0 = 0x88;                                                  // 0x006bb894: addiu $a0, $zero, 0x88
    goto label_0x6bb918;                                        // 0x006bb898: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb89c: andi $s1, $s0, 4
label_0x6bb8a0:
    func_006bc778();  // 6bc778                                 // 0x006bb8a0: jal 0x6bc778
    a0 = 0x89;                                                  // 0x006bb8a4: addiu $a0, $zero, 0x89
    goto label_0x6bb918;                                        // 0x006bb8a8: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb8ac: andi $s1, $s0, 4
label_0x6bb8b0:
    func_006bc778();  // 6bc778                                 // 0x006bb8b0: jal 0x6bc778
    a0 = 0x8a;                                                  // 0x006bb8b4: addiu $a0, $zero, 0x8a
    goto label_0x6bb918;                                        // 0x006bb8b8: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb8bc: andi $s1, $s0, 4
label_0x6bb8c0:
    func_006bc778();  // 6bc778                                 // 0x006bb8c0: jal 0x6bc778
    a0 = 0x8b;                                                  // 0x006bb8c4: addiu $a0, $zero, 0x8b
    goto label_0x6bb918;                                        // 0x006bb8c8: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb8cc: andi $s1, $s0, 4
label_0x6bb8d0:
    func_006bc778();  // 6bc778                                 // 0x006bb8d0: jal 0x6bc778
    a0 = 0x60;                                                  // 0x006bb8d4: addiu $a0, $zero, 0x60
    goto label_0x6bb918;                                        // 0x006bb8d8: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb8dc: andi $s1, $s0, 4
label_0x6bb8e0:
    a0 = 0x61;                                                  // 0x006bb8e0: addiu $a0, $zero, 0x61
label_0x6bb8e4:
    func_006bc778();  // 6bc778                                 // 0x006bb8e4: jal 0x6bc778
    s1 = s0 & 4;                                                // 0x006bb8e8: andi $s1, $s0, 4
    v1 = 0x70 << 16;                                            // 0x006bb8ec: lui $v1, 0x70
    v0 = 1;                                                     // 0x006bb8f0: addiu $v0, $zero, 1
    goto label_0x6bb918;                                        // 0x006bb8f4: b 0x6bb918
    g_0070420c = v0;  // Global at 0x0070420c                   // 0x006bb8f8: sw $v0, 0x420c($v1)
label_0x6bb8fc:
    func_006bc778();  // 6bc778                                 // 0x006bb8fc: jal 0x6bc778
    a0 = 0x62;                                                  // 0x006bb900: addiu $a0, $zero, 0x62
    goto label_0x6bb918;                                        // 0x006bb904: b 0x6bb918
    s1 = s0 & 4;                                                // 0x006bb908: andi $s1, $s0, 4
label_0x6bb90c:
    func_006bc778();  // 6bc778                                 // 0x006bb90c: jal 0x6bc778
    a0 = 0x63;                                                  // 0x006bb910: addiu $a0, $zero, 0x63
label_0x6bb914:
    s1 = s0 & 4;                                                // 0x006bb914: andi $s1, $s0, 4
label_0x6bb918:
    if (s1 == 0) goto label_0x6bbafc;                           // 0x006bb918: beqz $s1, 0x6bbafc
    v1 = s2 & 0xff;                                             // 0x006bb91c: andi $v1, $s2, 0xff
    v0 = ((unsigned)v1 < (unsigned)0x65) ? 1 : 0;               // 0x006bb920: sltiu $v0, $v1, 0x65
    if (v0 == 0) goto label_0x6bbafc;                           // 0x006bb924: beqz $v0, 0x6bbafc
    v0 = 0x71 << 16;                                            // 0x006bb928: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x006bb92c: sll $v1, $v1, 2
    v0 = 0x00709e50;  // v0 + -0x61b0                           // 0x006bb930: addiu $v0, $v0, -0x61b0
    v1 = v1 + v0;                                               // 0x006bb934: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006bb938: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006bb93c: jr $a0
    /* nop */                                                   // 0x006bb940: nop 
label_0x6bb944:
    func_006bc778();  // 6bc778                                 // 0x006bb944: jal 0x6bc778
    a0 = 0x50;                                                  // 0x006bb948: addiu $a0, $zero, 0x50
    goto label_0x6bbb00;                                        // 0x006bb94c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bb950: lui $v0, 0x71
label_0x6bb954:
    func_006bc778();  // 6bc778                                 // 0x006bb954: jal 0x6bc778
    a0 = 0x51;                                                  // 0x006bb958: addiu $a0, $zero, 0x51
    goto label_0x6bbb00;                                        // 0x006bb95c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bb960: lui $v0, 0x71
label_0x6bb964:
    func_006bc778();  // 6bc778                                 // 0x006bb964: jal 0x6bc778
    a0 = 0x52;                                                  // 0x006bb968: addiu $a0, $zero, 0x52
    goto label_0x6bbb00;                                        // 0x006bb96c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bb970: lui $v0, 0x71
label_0x6bb974:
    func_006bc778();  // 6bc778                                 // 0x006bb974: jal 0x6bc778
    a0 = 0x53;                                                  // 0x006bb978: addiu $a0, $zero, 0x53
    goto label_0x6bbb00;                                        // 0x006bb97c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bb980: lui $v0, 0x71
label_0x6bb984:
    func_006bc778();  // 6bc778                                 // 0x006bb984: jal 0x6bc778
    a0 = 0x54;                                                  // 0x006bb988: addiu $a0, $zero, 0x54
    goto label_0x6bbb00;                                        // 0x006bb98c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bb990: lui $v0, 0x71
label_0x6bb994:
    func_006bc778();  // 6bc778                                 // 0x006bb994: jal 0x6bc778
    a0 = 0x55;                                                  // 0x006bb998: addiu $a0, $zero, 0x55
    goto label_0x6bbb00;                                        // 0x006bb99c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bb9a0: lui $v0, 0x71
label_0x6bb9a4:
    func_006bc778();  // 6bc778                                 // 0x006bb9a4: jal 0x6bc778
    a0 = 0x56;                                                  // 0x006bb9a8: addiu $a0, $zero, 0x56
    goto label_0x6bbb00;                                        // 0x006bb9ac: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bb9b0: lui $v0, 0x71
label_0x6bb9b4:
    func_006bc778();  // 6bc778                                 // 0x006bb9b4: jal 0x6bc778
    a0 = 0x57;                                                  // 0x006bb9b8: addiu $a0, $zero, 0x57
    goto label_0x6bbb00;                                        // 0x006bb9bc: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bb9c0: lui $v0, 0x71
label_0x6bb9c4:
    func_006bc778();  // 6bc778                                 // 0x006bb9c4: jal 0x6bc778
    a0 = 0x58;                                                  // 0x006bb9c8: addiu $a0, $zero, 0x58
    goto label_0x6bbb00;                                        // 0x006bb9cc: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bb9d0: lui $v0, 0x71
label_0x6bb9d4:
    func_006bc778();  // 6bc778                                 // 0x006bb9d4: jal 0x6bc778
    a0 = 0x59;                                                  // 0x006bb9d8: addiu $a0, $zero, 0x59
    goto label_0x6bbb00;                                        // 0x006bb9dc: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bb9e0: lui $v0, 0x71
label_0x6bb9e4:
    func_006bc778();  // 6bc778                                 // 0x006bb9e4: jal 0x6bc778
    a0 = 0x5a;                                                  // 0x006bb9e8: addiu $a0, $zero, 0x5a
    goto label_0x6bbb00;                                        // 0x006bb9ec: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bb9f0: lui $v0, 0x71
label_0x6bb9f4:
    func_006bc778();  // 6bc778                                 // 0x006bb9f4: jal 0x6bc778
    a0 = 0x5b;                                                  // 0x006bb9f8: addiu $a0, $zero, 0x5b
    goto label_0x6bbb00;                                        // 0x006bb9fc: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bba00: lui $v0, 0x71
label_0x6bba04:
    func_006bc778();  // 6bc778                                 // 0x006bba04: jal 0x6bc778
    a0 = 0x90;                                                  // 0x006bba08: addiu $a0, $zero, 0x90
    goto label_0x6bbb00;                                        // 0x006bba0c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bba10: lui $v0, 0x71
label_0x6bba14:
    func_006bc778();  // 6bc778                                 // 0x006bba14: jal 0x6bc778
    a0 = 0x91;                                                  // 0x006bba18: addiu $a0, $zero, 0x91
    goto label_0x6bbb00;                                        // 0x006bba1c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bba20: lui $v0, 0x71
label_0x6bba24:
    func_006bc778();  // 6bc778                                 // 0x006bba24: jal 0x6bc778
    a0 = 0x92;                                                  // 0x006bba28: addiu $a0, $zero, 0x92
    goto label_0x6bbb00;                                        // 0x006bba2c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bba30: lui $v0, 0x71
label_0x6bba34:
    func_006bc778();  // 6bc778                                 // 0x006bba34: jal 0x6bc778
    a0 = 0x93;                                                  // 0x006bba38: addiu $a0, $zero, 0x93
    goto label_0x6bbb00;                                        // 0x006bba3c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bba40: lui $v0, 0x71
label_0x6bba44:
    func_006bc778();  // 6bc778                                 // 0x006bba44: jal 0x6bc778
    a0 = 0x94;                                                  // 0x006bba48: addiu $a0, $zero, 0x94
    goto label_0x6bbb00;                                        // 0x006bba4c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bba50: lui $v0, 0x71
label_0x6bba54:
    func_006bc778();  // 6bc778                                 // 0x006bba54: jal 0x6bc778
    a0 = 0x95;                                                  // 0x006bba58: addiu $a0, $zero, 0x95
    goto label_0x6bbb00;                                        // 0x006bba5c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bba60: lui $v0, 0x71
label_0x6bba64:
    func_006bc778();  // 6bc778                                 // 0x006bba64: jal 0x6bc778
    a0 = 0x96;                                                  // 0x006bba68: addiu $a0, $zero, 0x96
    goto label_0x6bbb00;                                        // 0x006bba6c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bba70: lui $v0, 0x71
label_0x6bba74:
    func_006bc778();  // 6bc778                                 // 0x006bba74: jal 0x6bc778
    a0 = 0x97;                                                  // 0x006bba78: addiu $a0, $zero, 0x97
    goto label_0x6bbb00;                                        // 0x006bba7c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bba80: lui $v0, 0x71
label_0x6bba84:
    func_006bc778();  // 6bc778                                 // 0x006bba84: jal 0x6bc778
    a0 = 0x98;                                                  // 0x006bba88: addiu $a0, $zero, 0x98
    goto label_0x6bbb00;                                        // 0x006bba8c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bba90: lui $v0, 0x71
label_0x6bba94:
    func_006bc778();  // 6bc778                                 // 0x006bba94: jal 0x6bc778
    a0 = 0x99;                                                  // 0x006bba98: addiu $a0, $zero, 0x99
    goto label_0x6bbb00;                                        // 0x006bba9c: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bbaa0: lui $v0, 0x71
label_0x6bbaa4:
    func_006bc778();  // 6bc778                                 // 0x006bbaa4: jal 0x6bc778
    a0 = 0x9a;                                                  // 0x006bbaa8: addiu $a0, $zero, 0x9a
    goto label_0x6bbb00;                                        // 0x006bbaac: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bbab0: lui $v0, 0x71
label_0x6bbab4:
    func_006bc778();  // 6bc778                                 // 0x006bbab4: jal 0x6bc778
    a0 = 0x9b;                                                  // 0x006bbab8: addiu $a0, $zero, 0x9b
    goto label_0x6bbb00;                                        // 0x006bbabc: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bbac0: lui $v0, 0x71
label_0x6bbac4:
    func_006bc778();  // 6bc778                                 // 0x006bbac4: jal 0x6bc778
    a0 = 0x70;                                                  // 0x006bbac8: addiu $a0, $zero, 0x70
    goto label_0x6bbb00;                                        // 0x006bbacc: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bbad0: lui $v0, 0x71
label_0x6bbad4:
    func_006bc778();  // 6bc778                                 // 0x006bbad4: jal 0x6bc778
    a0 = 0x71;                                                  // 0x006bbad8: addiu $a0, $zero, 0x71
    goto label_0x6bbb00;                                        // 0x006bbadc: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bbae0: lui $v0, 0x71
label_0x6bbae4:
    func_006bc778();  // 6bc778                                 // 0x006bbae4: jal 0x6bc778
    a0 = 0x72;                                                  // 0x006bbae8: addiu $a0, $zero, 0x72
    goto label_0x6bbb00;                                        // 0x006bbaec: b 0x6bbb00
    v0 = 0x71 << 16;                                            // 0x006bbaf0: lui $v0, 0x71
label_0x6bbaf4:
    func_006bc778();  // 6bc778                                 // 0x006bbaf4: jal 0x6bc778
    a0 = 0x73;                                                  // 0x006bbaf8: addiu $a0, $zero, 0x73
label_0x6bbafc:
    v0 = 0x71 << 16;                                            // 0x006bbafc: lui $v0, 0x71
label_0x6bbb00:
    a0 = 2;                                                     // 0x006bbb00: addiu $a0, $zero, 2
    v1 = g_0070ecec;  // Global at 0x0070ecec                   // 0x006bbb04: lw $v1, -0x1314($v0)
    if (v1 != a0) goto label_0x6bbb54;                          // 0x006bbb08: bne $v1, $a0, 0x6bbb54
    s0 = 0x70 << 16;                                            // 0x006bbb0c: lui $s0, 0x70
    s0 = 0x70 << 16;                                            // 0x006bbb10: lui $s0, 0x70
    v0 = g_00704210;  // Global at 0x00704210                   // 0x006bbb14: lw $v0, 0x4210($s0)
    if (v0 <= 0) goto label_0x6bbbe4;                           // 0x006bbb18: blez $v0, 0x6bbbe4
    v0 = 0x70 << 16;                                            // 0x006bbb1c: lui $v0, 0x70
    a0 = 3;                                                     // 0x006bbb20: addiu $a0, $zero, 3
    v1 = g_00704218;  // Global at 0x00704218                   // 0x006bbb24: lw $v1, 0x4218($v0)
    if (v1 != a0) goto label_0x6bbb3c;                          // 0x006bbb28: bne $v1, $a0, 0x6bbb3c
    a0 = 0x71 << 16;                                            // 0x006bbb2c: lui $a0, 0x71
    func_006bc6f8();  // 6bc6f8                                 // 0x006bbb30: jal 0x6bc6f8
    /* nop */                                                   // 0x006bbb34: nop 
    a0 = 0x71 << 16;                                            // 0x006bbb38: lui $a0, 0x71
label_0x6bbb3c:
    a1 = 0;                                                     // 0x006bbb3c: move $a1, $zero
    a0 = 0x0070eef8;  // a0 + -0x1108                           // 0x006bbb40: addiu $a0, $a0, -0x1108
    func_00107c70();  // 107c70                                 // 0x006bbb44: jal 0x107c70
    a2 = 0x32;                                                  // 0x006bbb48: addiu $a2, $zero, 0x32
    goto label_0x6bbbe4;                                        // 0x006bbb4c: b 0x6bbbe4
    g_00704210 = 0;  // Global at 0x00704210                    // 0x006bbb50: sw $zero, 0x4210($s0)
label_0x6bbb54:
    v0 = g_00704204;  // Global at 0x00704204                   // 0x006bbb54: lw $v0, 0x4204($s0)
    if (v0 <= 0) { s0 = 0x70 << 16; goto label_0x6bbba0; }      // 0x006bbb58: blezl $v0, 0x6bbba0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbb5c: lui $s0, 0x70
    if (s1 == 0) goto label_0x6bbb9c;                           // 0x006bbb60: beqz $s1, 0x6bbb9c
    v0 = 0x70 << 16;                                            // 0x006bbb64: lui $v0, 0x70
    a0 = 3;                                                     // 0x006bbb68: addiu $a0, $zero, 3
    v1 = g_00704218;  // Global at 0x00704218                   // 0x006bbb6c: lw $v1, 0x4218($v0)
    if (v1 != a0) goto label_0x6bbb84;                          // 0x006bbb70: bne $v1, $a0, 0x6bbb84
    a0 = 0x71 << 16;                                            // 0x006bbb74: lui $a0, 0x71
    func_006bc6f8();  // 6bc6f8                                 // 0x006bbb78: jal 0x6bc6f8
    /* nop */                                                   // 0x006bbb7c: nop 
    a0 = 0x71 << 16;                                            // 0x006bbb80: lui $a0, 0x71
label_0x6bbb84:
    a1 = 0;                                                     // 0x006bbb84: move $a1, $zero
    a0 = 0x0070ecf0;  // a0 + -0x1310                           // 0x006bbb88: addiu $a0, $a0, -0x1310
    func_00107c70();  // 107c70                                 // 0x006bbb8c: jal 0x107c70
    a2 = 0x100;                                                 // 0x006bbb90: addiu $a2, $zero, 0x100
    goto label_0x6bbbe4;                                        // 0x006bbb94: b 0x6bbbe4
    g_00704204 = 0;  // Global at 0x00704204                    // 0x006bbb98: sw $zero, 0x4204($s0)
label_0x6bbb9c:
    s0 = 0x70 << 16;                                            // 0x006bbb9c: lui $s0, 0x70
label_0x6bbba0:
    v0 = g_00704208;  // Global at 0x00704208                   // 0x006bbba0: lw $v0, 0x4208($s0)
    if (v0 <= 0) goto label_0x6bbbe8;                           // 0x006bbba4: blez $v0, 0x6bbbe8
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bbba8: ld $ra, 0x40($sp)
    if (s3 == 0) goto label_0x6bbbe8;                           // 0x006bbbac: beqz $s3, 0x6bbbe8
    v0 = 0x70 << 16;                                            // 0x006bbbb0: lui $v0, 0x70
    a0 = 3;                                                     // 0x006bbbb4: addiu $a0, $zero, 3
    v1 = g_00704218;  // Global at 0x00704218                   // 0x006bbbb8: lw $v1, 0x4218($v0)
    if (v1 != a0) goto label_0x6bbbd0;                          // 0x006bbbbc: bne $v1, $a0, 0x6bbbd0
    a0 = 0x71 << 16;                                            // 0x006bbbc0: lui $a0, 0x71
    func_006bc6f8();  // 6bc6f8                                 // 0x006bbbc4: jal 0x6bc6f8
    /* nop */                                                   // 0x006bbbc8: nop 
    a0 = 0x71 << 16;                                            // 0x006bbbcc: lui $a0, 0x71
label_0x6bbbd0:
    a1 = 0;                                                     // 0x006bbbd0: move $a1, $zero
    a0 = 0x0070edf0;  // a0 + -0x1210                           // 0x006bbbd4: addiu $a0, $a0, -0x1210
    func_00107c70();  // 107c70                                 // 0x006bbbd8: jal 0x107c70
    a2 = 0x100;                                                 // 0x006bbbdc: addiu $a2, $zero, 0x100
    g_00704208 = 0;  // Global at 0x00704208                    // 0x006bbbe0: sw $zero, 0x4208($s0)
label_0x6bbbe4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bbbe4: ld $ra, 0x40($sp)
label_0x6bbbe8:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006bbbe8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bbbec: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bbbf0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bbbf4: ld $s0, 0($sp)
    return;                                                     // 0x006bbbf8: jr $ra
    sp = sp + 0x50;                                             // 0x006bbbfc: addiu $sp, $sp, 0x50
}