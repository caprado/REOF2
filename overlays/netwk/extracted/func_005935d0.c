void func_005935d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005935d0: addiu $sp, $sp, -0xa0
    at = ((unsigned)a0 < (unsigned)0xd) ? 1 : 0;                // 0x005935d4: sltiu $at, $a0, 0xd
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005935d8: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005935dc: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005935e0: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005935e4: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005935e8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005935ec: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005935f0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005935f4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005935f8: sq $s1, 0x10($sp)
    if (at == 0) goto label_0x593864;                           // 0x005935fc: beqz $at, 0x593864
    *(vec128_t*)(sp) = s0;                                      // 0x00593600: sq $s0, 0($sp)
    v1 = 0x5f << 16;                                            // 0x00593604: lui $v1, 0x5f
    a0 = a0 << 2;                                               // 0x00593608: sll $a0, $a0, 2
    v1 = 0x005f6be0;  // v1 + 0x6be0                            // 0x0059360c: addiu $v1, $v1, 0x6be0
    v1 = a0 + v1;                                               // 0x00593610: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00593614: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00593618: jr $v1
    /* nop */                                                   // 0x0059361c: nop 
label_0x593620:
    v1 = 0x5e << 16;                                            // 0x00593620: lui $v1, 0x5e
    s5 = 0;                                                     // 0x00593624: move $s5, $zero
    v1 = 0x005e5250;  // v1 + 0x5250                            // 0x00593628: addiu $v1, $v1, 0x5250
    s0 = v1 + a0;                                               // 0x0059362c: addu $s0, $v1, $a0
    v1 = 0x5e << 16;                                            // 0x00593630: lui $v1, 0x5e
    v1 = 0x005e5340;  // v1 + 0x5340                            // 0x00593634: addiu $v1, $v1, 0x5340
    s7 = v1 + a0;                                               // 0x00593638: addu $s7, $v1, $a0
    v1 = 0x5e << 16;                                            // 0x0059363c: lui $v1, 0x5e
    v1 = 0x005e5290;  // v1 + 0x5290                            // 0x00593640: addiu $v1, $v1, 0x5290
    goto label_0x59370c;                                        // 0x00593644: b 0x59370c
    fp = v1 + a0;                                               // 0x00593648: addu $fp, $v1, $a0
label_0x59364c:
    a0 = *(int32_t*)(s0);                                       // 0x0059364c: lw $a0, 0($s0)
    a1 = s5 << 3;                                               // 0x00593650: sll $a1, $s5, 3
    v1 = *(int32_t*)(s7);                                       // 0x00593654: lw $v1, 0($s7)
    a2 = s5 << 2;                                               // 0x00593658: sll $a2, $s5, 2
    v0 = -1;                                                    // 0x0059365c: addiu $v0, $zero, -1
    a0 = a0 + a1;                                               // 0x00593660: addu $a0, $a0, $a1
    v1 = v1 + a2;                                               // 0x00593664: addu $v1, $v1, $a2
    s4 = *(int16_t*)(a0);                                       // 0x00593668: lh $s4, 0($a0)
    s3 = *(int16_t*)((a0) + 2);                                 // 0x0059366c: lh $s3, 2($a0)
    s2 = *(int16_t*)((a0) + 4);                                 // 0x00593670: lh $s2, 4($a0)
    s1 = *(int16_t*)((a0) + 6);                                 // 0x00593674: lh $s1, 6($a0)
    if (s4 != v0) goto label_0x593698;                          // 0x00593678: bne $s4, $v0, 0x593698
    s6 = *(int32_t*)(v1);                                       // 0x0059367c: lw $s6, 0($v1)
    a1 = (int64_t)s2 << 0x30;                                   // 0x00593680: dsll32 $a1, $s2, 0x10
    a0 = s6;                                                    // 0x00593684: move $a0, $s6
    func_00592e30();  // 592e30                                 // 0x00593688: jal 0x592e30
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0059368c: dsra32 $a1, $a1, 0x10
    s4 = (int64_t)v0 << 0x30;                                   // 0x00593690: dsll32 $s4, $v0, 0x10
    s4 = (int64_t)s4 >> 0x30;                                   // 0x00593694: dsra32 $s4, $s4, 0x10
