void func_007ea6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007ea6f0: addiu $sp, $sp, -0x10
    v1 = 0x8b;                                                  // 0x007ea6f4: addiu $v1, $zero, 0x8b
    if (a1 == v1) goto label_0x7ea970;                          // 0x007ea6f8: beq $a1, $v1, 0x7ea970
    *(uint64_t*)(sp) = ra;                                      // 0x007ea6fc: sd $ra, 0($sp)
    v1 = 0x8a;                                                  // 0x007ea700: addiu $v1, $zero, 0x8a
    if (a1 == v1) goto label_0x7ea970;                          // 0x007ea704: beq $a1, $v1, 0x7ea970
    /* nop */                                                   // 0x007ea708: nop 
    v1 = 0x89;                                                  // 0x007ea70c: addiu $v1, $zero, 0x89
    if (a1 == v1) goto label_0x7ea970;                          // 0x007ea710: beq $a1, $v1, 0x7ea970
    /* nop */                                                   // 0x007ea714: nop 
    v1 = 0x88;                                                  // 0x007ea718: addiu $v1, $zero, 0x88
    if (a1 == v1) goto label_0x7ea970;                          // 0x007ea71c: beq $a1, $v1, 0x7ea970
    /* nop */                                                   // 0x007ea720: nop 
    v1 = 0x87;                                                  // 0x007ea724: addiu $v1, $zero, 0x87
    if (a1 == v1) goto label_0x7ea970;                          // 0x007ea728: beq $a1, $v1, 0x7ea970
    /* nop */                                                   // 0x007ea72c: nop 
    v1 = 0x86;                                                  // 0x007ea730: addiu $v1, $zero, 0x86
    if (a1 == v1) goto label_0x7ea970;                          // 0x007ea734: beq $a1, $v1, 0x7ea970
    /* nop */                                                   // 0x007ea738: nop 
    v1 = 0x85;                                                  // 0x007ea73c: addiu $v1, $zero, 0x85
    if (a1 == v1) goto label_0x7ea970;                          // 0x007ea740: beq $a1, $v1, 0x7ea970
    /* nop */                                                   // 0x007ea744: nop 
    v1 = 0x84;                                                  // 0x007ea748: addiu $v1, $zero, 0x84
    if (a1 == v1) goto label_0x7ea970;                          // 0x007ea74c: beq $a1, $v1, 0x7ea970
    /* nop */                                                   // 0x007ea750: nop 
    v1 = 0x83;                                                  // 0x007ea754: addiu $v1, $zero, 0x83
    if (a1 == v1) goto label_0x7ea970;                          // 0x007ea758: beq $a1, $v1, 0x7ea970
    /* nop */                                                   // 0x007ea75c: nop 
    v1 = 0x82;                                                  // 0x007ea760: addiu $v1, $zero, 0x82
    if (a1 == v1) goto label_0x7ea970;                          // 0x007ea764: beq $a1, $v1, 0x7ea970
    /* nop */                                                   // 0x007ea768: nop 
    v1 = 0x81;                                                  // 0x007ea76c: addiu $v1, $zero, 0x81
    if (a1 == v1) goto label_0x7ea970;                          // 0x007ea770: beq $a1, $v1, 0x7ea970
    /* nop */                                                   // 0x007ea774: nop 
    v1 = 8;                                                     // 0x007ea778: addiu $v1, $zero, 8
    if (a1 == v1) goto label_0x7ea880;                          // 0x007ea77c: beq $a1, $v1, 0x7ea880
    v1 = 8;                                                     // 0x007ea780: addiu $v1, $zero, 8
    v1 = 7;                                                     // 0x007ea784: addiu $v1, $zero, 7
    if (a1 == v1) goto label_0x7ea87c;                          // 0x007ea788: beq $a1, $v1, 0x7ea87c
    /* nop */                                                   // 0x007ea78c: nop 
    v1 = 6;                                                     // 0x007ea790: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x7ea87c;                          // 0x007ea794: beq $a1, $v1, 0x7ea87c
    /* nop */                                                   // 0x007ea798: nop 
    v1 = 5;                                                     // 0x007ea79c: addiu $v1, $zero, 5
    if (a1 == v1) goto label_0x7ea87c;                          // 0x007ea7a0: beq $a1, $v1, 0x7ea87c
    /* nop */                                                   // 0x007ea7a4: nop 
    v1 = 0x13;                                                  // 0x007ea7a8: addiu $v1, $zero, 0x13
    if (a1 == v1) goto label_0x7ea86c;                          // 0x007ea7ac: beq $a1, $v1, 0x7ea86c
    /* nop */                                                   // 0x007ea7b0: nop 
    v1 = 0x12;                                                  // 0x007ea7b4: addiu $v1, $zero, 0x12
    if (a1 == v1) goto label_0x7ea86c;                          // 0x007ea7b8: beq $a1, $v1, 0x7ea86c
    /* nop */                                                   // 0x007ea7bc: nop 
    v1 = 0x11;                                                  // 0x007ea7c0: addiu $v1, $zero, 0x11
    if (a1 == v1) goto label_0x7ea86c;                          // 0x007ea7c4: beq $a1, $v1, 0x7ea86c
    /* nop */                                                   // 0x007ea7c8: nop 
    v1 = 0x10;                                                  // 0x007ea7cc: addiu $v1, $zero, 0x10
    if (a1 == v1) goto label_0x7ea86c;                          // 0x007ea7d0: beq $a1, $v1, 0x7ea86c
    /* nop */                                                   // 0x007ea7d4: nop 
    v1 = 0xf;                                                   // 0x007ea7d8: addiu $v1, $zero, 0xf
    if (a1 == v1) goto label_0x7ea86c;                          // 0x007ea7dc: beq $a1, $v1, 0x7ea86c
    /* nop */                                                   // 0x007ea7e0: nop 
    v1 = 0xe;                                                   // 0x007ea7e4: addiu $v1, $zero, 0xe
    if (a1 == v1) goto label_0x7ea86c;                          // 0x007ea7e8: beq $a1, $v1, 0x7ea86c
    /* nop */                                                   // 0x007ea7ec: nop 
    v1 = 0xd;                                                   // 0x007ea7f0: addiu $v1, $zero, 0xd
    if (a1 == v1) goto label_0x7ea86c;                          // 0x007ea7f4: beq $a1, $v1, 0x7ea86c
    /* nop */                                                   // 0x007ea7f8: nop 
    v1 = 0xc;                                                   // 0x007ea7fc: addiu $v1, $zero, 0xc
    if (a1 == v1) goto label_0x7ea86c;                          // 0x007ea800: beq $a1, $v1, 0x7ea86c
    /* nop */                                                   // 0x007ea804: nop 
    v1 = 0xb;                                                   // 0x007ea808: addiu $v1, $zero, 0xb
    if (a1 == v1) goto label_0x7ea86c;                          // 0x007ea80c: beq $a1, $v1, 0x7ea86c
    /* nop */                                                   // 0x007ea810: nop 
    v1 = 0xa;                                                   // 0x007ea814: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x7ea86c;                          // 0x007ea818: beq $a1, $v1, 0x7ea86c
    /* nop */                                                   // 0x007ea81c: nop 
    v1 = 9;                                                     // 0x007ea820: addiu $v1, $zero, 9
    if (a1 == v1) goto label_0x7ea86c;                          // 0x007ea824: beq $a1, $v1, 0x7ea86c
    /* nop */                                                   // 0x007ea828: nop 
    v1 = 4;                                                     // 0x007ea82c: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x7ea86c;                          // 0x007ea830: beq $a1, $v1, 0x7ea86c
    /* nop */                                                   // 0x007ea834: nop 
    v1 = 3;                                                     // 0x007ea838: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x7ea86c;                          // 0x007ea83c: beq $a1, $v1, 0x7ea86c
    /* nop */                                                   // 0x007ea840: nop 
    v1 = 2;                                                     // 0x007ea844: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x7ea86c;                          // 0x007ea848: beq $a1, $v1, 0x7ea86c
    /* nop */                                                   // 0x007ea84c: nop 
    v1 = 1;                                                     // 0x007ea850: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7ea86c;                          // 0x007ea854: beq $a1, $v1, 0x7ea86c
    /* nop */                                                   // 0x007ea858: nop 
    if (a1 == 0) goto label_0x7ea86c;                           // 0x007ea85c: beqz $a1, 0x7ea86c
    /* nop */                                                   // 0x007ea860: nop 
    goto label_0x7ea984;                                        // 0x007ea864: b 0x7ea984
    ra = *(int64_t*)(sp);                                       // 0x007ea868: ld $ra, 0($sp)
