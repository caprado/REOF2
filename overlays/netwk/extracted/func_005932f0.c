void func_005932f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005932f0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x005932f4: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005932f8: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005932fc: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00593300: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00593304: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00593308: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059330c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00593310: sq $s1, 0x10($sp)
    if (a0 == 0) goto label_0x593434;                           // 0x00593314: beqz $a0, 0x593434
    *(vec128_t*)(sp) = s0;                                      // 0x00593318: sq $s0, 0($sp)
    v1 = (a0 < 0x9a) ? 1 : 0;                                   // 0x0059331c: slti $v1, $a0, 0x9a
    if (v1 != 0) goto label_0x593330;                           // 0x00593320: bnez $v1, 0x593330
    /* nop */                                                   // 0x00593324: nop 
    goto label_0x593438;                                        // 0x00593328: b 0x593438
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0059332c: ld $ra, 0x80($sp)
label_0x593330:
    v0 = a0 << 1;                                               // 0x00593330: sll $v0, $a0, 1
    a1 = 0x5e << 16;                                            // 0x00593334: lui $a1, 0x5e
    v0 = v0 + a0;                                               // 0x00593338: addu $v0, $v0, $a0
    v1 = 0x5e << 16;                                            // 0x0059333c: lui $v1, 0x5e
    a3 = v0 << 2;                                               // 0x00593340: sll $a3, $v0, 2
    a1 = 0x005e49d0;  // a1 + 0x49d0                            // 0x00593344: addiu $a1, $a1, 0x49d0
    v0 = 0x5e << 16;                                            // 0x00593348: lui $v0, 0x5e
    a2 = a1 + a3;                                               // 0x0059334c: addu $a2, $a1, $a3
    v1 = 0x005e49d2;  // v1 + 0x49d2                            // 0x00593350: addiu $v1, $v1, 0x49d2
    v0 = 0x005e49d4;  // v0 + 0x49d4                            // 0x00593354: addiu $v0, $v0, 0x49d4
    a1 = v1 + a3;                                               // 0x00593358: addu $a1, $v1, $a3
    s6 = *(int16_t*)(a2);                                       // 0x0059335c: lh $s6, 0($a2)
    v1 = v0 + a3;                                               // 0x00593360: addu $v1, $v0, $a3
    s5 = *(int16_t*)(a1);                                       // 0x00593364: lh $s5, 0($a1)
    v0 = 0x5e << 16;                                            // 0x00593368: lui $v0, 0x5e
    s1 = *(int16_t*)(v1);                                       // 0x0059336c: lh $s1, 0($v1)
    v0 = 0x005e49d6;  // v0 + 0x49d6                            // 0x00593370: addiu $v0, $v0, 0x49d6
    v0 = v0 + a3;                                               // 0x00593374: addu $v0, $v0, $a3
    s2 = *(int16_t*)(v0);                                       // 0x00593378: lh $s2, 0($v0)
    a1 = s1 + -2;                                               // 0x0059337c: addiu $a1, $s1, -2
    v0 = 0x5e << 16;                                            // 0x00593380: lui $v0, 0x5e
    v0 = 0x005e49d8;  // v0 + 0x49d8                            // 0x00593384: addiu $v0, $v0, 0x49d8
    v1 = v0 + a3;                                               // 0x00593388: addu $v1, $v0, $a3
    v0 = 0x5e << 16;                                            // 0x0059338c: lui $v0, 0x5e
    s0 = *(int16_t*)(v1);                                       // 0x00593390: lh $s0, 0($v1)
    v0 = 0x005e49da;  // v0 + 0x49da                            // 0x00593394: addiu $v0, $v0, 0x49da
    v0 = v0 + a3;                                               // 0x00593398: addu $v0, $v0, $a3
    s4 = *(int16_t*)(v0);                                       // 0x0059339c: lh $s4, 0($v0)
    v1 = a0 << 2;                                               // 0x005933a0: sll $v1, $a0, 2
    v0 = 0x5e << 16;                                            // 0x005933a4: lui $v0, 0x5e
    v0 = 0x005e4760;  // v0 + 0x4760                            // 0x005933a8: addiu $v0, $v0, 0x4760
    v0 = v0 + v1;                                               // 0x005933ac: addu $v0, $v0, $v1
    s3 = *(int32_t*)(v0);                                       // 0x005933b0: lw $s3, 0($v0)
    func_001b70c0();  // 1b70c0                                 // 0x005933b4: jal 0x1b70c0
    a0 = s1;                                                    // 0x005933b8: move $a0, $s1
    s7 = (int64_t)s2 << 0x30;                                   // 0x005933bc: dsll32 $s7, $s2, 0x10
    s0 = (int64_t)s0 << 0x30;                                   // 0x005933c0: dsll32 $s0, $s0, 0x10
    s2 = (int64_t)s6 << 0x30;                                   // 0x005933c4: dsll32 $s2, $s6, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005933c8: dsra32 $s0, $s0, 0x10
    s7 = (int64_t)s7 >> 0x30;                                   // 0x005933cc: dsra32 $s7, $s7, 0x10
    goto label_0x593428;                                        // 0x005933d0: b 0x593428
    s2 = (int64_t)s2 >> 0x30;                                   // 0x005933d4: dsra32 $s2, $s2, 0x10
