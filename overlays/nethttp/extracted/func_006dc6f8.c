void func_006dc6f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006dc6f8: addiu $sp, $sp, -0xc0
    v0 = 1;                                                     // 0x006dc6fc: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006dc700: sd $s7, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006dc704: sd $s6, 0x80($sp)
    s7 = a0;                                                    // 0x006dc708: move $s7, $a0
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006dc70c: sd $ra, 0xb0($sp)
    s6 = a1;                                                    // 0x006dc710: move $s6, $a1
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x006dc714: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006dc718: sd $s5, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006dc71c: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006dc720: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006dc724: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006dc728: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006dc72c: sd $s4, 0x60($sp)
    s4 = *(int32_t*)((s7) + 8);                                 // 0x006dc730: lw $s4, 8($s7)
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006dc734: sw $v0, 0xc($sp)
    if (s4 == 0) goto label_0x6dc748;                           // 0x006dc738: beqz $s4, 0x6dc748
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006dc73c: sw $zero, 8($sp)
    func_006dc5e0();  // 6dc5e0                                 // 0x006dc740: jal 0x6dc5e0
    /* nop */                                                   // 0x006dc744: nop 
label_0x6dc748:
    func_006def58();  // 6def58                                 // 0x006dc748: jal 0x6def58
    a0 = 0x5c;                                                  // 0x006dc74c: addiu $a0, $zero, 0x5c
    s4 = v0;                                                    // 0x006dc750: move $s4, $v0
    if (s4 != 0) { a0 = s4; goto label_0x6dc764; }              // 0x006dc754: bnezl $s4, 0x6dc764
    /* (delay slot executed only when the branch above is taken) */  // 0x006dc758: move $a0, $s4
    goto label_0x6dcc00;                                        // 0x006dc75c: b 0x6dcc00
    v0 = 1;                                                     // 0x006dc760: addiu $v0, $zero, 1
label_0x6dc764:
    a1 = 0;                                                     // 0x006dc764: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006dc768: jal 0x107c70
    a2 = 0x5c;                                                  // 0x006dc76c: addiu $a2, $zero, 0x5c
    v1 = *(int32_t*)((s7) + 0xc);                               // 0x006dc770: lw $v1, 0xc($s7)
    v0 = -6;                                                    // 0x006dc774: addiu $v0, $zero, -6
    a2 = 0x70 << 16;                                            // 0x006dc778: lui $a2, 0x70
    *(uint32_t*)((s7) + 8) = s4;                                // 0x006dc77c: sw $s4, 8($s7)
    v1 = v1 & v0;                                               // 0x006dc780: and $v1, $v1, $v0
    a2 = 0x007075c8;  // a2 + 0x75c8                            // 0x006dc784: addiu $a2, $a2, 0x75c8
    *(uint32_t*)((s7) + 0xc) = v1;                              // 0x006dc788: sw $v1, 0xc($s7)
    a0 = s6;                                                    // 0x006dc78c: move $a0, $s6
    *(uint32_t*)(sp) = 0;                                       // 0x006dc790: sw $zero, 0($sp)
    func_006de6a8();  // 6de6a8                                 // 0x006dc794: jal 0x6de6a8
    a1 = 0x10;                                                  // 0x006dc798: addiu $a1, $zero, 0x10
    if (v0 != 0) goto label_0x6dc7b8;                           // 0x006dc79c: bnez $v0, 0x6dc7b8
    a2 = 0x70 << 16;                                            // 0x006dc7a0: lui $a2, 0x70
    v0 = *(int32_t*)((s7) + 0xc);                               // 0x006dc7a4: lw $v0, 0xc($s7)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006dc7a8: lw $v1, 0xc($sp)
    v0 = v0 | 4;                                                // 0x006dc7ac: ori $v0, $v0, 4
    *(uint32_t*)(sp) = v1;                                      // 0x006dc7b0: sw $v1, 0($sp)
    *(uint32_t*)((s7) + 0xc) = v0;                              // 0x006dc7b4: sw $v0, 0xc($s7)
