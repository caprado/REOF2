/** @category system/irq @status complete @author caprado */
void func_001a6310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x001a6310: addiu $sp, $sp, -0xb0
    v0 = 0x2a << 16;                                            // 0x001a6314: lui $v0, 0x2a
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x001a6318: sd $ra, 0x70($sp)
    v0 = 0x002a0f00;  // v0 + 0xf00                             // 0x001a631c: addiu $v0, $v0, 0xf00
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x001a6320: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001a6324: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001a6328: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x001a632c: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001a6330: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001a6334: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001a6338: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001a633c: sq $s0, 0($sp)
    s0 = a0 << 5;                                               // 0x001a6340: sll $s0, $a0, 5
    s4 = v0 + s0;                                               // 0x001a6344: addu $s4, $v0, $s0
    a0 = 8;                                                     // 0x001a6348: addiu $a0, $zero, 8
    v0 = 0x2a << 16;                                            // 0x001a634c: lui $v0, 0x2a
    a1 = s4;                                                    // 0x001a6350: move $a1, $s4
    v0 = 0x002a0ee0;  // v0 + 0xee0                             // 0x001a6354: addiu $v0, $v0, 0xee0
    a2 = v0 + s0;                                               // 0x001a6358: addu $a2, $v0, $s0
label_0x1a635c:
    v1 = *(int16_t*)(a2);                                       // 0x001a635c: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x001a6360: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x001a6364: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x001a6368: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x001a636c: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x001a6370: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x1a635c;                            // 0x001a6374: bgtz $a0, 0x1a635c
    a1 = a1 + 4;                                                // 0x001a6378: addiu $a1, $a1, 4
    v1 = s5 << 1;                                               // 0x001a637c: sll $v1, $s5, 1
    v0 = 0x2a << 16;                                            // 0x001a6380: lui $v0, 0x2a
    v1 = v1 + s5;                                               // 0x001a6384: addu $v1, $v1, $s5
    v0 = 0x002a0f26;  // v0 + 0xf26                             // 0x001a6388: addiu $v0, $v0, 0xf26
    s1 = v1 << 3;                                               // 0x001a638c: sll $s1, $v1, 3
    s3 = v0 + s1;                                               // 0x001a6390: addu $s3, $v0, $s1
    func_00180340();  // 180340                                 // 0x001a6394: jal 0x180340
    a0 = *(uint8_t*)(s3);                                       // 0x001a6398: lbu $a0, 0($s3)
    v1 = 3;                                                     // 0x001a639c: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x1a64b4;                          // 0x001a63a0: beq $v0, $v1, 0x1a64b4
    /* nop */                                                   // 0x001a63a4: nop 
    a0 = 2;                                                     // 0x001a63a8: addiu $a0, $zero, 2
    if (v0 == a0) goto label_0x1a64b4;                          // 0x001a63ac: beq $v0, $a0, 0x1a64b4
    /* nop */                                                   // 0x001a63b0: nop 
    if (v0 == 0) goto label_0x1a63e4;                           // 0x001a63b4: beqz $v0, 0x1a63e4
    v1 = 0x2a << 16;                                            // 0x001a63b8: lui $v1, 0x2a
    v1 = 1;                                                     // 0x001a63bc: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x1a63d0;                          // 0x001a63c0: beq $v0, $v1, 0x1a63d0
    /* nop */                                                   // 0x001a63c4: nop 
    goto label_0x1a64b4;                                        // 0x001a63c8: b 0x1a64b4
    /* nop */                                                   // 0x001a63cc: nop 
label_0x1a63d0:
    v0 = 0x2a << 16;                                            // 0x001a63d0: lui $v0, 0x2a
    v0 = 0x002a0f20;  // v0 + 0xf20                             // 0x001a63d4: addiu $v0, $v0, 0xf20
    s6 = v0 + s1;                                               // 0x001a63d8: addu $s6, $v0, $s1
    goto label_0x1a6588;                                        // 0x001a63dc: b 0x1a6588
    *(uint8_t*)(s6) = a0;                                       // 0x001a63e0: sb $a0, 0($s6)
label_0x1a63e4:
    a0 = 0x2a << 16;                                            // 0x001a63e4: lui $a0, 0x2a
    v1 = 0x002a0f20;  // v1 + 0xf20                             // 0x001a63e8: addiu $v1, $v1, 0xf20
    a0 = 0x002a0f21;  // a0 + 0xf21                             // 0x001a63ec: addiu $a0, $a0, 0xf21
    a1 = 1;                                                     // 0x001a63f0: addiu $a1, $zero, 1
    v1 = v1 + s1;                                               // 0x001a63f4: addu $v1, $v1, $s1
    *(uint8_t*)(v1) = a1;                                       // 0x001a63f8: sb $a1, 0($v1)
    a0 = a0 + s1;                                               // 0x001a63fc: addu $a0, $a0, $s1
    *(uint8_t*)(a0) = 0;                                        // 0x001a6400: sb $zero, 0($a0)
    a3 = 0x2a << 16;                                            // 0x001a6404: lui $a3, 0x2a
    a0 = 0x2a << 16;                                            // 0x001a6408: lui $a0, 0x2a
    a3 = 0x002a0ec0;  // a3 + 0xec0                             // 0x001a640c: addiu $a3, $a3, 0xec0
    a0 = 0x002a0f24;  // a0 + 0xf24                             // 0x001a6410: addiu $a0, $a0, 0xf24
    a2 = 8;                                                     // 0x001a6414: addiu $a2, $zero, 8
    a1 = a0 + s1;                                               // 0x001a6418: addu $a1, $a0, $s1
    a0 = 0x2a << 16;                                            // 0x001a641c: lui $a0, 0x2a
    *(uint8_t*)(a1) = 0;                                        // 0x001a6420: sb $zero, 0($a1)
    a0 = 0x002a0f25;  // a0 + 0xf25                             // 0x001a6424: addiu $a0, $a0, 0xf25
    a0 = a0 + s1;                                               // 0x001a6428: addu $a0, $a0, $s1
    *(uint8_t*)(a0) = 0;                                        // 0x001a642c: sb $zero, 0($a0)
    a0 = 0x2a << 16;                                            // 0x001a6430: lui $a0, 0x2a
    a0 = 0x002a0f2c;  // a0 + 0xf2c                             // 0x001a6434: addiu $a0, $a0, 0xf2c
    a1 = a0 + s1;                                               // 0x001a6438: addu $a1, $a0, $s1
    a0 = 0x2a << 16;                                            // 0x001a643c: lui $a0, 0x2a
    *(uint32_t*)(a1) = 0;                                       // 0x001a6440: sw $zero, 0($a1)
    a0 = 0x002a0f30;  // a0 + 0xf30                             // 0x001a6444: addiu $a0, $a0, 0xf30
    a0 = a0 + s1;                                               // 0x001a6448: addu $a0, $a0, $s1
    *(uint32_t*)(a0) = 0;                                       // 0x001a644c: sw $zero, 0($a0)
