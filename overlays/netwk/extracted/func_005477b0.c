void func_005477b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005477b0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005477b4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005477b8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005477bc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005477c0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005477c4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005477c8: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005477cc: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005477d0: sq $s0, 0($sp)
    s0 = a2 & 0xff;                                             // 0x005477d4: andi $s0, $a2, 0xff
    v1 = s0 ^ 0;                                                // 0x005477d8: xor $v1, $s0, $zero
    v0 = s0 ^ 2;                                                // 0x005477dc: xori $v0, $s0, 2
    v1 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x005477e0: sltiu $v1, $v1, 1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005477e4: sltiu $v0, $v0, 1
    v0 = v1 | v0;                                               // 0x005477e8: or $v0, $v1, $v0
    if (v0 == 0) goto label_0x547810;                           // 0x005477ec: beqz $v0, 0x547810
    s1 = a1;                                                    // 0x005477f0: move $s1, $a1
    v1 = 1 << 16;                                               // 0x005477f4: lui $v1, 1
    v0 = 2 << 16;                                               // 0x005477f8: lui $v0, 2
    a0 = 0x00010001;  // v1 | 1                                 // 0x005477fc: ori $a0, $v1, 1
    s5 = 0x00020002;  // v0 | 2                                 // 0x00547800: ori $s5, $v0, 2
    s4 = 0x52;                                                  // 0x00547804: addiu $s4, $zero, 0x52
    goto label_0x547828;                                        // 0x00547808: b 0x547828
    s3 = 0x51;                                                  // 0x0054780c: addiu $s3, $zero, 0x51
label_0x547810:
    v1 = 4 << 16;                                               // 0x00547810: lui $v1, 4
    v0 = 8 << 16;                                               // 0x00547814: lui $v0, 8
    a0 = 0x00040004;  // v1 | 4                                 // 0x00547818: ori $a0, $v1, 4
    s5 = 0x00080008;  // v0 | 8                                 // 0x0054781c: ori $s5, $v0, 8
    s4 = 0x50;                                                  // 0x00547820: addiu $s4, $zero, 0x50
    s3 = 0x4f;                                                  // 0x00547824: addiu $s3, $zero, 0x4f
label_0x547828:
    func_00548290();  // 548290                                 // 0x00547828: jal 0x548290
    /* nop */                                                   // 0x0054782c: nop 
    if (v0 != 0) goto label_0x54784c;                           // 0x00547830: bnez $v0, 0x54784c
    at = (s0 < 2) ? 1 : 0;                                      // 0x00547834: slti $at, $s0, 2
    at = 0x63 << 16;                                            // 0x00547838: lui $at, 0x63
    v0 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x0054783c: lbu $v0, -0x2756($at)
    if (v0 != s4) goto label_0x5478a0;                          // 0x00547840: bne $v0, $s4, 0x5478a0
    a0 = s5;                                                    // 0x00547844: move $a0, $s5
    at = (s0 < 2) ? 1 : 0;                                      // 0x00547848: slti $at, $s0, 2
label_0x54784c:
    if (at == 0) goto label_0x547874;                           // 0x0054784c: beqz $at, 0x547874
    /* nop */                                                   // 0x00547850: nop 
    v0 = *(int8_t*)(s2);                                        // 0x00547854: lb $v0, 0($s2)
    if (v0 != 0) goto label_0x547868;                           // 0x00547858: bnez $v0, 0x547868
    /* nop */                                                   // 0x0054785c: nop 
    goto label_0x547890;                                        // 0x00547860: b 0x547890
    *(uint8_t*)(s2) = s1;                                       // 0x00547864: sb $s1, 0($s2)
label_0x547868:
    v0 = v0 + -1;                                               // 0x00547868: addiu $v0, $v0, -1
    goto label_0x547890;                                        // 0x0054786c: b 0x547890
    *(uint8_t*)(s2) = v0;                                       // 0x00547870: sb $v0, 0($s2)
