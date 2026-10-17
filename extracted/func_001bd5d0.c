void func_001bd5d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x180;                                           // 0x001bd5d0: addiu $sp, $sp, -0x180
    v0 = 0x22 << 16;                                            // 0x001bd5d4: lui $v0, 0x22
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x001bd5d8: sd $ra, 0x70($sp)
    a1 = 0x24 << 16;                                            // 0x001bd5dc: lui $a1, 0x24
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x001bd5e0: sq $s6, 0x60($sp)
    v0 = 0x0021ccf0;  // v0 + -0x3310                           // 0x001bd5e4: addiu $v0, $v0, -0x3310
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001bd5e8: sq $s5, 0x50($sp)
    a1 = 0x0023dfd0;  // a1 + -0x2030                           // 0x001bd5ec: addiu $a1, $a1, -0x2030
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001bd5f0: sq $s4, 0x40($sp)
    a2 = 0x1234;                                                // 0x001bd5f4: addiu $a2, $zero, 0x1234
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001bd5f8: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x001bd5fc: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001bd600: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001bd604: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001bd608: sq $s0, 0($sp)
    v1 = g_0024addc;  // Global at 0x0024addc (gp-0x6314)       // 0x001bd60c: lw $v1, -0x6314($gp)
    s2 = g_0024add8;  // Global at 0x0024add8 (gp-0x6318)       // 0x001bd610: lw $s2, -0x6318($gp)
    v1 = v1 << 2;                                               // 0x001bd614: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x001bd618: addu $v0, $v0, $v1
    s3 = *(int32_t*)(v0);                                       // 0x001bd61c: lw $s3, 0($v0)
    func_001bdde0();  // 1bdde0                                 // 0x001bd620: jal 0x1bdde0
    a0 = sp + 0x80;                                             // 0x001bd624: addiu $a0, $sp, 0x80
    v0 = 0x31 << 16;                                            // 0x001bd628: lui $v0, 0x31
    a1 = 0x24 << 16;                                            // 0x001bd62c: lui $a1, 0x24
    v1 = s2 << 5;                                               // 0x001bd630: sll $v1, $s2, 5
    v0 = 0x003138c0;  // v0 + 0x38c0                            // 0x001bd634: addiu $v0, $v0, 0x38c0
    v0 = v0 + v1;                                               // 0x001bd638: addu $v0, $v0, $v1
    a0 = sp + 0x100;                                            // 0x001bd63c: addiu $a0, $sp, 0x100
    a3 = v0 + 0x10;                                             // 0x001bd640: addiu $a3, $v0, 0x10
    a1 = 0x0023dfe8;  // a1 + -0x2018                           // 0x001bd644: addiu $a1, $a1, -0x2018
    func_0010a4d8();  // 10a4d8                                 // 0x001bd648: jal 0x10a4d8
    a2 = sp + 0x80;                                             // 0x001bd64c: addiu $a2, $sp, 0x80
    a0 = sp + 0x100;                                            // 0x001bd650: addiu $a0, $sp, 0x100
    func_00118730();  // 118730                                 // 0x001bd654: jal 0x118730
    a1 = 0x203;                                                 // 0x001bd658: addiu $a1, $zero, 0x203
    if (v0 >= 0) goto label_0x1bd678;                           // 0x001bd65c: bgez $v0, 0x1bd678
    s5 = v0;                                                    // 0x001bd660: move $s5, $v0
    a0 = s4;                                                    // 0x001bd664: move $a0, $s4
label_0x1bd668:
    func_001bd340();  // 1bd340                                 // 0x001bd668: jal 0x1bd340
    a1 = s5;                                                    // 0x001bd66c: move $a1, $s5
    goto label_0x1bd718;                                        // 0x001bd670: b 0x1bd718
    ra = *(int64_t*)((sp) + 0x70);                              // 0x001bd674: ld $ra, 0x70($sp)
label_0x1bd678:
    goto label_0x1bd6e4;                                        // 0x001bd678: b 0x1bd6e4
    s1 = s5;                                                    // 0x001bd67c: move $s1, $s5
