void func_005704b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005704b0: lw $v1, -0x5d98($gp)
    at = 4 << 16;                                               // 0x005704b4: lui $at, 4
    at = 0x0004f694;  // at | 0xf694                            // 0x005704b8: ori $at, $at, 0xf694
    t2 = v1 + at;                                               // 0x005704bc: addu $t2, $v1, $at
    t1 = 3;                                                     // 0x005704c0: addiu $t1, $zero, 3
    t0 = 4;                                                     // 0x005704c4: addiu $t0, $zero, 4
    a3 = 5;                                                     // 0x005704c8: addiu $a3, $zero, 5
    a2 = 6;                                                     // 0x005704cc: addiu $a2, $zero, 6
    a1 = 7;                                                     // 0x005704d0: addiu $a1, $zero, 7
    a0 = 1;                                                     // 0x005704d4: addiu $a0, $zero, 1
label_0x5704d8:
    t2 = *(int32_t*)(t2);                                       // 0x005704d8: lw $t2, 0($t2)
label_0x5704dc:
    if (t2 == 0) goto label_0x570534;                           // 0x005704dc: beqz $t2, 0x570534
    /* nop */                                                   // 0x005704e0: nop 
    v1 = *(int32_t*)((t2) + 0x104);                             // 0x005704e4: lw $v1, 0x104($t2)
    if (v1 == 0) goto label_0x570534;                           // 0x005704e8: beqz $v1, 0x570534
    /* nop */                                                   // 0x005704ec: nop 
    if (v1 == t1) goto label_0x570528;                          // 0x005704f0: beq $v1, $t1, 0x570528
    /* nop */                                                   // 0x005704f4: nop 
    if (v1 == t0) goto label_0x570518;                          // 0x005704f8: beq $v1, $t0, 0x570518
    /* nop */                                                   // 0x005704fc: nop 
    if (v1 == a3) goto label_0x570518;                          // 0x00570500: beq $v1, $a3, 0x570518
    /* nop */                                                   // 0x00570504: nop 
    if (v1 == a2) goto label_0x5704d8;                          // 0x00570508: beq $v1, $a2, 0x5704d8
    /* nop */                                                   // 0x0057050c: nop 
    goto label_0x5704dc;                                        // 0x00570510: b 0x5704dc
    t2 = *(int32_t*)(t2);                                       // 0x00570514: lw $t2, 0($t2)
label_0x570518:
    *(uint32_t*)((t2) + 0x104) = a2;                            // 0x00570518: sw $a2, 0x104($t2)
    *(uint8_t*)((t2) + 0x124) = a1;                             // 0x0057051c: sb $a1, 0x124($t2)
    goto label_0x5704d8;                                        // 0x00570520: b 0x5704d8
    *(uint8_t*)((t2) + 0x125) = 0;                              // 0x00570524: sb $zero, 0x125($t2)
label_0x570528:
    v1 = *(int32_t*)((t2) + 0x118);                             // 0x00570528: lw $v1, 0x118($t2)
    goto label_0x5704d8;                                        // 0x0057052c: b 0x5704d8
    *(uint8_t*)((v1) + 0x35) = a0;                              // 0x00570530: sb $a0, 0x35($v1)
label_0x570534:
    return;                                                     // 0x00570534: jr $ra
}