label_0x547874:
    v0 = *(int8_t*)(s2);                                        // 0x00547874: lb $v0, 0($s2)
    if (v0 != 0) goto label_0x547888;                           // 0x00547878: bnez $v0, 0x547888
    /* nop */                                                   // 0x0054787c: nop 
    goto label_0x547914;                                        // 0x00547880: b 0x547914
    v0 = 0;                                                     // 0x00547884: move $v0, $zero
label_0x547888:
    v0 = v0 + -1;                                               // 0x00547888: addiu $v0, $v0, -1
    *(uint8_t*)(s2) = v0;                                       // 0x0054788c: sb $v0, 0($s2)
label_0x547890:
    func_001b8010();  // 1b8010                                 // 0x00547890: jal 0x1b8010
    a0 = 0;                                                     // 0x00547894: move $a0, $zero
    goto label_0x547914;                                        // 0x00547898: b 0x547914
    v0 = 1;                                                     // 0x0054789c: addiu $v0, $zero, 1
label_0x5478a0:
    func_00548290();  // 548290                                 // 0x005478a0: jal 0x548290
    /* nop */                                                   // 0x005478a4: nop 
    if (v0 != 0) goto label_0x5478c4;                           // 0x005478a8: bnez $v0, 0x5478c4
    at = (s0 < 2) ? 1 : 0;                                      // 0x005478ac: slti $at, $s0, 2
    at = 0x63 << 16;                                            // 0x005478b0: lui $at, 0x63
    v0 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005478b4: lbu $v0, -0x2756($at)
    if (v0 != s3) goto label_0x547914;                          // 0x005478b8: bne $v0, $s3, 0x547914
    v0 = 0;                                                     // 0x005478bc: move $v0, $zero
    at = (s0 < 2) ? 1 : 0;                                      // 0x005478c0: slti $at, $s0, 2
label_0x5478c4:
    if (at == 0) goto label_0x5478ec;                           // 0x005478c4: beqz $at, 0x5478ec
    /* nop */                                                   // 0x005478c8: nop 
    v1 = *(int8_t*)(s2);                                        // 0x005478cc: lb $v1, 0($s2)
    v0 = s1 & 0xff;                                             // 0x005478d0: andi $v0, $s1, 0xff
    if (v1 != v0) goto label_0x5478e4;                          // 0x005478d4: bne $v1, $v0, 0x5478e4
    v0 = v1 + 1;                                                // 0x005478d8: addiu $v0, $v1, 1
    goto label_0x547908;                                        // 0x005478dc: b 0x547908
    *(uint8_t*)(s2) = 0;                                        // 0x005478e0: sb $zero, 0($s2)
label_0x5478e4:
    goto label_0x547908;                                        // 0x005478e4: b 0x547908
    *(uint8_t*)(s2) = v0;                                       // 0x005478e8: sb $v0, 0($s2)
label_0x5478ec:
    v1 = *(int8_t*)(s2);                                        // 0x005478ec: lb $v1, 0($s2)
    v0 = s1 & 0xff;                                             // 0x005478f0: andi $v0, $s1, 0xff
    if (v1 != v0) goto label_0x547904;                          // 0x005478f4: bne $v1, $v0, 0x547904
    v0 = v1 + 1;                                                // 0x005478f8: addiu $v0, $v1, 1
    goto label_0x547914;                                        // 0x005478fc: b 0x547914
    v0 = 0;                                                     // 0x00547900: move $v0, $zero
label_0x547904:
    *(uint8_t*)(s2) = v0;                                       // 0x00547904: sb $v0, 0($s2)
label_0x547908:
    func_001b8010();  // 1b8010                                 // 0x00547908: jal 0x1b8010
    a0 = 0;                                                     // 0x0054790c: move $a0, $zero
    v0 = 1;                                                     // 0x00547910: addiu $v0, $zero, 1
label_0x547914:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00547914: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00547918: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054791c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00547920: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00547924: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00547928: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054792c: lq $s0, 0($sp)
    return;                                                     // 0x00547930: jr $ra
    sp = sp + 0x70;                                             // 0x00547934: addiu $sp, $sp, 0x70
}