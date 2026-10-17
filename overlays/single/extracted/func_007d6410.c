void func_007d6410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x330;                                           // 0x007d6410: addiu $sp, $sp, -0x330
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x007d6414: sd $ra, 0xb0($sp)
    *(vec128_t*)((sp) + 0xa0) = fp;                             // 0x007d6418: sq $fp, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = s7;                             // 0x007d641c: sq $s7, 0x90($sp)
    fp = a1;                                                    // 0x007d6420: move $fp, $a1
    *(vec128_t*)((sp) + 0x80) = s6;                             // 0x007d6424: sq $s6, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s5;                             // 0x007d6428: sq $s5, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s4;                             // 0x007d642c: sq $s4, 0x60($sp)
    s5 = a0;                                                    // 0x007d6430: move $s5, $a0
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x007d6434: sq $s3, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x007d6438: sq $s2, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x007d643c: sq $s1, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x007d6440: sq $s0, 0x20($sp)
    *(uint32_t*)((sp) + 0xfc) = a3;                             // 0x007d6444: sw $a3, 0xfc($sp)
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x007d6448: lbu $a0, 3($a0)
    func_007d9490();  // 7d9490                                 // 0x007d644c: jal 0x7d9490
    s4 = a2;                                                    // 0x007d6450: move $s4, $a2
    a0 = *(uint16_t*)((s5) + 0x1e2);                            // 0x007d6454: lhu $a0, 0x1e2($s5)
    v0 = 0x49 << 16;                                            // 0x007d6458: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007d645c: addiu $v0, $v0, 0x110
    v0 = v0 + a0;                                               // 0x007d6460: addu $v0, $v0, $a0
    func_007d63e0();  // 7d63e0                                 // 0x007d6464: jal 0x7d63e0
    a1 = *(uint8_t*)(v0);                                       // 0x007d6468: lbu $a1, 0($v0)
    s6 = v0;                                                    // 0x007d646c: move $s6, $v0
    v1 = 0x80 << 16;                                            // 0x007d6470: lui $v1, 0x80
    v0 = s4 << 2;                                               // 0x007d6474: sll $v0, $s4, 2
    v1 = 0x0080585c;  // v1 + 0x585c                            // 0x007d6478: addiu $v1, $v1, 0x585c
    v0 = v0 + s4;                                               // 0x007d647c: addu $v0, $v0, $s4
    s2 = 0;                                                     // 0x007d6480: move $s2, $zero
    v0 = v0 << 3;                                               // 0x007d6484: sll $v0, $v0, 3
    s1 = 0;                                                     // 0x007d6488: move $s1, $zero
    a0 = v0 + s4;                                               // 0x007d648c: addu $a0, $v0, $s4
    s3 = 0;                                                     // 0x007d6490: move $s3, $zero
    v0 = 0x49 << 16;                                            // 0x007d6494: lui $v0, 0x49
    a0 = a0 << 2;                                               // 0x007d6498: sll $a0, $a0, 2
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x007d649c: addiu $v0, $v0, -0x190
    v1 = v1 + a0;                                               // 0x007d64a0: addu $v1, $v1, $a0
    v0 = v0 + s4;                                               // 0x007d64a4: addu $v0, $v0, $s4
    v0 = v0 + 0x2a0;                                            // 0x007d64a8: addiu $v0, $v0, 0x2a0
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x007d64ac: sw $v0, 0xe0($sp)
    s7 = *(int32_t*)(v1);                                       // 0x007d64b0: lw $s7, 0($v1)
    v0 = 0x80 << 16;                                            // 0x007d64b4: lui $v0, 0x80
    v0 = 0x00805850;  // v0 + 0x5850                            // 0x007d64b8: addiu $v0, $v0, 0x5850
    v0 = v0 + a0;                                               // 0x007d64bc: addu $v0, $v0, $a0
    v0 = v0 + 8;                                                // 0x007d64c0: addiu $v0, $v0, 8
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x007d64c4: sw $v0, 0xd0($sp)
    goto label_0x7d6594;                                        // 0x007d64c8: b 0x7d6594
    s0 = s7;                                                    // 0x007d64cc: move $s0, $s7