label_0x1a6450:
    a1 = *(int16_t*)(a3);                                       // 0x001a6450: lh $a1, 0($a3)
    a2 = a2 + -1;                                               // 0x001a6454: addiu $a2, $a2, -1
    a0 = *(int16_t*)((a3) + 2);                                 // 0x001a6458: lh $a0, 2($a3)
    *(uint16_t*)(s4) = a1;                                      // 0x001a645c: sh $a1, 0($s4)
    a3 = a3 + 4;                                                // 0x001a6460: addiu $a3, $a3, 4
    *(uint16_t*)((s4) + 2) = a0;                                // 0x001a6464: sh $a0, 2($s4)
    if (a2 > 0) goto label_0x1a6450;                            // 0x001a6468: bgtz $a2, 0x1a6450
    s4 = s4 + 4;                                                // 0x001a646c: addiu $s4, $s4, 4
    a0 = s5 << 3;                                               // 0x001a6470: sll $a0, $s5, 3
    a2 = 0x2a << 16;                                            // 0x001a6474: lui $a2, 0x2a
    a0 = a0 + s5;                                               // 0x001a6478: addu $a0, $a0, $s5
    a1 = 0x2a << 16;                                            // 0x001a647c: lui $a1, 0x2a
    a3 = a0 << 2;                                               // 0x001a6480: sll $a3, $a0, 2
    a2 = 0x002a0f42;  // a2 + 0xf42                             // 0x001a6484: addiu $a2, $a2, 0xf42
    a1 = 0x002a0f41;  // a1 + 0xf41                             // 0x001a6488: addiu $a1, $a1, 0xf41
    a2 = a2 + a3;                                               // 0x001a648c: addu $a2, $a2, $a3
    a1 = a1 + a3;                                               // 0x001a6490: addu $a1, $a1, $a3
    *(uint16_t*)(a2) = 0;                                       // 0x001a6494: sh $zero, 0($a2)
    *(uint8_t*)(a1) = 0;                                        // 0x001a6498: sb $zero, 0($a1)
    a0 = 0x2a << 16;                                            // 0x001a649c: lui $a0, 0x2a
    v1 = *(uint8_t*)(v1);                                       // 0x001a64a0: lbu $v1, 0($v1)
    a0 = 0x002a0f40;  // a0 + 0xf40                             // 0x001a64a4: addiu $a0, $a0, 0xf40
    a0 = a0 + a3;                                               // 0x001a64a8: addu $a0, $a0, $a3
    goto label_0x1a6b0c;                                        // 0x001a64ac: b 0x1a6b0c
    *(uint8_t*)(a0) = v1;                                       // 0x001a64b0: sb $v1, 0($a0)
label_0x1a64b4:
    v1 = 0x2a << 16;                                            // 0x001a64b4: lui $v1, 0x2a
    a0 = 0x2a << 16;                                            // 0x001a64b8: lui $a0, 0x2a
    v1 = 0x002a0f20;  // v1 + 0xf20                             // 0x001a64bc: addiu $v1, $v1, 0xf20
    a0 = 0x002a0f21;  // a0 + 0xf21                             // 0x001a64c0: addiu $a0, $a0, 0xf21
    a1 = 2;                                                     // 0x001a64c4: addiu $a1, $zero, 2
    v1 = v1 + s1;                                               // 0x001a64c8: addu $v1, $v1, $s1
    *(uint8_t*)(v1) = a1;                                       // 0x001a64cc: sb $a1, 0($v1)
    a0 = a0 + s1;                                               // 0x001a64d0: addu $a0, $a0, $s1
    *(uint8_t*)(a0) = 0;                                        // 0x001a64d4: sb $zero, 0($a0)
    a3 = 0x2a << 16;                                            // 0x001a64d8: lui $a3, 0x2a
    a0 = 0x2a << 16;                                            // 0x001a64dc: lui $a0, 0x2a
    a3 = 0x002a0ec0;  // a3 + 0xec0                             // 0x001a64e0: addiu $a3, $a3, 0xec0
    a0 = 0x002a0f24;  // a0 + 0xf24                             // 0x001a64e4: addiu $a0, $a0, 0xf24
    a2 = 8;                                                     // 0x001a64e8: addiu $a2, $zero, 8
    a1 = a0 + s1;                                               // 0x001a64ec: addu $a1, $a0, $s1
    a0 = 0x2a << 16;                                            // 0x001a64f0: lui $a0, 0x2a
    *(uint8_t*)(a1) = 0;                                        // 0x001a64f4: sb $zero, 0($a1)
    a0 = 0x002a0f25;  // a0 + 0xf25                             // 0x001a64f8: addiu $a0, $a0, 0xf25
    a0 = a0 + s1;                                               // 0x001a64fc: addu $a0, $a0, $s1
    *(uint8_t*)(a0) = 0;                                        // 0x001a6500: sb $zero, 0($a0)
    a0 = 0x2a << 16;                                            // 0x001a6504: lui $a0, 0x2a
    a0 = 0x002a0f2c;  // a0 + 0xf2c                             // 0x001a6508: addiu $a0, $a0, 0xf2c
    a1 = a0 + s1;                                               // 0x001a650c: addu $a1, $a0, $s1
    a0 = 0x2a << 16;                                            // 0x001a6510: lui $a0, 0x2a
    *(uint32_t*)(a1) = 0;                                       // 0x001a6514: sw $zero, 0($a1)
    a0 = 0x002a0f30;  // a0 + 0xf30                             // 0x001a6518: addiu $a0, $a0, 0xf30
    a0 = a0 + s1;                                               // 0x001a651c: addu $a0, $a0, $s1
    *(uint32_t*)(a0) = 0;                                       // 0x001a6520: sw $zero, 0($a0)
