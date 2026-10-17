void func_006bb7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x006bb7e0: addiu $sp, $sp, -0x130
    at = 0x76 << 16;                                            // 0x006bb7e4: lui $at, 0x76
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bb7e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bb7ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bb7f0: sq $s0, 0($sp)
    s1 = 0x76 << 16;                                            // 0x006bb7f4: lui $s1, 0x76
    v1 = g_00767020;  // Global at 0x00767020                   // 0x006bb7f8: lw $v1, 0x7020($at)
    if (v1 == 0) goto label_0x6bb9e4;                           // 0x006bb7fc: beqz $v1, 0x6bb9e4
    s1 = 0x00767020;  // s1 + 0x7020                            // 0x006bb800: addiu $s1, $s1, 0x7020
    v1 = g_00767028;  // Global at 0x00767028                   // 0x006bb804: lw $v1, 8($s1)
    if (v1 != 0) goto label_0x6bb82c;                           // 0x006bb808: bnez $v1, 0x6bb82c
    /* nop */                                                   // 0x006bb80c: nop 
    func_006b53a0();  // 6b53a0                                 // 0x006bb810: jal 0x6b53a0
    /* nop */                                                   // 0x006bb814: nop 
    at = 0x31 << 16;                                            // 0x006bb818: lui $at, 0x31
    g_003137ca = 0;  // Global at 0x003137ca                    // 0x006bb81c: sb $zero, 0x37ca($at)
    at = 0x31 << 16;                                            // 0x006bb820: lui $at, 0x31
    goto label_0x6bb9e4;                                        // 0x006bb824: b 0x6bb9e4
    g_003137de = 0;  // Global at 0x003137de                    // 0x006bb828: sb $zero, 0x37de($at)
label_0x6bb82c:
    v1 = v1 + -1;                                               // 0x006bb82c: addiu $v1, $v1, -1
    at = 0x31 << 16;                                            // 0x006bb830: lui $at, 0x31
    g_00767028 = v1;  // Global at 0x00767028                   // 0x006bb834: sw $v1, 8($s1)
    v1 = g_003137ca;  // Global at 0x003137ca                   // 0x006bb838: lbu $v1, 0x37ca($at)
    if (v1 != 0) goto label_0x6bb84c;                           // 0x006bb83c: bnez $v1, 0x6bb84c
    a0 = -2;                                                    // 0x006bb840: addiu $a0, $zero, -2
    goto label_0x6bb9e4;                                        // 0x006bb844: b 0x6bb9e4
    g_00767028 = 0;  // Global at 0x00767028                    // 0x006bb848: sw $zero, 8($s1)
label_0x6bb84c:
    func_001b5010();  // 1b5010                                 // 0x006bb84c: jal 0x1b5010
    /* nop */                                                   // 0x006bb850: nop 
    func_001b4fd0();  // 1b4fd0                                 // 0x006bb854: jal 0x1b4fd0
    a0 = 0x18;                                                  // 0x006bb858: addiu $a0, $zero, 0x18
    func_001b5040();  // 1b5040                                 // 0x006bb85c: jal 0x1b5040
    a0 = 0;                                                     // 0x006bb860: move $a0, $zero
    a0 = g_00767028;  // Global at 0x00767028                   // 0x006bb864: lw $a0, 8($s1)
    v0 = (a0 < 0x15) ? 1 : 0;                                   // 0x006bb868: slti $v0, $a0, 0x15
    if (v0 != 0) goto label_0x6bb888;                           // 0x006bb86c: bnez $v0, 0x6bb888
    v1 = a0 << 1;                                               // 0x006bb870: sll $v1, $a0, 1
    v0 = 0x8080 << 16;                                          // 0x006bb874: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006bb878: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006bb87c: ori $a0, $v0, 0x8080
    goto label_0x6bb8ac;                                        // 0x006bb880: b 0x6bb8ac
    a0 = 0x40;                                                  // 0x006bb884: addiu $a0, $zero, 0x40