label_0x6dc7b8:
    a0 = s6;                                                    // 0x006dc7b8: move $a0, $s6
    a2 = 0x007075e8;  // a2 + 0x75e8                            // 0x006dc7bc: addiu $a2, $a2, 0x75e8
    func_006de6a8();  // 6de6a8                                 // 0x006dc7c0: jal 0x6de6a8
    a1 = 0x10;                                                  // 0x006dc7c4: addiu $a1, $zero, 0x10
    if (v0 != 0) goto label_0x6dc7e8;                           // 0x006dc7c8: bnez $v0, 0x6dc7e8
    v0 = *(int32_t*)(sp);                                       // 0x006dc7cc: lw $v0, 0($sp)
    v0 = *(int32_t*)((s7) + 0xc);                               // 0x006dc7d0: lw $v0, 0xc($s7)
    a0 = *(int32_t*)((sp) + 0xc);                               // 0x006dc7d4: lw $a0, 0xc($sp)
    v0 = v0 | 1;                                                // 0x006dc7d8: ori $v0, $v0, 1
    *(uint32_t*)(sp) = a0;                                      // 0x006dc7dc: sw $a0, 0($sp)
    *(uint32_t*)((s7) + 0xc) = v0;                              // 0x006dc7e0: sw $v0, 0xc($s7)
    v0 = *(int32_t*)(sp);                                       // 0x006dc7e4: lw $v0, 0($sp)
label_0x6dc7e8:
    if (v0 != 0) { v0 = *(int32_t*)(s7); goto label_0x6dc7f8; } // 0x006dc7e8: bnezl $v0, 0x6dc7f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006dc7ec: lw $v0, 0($s7)
    goto label_0x6dcc00;                                        // 0x006dc7f0: b 0x6dcc00
    v0 = 4;                                                     // 0x006dc7f4: addiu $v0, $zero, 4
label_0x6dc7f8:
    v1 = sp + 4;                                                // 0x006dc7f8: addiu $v1, $sp, 4
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006dc7fc: sw $v1, 0x10($sp)
    a0 = s6;                                                    // 0x006dc800: move $a0, $s6
    v1 = *(int32_t*)((v0) + 0x1c);                              // 0x006dc804: lw $v1, 0x1c($v0)
    a1 = 1;                                                     // 0x006dc808: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006dc80c: addiu $a2, $zero, 2
    a3 = sp;                                                    // 0x006dc810: move $a3, $sp
    *(uint32_t*)((s4) + 0x58) = v1;                             // 0x006dc814: sw $v1, 0x58($s4)
    t1 = 4;                                                     // 0x006dc818: addiu $t1, $zero, 4
    *(uint32_t*)(sp) = 0;                                       // 0x006dc81c: sw $zero, 0($sp)
    func_006de5b0();  // 6de5b0                                 // 0x006dc820: jal 0x6de5b0
    t0 = *(int32_t*)((sp) + 0x10);                              // 0x006dc824: lw $t0, 0x10($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dc828: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dc838;                           // 0x006dc82c: beqz $v0, 0x6dc838
    v1 = 0;                                                     // 0x006dc830: move $v1, $zero
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006dc834: lw $v1, 0xc($v0)
label_0x6dc838:
    *(uint32_t*)((s4) + 0x48) = v1;                             // 0x006dc838: sw $v1, 0x48($s4)
    a0 = s6;                                                    // 0x006dc83c: move $a0, $s6
    a1 = 1;                                                     // 0x006dc840: addiu $a1, $zero, 1
    a2 = 3;                                                     // 0x006dc844: addiu $a2, $zero, 3
    t0 = *(int32_t*)((sp) + 0x10);                              // 0x006dc848: lw $t0, 0x10($sp)
    a3 = sp;                                                    // 0x006dc84c: move $a3, $sp
    func_006de5b0();  // 6de5b0                                 // 0x006dc850: jal 0x6de5b0
    t1 = 4;                                                     // 0x006dc854: addiu $t1, $zero, 4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dc858: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dc868;                           // 0x006dc85c: beqz $v0, 0x6dc868
    v1 = 0;                                                     // 0x006dc860: move $v1, $zero
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006dc864: lw $v1, 0xc($v0)
label_0x6dc868:
    func_006c4388();  // 6c4388                                 // 0x006dc868: jal 0x6c4388
    *(uint32_t*)((s4) + 0x4c) = v1;                             // 0x006dc86c: sw $v1, 0x4c($s4)
    fp = v0;                                                    // 0x006dc870: move $fp, $v0
    if (fp == 0) goto label_0x6dcc00;                           // 0x006dc874: beqz $fp, 0x6dcc00
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006dc878: lw $v0, 0xc($sp)
    v1 = *(int32_t*)((s4) + 0x4c);                              // 0x006dc87c: lw $v1, 0x4c($s4)
    *(uint32_t*)((fp) + 0x10c) = v1;                            // 0x006dc880: sw $v1, 0x10c($fp)
    v0 = *(int32_t*)((s7) + 0xc);                               // 0x006dc884: lw $v0, 0xc($s7)
    v0 = v0 & 4;                                                // 0x006dc888: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6dcb24;                           // 0x006dc88c: beqz $v0, 0x6dcb24
    t0 = *(int32_t*)((sp) + 0x10);                              // 0x006dc890: lw $t0, 0x10($sp)
    a0 = s6;                                                    // 0x006dc894: move $a0, $s6
    *(uint32_t*)(sp) = 0;                                       // 0x006dc898: sw $zero, 0($sp)
    a1 = 0x10;                                                  // 0x006dc89c: addiu $a1, $zero, 0x10
    a2 = 1;                                                     // 0x006dc8a0: addiu $a2, $zero, 1
    a3 = sp;                                                    // 0x006dc8a4: move $a3, $sp
    func_006de5b0();  // 6de5b0                                 // 0x006dc8a8: jal 0x6de5b0
    t1 = 4;                                                     // 0x006dc8ac: addiu $t1, $zero, 4
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006dc8b0: lw $a0, 4($sp)
    if (a0 != 0) { s2 = *(int32_t*)((a0) + 0x10); goto label_0x6dc8c8; }  // 0x006dc8b4: bnezl $a0, 0x6dc8c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006dc8b8: lw $s2, 0x10($a0)
    a0 = 2;                                                     // 0x006dc8bc: addiu $a0, $zero, 2
    goto label_0x6dcbec;                                        // 0x006dc8c0: b 0x6dcbec
    *(uint32_t*)((sp) + 0xc) = a0;                              // 0x006dc8c4: sw $a0, 0xc($sp)