label_0x593698:
    a0 = (int64_t)s2 << 0x30;                                   // 0x00593698: dsll32 $a0, $s2, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0059369c: dsra32 $a0, $a0, 0x10
    func_001b70c0();  // 1b70c0                                 // 0x005936a0: jal 0x1b70c0
    a1 = a0 + -2;                                               // 0x005936a4: addiu $a1, $a0, -2
    v0 = (int64_t)s3 << 0x30;                                   // 0x005936a8: dsll32 $v0, $s3, 0x10
    a0 = (int64_t)s4 << 0x30;                                   // 0x005936ac: dsll32 $a0, $s4, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005936b0: dsra32 $v0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005936b4: dsra32 $a0, $a0, 0x10
    func_001b70e0();  // 1b70e0                                 // 0x005936b8: jal 0x1b70e0
    a1 = v0 + 1;                                                // 0x005936bc: addiu $a1, $v0, 1
    func_001b7110();  // 1b7110                                 // 0x005936c0: jal 0x1b7110
    a0 = 0;                                                     // 0x005936c4: move $a0, $zero
    v0 = (int64_t)s1 << 0x30;                                   // 0x005936c8: dsll32 $v0, $s1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005936cc: dsra32 $v0, $v0, 0x10
    at = (v0 < 5) ? 1 : 0;                                      // 0x005936d0: slti $at, $v0, 5
    if (at != 0) goto label_0x5936e4;                           // 0x005936d4: bnez $at, 0x5936e4
    v1 = (int64_t)s1 << 0x30;                                   // 0x005936d8: dsll32 $v1, $s1, 0x10
    s1 = 4;                                                     // 0x005936dc: addiu $s1, $zero, 4
    v1 = (int64_t)s1 << 0x30;                                   // 0x005936e0: dsll32 $v1, $s1, 0x10
label_0x5936e4:
    v0 = 0x5e << 16;                                            // 0x005936e4: lui $v0, 0x5e
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005936e8: dsra32 $v1, $v1, 0x10
    v0 = 0x005e55f0;  // v0 + 0x55f0                            // 0x005936ec: addiu $v0, $v0, 0x55f0
    v1 = v1 << 2;                                               // 0x005936f0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005936f4: addu $v0, $v0, $v1
    func_001b7120();  // 1b7120                                 // 0x005936f8: jal 0x1b7120
    a0 = *(int32_t*)(v0);                                       // 0x005936fc: lw $a0, 0($v0)
    func_001b7300();  // 1b7300                                 // 0x00593700: jal 0x1b7300
    a0 = s6;                                                    // 0x00593704: move $a0, $s6
    s5 = s5 + 1;                                                // 0x00593708: addiu $s5, $s5, 1
label_0x59370c:
    v1 = *(int32_t*)(fp);                                       // 0x0059370c: lw $v1, 0($fp)
    v1 = (s5 < v1) ? 1 : 0;                                     // 0x00593710: slt $v1, $s5, $v1
    if (v1 != 0) goto label_0x59364c;                           // 0x00593714: bnez $v1, 0x59364c
    /* nop */                                                   // 0x00593718: nop 
    goto label_0x593868;                                        // 0x0059371c: b 0x593868
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00593720: ld $ra, 0x90($sp)
label_0x593724:
    v1 = 0x5e << 16;                                            // 0x00593724: lui $v1, 0x5e
    s4 = 0;                                                     // 0x00593728: move $s4, $zero
    v1 = 0x005e5250;  // v1 + 0x5250                            // 0x0059372c: addiu $v1, $v1, 0x5250
    s6 = v1 + a0;                                               // 0x00593730: addu $s6, $v1, $a0
    v1 = 0x5e << 16;                                            // 0x00593734: lui $v1, 0x5e
    v1 = 0x005e5340;  // v1 + 0x5340                            // 0x00593738: addiu $v1, $v1, 0x5340
    s5 = v1 + a0;                                               // 0x0059373c: addu $s5, $v1, $a0
    v1 = 0x5e << 16;                                            // 0x00593740: lui $v1, 0x5e
    v1 = 0x005e5290;  // v1 + 0x5290                            // 0x00593744: addiu $v1, $v1, 0x5290
    goto label_0x593854;                                        // 0x00593748: b 0x593854
    s7 = v1 + a0;                                               // 0x0059374c: addu $s7, $v1, $a0