label_0x7d64d0:
    v0 = *(uint8_t*)(s0);                                       // 0x007d64d0: lbu $v0, 0($s0)
    if (v0 == 0) goto label_0x7d658c;                           // 0x007d64d4: beqz $v0, 0x7d658c
    v1 = s6 + s0;                                               // 0x007d64d8: addu $v1, $s6, $s0
    v0 = v1 + 0x20;                                             // 0x007d64dc: addiu $v0, $v1, 0x20
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x007d64e0: sw $v0, 0xc0($sp)
    v0 = *(uint8_t*)((v1) + 0x20);                              // 0x007d64e4: lbu $v0, 0x20($v1)
    if (v0 == 0) goto label_0x7d658c;                           // 0x007d64e8: beqz $v0, 0x7d658c
    /* nop */                                                   // 0x007d64ec: nop 
    v0 = *(int32_t*)((sp) + 0xfc);                              // 0x007d64f0: lw $v0, 0xfc($sp)
    v1 = 1;                                                     // 0x007d64f4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x7d6520;                          // 0x007d64f8: bne $v0, $v1, 0x7d6520
    v0 = sp + 0x328;                                            // 0x007d64fc: addiu $v0, $sp, 0x328
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x007d6500: lw $v0, 0xe0($sp)
    a0 = s4;                                                    // 0x007d6504: move $a0, $s4
    a1 = *(uint8_t*)(v0);                                       // 0x007d6508: lbu $a1, 0($v0)
    func_007d9340();  // 7d9340                                 // 0x007d650c: jal 0x7d9340
    a2 = s3;                                                    // 0x007d6510: move $a2, $s3
    if (v0 != 0) goto label_0x7d658c;                           // 0x007d6514: bnez $v0, 0x7d658c
    /* nop */                                                   // 0x007d6518: nop 
    v0 = sp + 0x328;                                            // 0x007d651c: addiu $v0, $sp, 0x328
label_0x7d6520:
    v1 = sp + 0x32c;                                            // 0x007d6520: addiu $v1, $sp, 0x32c
    *(uint64_t*)(sp) = v0;                                      // 0x007d6524: sd $v0, 0($sp)
    a0 = s5;                                                    // 0x007d6528: move $a0, $s5
    v0 = 1;                                                     // 0x007d652c: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x007d6530: sd $v1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = v0;                             // 0x007d6534: sd $v0, 0x10($sp)
    a3 = s3;                                                    // 0x007d6538: move $a3, $s3
    a1 = *(uint16_t*)((s5) + 0x1e2);                            // 0x007d653c: lhu $a1, 0x1e2($s5)
    t0 = sp + 0x32f;                                            // 0x007d6540: addiu $t0, $sp, 0x32f
    a2 = *(int8_t*)((s5) + 0x1028);                             // 0x007d6544: lb $a2, 0x1028($s5)
    t1 = sp + 0x32e;                                            // 0x007d6548: addiu $t1, $sp, 0x32e
    t2 = sp + 0x318;                                            // 0x007d654c: addiu $t2, $sp, 0x318
    func_007d7d50();  // 7d7d50                                 // 0x007d6550: jal 0x7d7d50
    t3 = sp + 0x308;                                            // 0x007d6554: addiu $t3, $sp, 0x308
    v1 = (int64_t)v0 << 0x38;                                   // 0x007d6558: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007d655c: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x007d6560: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x7d658c;                          // 0x007d6564: beq $v1, $v0, 0x7d658c
    /* nop */                                                   // 0x007d6568: nop 
    if (fp == s3) goto label_0x7d658c;                          // 0x007d656c: beq $fp, $s3, 0x7d658c
    v0 = s2 << 2;                                               // 0x007d6570: sll $v0, $s2, 2
    v0 = v0 + sp;                                               // 0x007d6574: addu $v0, $v0, $sp
    s2 = s2 + 1;                                                // 0x007d6578: addiu $s2, $s2, 1
    *(uint32_t*)((v0) + 0x100) = s3;                            // 0x007d657c: sw $s3, 0x100($v0)
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d6580: lw $v0, 0xc0($sp)
    v0 = *(uint8_t*)(v0);                                       // 0x007d6584: lbu $v0, 0($v0)
    s1 = s1 + v0;                                               // 0x007d6588: addu $s1, $s1, $v0
