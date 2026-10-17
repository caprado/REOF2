void func_005bf840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t3 = 0 | 0x8181;                                            // 0x005bf840: ori $t3, $zero, 0x8181
    t2 = 0 | 0x8280;                                            // 0x005bf844: ori $t2, $zero, 0x8280
    t1 = 0 | 0x82a1;                                            // 0x005bf848: ori $t1, $zero, 0x82a1
    t0 = 0 | 0x8380;                                            // 0x005bf84c: ori $t0, $zero, 0x8380
    a3 = 0 | 0x83a0;                                            // 0x005bf850: ori $a3, $zero, 0x83a0
    goto label_0x5bf954;                                        // 0x005bf854: b 0x5bf954
    a2 = 0 | 0x815b;                                            // 0x005bf858: ori $a2, $zero, 0x815b
label_0x5bf85c:
    if (v1 != 0) goto label_0x5bf948;                           // 0x005bf85c: bnez $v1, 0x5bf948
    /* nop */                                                   // 0x005bf860: nop 
    t4 = *(uint8_t*)((a1) + 1);                                 // 0x005bf864: lbu $t4, 1($a1)
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x005bf868: lbu $v1, 2($a1)
    t4 = t4 << 8;                                               // 0x005bf86c: sll $t4, $t4, 8
    v1 = t4 + v1;                                               // 0x005bf870: addu $v1, $t4, $v1
    t4 = v1 & 0xffff;                                           // 0x005bf874: andi $t4, $v1, 0xffff
    v1 = (t4 < t3) ? 1 : 0;                                     // 0x005bf878: slt $v1, $t4, $t3
    if (v1 != 0) goto label_0x5bf8a0;                           // 0x005bf87c: bnez $v1, 0x5bf8a0
    a1 = a1 + 3;                                                // 0x005bf880: addiu $a1, $a1, 3
    at = 0 | 0x81c0;                                            // 0x005bf884: ori $at, $zero, 0x81c0
    at = (t4 < at) ? 1 : 0;                                     // 0x005bf888: slt $at, $t4, $at
    if (at == 0) goto label_0x5bf8a4;                           // 0x005bf88c: beqz $at, 0x5bf8a4
    v1 = (t4 < t2) ? 1 : 0;                                     // 0x005bf890: slt $v1, $t4, $t2
    v1 = t4 + 0x11e;                                            // 0x005bf894: addiu $v1, $t4, 0x11e
    goto label_0x5bf930;                                        // 0x005bf898: b 0x5bf930
    t4 = v1 & 0xffff;                                           // 0x005bf89c: andi $t4, $v1, 0xffff
label_0x5bf8a0:
    v1 = (t4 < t2) ? 1 : 0;                                     // 0x005bf8a0: slt $v1, $t4, $t2
label_0x5bf8a4:
    if (v1 != 0) goto label_0x5bf8c8;                           // 0x005bf8a4: bnez $v1, 0x5bf8c8
    v1 = (t4 < t1) ? 1 : 0;                                     // 0x005bf8a8: slt $v1, $t4, $t1
    at = 0 | 0x8294;                                            // 0x005bf8ac: ori $at, $zero, 0x8294
    at = (t4 < at) ? 1 : 0;                                     // 0x005bf8b0: slt $at, $t4, $at
    if (at == 0) goto label_0x5bf8c8;                           // 0x005bf8b4: beqz $at, 0x5bf8c8
    /* nop */                                                   // 0x005bf8b8: nop 
    v1 = t4 + 0x5e;                                             // 0x005bf8bc: addiu $v1, $t4, 0x5e
    goto label_0x5bf930;                                        // 0x005bf8c0: b 0x5bf930
    t4 = v1 & 0xffff;                                           // 0x005bf8c4: andi $t4, $v1, 0xffff