label_0x5933d8:
    v0 = -1;                                                    // 0x005933d8: addiu $v0, $zero, -1
    if (s2 != v0) goto label_0x5933f4;                          // 0x005933dc: bne $s2, $v0, 0x5933f4
    /* nop */                                                   // 0x005933e0: nop 
    func_00592e30();  // 592e30                                 // 0x005933e4: jal 0x592e30
    a1 = s1;                                                    // 0x005933e8: move $a1, $s1
    s6 = (int64_t)v0 << 0x30;                                   // 0x005933ec: dsll32 $s6, $v0, 0x10
    s6 = (int64_t)s6 >> 0x30;                                   // 0x005933f0: dsra32 $s6, $s6, 0x10
label_0x5933f4:
    a0 = *(int32_t*)(s3);                                       // 0x005933f4: lw $a0, 0($s3)
    a1 = (int64_t)s6 << 0x30;                                   // 0x005933f8: dsll32 $a1, $s6, 0x10
    a2 = (int64_t)s5 << 0x30;                                   // 0x005933fc: dsll32 $a2, $s5, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00593400: dsra32 $a1, $a1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00593404: dsra32 $a2, $a2, 0x10
    a3 = s7;                                                    // 0x00593408: move $a3, $s7
    t0 = s0;                                                    // 0x0059340c: move $t0, $s0
    func_00592ee0();  // 592ee0                                 // 0x00593410: jal 0x592ee0
    t1 = s1;                                                    // 0x00593414: move $t1, $s1
    v1 = s5 + s4;                                               // 0x00593418: addu $v1, $s5, $s4
    s3 = s3 + 4;                                                // 0x0059341c: addiu $s3, $s3, 4
    s5 = (int64_t)v1 << 0x30;                                   // 0x00593420: dsll32 $s5, $v1, 0x10
    s5 = (int64_t)s5 >> 0x30;                                   // 0x00593424: dsra32 $s5, $s5, 0x10
label_0x593428:
    a0 = *(int32_t*)(s3);                                       // 0x00593428: lw $a0, 0($s3)
    if (a0 != 0) goto label_0x5933d8;                           // 0x0059342c: bnez $a0, 0x5933d8
    /* nop */                                                   // 0x00593430: nop 
label_0x593434:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00593434: ld $ra, 0x80($sp)
label_0x593438:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00593438: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0059343c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00593440: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00593444: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00593448: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059344c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00593450: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00593454: lq $s0, 0($sp)
    return;                                                     // 0x00593458: jr $ra
    sp = sp + 0x90;                                             // 0x0059345c: addiu $sp, $sp, 0x90
}