label_0x7ea86c:
    func_007eded0();  // 7eded0                                 // 0x007ea86c: jal 0x7eded0
    /* nop */                                                   // 0x007ea870: nop 
    goto label_0x7ea980;                                        // 0x007ea874: b 0x7ea980
    /* nop */                                                   // 0x007ea878: nop 
label_0x7ea87c:
    v1 = 8;                                                     // 0x007ea87c: addiu $v1, $zero, 8
label_0x7ea880:
    if (a1 == v1) goto label_0x7ea8c8;                          // 0x007ea880: beq $a1, $v1, 0x7ea8c8
    a3 = 4;                                                     // 0x007ea884: daddiu $a3, $zero, 4
    v1 = 7;                                                     // 0x007ea888: addiu $v1, $zero, 7
    if (a1 == v1) goto label_0x7ea8bc;                          // 0x007ea88c: beq $a1, $v1, 0x7ea8bc
    a3 = 0;                                                     // 0x007ea890: move $a3, $zero
    v1 = 6;                                                     // 0x007ea894: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x7ea8b0;                          // 0x007ea898: beq $a1, $v1, 0x7ea8b0
    a3 = 0;                                                     // 0x007ea89c: move $a3, $zero
    v1 = 5;                                                     // 0x007ea8a0: addiu $v1, $zero, 5
    goto label_0x7ea8c8;                                        // 0x007ea8a4: b 0x7ea8c8
    a3 = 2;                                                     // 0x007ea8a8: daddiu $a3, $zero, 2
    a3 = 0;                                                     // 0x007ea8ac: move $a3, $zero
