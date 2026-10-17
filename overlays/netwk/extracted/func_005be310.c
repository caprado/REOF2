void func_005be310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x005be310: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005be314: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005be318: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005be31c: sq $s7, 0x70($sp)
    fp = a3;                                                    // 0x005be320: move $fp, $a3
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005be324: sq $s6, 0x60($sp)
    s7 = a2;                                                    // 0x005be328: move $s7, $a2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005be32c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005be330: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005be334: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005be338: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005be33c: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005be340: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005be344: sq $s1, 0x10($sp)
    func_0019ce60();  // 19ce60                                 // 0x005be348: jal 0x19ce60
    *(vec128_t*)(sp) = s0;                                      // 0x005be34c: sq $s0, 0($sp)
    s1 = v0;                                                    // 0x005be350: move $s1, $v0
    if (s1 != 0) goto label_0x5be364;                           // 0x005be354: bnez $s1, 0x5be364
    v1 = s1 & 0xffff;                                           // 0x005be358: andi $v1, $s1, 0xffff
    goto label_0x5be49c;                                        // 0x005be35c: b 0x5be49c
    v0 = -1;                                                    // 0x005be360: addiu $v0, $zero, -1
label_0x5be364:
    v0 = 0x29 << 16;                                            // 0x005be364: lui $v0, 0x29
    a2 = v1 + -1;                                               // 0x005be368: addiu $a2, $v1, -1
    v0 = 0x00288c80;  // v0 + -0x7380                           // 0x005be36c: addiu $v0, $v0, -0x7380
    v1 = a2 << 3;                                               // 0x005be370: sll $v1, $a2, 3
    a0 = sp + 0xa0;                                             // 0x005be374: addiu $a0, $sp, 0xa0
    v1 = v1 - a2;                                               // 0x005be378: subu $v1, $v1, $a2
    a1 = s5;                                                    // 0x005be37c: move $a1, $s5
    v1 = v1 << 3;                                               // 0x005be380: sll $v1, $v1, 3
    func_005bddc0();  // 5bddc0                                 // 0x005be384: jal 0x5bddc0
    s0 = v0 + v1;                                               // 0x005be388: addu $s0, $v0, $v1
    if (v0 != 0) goto label_0x5be39c;                           // 0x005be38c: bnez $v0, 0x5be39c
    t0 = sp + 0xa8;                                             // 0x005be390: addiu $t0, $sp, 0xa8
    goto label_0x5be49c;                                        // 0x005be394: b 0x5be49c
    v0 = -2;                                                    // 0x005be398: addiu $v0, $zero, -2
label_0x5be39c:
    s6 = sp + 0xa4;                                             // 0x005be39c: addiu $s6, $sp, 0xa4
    a0 = *(int32_t*)(t0);                                       // 0x005be3a0: lw $a0, 0($t0)
    s3 = *(uint16_t*)(s6);                                      // 0x005be3a4: lhu $s3, 0($s6)
    func_005bcf30();  // 5bcf30                                 // 0x005be3a8: jal 0x5bcf30
    s2 = a0 & 0xffff;                                           // 0x005be3ac: andi $s2, $a0, 0xffff
    *(uint32_t*)(t0) = v0;                                      // 0x005be3b0: sw $v0, 0($t0)
    a0 = *(int32_t*)(s6);                                       // 0x005be3b4: lw $a0, 0($s6)
    func_005bce80();  // 5bce80                                 // 0x005be3b8: jal 0x5bce80
    a1 = *(int32_t*)(t0);                                       // 0x005be3bc: lw $a1, 0($t0)
    *(uint32_t*)(s6) = v0;                                      // 0x005be3c0: sw $v0, 0($s6)
    a0 = sp + 0xa0;                                             // 0x005be3c4: addiu $a0, $sp, 0xa0
    a1 = 1;                                                     // 0x005be3c8: addiu $a1, $zero, 1
    a2 = s1;                                                    // 0x005be3cc: move $a2, $s1
    func_0019c870();  // 19c870                                 // 0x005be3d0: jal 0x19c870
    a3 = s4;                                                    // 0x005be3d4: move $a3, $s4
    if (v0 != 0) goto label_0x5be3e8;                           // 0x005be3d8: bnez $v0, 0x5be3e8
    /* nop */                                                   // 0x005be3dc: nop 
    goto label_0x5be49c;                                        // 0x005be3e0: b 0x5be49c
    v0 = -3;                                                    // 0x005be3e4: addiu $v0, $zero, -3