label_0x1a6524:
    a1 = *(int16_t*)(a3);                                       // 0x001a6524: lh $a1, 0($a3)
    a2 = a2 + -1;                                               // 0x001a6528: addiu $a2, $a2, -1
    a0 = *(int16_t*)((a3) + 2);                                 // 0x001a652c: lh $a0, 2($a3)
    *(uint16_t*)(s4) = a1;                                      // 0x001a6530: sh $a1, 0($s4)
    a3 = a3 + 4;                                                // 0x001a6534: addiu $a3, $a3, 4
    *(uint16_t*)((s4) + 2) = a0;                                // 0x001a6538: sh $a0, 2($s4)
    if (a2 > 0) goto label_0x1a6524;                            // 0x001a653c: bgtz $a2, 0x1a6524
    s4 = s4 + 4;                                                // 0x001a6540: addiu $s4, $s4, 4
    a0 = s5 << 3;                                               // 0x001a6544: sll $a0, $s5, 3
    a2 = 0x2a << 16;                                            // 0x001a6548: lui $a2, 0x2a
    a0 = a0 + s5;                                               // 0x001a654c: addu $a0, $a0, $s5
    a1 = 0x2a << 16;                                            // 0x001a6550: lui $a1, 0x2a
    a3 = a0 << 2;                                               // 0x001a6554: sll $a3, $a0, 2
    a2 = 0x002a0f42;  // a2 + 0xf42                             // 0x001a6558: addiu $a2, $a2, 0xf42
    a1 = 0x002a0f41;  // a1 + 0xf41                             // 0x001a655c: addiu $a1, $a1, 0xf41
    a2 = a2 + a3;                                               // 0x001a6560: addu $a2, $a2, $a3
    a1 = a1 + a3;                                               // 0x001a6564: addu $a1, $a1, $a3
    *(uint16_t*)(a2) = 0;                                       // 0x001a6568: sh $zero, 0($a2)
    *(uint8_t*)(a1) = 0;                                        // 0x001a656c: sb $zero, 0($a1)
    a0 = 0x2a << 16;                                            // 0x001a6570: lui $a0, 0x2a
    v1 = *(uint8_t*)(v1);                                       // 0x001a6574: lbu $v1, 0($v1)
    a0 = 0x002a0f40;  // a0 + 0xf40                             // 0x001a6578: addiu $a0, $a0, 0xf40
    a0 = a0 + a3;                                               // 0x001a657c: addu $a0, $a0, $a3
    goto label_0x1a6b0c;                                        // 0x001a6580: b 0x1a6b0c
    *(uint8_t*)(a0) = v1;                                       // 0x001a6584: sb $v1, 0($a0)
label_0x1a6588:
    v0 = 0x2a << 16;                                            // 0x001a6588: lui $v0, 0x2a
    v0 = 0x002a0f21;  // v0 + 0xf21                             // 0x001a658c: addiu $v0, $v0, 0xf21
    s2 = v0 + s1;                                               // 0x001a6590: addu $s2, $v0, $s1
    v0 = *(uint8_t*)(s2);                                       // 0x001a6594: lbu $v0, 0($s2)
    if (v0 != 0) goto label_0x1a6878;                           // 0x001a6598: bnez $v0, 0x1a6878
    a1 = 0x2a << 16;                                            // 0x001a659c: lui $a1, 0x2a
    a0 = 8;                                                     // 0x001a65a0: addiu $a0, $zero, 8
    a1 = 0x002a0ec0;  // a1 + 0xec0                             // 0x001a65a4: addiu $a1, $a1, 0xec0
label_0x1a65a8:
    v1 = *(int16_t*)(a1);                                       // 0x001a65a8: lh $v1, 0($a1)
    a0 = a0 + -1;                                               // 0x001a65ac: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a1) + 2);                                 // 0x001a65b0: lh $v0, 2($a1)
    *(uint16_t*)(s4) = v1;                                      // 0x001a65b4: sh $v1, 0($s4)
    a1 = a1 + 4;                                                // 0x001a65b8: addiu $a1, $a1, 4
    *(uint16_t*)((s4) + 2) = v0;                                // 0x001a65bc: sh $v0, 2($s4)
    if (a0 > 0) goto label_0x1a65a8;                            // 0x001a65c0: bgtz $a0, 0x1a65a8
    s4 = s4 + 4;                                                // 0x001a65c4: addiu $s4, $s4, 4
    a0 = *(uint8_t*)(s3);                                       // 0x001a65c8: lbu $a0, 0($s3)
    func_00180270();  // 180270                                 // 0x001a65cc: jal 0x180270
    a1 = sp + 0xac;                                             // 0x001a65d0: addiu $a1, $sp, 0xac
    if (v0 < 0) goto label_0x1a6b0c;                            // 0x001a65d4: bltz $v0, 0x1a6b0c
    /* nop */                                                   // 0x001a65d8: nop 
    v0 = 0x2a << 16;                                            // 0x001a65dc: lui $v0, 0x2a
    a2 = *(uint8_t*)((sp) + 0xaf);                              // 0x001a65e0: lbu $a2, 0xaf($sp)
    a0 = *(uint8_t*)((sp) + 0xae);                              // 0x001a65e4: lbu $a0, 0xae($sp)
    v0 = 0x002a0f2c;  // v0 + 0xf2c                             // 0x001a65e8: addiu $v0, $v0, 0xf2c
    v1 = *(uint8_t*)((sp) + 0xad);                              // 0x001a65ec: lbu $v1, 0xad($sp)
    s0 = v0 + s1;                                               // 0x001a65f0: addu $s0, $v0, $s1
    v0 = *(uint8_t*)((sp) + 0xac);                              // 0x001a65f4: lbu $v0, 0xac($sp)
    a2 = a2 << 0x18;                                            // 0x001a65f8: sll $a2, $a2, 0x18
    a0 = a0 << 0x10;                                            // 0x001a65fc: sll $a0, $a0, 0x10
    a0 = a2 | a0;                                               // 0x001a6600: or $a0, $a2, $a0
    v1 = v1 << 8;                                               // 0x001a6604: sll $v1, $v1, 8
    v1 = v1 | a0;                                               // 0x001a6608: or $v1, $v1, $a0
    v0 = v0 | v1;                                               // 0x001a660c: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x001a6610: sw $v0, 0($s0)
    a0 = *(uint8_t*)(s3);                                       // 0x001a6614: lbu $a0, 0($s3)
    func_001896f0();  // 1896f0                                 // 0x001a6618: jal 0x1896f0
    a1 = sp + 0xa8;                                             // 0x001a661c: addiu $a1, $sp, 0xa8
    if (v0 < 0) goto label_0x1a663c;                            // 0x001a6620: bltz $v0, 0x1a663c
    /* nop */                                                   // 0x001a6624: nop 
    a0 = *(uint8_t*)((sp) + 0xa8);                              // 0x001a6628: lbu $a0, 0xa8($sp)
    v1 = 0x2a << 16;                                            // 0x001a662c: lui $v1, 0x2a
    v1 = 0x002a0f30;  // v1 + 0xf30                             // 0x001a6630: addiu $v1, $v1, 0xf30
    v1 = v1 + s1;                                               // 0x001a6634: addu $v1, $v1, $s1
    *(uint32_t*)(v1) = a0;                                      // 0x001a6638: sw $a0, 0($v1)
