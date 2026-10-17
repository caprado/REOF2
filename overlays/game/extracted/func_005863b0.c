void func_005863b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005863b0: addiu $sp, $sp, -0x90
    a2 = a0 & 0xff;                                             // 0x005863b4: andi $a2, $a0, 0xff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005863b8: sd $ra, 0x40($sp)
    v1 = a2 << 4;                                               // 0x005863bc: sll $v1, $a2, 4
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005863c0: sq $s3, 0x30($sp)
    a2 = v1 - a2;                                               // 0x005863c4: subu $a2, $v1, $a2
    s3 = a0;                                                    // 0x005863c8: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005863cc: sq $s2, 0x20($sp)
    a0 = a1 & 0xff;                                             // 0x005863d0: andi $a0, $a1, 0xff
    s2 = a1;                                                    // 0x005863d4: move $s2, $a1
    v1 = a0 << 4;                                               // 0x005863d8: sll $v1, $a0, 4
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005863dc: sq $s1, 0x10($sp)
    v1 = v1 - a0;                                               // 0x005863e0: subu $v1, $v1, $a0
    a1 = 0x39 << 16;                                            // 0x005863e4: lui $a1, 0x39
    *(vec128_t*)(sp) = s0;                                      // 0x005863e8: sq $s0, 0($sp)
    a1 = 0x00397b40;  // a1 + 0x7b40                            // 0x005863ec: addiu $a1, $a1, 0x7b40
    a0 = a2 << 2;                                               // 0x005863f0: sll $a0, $a2, 2
    v1 = v1 << 2;                                               // 0x005863f4: sll $v1, $v1, 2
    s1 = a1 + a0;                                               // 0x005863f8: addu $s1, $a1, $a0
    s0 = a1 + v1;                                               // 0x005863fc: addu $s0, $a1, $v1
    v1 = *(int8_t*)(s1);                                        // 0x00586400: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x586418;                           // 0x00586404: beqz $v1, 0x586418
    v0 = 0;                                                     // 0x00586408: move $v0, $zero
    v1 = *(int8_t*)(s0);                                        // 0x0058640c: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x586420;                           // 0x00586410: bnez $v1, 0x586420
    /* nop */                                                   // 0x00586414: nop 
label_0x586418:
    goto label_0x5864e0;                                        // 0x00586418: b 0x5864e0
    v0 = 0;                                                     // 0x0058641c: move $v0, $zero
label_0x586420:
    v1 = *(uint16_t*)((s1) + 0x28);                             // 0x00586420: lhu $v1, 0x28($s1)
    if (v1 == 0) goto label_0x5864e0;                           // 0x00586424: beqz $v1, 0x5864e0
    /* nop */                                                   // 0x00586428: nop 
    v1 = *(uint16_t*)((s0) + 0x28);                             // 0x0058642c: lhu $v1, 0x28($s0)
    if (v1 == 0) goto label_0x5864e0;                           // 0x00586430: beqz $v1, 0x5864e0
    /* nop */                                                   // 0x00586434: nop 
    v0 = v1 + -1;                                               // 0x00586438: addiu $v0, $v1, -1
    a1 = s3;                                                    // 0x0058643c: move $a1, $s3
    func_00567130();  // 567130                                 // 0x00586440: jal 0x567130
    a0 = v0 & 0xffff;                                           // 0x00586444: andi $a0, $v0, 0xffff
    if (v0 != 0) goto label_0x586458;                           // 0x00586448: bnez $v0, 0x586458
    /* nop */                                                   // 0x0058644c: nop 
    goto label_0x5864e0;                                        // 0x00586450: b 0x5864e0
    v0 = 2;                                                     // 0x00586454: addiu $v0, $zero, 2
label_0x586458:
    v0 = *(uint16_t*)((s1) + 0x28);                             // 0x00586458: lhu $v0, 0x28($s1)
    a1 = s2;                                                    // 0x0058645c: move $a1, $s2
    v0 = v0 + -1;                                               // 0x00586460: addiu $v0, $v0, -1
    func_00567130();  // 567130                                 // 0x00586464: jal 0x567130
    a0 = v0 & 0xffff;                                           // 0x00586468: andi $a0, $v0, 0xffff
    if (v0 != 0) goto label_0x58647c;                           // 0x0058646c: bnez $v0, 0x58647c
    a0 = s3;                                                    // 0x00586470: move $a0, $s3
    goto label_0x5864e0;                                        // 0x00586474: b 0x5864e0
    v0 = 2;                                                     // 0x00586478: addiu $v0, $zero, 2
label_0x58647c:
    func_00585e20();  // 585e20                                 // 0x0058647c: jal 0x585e20
    /* nop */                                                   // 0x00586480: nop 
    func_00585e20();  // 585e20                                 // 0x00586484: jal 0x585e20
    a0 = s2;                                                    // 0x00586488: move $a0, $s2
    a0 = sp + 0x50;                                             // 0x0058648c: addiu $a0, $sp, 0x50
    a1 = s1;                                                    // 0x00586490: move $a1, $s1
    func_00107ab8();  // 107ab8                                 // 0x00586494: jal 0x107ab8
    a2 = 0x3c;                                                  // 0x00586498: addiu $a2, $zero, 0x3c
    a0 = s1;                                                    // 0x0058649c: move $a0, $s1
    a1 = s0;                                                    // 0x005864a0: move $a1, $s0
    func_00107ab8();  // 107ab8                                 // 0x005864a4: jal 0x107ab8
    a2 = 0x3c;                                                  // 0x005864a8: addiu $a2, $zero, 0x3c
    a0 = s0;                                                    // 0x005864ac: move $a0, $s0
    a1 = sp + 0x50;                                             // 0x005864b0: addiu $a1, $sp, 0x50
    func_00107ab8();  // 107ab8                                 // 0x005864b4: jal 0x107ab8
    a2 = 0x3c;                                                  // 0x005864b8: addiu $a2, $zero, 0x3c
    a0 = *(uint16_t*)((s1) + 0x28);                             // 0x005864bc: lhu $a0, 0x28($s1)
    v0 = 1;                                                     // 0x005864c0: addiu $v0, $zero, 1
    v1 = *(uint16_t*)((s0) + 0x28);                             // 0x005864c4: lhu $v1, 0x28($s0)
    *(uint16_t*)((s1) + 0x28) = v1;                             // 0x005864c8: sh $v1, 0x28($s1)
    *(uint16_t*)((s0) + 0x28) = a0;                             // 0x005864cc: sh $a0, 0x28($s0)
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x005864d0: lbu $a0, 2($s1)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x005864d4: lbu $v1, 2($s0)
    *(uint8_t*)((s1) + 2) = v1;                                 // 0x005864d8: sb $v1, 2($s1)
    *(uint8_t*)((s0) + 2) = a0;                                 // 0x005864dc: sb $a0, 2($s0)
label_0x5864e0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005864e0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005864e4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005864e8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005864ec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005864f0: lq $s0, 0($sp)
    return;                                                     // 0x005864f4: jr $ra
    sp = sp + 0x90;                                             // 0x005864f8: addiu $sp, $sp, 0x90
}