label_0x5be3e8:
    a0 = *(int32_t*)((s0) + 8);                                 // 0x005be3e8: lw $a0, 8($s0)
    func_0018dab0();  // 18dab0                                 // 0x005be3ec: jal 0x18dab0
    a1 = 2;                                                     // 0x005be3f0: addiu $a1, $zero, 2
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x005be3f4: sw $v0, 0x24($s0)
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x005be3f8: lw $a0, 0x24($s0)
    if (a0 != 0) goto label_0x5be414;                           // 0x005be3fc: bnez $a0, 0x5be414
    /* nop */                                                   // 0x005be400: nop 
    func_005bd930();  // 5bd930                                 // 0x005be404: jal 0x5bd930
    a0 = s1;                                                    // 0x005be408: move $a0, $s1
    goto label_0x5be49c;                                        // 0x005be40c: b 0x5be49c
    v0 = -1;                                                    // 0x005be410: addiu $v0, $zero, -1
label_0x5be414:
    func_0018db00();  // 18db00                                 // 0x005be414: jal 0x18db00
    /* nop */                                                   // 0x005be418: nop 
    s6 = v0;                                                    // 0x005be41c: move $s6, $v0
    func_005be2d0();  // 5be2d0                                 // 0x005be420: jal 0x5be2d0
    a0 = s5;                                                    // 0x005be424: move $a0, $s5
    a1 = s6;                                                    // 0x005be428: move $a1, $s6
    a2 = v0;                                                    // 0x005be42c: move $a2, $v0
    s6 = *(uint16_t*)((s5) + 0x1c);                             // 0x005be430: lhu $s6, 0x1c($s5)
    a0 = sp + 0xa0;                                             // 0x005be434: addiu $a0, $sp, 0xa0
    t0 = s3;                                                    // 0x005be438: move $t0, $s3
    t1 = s2;                                                    // 0x005be43c: move $t1, $s2
    t2 = s5;                                                    // 0x005be440: move $t2, $s5
    func_005bdf10();  // 5bdf10                                 // 0x005be444: jal 0x5bdf10
    a3 = s6;                                                    // 0x005be448: move $a3, $s6
    a0 = s1;                                                    // 0x005be44c: move $a0, $s1
    func_0019ca80();  // 19ca80                                 // 0x005be450: jal 0x19ca80
    a1 = s4;                                                    // 0x005be454: move $a1, $s4
    v0 = 8;                                                     // 0x005be458: addiu $v0, $zero, 8
    if (s6 != v0) goto label_0x5be490;                          // 0x005be45c: bne $s6, $v0, 0x5be490
    a0 = s4;                                                    // 0x005be460: move $a0, $s4
    func_005be110();  // 5be110                                 // 0x005be464: jal 0x5be110
    a1 = s5;                                                    // 0x005be468: move $a1, $s5
    if (v0 != 0) goto label_0x5be48c;                           // 0x005be46c: bnez $v0, 0x5be48c
    /* nop */                                                   // 0x005be470: nop 
    func_0018daf0();  // 18daf0                                 // 0x005be474: jal 0x18daf0
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x005be478: lw $a0, 0x24($s0)
    func_005bd930();  // 5bd930                                 // 0x005be47c: jal 0x5bd930
    a0 = s1;                                                    // 0x005be480: move $a0, $s1
    goto label_0x5be49c;                                        // 0x005be484: b 0x5be49c
    v0 = -1;                                                    // 0x005be488: addiu $v0, $zero, -1
label_0x5be48c:
    s1 = s1 | v0;                                               // 0x005be48c: or $s1, $s1, $v0
label_0x5be490:
    *(uint16_t*)(s7) = s3;                                      // 0x005be490: sh $s3, 0($s7)
    v0 = s1;                                                    // 0x005be494: move $v0, $s1
    *(uint16_t*)(fp) = s2;                                      // 0x005be498: sh $s2, 0($fp)
label_0x5be49c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005be49c: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005be4a0: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005be4a4: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005be4a8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005be4ac: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005be4b0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005be4b4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005be4b8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005be4bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005be4c0: lq $s0, 0($sp)
    return;                                                     // 0x005be4c4: jr $ra
    sp = sp + 0xf0;                                             // 0x005be4c8: addiu $sp, $sp, 0xf0
}