label_0x7d658c:
    s3 = s3 + 1;                                                // 0x007d658c: addiu $s3, $s3, 1
    s0 = s0 + 0x40;                                             // 0x007d6590: addiu $s0, $s0, 0x40
label_0x7d6594:
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x007d6594: lw $v0, 0xd0($sp)
    v0 = *(int32_t*)(v0);                                       // 0x007d6598: lw $v0, 0($v0)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x007d659c: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x7d64d0;                           // 0x007d65a0: bnez $v0, 0x7d64d0
    /* nop */                                                   // 0x007d65a4: nop 
    if (s2 != 0) goto label_0x7d65b8;                           // 0x007d65a8: bnez $s2, 0x7d65b8
    a1 = 0;                                                     // 0x007d65ac: move $a1, $zero
    goto label_0x7d66b4;                                        // 0x007d65b0: b 0x7d66b4
    v0 = -1;                                                    // 0x007d65b4: addiu $v0, $zero, -1
label_0x7d65b8:
    t2 = s7 + s6;                                               // 0x007d65b8: addu $t2, $s7, $s6
    goto label_0x7d6628;                                        // 0x007d65bc: b 0x7d6628
    v1 = s2 + -1;                                               // 0x007d65c0: addiu $v1, $s2, -1
label_0x7d65c4:
    t3 = a1 + 1;                                                // 0x007d65c4: addiu $t3, $a1, 1
    v0 = v0 + sp;                                               // 0x007d65c8: addu $v0, $v0, $sp
    goto label_0x7d6618;                                        // 0x007d65cc: b 0x7d6618
    t1 = v0 + 0x100;                                            // 0x007d65d0: addiu $t1, $v0, 0x100
label_0x7d65d4:
    t0 = *(int32_t*)(t1);                                       // 0x007d65d4: lw $t0, 0($t1)
    v0 = t3 << 2;                                               // 0x007d65d8: sll $v0, $t3, 2
    v0 = v0 + sp;                                               // 0x007d65dc: addu $v0, $v0, $sp
    a2 = v0 + 0x100;                                            // 0x007d65e0: addiu $a2, $v0, 0x100
    a3 = *(int32_t*)(a2);                                       // 0x007d65e4: lw $a3, 0($a2)
    v0 = t0 << 6;                                               // 0x007d65e8: sll $v0, $t0, 6
    v0 = t2 + v0;                                               // 0x007d65ec: addu $v0, $t2, $v0
    a0 = *(uint8_t*)((v0) + 0x20);                              // 0x007d65f0: lbu $a0, 0x20($v0)
    v0 = a3 << 6;                                               // 0x007d65f4: sll $v0, $a3, 6
    v0 = t2 + v0;                                               // 0x007d65f8: addu $v0, $t2, $v0
    v0 = *(uint8_t*)((v0) + 0x20);                              // 0x007d65fc: lbu $v0, 0x20($v0)
    at = (a0 < v0) ? 1 : 0;                                     // 0x007d6600: slt $at, $a0, $v0
    if (at == 0) goto label_0x7d6614;                           // 0x007d6604: beqz $at, 0x7d6614
    /* nop */                                                   // 0x007d6608: nop 
    *(uint32_t*)(t1) = a3;                                      // 0x007d660c: sw $a3, 0($t1)
    *(uint32_t*)(a2) = t0;                                      // 0x007d6610: sw $t0, 0($a2)
label_0x7d6614:
    t3 = t3 + 1;                                                // 0x007d6614: addiu $t3, $t3, 1
label_0x7d6618:
    v0 = (t3 < s2) ? 1 : 0;                                     // 0x007d6618: slt $v0, $t3, $s2
    if (v0 != 0) goto label_0x7d65d4;                           // 0x007d661c: bnez $v0, 0x7d65d4
    /* nop */                                                   // 0x007d6620: nop 
    a1 = a1 + 1;                                                // 0x007d6624: addiu $a1, $a1, 1