label_0x7ea8b0:
    goto label_0x7ea8cc;                                        // 0x007ea8b0: b 0x7ea8cc
    t1 = 0;                                                     // 0x007ea8b4: move $t1, $zero
    a3 = 0;                                                     // 0x007ea8b8: move $a3, $zero
label_0x7ea8bc:
    goto label_0x7ea8c8;                                        // 0x007ea8bc: b 0x7ea8c8
    /* nop */                                                   // 0x007ea8c0: nop 
    a3 = 4;                                                     // 0x007ea8c4: daddiu $a3, $zero, 4
label_0x7ea8c8:
    t1 = 0;                                                     // 0x007ea8c8: move $t1, $zero
label_0x7ea8cc:
    t0 = 0;                                                     // 0x007ea8cc: move $t0, $zero
    t2 = 0;                                                     // 0x007ea8d0: move $t2, $zero
    a2 = a0 + t2;                                               // 0x007ea8d4: addu $a2, $a0, $t2
label_0x7ea8d8:
    v1 = t0 & 0xff;                                             // 0x007ea8d8: andi $v1, $t0, 0xff
    a2 = *(uint8_t*)((a2) + 0x10f4);                            // 0x007ea8dc: lbu $a2, 0x10f4($a2)
    at = (v1 < a2) ? 1 : 0;                                     // 0x007ea8e0: slt $at, $v1, $a2
    if (at == 0) goto label_0x7ea8f4;                           // 0x007ea8e4: beqz $at, 0x7ea8f4
    /* nop */                                                   // 0x007ea8e8: nop 
    t0 = a2;                                                    // 0x007ea8ec: move $t0, $a2
    t1 = t2 & 0xff;                                             // 0x007ea8f0: andi $t1, $t2, 0xff