label_0x1a663c:
    a0 = *(int32_t*)(s0);                                       // 0x001a663c: lw $a0, 0($s0)
    v1 = 0xffff << 16;                                          // 0x001a6640: lui $v1, 0xffff
    v1 = a0 & v1;                                               // 0x001a6644: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x1a6690;                           // 0x001a6648: beqz $v1, 0x1a6690
    v1 = 0x2a << 16;                                            // 0x001a664c: lui $v1, 0x2a
    v1 = 0xfff0 << 16;                                          // 0x001a6650: lui $v1, 0xfff0
    v1 = a0 & v1;                                               // 0x001a6654: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x1a6678;                           // 0x001a6658: beqz $v1, 0x1a6678
    /* nop */                                                   // 0x001a665c: nop 
    a0 = 0x2a << 16;                                            // 0x001a6660: lui $a0, 0x2a
    v1 = 2;                                                     // 0x001a6664: addiu $v1, $zero, 2
    a0 = 0x002a0f27;  // a0 + 0xf27                             // 0x001a6668: addiu $a0, $a0, 0xf27
    a0 = a0 + s1;                                               // 0x001a666c: addu $a0, $a0, $s1
    goto label_0x1a669c;                                        // 0x001a6670: b 0x1a669c
    *(uint8_t*)(a0) = v1;                                       // 0x001a6674: sb $v1, 0($a0)
label_0x1a6678:
    a0 = 0x2a << 16;                                            // 0x001a6678: lui $a0, 0x2a
    v1 = 1;                                                     // 0x001a667c: addiu $v1, $zero, 1
    a0 = 0x002a0f27;  // a0 + 0xf27                             // 0x001a6680: addiu $a0, $a0, 0xf27
    a0 = a0 + s1;                                               // 0x001a6684: addu $a0, $a0, $s1
    goto label_0x1a669c;                                        // 0x001a6688: b 0x1a669c
    *(uint8_t*)(a0) = v1;                                       // 0x001a668c: sb $v1, 0($a0)
label_0x1a6690:
    v1 = 0x002a0f27;  // v1 + 0xf27                             // 0x001a6690: addiu $v1, $v1, 0xf27
    a0 = v1 + s1;                                               // 0x001a6694: addu $a0, $v1, $s1
    *(uint8_t*)(a0) = 0;                                        // 0x001a6698: sb $zero, 0($a0)
label_0x1a669c:
    a0 = *(uint8_t*)(a0);                                       // 0x001a669c: lbu $a0, 0($a0)
    v1 = 2;                                                     // 0x001a66a0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x1a67b4;                          // 0x001a66a4: beq $a0, $v1, 0x1a67b4
    v1 = s5 << 3;                                               // 0x001a66a8: sll $v1, $s5, 3
    a2 = 1;                                                     // 0x001a66ac: addiu $a2, $zero, 1
    if (a0 == a2) goto label_0x1a673c;                          // 0x001a66b0: beq $a0, $a2, 0x1a673c
    v1 = s5 << 3;                                               // 0x001a66b4: sll $v1, $s5, 3
    if (a0 == 0) goto label_0x1a66c8;                           // 0x001a66b8: beqz $a0, 0x1a66c8
    v1 = s5 << 3;                                               // 0x001a66bc: sll $v1, $s5, 3
    goto label_0x1a6828;                                        // 0x001a66c0: b 0x1a6828
    /* nop */                                                   // 0x001a66c4: nop 
label_0x1a66c8:
    a0 = 0x2a << 16;                                            // 0x001a66c8: lui $a0, 0x2a
    a1 = v1 + s5;                                               // 0x001a66cc: addu $a1, $v1, $s5
    a0 = 0x002a0f42;  // a0 + 0xf42                             // 0x001a66d0: addiu $a0, $a0, 0xf42
    v1 = 0x2a << 16;                                            // 0x001a66d4: lui $v1, 0x2a
    a1 = a1 << 2;                                               // 0x001a66d8: sll $a1, $a1, 2
    v1 = 0x002a0f41;  // v1 + 0xf41                             // 0x001a66dc: addiu $v1, $v1, 0xf41
    a0 = a0 + a1;                                               // 0x001a66e0: addu $a0, $a0, $a1
    *(uint16_t*)(a0) = a2;                                      // 0x001a66e4: sh $a2, 0($a0)
    v1 = v1 + a1;                                               // 0x001a66e8: addu $v1, $v1, $a1
    *(uint8_t*)(v1) = 0;                                        // 0x001a66ec: sb $zero, 0($v1)
    a0 = s5 << 7;                                               // 0x001a66f0: sll $a0, $s5, 7
    v1 = 0x2a << 16;                                            // 0x001a66f4: lui $v1, 0x2a
    t1 = 0;                                                     // 0x001a66f8: move $t1, $zero
    v1 = 0x002a0e40;  // v1 + 0xe40                             // 0x001a66fc: addiu $v1, $v1, 0xe40
    t0 = v1 + a0;                                               // 0x001a6700: addu $t0, $v1, $a0
    a1 = 0x21 << 16;                                            // 0x001a6704: lui $a1, 0x21
    a1 = 0x002176a0;  // a1 + 0x76a0                            // 0x001a6708: addiu $a1, $a1, 0x76a0
label_0x1a670c:
    v1 = t1 << 3;                                               // 0x001a670c: sll $v1, $t1, 3
    a3 = a1 + v1;                                               // 0x001a6710: addu $a3, $a1, $v1
    a2 = t0 + v1;                                               // 0x001a6714: addu $a2, $t0, $v1
    a0 = *(int32_t*)(a3);                                       // 0x001a6718: lw $a0, 0($a3)
    t1 = t1 + 1;                                                // 0x001a671c: addiu $t1, $t1, 1
    v1 = (t1 < 0x10) ? 1 : 0;                                   // 0x001a6720: slti $v1, $t1, 0x10
    *(uint32_t*)(a2) = a0;                                      // 0x001a6724: sw $a0, 0($a2)
    a0 = *(int32_t*)((a3) + 4);                                 // 0x001a6728: lw $a0, 4($a3)
    if (v1 != 0) goto label_0x1a670c;                           // 0x001a672c: bnez $v1, 0x1a670c
    *(uint32_t*)((a2) + 4) = a0;                                // 0x001a6730: sw $a0, 4($a2)
    goto label_0x1a6828;                                        // 0x001a6734: b 0x1a6828
    /* nop */                                                   // 0x001a6738: nop 