label_0x593750:
    v1 = *(int32_t*)(s6);                                       // 0x00593750: lw $v1, 0($s6)
    a0 = s4 << 3;                                               // 0x00593754: sll $a0, $s4, 3
    v0 = 1;                                                     // 0x00593758: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x0059375c: addu $v1, $v1, $a0
    s3 = *(int16_t*)(v1);                                       // 0x00593760: lh $s3, 0($v1)
    fp = *(int16_t*)((v1) + 2);                                 // 0x00593764: lh $fp, 2($v1)
    s2 = *(int16_t*)((v1) + 4);                                 // 0x00593768: lh $s2, 4($v1)
    s1 = *(int16_t*)((v1) + 6);                                 // 0x0059376c: lh $s1, 6($v1)
    if (s4 != v0) goto label_0x593790;                          // 0x00593770: bne $s4, $v0, 0x593790
    a1 = s4 << 2;                                               // 0x00593774: sll $a1, $s4, 2
    at = 0x36 << 16;                                            // 0x00593778: lui $at, 0x36
    v0 = g_00360701;  // Global at 0x00360701                   // 0x0059377c: lb $v0, 0x701($at)
    if (v0 != 0) goto label_0x5937ac;                           // 0x00593780: bnez $v0, 0x5937ac
    /* nop */                                                   // 0x00593784: nop 
    goto label_0x5937ac;                                        // 0x00593788: b 0x5937ac
    s1 = 4;                                                     // 0x0059378c: addiu $s1, $zero, 4
label_0x593790:
    v0 = 2;                                                     // 0x00593790: addiu $v0, $zero, 2
    if (s4 != v0) goto label_0x5937ac;                          // 0x00593794: bne $s4, $v0, 0x5937ac
    at = 0x36 << 16;                                            // 0x00593798: lui $at, 0x36
    v0 = g_003603e0;  // Global at 0x003603e0                   // 0x0059379c: lb $v0, 0x3e0($at)
    if (v0 != 0) goto label_0x5937ac;                           // 0x005937a0: bnez $v0, 0x5937ac
    /* nop */                                                   // 0x005937a4: nop 
    s1 = 4;                                                     // 0x005937a8: addiu $s1, $zero, 4
label_0x5937ac:
    a0 = *(int32_t*)(s5);                                       // 0x005937ac: lw $a0, 0($s5)
    v1 = (int64_t)s3 << 0x30;                                   // 0x005937b0: dsll32 $v1, $s3, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005937b4: dsra32 $v1, $v1, 0x10
    v0 = -1;                                                    // 0x005937b8: addiu $v0, $zero, -1
    a0 = a0 + a1;                                               // 0x005937bc: addu $a0, $a0, $a1
    if (v1 != v0) goto label_0x5937e0;                          // 0x005937c0: bne $v1, $v0, 0x5937e0
    s0 = *(int32_t*)(a0);                                       // 0x005937c4: lw $s0, 0($a0)
    a1 = (int64_t)s2 << 0x30;                                   // 0x005937c8: dsll32 $a1, $s2, 0x10
    a0 = s0;                                                    // 0x005937cc: move $a0, $s0
    func_00592e30();  // 592e30                                 // 0x005937d0: jal 0x592e30
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005937d4: dsra32 $a1, $a1, 0x10
    s3 = (int64_t)v0 << 0x30;                                   // 0x005937d8: dsll32 $s3, $v0, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x005937dc: dsra32 $s3, $s3, 0x10