label_0x7ea8f4:
    t2 = t2 + 1;                                                // 0x007ea8f4: addiu $t2, $t2, 1
    v1 = (t2 < 8) ? 1 : 0;                                      // 0x007ea8f8: slti $v1, $t2, 8
    if (v1 != 0) goto label_0x7ea8d8;                           // 0x007ea8fc: bnez $v1, 0x7ea8d8
    a2 = a0 + t2;                                               // 0x007ea900: addu $a2, $a0, $t2
    a2 = t1 & 0xff;                                             // 0x007ea904: andi $a2, $t1, 0xff
    v1 = a3 & 0xff;                                             // 0x007ea908: andi $v1, $a3, 0xff
    if (a2 != v1) goto label_0x7ea928;                          // 0x007ea90c: bne $a2, $v1, 0x7ea928
    v1 = 3;                                                     // 0x007ea910: addiu $v1, $zero, 3
    func_007eded0();  // 7eded0                                 // 0x007ea914: jal 0x7eded0
    a1 = a1 | 0x80;                                             // 0x007ea918: ori $a1, $a1, 0x80
    goto label_0x7ea980;                                        // 0x007ea91c: b 0x7ea980
    /* nop */                                                   // 0x007ea920: nop 
    v1 = 3;                                                     // 0x007ea924: addiu $v1, $zero, 3
label_0x7ea928:
    if (a2 != v1) goto label_0x7ea960;                          // 0x007ea928: bne $a2, $v1, 0x7ea960
    /* nop */                                                   // 0x007ea92c: nop 
    v1 = a1 << 3;                                               // 0x007ea930: sll $v1, $a1, 3
    a3 = 0xb;                                                   // 0x007ea934: addiu $a3, $zero, 0xb
    a2 = v1 - a1;                                               // 0x007ea938: subu $a2, $v1, $a1
    *(uint8_t*)((a0) + 0x10bd) = a3;                            // 0x007ea93c: sb $a3, 0x10bd($a0)
    a1 = a2 << 2;                                               // 0x007ea940: sll $a1, $a2, 2
    v1 = 0x7f << 16;                                            // 0x007ea944: lui $v1, 0x7f
    v1 = 0x007f1641;  // v1 + 0x1641                            // 0x007ea948: addiu $v1, $v1, 0x1641
    a1 = a2 + a1;                                               // 0x007ea94c: addu $a1, $a2, $a1
    v1 = v1 + a1;                                               // 0x007ea950: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x007ea954: lbu $v1, 0($v1)
    goto label_0x7ea980;                                        // 0x007ea958: b 0x7ea980
    *(uint16_t*)((a0) + 0x10c0) = v1;                           // 0x007ea95c: sh $v1, 0x10c0($a0)
label_0x7ea960:
    func_007eded0();  // 7eded0                                 // 0x007ea960: jal 0x7eded0
    /* nop */                                                   // 0x007ea964: nop 
    goto label_0x7ea980;                                        // 0x007ea968: b 0x7ea980
    /* nop */                                                   // 0x007ea96c: nop 
label_0x7ea970:
    a1 = a1 & 0x7f;                                             // 0x007ea970: andi $a1, $a1, 0x7f
    v1 = 0xa;                                                   // 0x007ea974: addiu $v1, $zero, 0xa
    *(uint8_t*)((a0) + 0x10bd) = a1;                            // 0x007ea978: sb $a1, 0x10bd($a0)
    *(uint16_t*)((a0) + 0x10c0) = v1;                           // 0x007ea97c: sh $v1, 0x10c0($a0)
label_0x7ea980:
    ra = *(int64_t*)(sp);                                       // 0x007ea980: ld $ra, 0($sp)
label_0x7ea984:
    return;                                                     // 0x007ea984: jr $ra
    sp = sp + 0x10;                                             // 0x007ea988: addiu $sp, $sp, 0x10
}