label_0x1a673c:
    a1 = 0x2a << 16;                                            // 0x001a673c: lui $a1, 0x2a
    v1 = v1 + s5;                                               // 0x001a6740: addu $v1, $v1, $s5
    a1 = 0x002a0f42;  // a1 + 0xf42                             // 0x001a6744: addiu $a1, $a1, 0xf42
    a3 = v1 << 2;                                               // 0x001a6748: sll $a3, $v1, 2
    a0 = 0x60;                                                  // 0x001a674c: addiu $a0, $zero, 0x60
    v1 = 0x2a << 16;                                            // 0x001a6750: lui $v1, 0x2a
    a1 = a1 + a3;                                               // 0x001a6754: addu $a1, $a1, $a3
    v1 = 0x002a0f41;  // v1 + 0xf41                             // 0x001a6758: addiu $v1, $v1, 0xf41
    *(uint16_t*)(a1) = a2;                                      // 0x001a675c: sh $a2, 0($a1)
    v1 = v1 + a3;                                               // 0x001a6760: addu $v1, $v1, $a3
    a2 = 0;                                                     // 0x001a6764: move $a2, $zero
    *(uint8_t*)(v1) = a0;                                       // 0x001a6768: sb $a0, 0($v1)
    v1 = 0x2a << 16;                                            // 0x001a676c: lui $v1, 0x2a
    a0 = s5 << 7;                                               // 0x001a6770: sll $a0, $s5, 7
    v1 = 0x002a0e40;  // v1 + 0xe40                             // 0x001a6774: addiu $v1, $v1, 0xe40
    t1 = v1 + a0;                                               // 0x001a6778: addu $t1, $v1, $a0
    a1 = 0x21 << 16;                                            // 0x001a677c: lui $a1, 0x21
    a1 = 0x00217620;  // a1 + 0x7620                            // 0x001a6780: addiu $a1, $a1, 0x7620
label_0x1a6784:
    v1 = a2 << 3;                                               // 0x001a6784: sll $v1, $a2, 3
    t0 = a1 + v1;                                               // 0x001a6788: addu $t0, $a1, $v1
    a3 = t1 + v1;                                               // 0x001a678c: addu $a3, $t1, $v1
    a0 = *(int32_t*)(t0);                                       // 0x001a6790: lw $a0, 0($t0)
    a2 = a2 + 1;                                                // 0x001a6794: addiu $a2, $a2, 1
    v1 = (a2 < 0x10) ? 1 : 0;                                   // 0x001a6798: slti $v1, $a2, 0x10
    *(uint32_t*)(a3) = a0;                                      // 0x001a679c: sw $a0, 0($a3)
    a0 = *(int32_t*)((t0) + 4);                                 // 0x001a67a0: lw $a0, 4($t0)
    if (v1 != 0) goto label_0x1a6784;                           // 0x001a67a4: bnez $v1, 0x1a6784
    *(uint32_t*)((a3) + 4) = a0;                                // 0x001a67a8: sw $a0, 4($a3)
    goto label_0x1a6828;                                        // 0x001a67ac: b 0x1a6828
    /* nop */                                                   // 0x001a67b0: nop 
label_0x1a67b4:
    a2 = 1;                                                     // 0x001a67b4: addiu $a2, $zero, 1
    a0 = v1 + s5;                                               // 0x001a67b8: addu $a0, $v1, $s5
    v1 = 0x2a << 16;                                            // 0x001a67bc: lui $v1, 0x2a
    a3 = a0 << 2;                                               // 0x001a67c0: sll $a3, $a0, 2
    v1 = 0x002a0f42;  // v1 + 0xf42                             // 0x001a67c4: addiu $v1, $v1, 0xf42
    a0 = 0x73;                                                  // 0x001a67c8: addiu $a0, $zero, 0x73
    a1 = v1 + a3;                                               // 0x001a67cc: addu $a1, $v1, $a3
    v1 = 0x2a << 16;                                            // 0x001a67d0: lui $v1, 0x2a
    *(uint16_t*)(a1) = a2;                                      // 0x001a67d4: sh $a2, 0($a1)
    v1 = 0x002a0f41;  // v1 + 0xf41                             // 0x001a67d8: addiu $v1, $v1, 0xf41
    a2 = 0;                                                     // 0x001a67dc: move $a2, $zero
    v1 = v1 + a3;                                               // 0x001a67e0: addu $v1, $v1, $a3
    *(uint8_t*)(v1) = a0;                                       // 0x001a67e4: sb $a0, 0($v1)
    v1 = 0x2a << 16;                                            // 0x001a67e8: lui $v1, 0x2a
    a0 = s5 << 7;                                               // 0x001a67ec: sll $a0, $s5, 7
    v1 = 0x002a0e40;  // v1 + 0xe40                             // 0x001a67f0: addiu $v1, $v1, 0xe40
    t1 = v1 + a0;                                               // 0x001a67f4: addu $t1, $v1, $a0
    a1 = 0x21 << 16;                                            // 0x001a67f8: lui $a1, 0x21
    a1 = 0x00217620;  // a1 + 0x7620                            // 0x001a67fc: addiu $a1, $a1, 0x7620
label_0x1a6800:
    v1 = a2 << 3;                                               // 0x001a6800: sll $v1, $a2, 3
    t0 = a1 + v1;                                               // 0x001a6804: addu $t0, $a1, $v1
    a3 = t1 + v1;                                               // 0x001a6808: addu $a3, $t1, $v1
    a0 = *(int32_t*)(t0);                                       // 0x001a680c: lw $a0, 0($t0)
    a2 = a2 + 1;                                                // 0x001a6810: addiu $a2, $a2, 1
    v1 = (a2 < 0x10) ? 1 : 0;                                   // 0x001a6814: slti $v1, $a2, 0x10
    *(uint32_t*)(a3) = a0;                                      // 0x001a6818: sw $a0, 0($a3)
    a0 = *(int32_t*)((t0) + 4);                                 // 0x001a681c: lw $a0, 4($t0)
    if (v1 != 0) goto label_0x1a6800;                           // 0x001a6820: bnez $v1, 0x1a6800
    *(uint32_t*)((a3) + 4) = a0;                                // 0x001a6824: sw $a0, 4($a3)
label_0x1a6828:
    v1 = 0x2a << 16;                                            // 0x001a6828: lui $v1, 0x2a
    v1 = 0x002a0f30;  // v1 + 0xf30                             // 0x001a682c: addiu $v1, $v1, 0xf30
    v1 = v1 + s1;                                               // 0x001a6830: addu $v1, $v1, $s1
    v1 = *(int32_t*)(v1);                                       // 0x001a6834: lw $v1, 0($v1)
    v1 = v1 & 3;                                                // 0x001a6838: andi $v1, $v1, 3
    if (v1 != 0) goto label_0x1a6858;                           // 0x001a683c: bnez $v1, 0x1a6858
    v1 = 0x2a << 16;                                            // 0x001a6840: lui $v1, 0x2a
    v1 = 0x2a << 16;                                            // 0x001a6844: lui $v1, 0x2a
    v1 = 0x002a0f25;  // v1 + 0xf25                             // 0x001a6848: addiu $v1, $v1, 0xf25
    v1 = v1 + s1;                                               // 0x001a684c: addu $v1, $v1, $s1
    goto label_0x1a6868;                                        // 0x001a6850: b 0x1a6868
    *(uint8_t*)(v1) = 0;                                        // 0x001a6854: sb $zero, 0($v1)