label_0x6dc8c8:
    a0 = 0x3c;                                                  // 0x006dc8c8: addiu $a0, $zero, 0x3c
    a0 = lo = (uint64_t)s2 * a0; hi = high32;                   // 0x006dc8cc: mult $a0, $s2, $a0
    func_006def58();  // 6def58                                 // 0x006dc8d0: jal 0x6def58
    *(uint32_t*)((s4) + 0x40) = s2;                             // 0x006dc8d4: sw $s2, 0x40($s4)
    s3 = v0;                                                    // 0x006dc8d8: move $s3, $v0
    if (s3 == 0) goto label_0x6dcbec;                           // 0x006dc8dc: beqz $s3, 0x6dcbec
    s1 = s2 << 1;                                               // 0x006dc8e0: sll $s1, $s2, 1
    *(uint32_t*)(sp) = 0;                                       // 0x006dc8e4: sw $zero, 0($sp)
    v0 = s1 + s2;                                               // 0x006dc8e8: addu $v0, $s1, $s2
    if (v0 <= 0) goto label_0x6dc92c;                           // 0x006dc8ec: blez $v0, 0x6dc92c
    a1 = 0;                                                     // 0x006dc8f0: move $a1, $zero
    s0 = s2 << 2;                                               // 0x006dc8f4: sll $s0, $s2, 2
label_0x6dc8f8:
    a0 = 0x14;                                                  // 0x006dc8f8: addiu $a0, $zero, 0x14
    v0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x006dc8fc: mult $v0, $a1, $a0
    func_006c4330();  // 6c4330                                 // 0x006dc900: jal 0x6c4330
    a0 = v0 + s3;                                               // 0x006dc904: addu $a0, $v0, $s3
    v0 = *(int32_t*)(sp);                                       // 0x006dc908: lw $v0, 0($sp)
    v1 = s1 + s2;                                               // 0x006dc90c: addu $v1, $s1, $s2
    v0 = v0 + 1;                                                // 0x006dc910: addiu $v0, $v0, 1
    a1 = v0;                                                    // 0x006dc914: move $a1, $v0
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x006dc918: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x6dc8f8;                           // 0x006dc91c: bnez $v1, 0x6dc8f8
    *(uint32_t*)(sp) = v0;                                      // 0x006dc920: sw $v0, 0($sp)
    goto label_0x6dc930;                                        // 0x006dc924: b 0x6dc930
    /* nop */                                                   // 0x006dc928: nop 