label_0x1bd680:
    v1 = s2 << 5;                                               // 0x001bd680: sll $v1, $s2, 5
    s0 = *(int8_t*)(v0);                                        // 0x001bd684: lb $s0, 0($v0)
    v0 = 0x31 << 16;                                            // 0x001bd688: lui $v0, 0x31
    v0 = 0x003138c0;  // v0 + 0x38c0                            // 0x001bd68c: addiu $v0, $v0, 0x38c0
    v0 = v0 + v1;                                               // 0x001bd690: addu $v0, $v0, $v1
    goto label_0x1bd6dc;                                        // 0x001bd694: b 0x1bd6dc
    s6 = v0 + 0x10;                                             // 0x001bd698: addiu $s6, $v0, 0x10
label_0x1bd69c:
    func_0010ae00();  // 10ae00                                 // 0x001bd69c: jal 0x10ae00
    a0 = s6;                                                    // 0x001bd6a0: move $a0, $s6
    a3 = v0 + 1;                                                // 0x001bd6a4: addiu $a3, $v0, 1
    a0 = s1;                                                    // 0x001bd6a8: move $a0, $s1
    a1 = 0x6801;                                                // 0x001bd6ac: addiu $a1, $zero, 0x6801
    a2 = s6;                                                    // 0x001bd6b0: move $a2, $s6
    t0 = 0;                                                     // 0x001bd6b4: move $t0, $zero
    func_00119608();  // 119608                                 // 0x001bd6b8: jal 0x119608
    t1 = 0;                                                     // 0x001bd6bc: move $t1, $zero
    if (v0 >= 0) goto label_0x1bd6d8;                           // 0x001bd6c0: bgez $v0, 0x1bd6d8
    s5 = v0;                                                    // 0x001bd6c4: move $s5, $v0
    func_001189b8();  // 1189b8                                 // 0x001bd6c8: jal 0x1189b8
    a0 = s1;                                                    // 0x001bd6cc: move $a0, $s1
    goto label_0x1bd668;                                        // 0x001bd6d0: b 0x1bd668
    a0 = s4;                                                    // 0x001bd6d4: move $a0, $s4
label_0x1bd6d8:
    s0 = s0 + -1;                                               // 0x001bd6d8: addiu $s0, $s0, -1
label_0x1bd6dc:
    if (s0 > 0) goto label_0x1bd69c;                            // 0x001bd6dc: bgtz $s0, 0x1bd69c
    /* nop */                                                   // 0x001bd6e0: nop 
label_0x1bd6e4:
    s2 = s2 + -1;                                               // 0x001bd6e4: addiu $s2, $s2, -1
    if (s2 >= 0) goto label_0x1bd680;                           // 0x001bd6e8: bgez $s2, 0x1bd680
    v0 = s3 + s2;                                               // 0x001bd6ec: addu $v0, $s3, $s2
    a1 = *(int32_t*)((s4) + 0xc);                               // 0x001bd6f0: lw $a1, 0xc($s4)
    a2 = *(int32_t*)((s4) + 0x30);                              // 0x001bd6f4: lw $a2, 0x30($s4)
    func_00118fd0();  // 118fd0                                 // 0x001bd6f8: jal 0x118fd0
    a0 = s1;                                                    // 0x001bd6fc: move $a0, $s1
    func_001189b8();  // 1189b8                                 // 0x001bd700: jal 0x1189b8
    a0 = s1;                                                    // 0x001bd704: move $a0, $s1
    v1 = *(int32_t*)(s4);                                       // 0x001bd708: lw $v1, 0($s4)
    v1 = v1 + 1;                                                // 0x001bd70c: addiu $v1, $v1, 1
    *(uint32_t*)(s4) = v1;                                      // 0x001bd710: sw $v1, 0($s4)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x001bd714: ld $ra, 0x70($sp)
label_0x1bd718:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x001bd718: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001bd71c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001bd720: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001bd724: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001bd728: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001bd72c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001bd730: lq $s0, 0($sp)
    return;                                                     // 0x001bd734: jr $ra
    sp = sp + 0x180;                                            // 0x001bd738: addiu $sp, $sp, 0x180
}