label_0x1a6858:
    a0 = 1;                                                     // 0x001a6858: addiu $a0, $zero, 1
    v1 = 0x002a0f25;  // v1 + 0xf25                             // 0x001a685c: addiu $v1, $v1, 0xf25
    v1 = v1 + s1;                                               // 0x001a6860: addu $v1, $v1, $s1
    *(uint8_t*)(v1) = a0;                                       // 0x001a6864: sb $a0, 0($v1)
label_0x1a6868:
    v1 = *(uint8_t*)(s2);                                       // 0x001a6868: lbu $v1, 0($s2)
    v1 = v1 + 1;                                                // 0x001a686c: addiu $v1, $v1, 1
    goto label_0x1a6aec;                                        // 0x001a6870: b 0x1a6aec
    *(uint8_t*)(s2) = v1;                                       // 0x001a6874: sb $v1, 0($s2)
label_0x1a6878:
    a0 = *(uint8_t*)(s3);                                       // 0x001a6878: lbu $a0, 0($s3)
    func_00180198();  // 180198                                 // 0x001a687c: jal 0x180198
    a1 = sp + 0x80;                                             // 0x001a6880: addiu $a1, $sp, 0x80
    if (v0 < 0) goto label_0x1a6b0c;                            // 0x001a6884: bltz $v0, 0x1a6b0c
    t0 = 1;                                                     // 0x001a6888: addiu $t0, $zero, 1
    v1 = 0x2a << 16;                                            // 0x001a688c: lui $v1, 0x2a
    v1 = 0x002a0f01;  // v1 + 0xf01                             // 0x001a6890: addiu $v1, $v1, 0xf01
    *(uint8_t*)(s6) = t0;                                       // 0x001a6894: sb $t0, 0($s6)
    a0 = v1 + s0;                                               // 0x001a6898: addu $a0, $v1, $s0
    *(uint8_t*)(s4) = 0;                                        // 0x001a689c: sb $zero, 0($s4)
    *(uint8_t*)(a0) = 0;                                        // 0x001a68a0: sb $zero, 0($a0)
    v1 = 0x2a << 16;                                            // 0x001a68a4: lui $v1, 0x2a
    a3 = *(uint8_t*)((sp) + 0x80);                              // 0x001a68a8: lbu $a3, 0x80($sp)
    v1 = 0x002a0f02;  // v1 + 0xf02                             // 0x001a68ac: addiu $v1, $v1, 0xf02
    a2 = *(uint8_t*)((sp) + 0x81);                              // 0x001a68b0: lbu $a2, 0x81($sp)
    a1 = v1 + s0;                                               // 0x001a68b4: addu $a1, $v1, $s0
    v1 = 0x2a << 16;                                            // 0x001a68b8: lui $v1, 0x2a
    v1 = 0x002a0f27;  // v1 + 0xf27                             // 0x001a68bc: addiu $v1, $v1, 0xf27
    a0 = v1 + s1;                                               // 0x001a68c0: addu $a0, $v1, $s1
    v1 = 2;                                                     // 0x001a68c4: addiu $v1, $zero, 2
    a3 = a3 << 8;                                               // 0x001a68c8: sll $a3, $a3, 8
    a2 = a3 | a2;                                               // 0x001a68cc: or $a2, $a3, $a2
    *(uint16_t*)(a1) = a2;                                      // 0x001a68d0: sh $a2, 0($a1)
    a0 = *(uint8_t*)(a0);                                       // 0x001a68d4: lbu $a0, 0($a0)
    if (a0 == v1) goto label_0x1a694c;                          // 0x001a68d8: beq $a0, $v1, 0x1a694c
    /* nop */                                                   // 0x001a68dc: nop 
    if (a0 == t0) goto label_0x1a68f8;                          // 0x001a68e0: beq $a0, $t0, 0x1a68f8
    /* nop */                                                   // 0x001a68e4: nop 
    if (a0 == 0) goto label_0x1a6ab8;                           // 0x001a68e8: beqz $a0, 0x1a6ab8
    /* nop */                                                   // 0x001a68ec: nop 
    goto label_0x1a6a90;                                        // 0x001a68f0: b 0x1a6a90
    a2 = 0x2a << 16;                                            // 0x001a68f4: lui $a2, 0x2a
label_0x1a68f8:
    a3 = *(uint8_t*)((sp) + 0x82);                              // 0x001a68f8: lbu $a3, 0x82($sp)
    v1 = 0x2a << 16;                                            // 0x001a68fc: lui $v1, 0x2a
    v1 = 0x002a0f04;  // v1 + 0xf04                             // 0x001a6900: addiu $v1, $v1, 0xf04
    a2 = v1 + s0;                                               // 0x001a6904: addu $a2, $v1, $s0
    v1 = 0x2a << 16;                                            // 0x001a6908: lui $v1, 0x2a
    v1 = 0x002a0f05;  // v1 + 0xf05                             // 0x001a690c: addiu $v1, $v1, 0xf05
    a1 = v1 + s0;                                               // 0x001a6910: addu $a1, $v1, $s0
    *(uint8_t*)(a2) = a3;                                       // 0x001a6914: sb $a3, 0($a2)
    v1 = 0x2a << 16;                                            // 0x001a6918: lui $v1, 0x2a
    a2 = *(uint8_t*)((sp) + 0x83);                              // 0x001a691c: lbu $a2, 0x83($sp)
    v1 = 0x002a0f06;  // v1 + 0xf06                             // 0x001a6920: addiu $v1, $v1, 0xf06
    a0 = v1 + s0;                                               // 0x001a6924: addu $a0, $v1, $s0
    v1 = 0x2a << 16;                                            // 0x001a6928: lui $v1, 0x2a
    v1 = 0x002a0f07;  // v1 + 0xf07                             // 0x001a692c: addiu $v1, $v1, 0xf07
    v1 = v1 + s0;                                               // 0x001a6930: addu $v1, $v1, $s0
    *(uint8_t*)(a1) = a2;                                       // 0x001a6934: sb $a2, 0($a1)
    a1 = *(uint8_t*)((sp) + 0x84);                              // 0x001a6938: lbu $a1, 0x84($sp)
    *(uint8_t*)(a0) = a1;                                       // 0x001a693c: sb $a1, 0($a0)
    a0 = *(uint8_t*)((sp) + 0x85);                              // 0x001a6940: lbu $a0, 0x85($sp)
    goto label_0x1a6ab8;                                        // 0x001a6944: b 0x1a6ab8
    *(uint8_t*)(v1) = a0;                                       // 0x001a6948: sb $a0, 0($v1)