label_0x6dc92c:
    s0 = s2 << 2;                                               // 0x006dc92c: sll $s0, $s2, 2
label_0x6dc930:
    func_006def58();  // 6def58                                 // 0x006dc930: jal 0x6def58
    a0 = s0;                                                    // 0x006dc934: move $a0, $s0
    s5 = v0;                                                    // 0x006dc938: move $s5, $v0
    if (s5 == 0) goto label_0x6dcbec;                           // 0x006dc93c: beqz $s5, 0x6dcbec
    a1 = 0;                                                     // 0x006dc940: move $a1, $zero
    *(uint32_t*)((s4) + 0x50) = s5;                             // 0x006dc944: sw $s5, 0x50($s4)
    if (s2 <= 0) goto label_0x6dc988;                           // 0x006dc948: blez $s2, 0x6dc988
    *(uint32_t*)(sp) = 0;                                       // 0x006dc94c: sw $zero, 0($sp)
    s0 = s4 + 0x2c;                                             // 0x006dc950: addiu $s0, $s4, 0x2c
    /* nop */                                                   // 0x006dc954: nop 
label_0x6dc958:
    a1 = a1 << 2;                                               // 0x006dc958: sll $a1, $a1, 2
    a0 = 0;                                                     // 0x006dc95c: move $a0, $zero
    func_006c4e00();  // 6c4e00                                 // 0x006dc960: jal 0x6c4e00
    a1 = s5 + a1;                                               // 0x006dc964: addu $a1, $s5, $a1
    v1 = *(int32_t*)(sp);                                       // 0x006dc968: lw $v1, 0($sp)
    v1 = v1 + 1;                                                // 0x006dc96c: addiu $v1, $v1, 1
    a1 = v1;                                                    // 0x006dc970: move $a1, $v1
    v0 = (a1 < s2) ? 1 : 0;                                     // 0x006dc974: slt $v0, $a1, $s2
    if (v0 != 0) goto label_0x6dc958;                           // 0x006dc978: bnez $v0, 0x6dc958
    *(uint32_t*)(sp) = v1;                                      // 0x006dc97c: sw $v1, 0($sp)
    goto label_0x6dc990;                                        // 0x006dc980: b 0x6dc990
    *(uint32_t*)((s4) + 0x44) = s3;                             // 0x006dc984: sw $s3, 0x44($s4)
label_0x6dc988:
    s0 = s4 + 0x2c;                                             // 0x006dc988: addiu $s0, $s4, 0x2c
    *(uint32_t*)((s4) + 0x44) = s3;                             // 0x006dc98c: sw $s3, 0x44($s4)
label_0x6dc990:
    a0 = s6;                                                    // 0x006dc990: move $a0, $s6
    a1 = 0x10;                                                  // 0x006dc994: addiu $a1, $zero, 0x10
    a2 = 0x12;                                                  // 0x006dc998: addiu $a2, $zero, 0x12
    a3 = sp;                                                    // 0x006dc99c: move $a3, $sp
    t0 = sp + 4;                                                // 0x006dc9a0: addiu $t0, $sp, 4
    func_006de5b0();  // 6de5b0                                 // 0x006dc9a4: jal 0x6de5b0
    t1 = 4;                                                     // 0x006dc9a8: addiu $t1, $zero, 4
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006dc9ac: lw $v1, 4($sp)
    a2 = s0;                                                    // 0x006dc9b0: move $a2, $s0
    a1 = *(int32_t*)((v1) + 0x10);                              // 0x006dc9b4: lw $a1, 0x10($v1)
    func_006c4740();  // 6c4740                                 // 0x006dc9b8: jal 0x6c4740
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x006dc9bc: lw $a0, 0xc($v1)
    *(uint32_t*)(sp) = 0;                                       // 0x006dc9c0: sw $zero, 0($sp)
    if (s2 <= 0) goto label_0x6dcb24;                           // 0x006dc9c4: blez $s2, 0x6dcb24
    a1 = 0;                                                     // 0x006dc9c8: move $a1, $zero
    s1 = sp + 8;                                                // 0x006dc9cc: addiu $s1, $sp, 8
