/** @category game/entity @status complete @author caprado */
void func_005a4420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(uint8_t*)(a2);                                       // 0x005a4420: lbu $a3, 0($a2)
    v1 = 0xf;                                                   // 0x005a4424: addiu $v1, $zero, 0xf
    a3 = a3 & 0xf0;                                             // 0x005a4428: andi $a3, $a3, 0xf0
    a3 = a3 >> 4;                                               // 0x005a442c: sra $a3, $a3, 4
    *(uint8_t*)(a1) = a3;                                       // 0x005a4430: sb $a3, 0($a1)
    a3 = *(int8_t*)(a1);                                        // 0x005a4434: lb $a3, 0($a1)
    if (a3 != v1) goto label_0x5a44ac;                          // 0x005a4438: bne $a3, $v1, 0x5a44ac
    /* nop */                                                   // 0x005a443c: nop 
    a3 = *(uint8_t*)((a0) + 2);                                 // 0x005a4440: lbu $a3, 2($a0)
    v1 = 1;                                                     // 0x005a4444: addiu $v1, $zero, 1
    if (a3 == v1) goto label_0x5a4490;                          // 0x005a4448: beq $a3, $v1, 0x5a4490
    /* nop */                                                   // 0x005a444c: nop 
    if (a3 == 0) goto label_0x5a4460;                           // 0x005a4450: beqz $a3, 0x5a4460
    /* nop */                                                   // 0x005a4454: nop 
    goto label_0x5a44b0;                                        // 0x005a4458: b 0x5a44b0
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x005a445c: lbu $a0, 2($a0)
label_0x5a4460:
    a3 = *(uint16_t*)((a2) + 6);                                // 0x005a4460: lhu $a3, 6($a2)
    v1 = 0x73 << 16;                                            // 0x005a4464: lui $v1, 0x73
    v1 = 0x00733680;  // v1 + 0x3680                            // 0x005a4468: addiu $v1, $v1, 0x3680
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005a446c: lbu $a2, 0xbb0($a0)
    a2 = a3 + a2;                                               // 0x005a4470: addu $a2, $a3, $a2
    a2 = a2 << 3;                                               // 0x005a4474: sll $a2, $a2, 3
    a2 = v1 + a2;                                               // 0x005a4478: addu $a2, $v1, $a2
    v1 = *(uint8_t*)(a2);                                       // 0x005a447c: lbu $v1, 0($a2)
    v1 = v1 & 0xf0;                                             // 0x005a4480: andi $v1, $v1, 0xf0
    v1 = v1 >> 4;                                               // 0x005a4484: sra $v1, $v1, 4
    goto label_0x5a44ac;                                        // 0x005a4488: b 0x5a44ac
    *(uint8_t*)(a1) = v1;                                       // 0x005a448c: sb $v1, 0($a1)
label_0x5a4490:
    a3 = *(uint16_t*)((a2) + 6);                                // 0x005a4490: lhu $a3, 6($a2)
    v1 = 0x73 << 16;                                            // 0x005a4494: lui $v1, 0x73
    v1 = 0x00733680;  // v1 + 0x3680                            // 0x005a4498: addiu $v1, $v1, 0x3680
    a2 = *(uint8_t*)((a0) + 4);                                 // 0x005a449c: lbu $a2, 4($a0)
    a2 = a3 + a2;                                               // 0x005a44a0: addu $a2, $a3, $a2
    a2 = a2 << 3;                                               // 0x005a44a4: sll $a2, $a2, 3
    a2 = v1 + a2;                                               // 0x005a44a8: addu $a2, $v1, $a2
label_0x5a44ac:
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x005a44ac: lbu $a0, 2($a0)
label_0x5a44b0:
    v1 = 1;                                                     // 0x005a44b0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5a44e8;                          // 0x005a44b4: bne $a0, $v1, 0x5a44e8
    /* nop */                                                   // 0x005a44b8: nop 
    a0 = *(int8_t*)(a1);                                        // 0x005a44bc: lb $a0, 0($a1)
    v1 = 0xf;                                                   // 0x005a44c0: addiu $v1, $zero, 0xf
    if (a0 == v1) goto label_0x5a44e4;                          // 0x005a44c4: beq $a0, $v1, 0x5a44e4
    v1 = 1;                                                     // 0x005a44c8: addiu $v1, $zero, 1
    v1 = 2;                                                     // 0x005a44cc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a44e0;                          // 0x005a44d0: beq $a0, $v1, 0x5a44e0
    /* nop */                                                   // 0x005a44d4: nop 
    goto label_0x5a44ec;                                        // 0x005a44d8: b 0x5a44ec
    v1 = *(uint8_t*)((a2) + 2);                                 // 0x005a44dc: lbu $v1, 2($a2)