label_0x1a694c:
    a2 = *(uint8_t*)((sp) + 0x82);                              // 0x001a694c: lbu $a2, 0x82($sp)
    v1 = 0x2a << 16;                                            // 0x001a6950: lui $v1, 0x2a
    v1 = 0x002a0f04;  // v1 + 0xf04                             // 0x001a6954: addiu $v1, $v1, 0xf04
    t5 = 0x2a << 16;                                            // 0x001a6958: lui $t5, 0x2a
    a1 = v1 + s0;                                               // 0x001a695c: addu $a1, $v1, $s0
    a0 = 0x2a << 16;                                            // 0x001a6960: lui $a0, 0x2a
    v1 = 0x2a << 16;                                            // 0x001a6964: lui $v1, 0x2a
    a0 = 0x002a0f06;  // a0 + 0xf06                             // 0x001a6968: addiu $a0, $a0, 0xf06
    v1 = 0x002a0f05;  // v1 + 0xf05                             // 0x001a696c: addiu $v1, $v1, 0xf05
    t4 = a0 + s0;                                               // 0x001a6970: addu $t4, $a0, $s0
    a0 = 0x2a << 16;                                            // 0x001a6974: lui $a0, 0x2a
    v1 = v1 + s0;                                               // 0x001a6978: addu $v1, $v1, $s0
    *(uint8_t*)(a1) = a2;                                       // 0x001a697c: sb $a2, 0($a1)
    a0 = 0x002a0f07;  // a0 + 0xf07                             // 0x001a6980: addiu $a0, $a0, 0xf07
    t6 = *(uint8_t*)((sp) + 0x83);                              // 0x001a6984: lbu $t6, 0x83($sp)
    t3 = a0 + s0;                                               // 0x001a6988: addu $t3, $a0, $s0
    a0 = 0x2a << 16;                                            // 0x001a698c: lui $a0, 0x2a
    t5 = 0x002a0f0f;  // t5 + 0xf0f                             // 0x001a6990: addiu $t5, $t5, 0xf0f
    a0 = 0x002a0f08;  // a0 + 0xf08                             // 0x001a6994: addiu $a0, $a0, 0xf08
    t2 = a0 + s0;                                               // 0x001a6998: addu $t2, $a0, $s0
    a0 = 0x2a << 16;                                            // 0x001a699c: lui $a0, 0x2a
    a0 = 0x002a0f09;  // a0 + 0xf09                             // 0x001a69a0: addiu $a0, $a0, 0xf09
    *(uint8_t*)(v1) = t6;                                       // 0x001a69a4: sb $t6, 0($v1)
    t1 = a0 + s0;                                               // 0x001a69a8: addu $t1, $a0, $s0
    v1 = t5 + s0;                                               // 0x001a69ac: addu $v1, $t5, $s0
    a0 = 0x2a << 16;                                            // 0x001a69b0: lui $a0, 0x2a
    t5 = *(uint8_t*)((sp) + 0x84);                              // 0x001a69b4: lbu $t5, 0x84($sp)
    a0 = 0x002a0f0a;  // a0 + 0xf0a                             // 0x001a69b8: addiu $a0, $a0, 0xf0a
    t0 = a0 + s0;                                               // 0x001a69bc: addu $t0, $a0, $s0
    t6 = 0x2a << 16;                                            // 0x001a69c0: lui $t6, 0x2a
    a0 = 0x2a << 16;                                            // 0x001a69c4: lui $a0, 0x2a
    t6 = 0x002a0f10;  // t6 + 0xf10                             // 0x001a69c8: addiu $t6, $t6, 0xf10
    a0 = 0x002a0f0b;  // a0 + 0xf0b                             // 0x001a69cc: addiu $a0, $a0, 0xf0b
    s3 = t6 + s0;                                               // 0x001a69d0: addu $s3, $t6, $s0
    a3 = a0 + s0;                                               // 0x001a69d4: addu $a3, $a0, $s0
    t6 = 0x2a << 16;                                            // 0x001a69d8: lui $t6, 0x2a
    a0 = 0x2a << 16;                                            // 0x001a69dc: lui $a0, 0x2a
    t6 = 0x002a0f11;  // t6 + 0xf11                             // 0x001a69e0: addiu $t6, $t6, 0xf11
    *(uint8_t*)(t4) = t5;                                       // 0x001a69e4: sb $t5, 0($t4)
    a0 = 0x002a0f0c;  // a0 + 0xf0c                             // 0x001a69e8: addiu $a0, $a0, 0xf0c
    t4 = *(uint8_t*)((sp) + 0x85);                              // 0x001a69ec: lbu $t4, 0x85($sp)
    a2 = a0 + s0;                                               // 0x001a69f0: addu $a2, $a0, $s0
    a0 = 0x2a << 16;                                            // 0x001a69f4: lui $a0, 0x2a
    s2 = t6 + s0;                                               // 0x001a69f8: addu $s2, $t6, $s0
    a0 = 0x002a0f0d;  // a0 + 0xf0d                             // 0x001a69fc: addiu $a0, $a0, 0xf0d
    t6 = 0x2a << 16;                                            // 0x001a6a00: lui $t6, 0x2a
    a1 = a0 + s0;                                               // 0x001a6a04: addu $a1, $a0, $s0
    t6 = 0x002a0f12;  // t6 + 0xf12                             // 0x001a6a08: addiu $t6, $t6, 0xf12
    a0 = 0x2a << 16;                                            // 0x001a6a0c: lui $a0, 0x2a
    t7 = t6 + s0;                                               // 0x001a6a10: addu $t7, $t6, $s0
    a0 = 0x002a0f0e;  // a0 + 0xf0e                             // 0x001a6a14: addiu $a0, $a0, 0xf0e
    t6 = 0x2a << 16;                                            // 0x001a6a18: lui $t6, 0x2a
    *(uint8_t*)(t3) = t4;                                       // 0x001a6a1c: sb $t4, 0($t3)
    t6 = 0x002a0f13;  // t6 + 0xf13                             // 0x001a6a20: addiu $t6, $t6, 0xf13
    t3 = *(uint8_t*)((sp) + 0x86);                              // 0x001a6a24: lbu $t3, 0x86($sp)
    a0 = a0 + s0;                                               // 0x001a6a28: addu $a0, $a0, $s0
    t6 = t6 + s0;                                               // 0x001a6a2c: addu $t6, $t6, $s0
    *(uint8_t*)(t2) = t3;                                       // 0x001a6a30: sb $t3, 0($t2)
    t2 = *(uint8_t*)((sp) + 0x87);                              // 0x001a6a34: lbu $t2, 0x87($sp)
    *(uint8_t*)(t1) = t2;                                       // 0x001a6a38: sb $t2, 0($t1)
    t1 = *(uint8_t*)((sp) + 0x88);                              // 0x001a6a3c: lbu $t1, 0x88($sp)
    *(uint8_t*)(t0) = t1;                                       // 0x001a6a40: sb $t1, 0($t0)
    t0 = *(uint8_t*)((sp) + 0x89);                              // 0x001a6a44: lbu $t0, 0x89($sp)
    *(uint8_t*)(a3) = t0;                                       // 0x001a6a48: sb $t0, 0($a3)
    a3 = *(uint8_t*)((sp) + 0x8a);                              // 0x001a6a4c: lbu $a3, 0x8a($sp)
    *(uint8_t*)(a2) = a3;                                       // 0x001a6a50: sb $a3, 0($a2)
    a2 = *(uint8_t*)((sp) + 0x8b);                              // 0x001a6a54: lbu $a2, 0x8b($sp)
    *(uint8_t*)(a1) = a2;                                       // 0x001a6a58: sb $a2, 0($a1)
    a1 = *(uint8_t*)((sp) + 0x8c);                              // 0x001a6a5c: lbu $a1, 0x8c($sp)
    *(uint8_t*)(a0) = a1;                                       // 0x001a6a60: sb $a1, 0($a0)
    a0 = *(uint8_t*)((sp) + 0x8d);                              // 0x001a6a64: lbu $a0, 0x8d($sp)
    *(uint8_t*)(v1) = a0;                                       // 0x001a6a68: sb $a0, 0($v1)
    v1 = *(uint8_t*)((sp) + 0x8e);                              // 0x001a6a6c: lbu $v1, 0x8e($sp)
    *(uint8_t*)(s3) = v1;                                       // 0x001a6a70: sb $v1, 0($s3)
    v1 = *(uint8_t*)((sp) + 0x8f);                              // 0x001a6a74: lbu $v1, 0x8f($sp)
    *(uint8_t*)(s2) = v1;                                       // 0x001a6a78: sb $v1, 0($s2)
    v1 = *(uint8_t*)((sp) + 0x90);                              // 0x001a6a7c: lbu $v1, 0x90($sp)
    *(uint8_t*)(t7) = v1;                                       // 0x001a6a80: sb $v1, 0($t7)
    v1 = *(uint8_t*)((sp) + 0x91);                              // 0x001a6a84: lbu $v1, 0x91($sp)
    goto label_0x1a6ab8;                                        // 0x001a6a88: b 0x1a6ab8
    *(uint8_t*)(t6) = v1;                                       // 0x001a6a8c: sb $v1, 0($t6)