label_0x6dc9d0:
    a2 = a1 << 1;                                               // 0x006dc9d0: sll $a2, $a1, 1
    a0 = s6;                                                    // 0x006dc9d4: move $a0, $s6
    a2 = a2 + a1;                                               // 0x006dc9d8: addu $a2, $a2, $a1
    a3 = s1;                                                    // 0x006dc9dc: move $a3, $s1
    a1 = 0x10;                                                  // 0x006dc9e0: addiu $a1, $zero, 0x10
    a2 = a2 + 0x13;                                             // 0x006dc9e4: addiu $a2, $a2, 0x13
    t0 = sp + 4;                                                // 0x006dc9e8: addiu $t0, $sp, 4
    func_006de5b0();  // 6de5b0                                 // 0x006dc9ec: jal 0x6de5b0
    t1 = 4;                                                     // 0x006dc9f0: addiu $t1, $zero, 4
    s0 = 0x3c;                                                  // 0x006dc9f4: addiu $s0, $zero, 0x3c
    a2 = *(int32_t*)(sp);                                       // 0x006dc9f8: lw $a2, 0($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dc9fc: lw $v0, 4($sp)
    v1 = lo = (uint64_t)a2 * s0; hi = high32;                   // 0x006dca00: mult $v1, $a2, $s0
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006dca04: lw $a1, 0x10($v0)
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006dca08: lw $a0, 0xc($v0)
    func_006c4740();  // 6c4740                                 // 0x006dca0c: jal 0x6c4740
    a2 = v1 + s3;                                               // 0x006dca10: addu $a2, $v1, $s3
    v1 = *(int32_t*)(sp);                                       // 0x006dca14: lw $v1, 0($sp)
    a0 = s6;                                                    // 0x006dca18: move $a0, $s6
    a1 = 0x10;                                                  // 0x006dca1c: addiu $a1, $zero, 0x10
    a3 = s1;                                                    // 0x006dca20: move $a3, $s1
    a2 = v1 << 1;                                               // 0x006dca24: sll $a2, $v1, 1
    t0 = sp + 4;                                                // 0x006dca28: addiu $t0, $sp, 4
    a2 = a2 + v1;                                               // 0x006dca2c: addu $a2, $a2, $v1
    t1 = 4;                                                     // 0x006dca30: addiu $t1, $zero, 4
    func_006de5b0();  // 6de5b0                                 // 0x006dca34: jal 0x6de5b0
    a2 = a2 + 0x14;                                             // 0x006dca38: addiu $a2, $a2, 0x14
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dca3c: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dcbec;                           // 0x006dca40: beqz $v0, 0x6dcbec
    a2 = *(int32_t*)(sp);                                       // 0x006dca44: lw $a2, 0($sp)
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006dca48: lw $a1, 0x10($v0)
    a2 = lo = (uint64_t)a2 * s0; hi = high32;                   // 0x006dca4c: mult $a2, $a2, $s0
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006dca50: lw $a0, 0xc($v0)
    a2 = a2 + 0x14;                                             // 0x006dca54: addiu $a2, $a2, 0x14
    func_006c4740();  // 6c4740                                 // 0x006dca58: jal 0x6c4740
    a2 = s3 + a2;                                               // 0x006dca5c: addu $a2, $s3, $a2
    v1 = *(int32_t*)(sp);                                       // 0x006dca60: lw $v1, 0($sp)
    if (v1 == 0) goto label_0x6dcab4;                           // 0x006dca64: beqz $v1, 0x6dcab4
    a2 = v1 << 1;                                               // 0x006dca68: sll $a2, $v1, 1
    t0 = *(int32_t*)((sp) + 0x10);                              // 0x006dca6c: lw $t0, 0x10($sp)
    a2 = a2 + v1;                                               // 0x006dca70: addu $a2, $a2, $v1
    a0 = s6;                                                    // 0x006dca74: move $a0, $s6
    a1 = 0x10;                                                  // 0x006dca78: addiu $a1, $zero, 0x10
    a2 = a2 + 0x15;                                             // 0x006dca7c: addiu $a2, $a2, 0x15
    a3 = s1;                                                    // 0x006dca80: move $a3, $s1
    func_006de5b0();  // 6de5b0                                 // 0x006dca84: jal 0x6de5b0
    t1 = 4;                                                     // 0x006dca88: addiu $t1, $zero, 4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dca8c: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dcbec;                           // 0x006dca90: beqz $v0, 0x6dcbec
    a2 = *(int32_t*)(sp);                                       // 0x006dca94: lw $a2, 0($sp)
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006dca98: lw $a1, 0x10($v0)
    a2 = lo = (uint64_t)a2 * s0; hi = high32;                   // 0x006dca9c: mult $a2, $a2, $s0
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006dcaa0: lw $a0, 0xc($v0)
    a2 = a2 + 0x28;                                             // 0x006dcaa4: addiu $a2, $a2, 0x28
    func_006c4740();  // 6c4740                                 // 0x006dcaa8: jal 0x6c4740
    a2 = s3 + a2;                                               // 0x006dcaac: addu $a2, $s3, $a2
    v1 = *(int32_t*)(sp);                                       // 0x006dcab0: lw $v1, 0($sp)