label_0x6bb888:
    v0 = 0x80 << 16;                                            // 0x006bb888: lui $v0, 0x80
    v1 = v1 + a0;                                               // 0x006bb88c: addu $v1, $v1, $a0
    v0 = 0x00808080;  // v0 | 0x8080                            // 0x006bb890: ori $v0, $v0, 0x8080
    v1 = v1 << 1;                                               // 0x006bb894: sll $v1, $v1, 1
    v1 = v1 & 0xff;                                             // 0x006bb898: andi $v1, $v1, 0xff
    v1 = v1 << 0x18;                                            // 0x006bb89c: sll $v1, $v1, 0x18
    func_001b5050();  // 1b5050                                 // 0x006bb8a0: jal 0x1b5050
    a0 = v1 | v0;                                               // 0x006bb8a4: or $a0, $v1, $v0
    a0 = 0x40;                                                  // 0x006bb8a8: addiu $a0, $zero, 0x40
label_0x6bb8ac:
    func_001b4ff0();  // 1b4ff0                                 // 0x006bb8ac: jal 0x1b4ff0
    a1 = 0x154;                                                 // 0x006bb8b0: addiu $a1, $zero, 0x154
    a0 = sp + 0x30;                                             // 0x006bb8b4: addiu $a0, $sp, 0x30
    func_0010ac68();  // 10ac68                                 // 0x006bb8b8: jal 0x10ac68
    a1 = 0x00767048;  // s1 + 0x28                              // 0x006bb8bc: addiu $a1, $s1, 0x28
    a0 = sp + 0x30;                                             // 0x006bb8c0: addiu $a0, $sp, 0x30
    func_0010a990();  // 10a990                                 // 0x006bb8c4: jal 0x10a990
    a1 = 0xa;                                                   // 0x006bb8c8: addiu $a1, $zero, 0xa
    if (v0 == 0) goto label_0x6bb984;                           // 0x006bb8cc: beqz $v0, 0x6bb984
    a0 = 0x00767048;  // s1 + 0x28                              // 0x006bb8d0: addiu $a0, $s1, 0x28
    *(uint8_t*)(v0) = 0;                                        // 0x006bb8d4: sb $zero, 0($v0)
    func_0010ae00();  // 10ae00                                 // 0x006bb8d8: jal 0x10ae00
    a0 = sp + 0x30;                                             // 0x006bb8dc: addiu $a0, $sp, 0x30
    v1 = v0 << 1;                                               // 0x006bb8e0: sll $v1, $v0, 1
    a0 = 0x280;                                                 // 0x006bb8e4: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x006bb8e8: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x006bb8ec: sll $v0, $v0, 2
    v0 = a0 - v0;                                               // 0x006bb8f0: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x6bb904;                           // 0x006bb8f4: bgez $v0, 0x6bb904
    a0 = v0 >> 1;                                               // 0x006bb8f8: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x006bb8fc: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x006bb900: sra $a0, $v0, 1
label_0x6bb904:
    func_001b4ff0();  // 1b4ff0                                 // 0x006bb904: jal 0x1b4ff0
    a1 = 0x150;                                                 // 0x006bb908: addiu $a1, $zero, 0x150
    a1 = g_00767040;  // Global at 0x00767040                   // 0x006bb90c: lw $a1, 0x20($s1)
    a0 = sp + 0x30;                                             // 0x006bb910: addiu $a0, $sp, 0x30
    func_001b6dc0();  // 1b6dc0                                 // 0x006bb914: jal 0x1b6dc0
    a2 = 0;                                                     // 0x006bb918: move $a2, $zero
    s0 = v0;                                                    // 0x006bb91c: move $s0, $v0
    a0 = 0x00767048;  // s1 + 0x28                              // 0x006bb920: addiu $a0, $s1, 0x28
    func_0010a990();  // 10a990                                 // 0x006bb924: jal 0x10a990
    a1 = 0xa;                                                   // 0x006bb928: addiu $a1, $zero, 0xa
    a1 = v0 + 1;                                                // 0x006bb92c: addiu $a1, $v0, 1
    func_0010ac68();  // 10ac68                                 // 0x006bb930: jal 0x10ac68
    a0 = sp + 0x30;                                             // 0x006bb934: addiu $a0, $sp, 0x30
    func_0010ae00();  // 10ae00                                 // 0x006bb938: jal 0x10ae00
    a0 = sp + 0x30;                                             // 0x006bb93c: addiu $a0, $sp, 0x30
    v1 = v0 << 1;                                               // 0x006bb940: sll $v1, $v0, 1
    a0 = 0x280;                                                 // 0x006bb944: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x006bb948: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x006bb94c: sll $v0, $v0, 2
    v0 = a0 - v0;                                               // 0x006bb950: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x6bb964;                           // 0x006bb954: bgez $v0, 0x6bb964
    a0 = v0 >> 1;                                               // 0x006bb958: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x006bb95c: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x006bb960: sra $a0, $v0, 1