label_0x5a44e0:
    v1 = 1;                                                     // 0x005a44e0: addiu $v1, $zero, 1
label_0x5a44e4:
    *(uint8_t*)(a1) = v1;                                       // 0x005a44e4: sb $v1, 0($a1)
label_0x5a44e8:
    v1 = *(uint8_t*)((a2) + 2);                                 // 0x005a44e8: lbu $v1, 2($a2)
label_0x5a44ec:
    v1 = v1 & 0xf0;                                             // 0x005a44ec: andi $v1, $v1, 0xf0
    v1 = v1 >> 4;                                               // 0x005a44f0: sra $v1, $v1, 4
    *(uint8_t*)((a1) + 3) = v1;                                 // 0x005a44f4: sb $v1, 3($a1)
    v1 = *(uint8_t*)((a2) + 2);                                 // 0x005a44f8: lbu $v1, 2($a2)
    v1 = v1 & 0xf;                                              // 0x005a44fc: andi $v1, $v1, 0xf
    *(uint8_t*)((a1) + 4) = v1;                                 // 0x005a4500: sb $v1, 4($a1)
    v1 = *(uint8_t*)(a2);                                       // 0x005a4504: lbu $v1, 0($a2)
    v1 = v1 & 0xf;                                              // 0x005a4508: andi $v1, $v1, 0xf
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x005a450c: sb $v1, 2($a1)
    a0 = *(uint16_t*)((a2) + 4);                                // 0x005a4510: lhu $a0, 4($a2)
    v1 = *(uint16_t*)((a2) + 6);                                // 0x005a4514: lhu $v1, 6($a2)
    a0 = a0 & 0xf000;                                           // 0x005a4518: andi $a0, $a0, 0xf000
    v1 = v1 & 0xf000;                                           // 0x005a451c: andi $v1, $v1, 0xf000
    a0 = a0 >> 8;                                               // 0x005a4520: sra $a0, $a0, 8
    v1 = v1 >> 0xc;                                             // 0x005a4524: sra $v1, $v1, 0xc
    v1 = a0 | v1;                                               // 0x005a4528: or $v1, $a0, $v1
    *(uint8_t*)((a1) + 5) = v1;                                 // 0x005a452c: sb $v1, 5($a1)
    v1 = *(uint16_t*)((a2) + 4);                                // 0x005a4530: lhu $v1, 4($a2)
    v1 = v1 & 0xfff;                                            // 0x005a4534: andi $v1, $v1, 0xfff
    *(uint16_t*)((a1) + 8) = v1;                                // 0x005a4538: sh $v1, 8($a1)
    v1 = *(uint16_t*)((a2) + 6);                                // 0x005a453c: lhu $v1, 6($a2)
    v1 = v1 & 0xfff;                                            // 0x005a4540: andi $v1, $v1, 0xfff
    *(uint16_t*)((a1) + 0xa) = v1;                              // 0x005a4544: sh $v1, 0xa($a1)
    v1 = *(uint8_t*)((a2) + 3);                                 // 0x005a4548: lbu $v1, 3($a2)
    *(uint8_t*)((a1) + 6) = v1;                                 // 0x005a454c: sb $v1, 6($a1)
    v1 = *(int8_t*)((a1) + 2);                                  // 0x005a4550: lb $v1, 2($a1)
    a0 = v1 & 0xc;                                              // 0x005a4554: andi $a0, $v1, 0xc
    v1 = v1 & 3;                                                // 0x005a4558: andi $v1, $v1, 3
    a0 = a0 << 3;                                               // 0x005a455c: sll $a0, $a0, 3
    v1 = v1 << 1;                                               // 0x005a4560: sll $v1, $v1, 1
    v1 = a0 | v1;                                               // 0x005a4564: or $v1, $a0, $v1
    return;                                                     // 0x005a4568: jr $ra
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x005a456c: sb $v1, 2($a1)
}