label_0x6dcab4:
    a0 = lo = (uint64_t)v1 * s0; hi = high32;                   // 0x006dcab4: mult $a0, $v1, $s0
    v0 = v1 << 2;                                               // 0x006dcab8: sll $v0, $v1, 2
    v0 = v0 + s5;                                               // 0x006dcabc: addu $v0, $v0, $s5
    a2 = 1;                                                     // 0x006dcac0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x006dcac4: move $a3, $zero
    t0 = fp;                                                    // 0x006dcac8: move $t0, $fp
    a1 = a0 + s3;                                               // 0x006dcacc: addu $a1, $a0, $s3
    func_006c4e90();  // 6c4e90                                 // 0x006dcad0: jal 0x6c4e90
    a0 = *(int32_t*)(v0);                                       // 0x006dcad4: lw $a0, 0($v0)
    if (v0 != 0) goto label_0x6dcbec;                           // 0x006dcad8: bnez $v0, 0x6dcbec
    v0 = *(int32_t*)(sp);                                       // 0x006dcadc: lw $v0, 0($sp)
    a2 = 3;                                                     // 0x006dcae0: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x006dcae4: move $a3, $zero
    t0 = fp;                                                    // 0x006dcae8: move $t0, $fp
    a1 = lo = (uint64_t)v0 * s0; hi = high32;                   // 0x006dcaec: mult $a1, $v0, $s0
    v0 = v0 << 2;                                               // 0x006dcaf0: sll $v0, $v0, 2
    v0 = v0 + s5;                                               // 0x006dcaf4: addu $v0, $v0, $s5
    a0 = *(int32_t*)(v0);                                       // 0x006dcaf8: lw $a0, 0($v0)
    a1 = a1 + 0x14;                                             // 0x006dcafc: addiu $a1, $a1, 0x14
    func_006c4e90();  // 6c4e90                                 // 0x006dcb00: jal 0x6c4e90
    a1 = s3 + a1;                                               // 0x006dcb04: addu $a1, $s3, $a1
    if (v0 != 0) goto label_0x6dcbec;                           // 0x006dcb08: bnez $v0, 0x6dcbec
    v0 = *(int32_t*)(sp);                                       // 0x006dcb0c: lw $v0, 0($sp)
    v0 = v0 + 1;                                                // 0x006dcb10: addiu $v0, $v0, 1
    a1 = v0;                                                    // 0x006dcb14: move $a1, $v0
    v1 = (a1 < s2) ? 1 : 0;                                     // 0x006dcb18: slt $v1, $a1, $s2
    if (v1 != 0) goto label_0x6dc9d0;                           // 0x006dcb1c: bnez $v1, 0x6dc9d0
    *(uint32_t*)(sp) = v0;                                      // 0x006dcb20: sw $v0, 0($sp)