label_0x7d6628:
    v0 = (a1 < v1) ? 1 : 0;                                     // 0x007d6628: slt $v0, $a1, $v1
    if (v0 != 0) goto label_0x7d65c4;                           // 0x007d662c: bnez $v0, 0x7d65c4
    v0 = a1 << 2;                                               // 0x007d6630: sll $v0, $a1, 2
    func_001ae5c0();  // 1ae5c0                                 // 0x007d6634: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007d6638: addiu $a0, $zero, 1
    if (s1 == 0) goto label_0x7d665c;                           // 0x007d663c: beqz $s1, 0x7d665c
    v0 = v0 & 0xffff;                                           // 0x007d6640: andi $v0, $v0, 0xffff
    if (v0 == 0) goto label_0x7d6660;                           // 0x007d6644: beqz $v0, 0x7d6660
    a2 = 0;                                                     // 0x007d6648: move $a2, $zero
    lo = v0 / s1; hi = v0 % s1;                                 // 0x007d664c: div $zero, $v0, $s1
    /* nop */                                                   // 0x007d6650: nop 
    /* nop */                                                   // 0x007d6654: nop 
    s1 = hi;                                                    // 0x007d6658: mfhi $s1
label_0x7d665c:
    a2 = 0;                                                     // 0x007d665c: move $a2, $zero
label_0x7d6660:
    v1 = 0;                                                     // 0x007d6660: move $v1, $zero
    goto label_0x7d66a0;                                        // 0x007d6664: b 0x7d66a0
    a0 = 0;                                                     // 0x007d6668: move $a0, $zero
label_0x7d666c:
    v0 = v0 + sp;                                               // 0x007d666c: addu $v0, $v0, $sp
    a1 = *(int32_t*)((v0) + 0x100);                             // 0x007d6670: lw $a1, 0x100($v0)
    v0 = a1 << 6;                                               // 0x007d6674: sll $v0, $a1, 6
    v0 = s7 + v0;                                               // 0x007d6678: addu $v0, $s7, $v0
    v0 = s6 + v0;                                               // 0x007d667c: addu $v0, $s6, $v0
    v0 = *(uint8_t*)((v0) + 0x20);                              // 0x007d6680: lbu $v0, 0x20($v0)
    v1 = v1 + v0;                                               // 0x007d6684: addu $v1, $v1, $v0
    at = (v1 < s1) ? 1 : 0;                                     // 0x007d6688: slt $at, $v1, $s1
    if (at != 0) goto label_0x7d669c;                           // 0x007d668c: bnez $at, 0x7d669c
    /* nop */                                                   // 0x007d6690: nop 
    goto label_0x7d66ac;                                        // 0x007d6694: b 0x7d66ac
    a2 = a1;                                                    // 0x007d6698: move $a2, $a1
label_0x7d669c:
    a0 = a0 + 1;                                                // 0x007d669c: addiu $a0, $a0, 1
label_0x7d66a0:
    v0 = (a0 < s2) ? 1 : 0;                                     // 0x007d66a0: slt $v0, $a0, $s2
    if (v0 != 0) goto label_0x7d666c;                           // 0x007d66a4: bnez $v0, 0x7d666c
    v0 = a0 << 2;                                               // 0x007d66a8: sll $v0, $a0, 2
label_0x7d66ac:
    v0 = (int64_t)a2 << 0x38;                                   // 0x007d66ac: dsll32 $v0, $a2, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007d66b0: dsra32 $v0, $v0, 0x18
label_0x7d66b4:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x007d66b4: ld $ra, 0xb0($sp)
    fp = *(vec128_t*)((sp) + 0xa0);                             // 0x007d66b8: lq $fp, 0xa0($sp)
    s7 = *(vec128_t*)((sp) + 0x90);                             // 0x007d66bc: lq $s7, 0x90($sp)
    s6 = *(vec128_t*)((sp) + 0x80);                             // 0x007d66c0: lq $s6, 0x80($sp)
    s5 = *(vec128_t*)((sp) + 0x70);                             // 0x007d66c4: lq $s5, 0x70($sp)
    s4 = *(vec128_t*)((sp) + 0x60);                             // 0x007d66c8: lq $s4, 0x60($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x007d66cc: lq $s3, 0x50($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x007d66d0: lq $s2, 0x40($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x007d66d4: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x007d66d8: lq $s0, 0x20($sp)
    return;                                                     // 0x007d66dc: jr $ra
    sp = sp + 0x330;                                            // 0x007d66e0: addiu $sp, $sp, 0x330
}