label_0x5937e0:
    a0 = (int64_t)s2 << 0x30;                                   // 0x005937e0: dsll32 $a0, $s2, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005937e4: dsra32 $a0, $a0, 0x10
    func_001b70c0();  // 1b70c0                                 // 0x005937e8: jal 0x1b70c0
    a1 = a0 + -2;                                               // 0x005937ec: addiu $a1, $a0, -2
    v0 = (int64_t)fp << 0x30;                                   // 0x005937f0: dsll32 $v0, $fp, 0x10
    a0 = (int64_t)s3 << 0x30;                                   // 0x005937f4: dsll32 $a0, $s3, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005937f8: dsra32 $v0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005937fc: dsra32 $a0, $a0, 0x10
    func_001b70e0();  // 1b70e0                                 // 0x00593800: jal 0x1b70e0
    a1 = v0 + 1;                                                // 0x00593804: addiu $a1, $v0, 1
    func_001b7110();  // 1b7110                                 // 0x00593808: jal 0x1b7110
    a0 = 0;                                                     // 0x0059380c: move $a0, $zero
    v0 = (int64_t)s1 << 0x30;                                   // 0x00593810: dsll32 $v0, $s1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00593814: dsra32 $v0, $v0, 0x10
    at = (v0 < 5) ? 1 : 0;                                      // 0x00593818: slti $at, $v0, 5
    if (at != 0) goto label_0x59382c;                           // 0x0059381c: bnez $at, 0x59382c
    v1 = (int64_t)s1 << 0x30;                                   // 0x00593820: dsll32 $v1, $s1, 0x10
    s1 = 4;                                                     // 0x00593824: addiu $s1, $zero, 4
    v1 = (int64_t)s1 << 0x30;                                   // 0x00593828: dsll32 $v1, $s1, 0x10
label_0x59382c:
    v0 = 0x5e << 16;                                            // 0x0059382c: lui $v0, 0x5e
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00593830: dsra32 $v1, $v1, 0x10
    v0 = 0x005e55f0;  // v0 + 0x55f0                            // 0x00593834: addiu $v0, $v0, 0x55f0
    v1 = v1 << 2;                                               // 0x00593838: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0059383c: addu $v0, $v0, $v1
    func_001b7120();  // 1b7120                                 // 0x00593840: jal 0x1b7120
    a0 = *(int32_t*)(v0);                                       // 0x00593844: lw $a0, 0($v0)
    func_001b7300();  // 1b7300                                 // 0x00593848: jal 0x1b7300
    a0 = s0;                                                    // 0x0059384c: move $a0, $s0
    s4 = s4 + 1;                                                // 0x00593850: addiu $s4, $s4, 1
label_0x593854:
    v1 = *(int32_t*)(s7);                                       // 0x00593854: lw $v1, 0($s7)
    v1 = (s4 < v1) ? 1 : 0;                                     // 0x00593858: slt $v1, $s4, $v1
    if (v1 != 0) goto label_0x593750;                           // 0x0059385c: bnez $v1, 0x593750
    /* nop */                                                   // 0x00593860: nop 
label_0x593864:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00593864: ld $ra, 0x90($sp)
label_0x593868:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00593868: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0059386c: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00593870: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00593874: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00593878: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059387c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00593880: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00593884: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00593888: lq $s0, 0($sp)
    return;                                                     // 0x0059388c: jr $ra
    sp = sp + 0xa0;                                             // 0x00593890: addiu $sp, $sp, 0xa0
}