label_0x5bf8c8:
    if (v1 != 0) goto label_0x5bf8e8;                           // 0x005bf8c8: bnez $v1, 0x5bf8e8
    at = 0 | 0x82c0;                                            // 0x005bf8cc: ori $at, $zero, 0x82c0
    at = (t4 < at) ? 1 : 0;                                     // 0x005bf8d0: slt $at, $t4, $at
    if (at == 0) goto label_0x5bf8ec;                           // 0x005bf8d4: beqz $at, 0x5bf8ec
    v1 = (t4 < t0) ? 1 : 0;                                     // 0x005bf8d8: slt $v1, $t4, $t0
    v1 = t4 + 0x9f;                                             // 0x005bf8dc: addiu $v1, $t4, 0x9f
    goto label_0x5bf930;                                        // 0x005bf8e0: b 0x5bf930
    t4 = v1 & 0xffff;                                           // 0x005bf8e4: andi $t4, $v1, 0xffff
label_0x5bf8e8:
    v1 = (t4 < t0) ? 1 : 0;                                     // 0x005bf8e8: slt $v1, $t4, $t0
label_0x5bf8ec:
    if (v1 != 0) goto label_0x5bf910;                           // 0x005bf8ec: bnez $v1, 0x5bf910
    v1 = (t4 < a3) ? 1 : 0;                                     // 0x005bf8f0: slt $v1, $t4, $a3
    at = 0 | 0x83a0;                                            // 0x005bf8f4: ori $at, $zero, 0x83a0
    at = (t4 < at) ? 1 : 0;                                     // 0x005bf8f8: slt $at, $t4, $at
    if (at == 0) goto label_0x5bf910;                           // 0x005bf8fc: beqz $at, 0x5bf910
    /* nop */                                                   // 0x005bf900: nop 
    v1 = t4 + -0x21;                                            // 0x005bf904: addiu $v1, $t4, -0x21
    goto label_0x5bf930;                                        // 0x005bf908: b 0x5bf930
    t4 = v1 & 0xffff;                                           // 0x005bf90c: andi $t4, $v1, 0xffff
label_0x5bf910:
    if (v1 != 0) goto label_0x5bf92c;                           // 0x005bf910: bnez $v1, 0x5bf92c
    at = 0 | 0x83b7;                                            // 0x005bf914: ori $at, $zero, 0x83b7
    at = (t4 < at) ? 1 : 0;                                     // 0x005bf918: slt $at, $t4, $at
    if (at == 0) goto label_0x5bf92c;                           // 0x005bf91c: beqz $at, 0x5bf92c
    v1 = t4 + -0x20;                                            // 0x005bf920: addiu $v1, $t4, -0x20
    goto label_0x5bf930;                                        // 0x005bf924: b 0x5bf930
    t4 = v1 & 0xffff;                                           // 0x005bf928: andi $t4, $v1, 0xffff
label_0x5bf92c:
    t4 = a2 & 0xffff;                                           // 0x005bf92c: andi $t4, $a2, 0xffff
label_0x5bf930:
    t4 = t4 & 0xffff;                                           // 0x005bf930: andi $t4, $t4, 0xffff
    v1 = t4 >> 8;                                               // 0x005bf934: sra $v1, $t4, 8
    *(uint8_t*)(a0) = v1;                                       // 0x005bf938: sb $v1, 0($a0)
    *(uint8_t*)((a0) + 1) = t4;                                 // 0x005bf93c: sb $t4, 1($a0)
    goto label_0x5bf954;                                        // 0x005bf940: b 0x5bf954
    a0 = a0 + 2;                                                // 0x005bf944: addiu $a0, $a0, 2
label_0x5bf948:
    *(uint8_t*)(a0) = t4;                                       // 0x005bf948: sb $t4, 0($a0)
    a1 = a1 + 1;                                                // 0x005bf94c: addiu $a1, $a1, 1
    a0 = a0 + 1;                                                // 0x005bf950: addiu $a0, $a0, 1
label_0x5bf954:
    t4 = *(uint8_t*)(a1);                                       // 0x005bf954: lbu $t4, 0($a1)
    if (t4 != 0) goto label_0x5bf85c;                           // 0x005bf958: bnez $t4, 0x5bf85c
    v1 = (t4 < 0x80) ? 1 : 0;                                   // 0x005bf95c: slti $v1, $t4, 0x80
    return;                                                     // 0x005bf960: jr $ra
    *(uint8_t*)(a0) = 0;                                        // 0x005bf964: sb $zero, 0($a0)
}