label_0x6dcb24:
    t0 = sp + 4;                                                // 0x006dcb24: addiu $t0, $sp, 4
    *(uint32_t*)(sp) = 0;                                       // 0x006dcb28: sw $zero, 0($sp)
    a0 = s6;                                                    // 0x006dcb2c: move $a0, $s6
    a1 = 0x10;                                                  // 0x006dcb30: addiu $a1, $zero, 0x10
    a2 = 0x10;                                                  // 0x006dcb34: addiu $a2, $zero, 0x10
    a3 = sp;                                                    // 0x006dcb38: move $a3, $sp
    t1 = 4;                                                     // 0x006dcb3c: addiu $t1, $zero, 4
    func_006de5b0();  // 6de5b0                                 // 0x006dcb40: jal 0x6de5b0
    s1 = s4 + 4;                                                // 0x006dcb44: addiu $s1, $s4, 4
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006dcb48: lw $v1, 4($sp)
    a2 = s1;                                                    // 0x006dcb4c: move $a2, $s1
    a1 = *(int32_t*)((v1) + 0x10);                              // 0x006dcb50: lw $a1, 0x10($v1)
    func_006c4740();  // 6c4740                                 // 0x006dcb54: jal 0x6c4740
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x006dcb58: lw $a0, 0xc($v1)
    v1 = *(int32_t*)((s7) + 0xc);                               // 0x006dcb5c: lw $v1, 0xc($s7)
    v1 = v1 & 1;                                                // 0x006dcb60: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x6dcbe8;                           // 0x006dcb64: beqz $v1, 0x6dcbe8
    a0 = s6;                                                    // 0x006dcb68: move $a0, $s6
    t0 = *(int32_t*)((sp) + 0x10);                              // 0x006dcb6c: lw $t0, 0x10($sp)
    a1 = 0x10;                                                  // 0x006dcb70: addiu $a1, $zero, 0x10
    a2 = 0x11;                                                  // 0x006dcb74: addiu $a2, $zero, 0x11
    a3 = sp;                                                    // 0x006dcb78: move $a3, $sp
    func_006de5b0();  // 6de5b0                                 // 0x006dcb7c: jal 0x6de5b0
    t1 = 4;                                                     // 0x006dcb80: addiu $t1, $zero, 4
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dcb84: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6dcbec;                           // 0x006dcb88: beqz $v0, 0x6dcbec
    s0 = s4 + 0x18;                                             // 0x006dcb8c: addiu $s0, $s4, 0x18
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006dcb90: lw $a1, 0x10($v0)
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006dcb94: lw $a0, 0xc($v0)
    func_006c4740();  // 6c4740                                 // 0x006dcb98: jal 0x6c4740
    a2 = s0;                                                    // 0x006dcb9c: move $a2, $s0
    a0 = 0;                                                     // 0x006dcba0: move $a0, $zero
    func_006c4e00();  // 6c4e00                                 // 0x006dcba4: jal 0x6c4e00
    a1 = s4 + 0x54;                                             // 0x006dcba8: addiu $a1, $s4, 0x54
    a0 = *(int32_t*)((s4) + 0x54);                              // 0x006dcbac: lw $a0, 0x54($s4)
    a1 = s1;                                                    // 0x006dcbb0: move $a1, $s1
    a2 = 1;                                                     // 0x006dcbb4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x006dcbb8: move $a3, $zero
    func_006c4e90();  // 6c4e90                                 // 0x006dcbbc: jal 0x6c4e90
    t0 = fp;                                                    // 0x006dcbc0: move $t0, $fp
    if (v0 != 0) goto label_0x6dcbec;                           // 0x006dcbc4: bnez $v0, 0x6dcbec
    a1 = s0;                                                    // 0x006dcbc8: move $a1, $s0
    a0 = *(int32_t*)((s4) + 0x54);                              // 0x006dcbcc: lw $a0, 0x54($s4)
    a2 = 3;                                                     // 0x006dcbd0: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x006dcbd4: move $a3, $zero
    func_006c4e90();  // 6c4e90                                 // 0x006dcbd8: jal 0x6c4e90
    t0 = fp;                                                    // 0x006dcbdc: move $t0, $fp
    if (v0 != 0) goto label_0x6dcbec;                           // 0x006dcbe0: bnez $v0, 0x6dcbec
    /* nop */                                                   // 0x006dcbe4: nop 
label_0x6dcbe8:
    *(uint32_t*)((sp) + 0xc) = 0;                               // 0x006dcbe8: sw $zero, 0xc($sp)
label_0x6dcbec:
    if (fp == 0) goto label_0x6dcc00;                           // 0x006dcbec: beqz $fp, 0x6dcc00
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006dcbf0: lw $v0, 0xc($sp)
    func_006c4408();  // 6c4408                                 // 0x006dcbf4: jal 0x6c4408
    a0 = fp;                                                    // 0x006dcbf8: move $a0, $fp
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006dcbfc: lw $v0, 0xc($sp)
label_0x6dcc00:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006dcc00: ld $ra, 0xb0($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006dcc04: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006dcc08: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006dcc0c: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006dcc10: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006dcc14: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006dcc18: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006dcc1c: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006dcc20: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006dcc24: ld $s0, 0x20($sp)
    return;                                                     // 0x006dcc28: jr $ra
    sp = sp + 0xc0;                                             // 0x006dcc2c: addiu $sp, $sp, 0xc0
}