label_0x6bb964:
    func_001b4ff0();  // 1b4ff0                                 // 0x006bb964: jal 0x1b4ff0
    a1 = 0x168;                                                 // 0x006bb968: addiu $a1, $zero, 0x168
    a1 = s0;                                                    // 0x006bb96c: move $a1, $s0
    a0 = sp + 0x30;                                             // 0x006bb970: addiu $a0, $sp, 0x30
    func_001b6dc0();  // 1b6dc0                                 // 0x006bb974: jal 0x1b6dc0
    a2 = 0;                                                     // 0x006bb978: move $a2, $zero
    goto label_0x6bb9cc;                                        // 0x006bb97c: b 0x6bb9cc
    a0 = 0x228;                                                 // 0x006bb980: addiu $a0, $zero, 0x228
label_0x6bb984:
    func_0010ae00();  // 10ae00                                 // 0x006bb984: jal 0x10ae00
    /* nop */                                                   // 0x006bb988: nop 
    v1 = v0 << 1;                                               // 0x006bb98c: sll $v1, $v0, 1
    a0 = 0x280;                                                 // 0x006bb990: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x006bb994: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x006bb998: sll $v0, $v0, 2
    v0 = a0 - v0;                                               // 0x006bb99c: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x6bb9b0;                           // 0x006bb9a0: bgez $v0, 0x6bb9b0
    a0 = v0 >> 1;                                               // 0x006bb9a4: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x006bb9a8: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x006bb9ac: sra $a0, $v0, 1
label_0x6bb9b0:
    func_001b4ff0();  // 1b4ff0                                 // 0x006bb9b0: jal 0x1b4ff0
    a1 = 0x150;                                                 // 0x006bb9b4: addiu $a1, $zero, 0x150
    a1 = g_00767040;  // Global at 0x00767040                   // 0x006bb9b8: lw $a1, 0x20($s1)
    a0 = 0x00767048;  // s1 + 0x28                              // 0x006bb9bc: addiu $a0, $s1, 0x28
    func_001b6dc0();  // 1b6dc0                                 // 0x006bb9c0: jal 0x1b6dc0
    a2 = 0;                                                     // 0x006bb9c4: move $a2, $zero
    a0 = 0x228;                                                 // 0x006bb9c8: addiu $a0, $zero, 0x228
label_0x6bb9cc:
    func_001b4ff0();  // 1b4ff0                                 // 0x006bb9cc: jal 0x1b4ff0
    a1 = 0x40;                                                  // 0x006bb9d0: addiu $a1, $zero, 0x40
    a1 = g_00767044;  // Global at 0x00767044                   // 0x006bb9d4: lw $a1, 0x24($s1)
    a0 = 0x00767088;  // s1 + 0x68                              // 0x006bb9d8: addiu $a0, $s1, 0x68
    func_001b6dc0();  // 1b6dc0                                 // 0x006bb9dc: jal 0x1b6dc0
    a2 = 1;                                                     // 0x006bb9e0: addiu $a2, $zero, 1
label_0x6bb9e4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bb9e4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bb9e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bb9ec: lq $s0, 0($sp)
    return;                                                     // 0x006bb9f0: jr $ra
    sp = sp + 0x130;                                            // 0x006bb9f4: addiu $sp, $sp, 0x130
}