label_0x1a6a90:
    a1 = 8;                                                     // 0x001a6a90: addiu $a1, $zero, 8
    a2 = 0x002a0ec0;  // a2 + 0xec0                             // 0x001a6a94: addiu $a2, $a2, 0xec0
label_0x1a6a98:
    a0 = *(int16_t*)(a2);                                       // 0x001a6a98: lh $a0, 0($a2)
    a1 = a1 + -1;                                               // 0x001a6a9c: addiu $a1, $a1, -1
    v1 = *(int16_t*)((a2) + 2);                                 // 0x001a6aa0: lh $v1, 2($a2)
    *(uint16_t*)(s4) = a0;                                      // 0x001a6aa4: sh $a0, 0($s4)
    a2 = a2 + 4;                                                // 0x001a6aa8: addiu $a2, $a2, 4
    *(uint16_t*)((s4) + 2) = v1;                                // 0x001a6aac: sh $v1, 2($s4)
    if (a1 > 0) goto label_0x1a6a98;                            // 0x001a6ab0: bgtz $a1, 0x1a6a98
    s4 = s4 + 4;                                                // 0x001a6ab4: addiu $s4, $s4, 4
label_0x1a6ab8:
    v1 = 0x2a << 16;                                            // 0x001a6ab8: lui $v1, 0x2a
    v1 = 0x002a0f34;  // v1 + 0xf34                             // 0x001a6abc: addiu $v1, $v1, 0xf34
    a0 = v1 + s1;                                               // 0x001a6ac0: addu $a0, $v1, $s1
    v1 = *(int32_t*)(a0);                                       // 0x001a6ac4: lw $v1, 0($a0)
    if (v1 == 0) goto label_0x1a6aec;                           // 0x001a6ac8: beqz $v1, 0x1a6aec
    /* nop */                                                   // 0x001a6acc: nop 
    v1 = v1 + -1;                                               // 0x001a6ad0: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x1a6aec;                           // 0x001a6ad4: bnez $v1, 0x1a6aec
    *(uint32_t*)(a0) = v1;                                      // 0x001a6ad8: sw $v1, 0($a0)
    a0 = s5;                                                    // 0x001a6adc: move $a0, $s5
    a1 = 0;                                                     // 0x001a6ae0: move $a1, $zero
    func_001a6b40();  // 1a6b40                                 // 0x001a6ae4: jal 0x1a6b40
    a2 = 0;                                                     // 0x001a6ae8: move $a2, $zero
label_0x1a6aec:
    a1 = *(uint8_t*)(s6);                                       // 0x001a6aec: lbu $a1, 0($s6)
    v1 = s5 << 3;                                               // 0x001a6af0: sll $v1, $s5, 3
    a0 = v1 + s5;                                               // 0x001a6af4: addu $a0, $v1, $s5
    v1 = 0x2a << 16;                                            // 0x001a6af8: lui $v1, 0x2a
    a0 = a0 << 2;                                               // 0x001a6afc: sll $a0, $a0, 2
    v1 = 0x002a0f40;  // v1 + 0xf40                             // 0x001a6b00: addiu $v1, $v1, 0xf40
    v1 = v1 + a0;                                               // 0x001a6b04: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a1;                                       // 0x001a6b08: sb $a1, 0($v1)
label_0x1a6b0c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x001a6b0c: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x001a6b10: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001a6b14: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001a6b18: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001a6b1c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001a6b20: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001a6b24: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001a6b28: lq $s0, 0($sp)
    return;                                                     // 0x001a6b2c: jr $ra
    sp = sp + 0xb0;                                             // 0x001a6b30: addiu $sp, $sp, 0xb0
}