void func_0058d6a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x0058d6a0: addiu $sp, $sp, -0xf0
    a1 = 0;                                                     // 0x0058d6a4: move $a1, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058d6a8: sd $ra, 0x20($sp)
    a2 = 0x80;                                                  // 0x0058d6ac: addiu $a2, $zero, 0x80
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058d6b0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058d6b4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0058d6b8: move $s1, $a0
    s0 = 0x36 << 16;                                            // 0x0058d6bc: lui $s0, 0x36
    a0 = sp + 0x50;                                             // 0x0058d6c0: addiu $a0, $sp, 0x50
    func_00107c70();  // 107c70                                 // 0x0058d6c4: jal 0x107c70
    s0 = 0x0035fa80;  // s0 + -0x580                            // 0x0058d6c8: addiu $s0, $s0, -0x580
    at = ((unsigned)s1 < (unsigned)0xc) ? 1 : 0;                // 0x0058d6cc: sltiu $at, $s1, 0xc
    if (at == 0) goto label_0x58d8bc;                           // 0x0058d6d0: beqz $at, 0x58d8bc
    a0 = 1;                                                     // 0x0058d6d4: addiu $a0, $zero, 1
    a0 = 0x5f << 16;                                            // 0x0058d6d8: lui $a0, 0x5f
    v1 = s1 << 2;                                               // 0x0058d6dc: sll $v1, $s1, 2
    a0 = 0x005f3b40;  // a0 + 0x3b40                            // 0x0058d6e0: addiu $a0, $a0, 0x3b40
    v1 = v1 + a0;                                               // 0x0058d6e4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0058d6e8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0058d6ec: jr $v1
    /* nop */                                                   // 0x0058d6f0: nop 
    a0 = sp + 0x30;                                             // 0x0058d6f4: addiu $a0, $sp, 0x30
    a1 = 0;                                                     // 0x0058d6f8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058d6fc: jal 0x107c70
    a2 = 0x14;                                                  // 0x0058d700: addiu $a2, $zero, 0x14
    a1 = 0x5f << 16;                                            // 0x0058d704: lui $a1, 0x5f
    a2 = 0x6b << 16;                                            // 0x0058d708: lui $a2, 0x6b
    a0 = sp + 0x30;                                             // 0x0058d70c: addiu $a0, $sp, 0x30
    a1 = 0x005f3b00;  // a1 + 0x3b00                            // 0x0058d710: addiu $a1, $a1, 0x3b00
    func_0010a4d8();  // 10a4d8                                 // 0x0058d714: jal 0x10a4d8
    a2 = 0x006ae236;  // a2 + -0x1dca                           // 0x0058d718: addiu $a2, $a2, -0x1dca
    a0 = sp + 0x30;                                             // 0x0058d71c: addiu $a0, $sp, 0x30
    func_001c2590();  // 1c2590                                 // 0x0058d720: jal 0x1c2590
    a1 = sp + 0x50;                                             // 0x0058d724: addiu $a1, $sp, 0x50
    goto label_0x58d8b8;                                        // 0x0058d728: b 0x58d8b8
    /* nop */                                                   // 0x0058d72c: nop 
    a1 = 0x003603e0;  // s0 + 0x960                             // 0x0058d730: addiu $a1, $s0, 0x960
    func_0010ac68();  // 10ac68                                 // 0x0058d734: jal 0x10ac68
    a0 = sp + 0x50;                                             // 0x0058d738: addiu $a0, $sp, 0x50
    goto label_0x58d8b8;                                        // 0x0058d73c: b 0x58d8b8
    /* nop */                                                   // 0x0058d740: nop 
    func_0010ae00();  // 10ae00                                 // 0x0058d744: jal 0x10ae00
    a0 = 0x003603eb;  // s0 + 0x96b                             // 0x0058d748: addiu $a0, $s0, 0x96b
    a0 = (int64_t)v0 << 0x30;                                   // 0x0058d74c: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0058d750: dsra32 $a0, $a0, 0x10
    if (a0 == 0) goto label_0x58d8b8;                           // 0x0058d754: beqz $a0, 0x58d8b8
    a1 = 0;                                                     // 0x0058d758: move $a1, $zero
    goto label_0x58d770;                                        // 0x0058d75c: b 0x58d770
    v1 = 0x2a;                                                  // 0x0058d760: addiu $v1, $zero, 0x2a
label_0x58d764:
    v0 = a1 + sp;                                               // 0x0058d764: addu $v0, $a1, $sp
    *(uint8_t*)((v0) + 0x50) = v1;                              // 0x0058d768: sb $v1, 0x50($v0)
    a1 = a1 + 1;                                                // 0x0058d76c: addiu $a1, $a1, 1
label_0x58d770:
    v0 = (a1 < a0) ? 1 : 0;                                     // 0x0058d770: slt $v0, $a1, $a0
    /* nop */                                                   // 0x0058d774: nop 
    if (v0 != 0) goto label_0x58d764;                           // 0x0058d778: bnez $v0, 0x58d764
    /* nop */                                                   // 0x0058d77c: nop 
    goto label_0x58d8b8;                                        // 0x0058d780: b 0x58d8b8
    /* nop */                                                   // 0x0058d784: nop 
    at = 0x6b << 16;                                            // 0x0058d788: lui $at, 0x6b
    v0 = g_006ae234;  // Global at 0x006ae234                   // 0x0058d78c: lb $v0, -0x1dcc($at)
    if (v0 != 0) goto label_0x58d7b0;                           // 0x0058d790: bnez $v0, 0x58d7b0
    a1 = 0x5f << 16;                                            // 0x0058d794: lui $a1, 0x5f
    a1 = 0x5f << 16;                                            // 0x0058d798: lui $a1, 0x5f
    a0 = sp + 0x50;                                             // 0x0058d79c: addiu $a0, $sp, 0x50
    func_0010ac68();  // 10ac68                                 // 0x0058d7a0: jal 0x10ac68
    a1 = 0x005f3b08;  // a1 + 0x3b08                            // 0x0058d7a4: addiu $a1, $a1, 0x3b08
    goto label_0x58d8b8;                                        // 0x0058d7a8: b 0x58d8b8
    /* nop */                                                   // 0x0058d7ac: nop 
label_0x58d7b0:
    a0 = sp + 0x50;                                             // 0x0058d7b0: addiu $a0, $sp, 0x50
    func_0010ac68();  // 10ac68                                 // 0x0058d7b4: jal 0x10ac68
    a1 = 0x005f3b10;  // a1 + 0x3b10                            // 0x0058d7b8: addiu $a1, $a1, 0x3b10
    goto label_0x58d8b8;                                        // 0x0058d7bc: b 0x58d8b8
    /* nop */                                                   // 0x0058d7c0: nop 
    at = 0x6b << 16;                                            // 0x0058d7c4: lui $at, 0x6b
    v0 = g_006ae234;  // Global at 0x006ae234                   // 0x0058d7c8: lb $v0, -0x1dcc($at)
    if (v0 == 0) goto label_0x58d8b8;                           // 0x0058d7cc: beqz $v0, 0x58d8b8
    a0 = sp + 0xe0;                                             // 0x0058d7d0: addiu $a0, $sp, 0xe0
    a1 = 0;                                                     // 0x0058d7d4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058d7d8: jal 0x107c70
    a2 = 0xa;                                                   // 0x0058d7dc: addiu $a2, $zero, 0xa
    a1 = 0x5f << 16;                                            // 0x0058d7e0: lui $a1, 0x5f
    a2 = 0x6b << 16;                                            // 0x0058d7e4: lui $a2, 0x6b
    a0 = sp + 0xe0;                                             // 0x0058d7e8: addiu $a0, $sp, 0xe0
    a1 = 0x005f3b00;  // a1 + 0x3b00                            // 0x0058d7ec: addiu $a1, $a1, 0x3b00
    func_0010a4d8();  // 10a4d8                                 // 0x0058d7f0: jal 0x10a4d8
    a2 = 0x006ae243;  // a2 + -0x1dbd                           // 0x0058d7f4: addiu $a2, $a2, -0x1dbd
    a0 = sp + 0xe0;                                             // 0x0058d7f8: addiu $a0, $sp, 0xe0
    func_001c2590();  // 1c2590                                 // 0x0058d7fc: jal 0x1c2590
    a1 = sp + 0x50;                                             // 0x0058d800: addiu $a1, $sp, 0x50
    goto label_0x58d8b8;                                        // 0x0058d804: b 0x58d8b8
    /* nop */                                                   // 0x0058d808: nop 
    a0 = sp + 0xd0;                                             // 0x0058d80c: addiu $a0, $sp, 0xd0
    a1 = 0;                                                     // 0x0058d810: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058d814: jal 0x107c70
    a2 = 0xa;                                                   // 0x0058d818: addiu $a2, $zero, 0xa
    at = 0x6b << 16;                                            // 0x0058d81c: lui $at, 0x6b
    a1 = 0x5f << 16;                                            // 0x0058d820: lui $a1, 0x5f
    a2 = g_006ae224;  // Global at 0x006ae224                   // 0x0058d824: lh $a2, -0x1ddc($at)
    a0 = sp + 0xd0;                                             // 0x0058d828: addiu $a0, $sp, 0xd0
    func_0010a4d8();  // 10a4d8                                 // 0x0058d82c: jal 0x10a4d8
    a1 = 0x005f3b18;  // a1 + 0x3b18                            // 0x0058d830: addiu $a1, $a1, 0x3b18
    a0 = sp + 0xd0;                                             // 0x0058d834: addiu $a0, $sp, 0xd0
    func_001c2590();  // 1c2590                                 // 0x0058d838: jal 0x1c2590
    a1 = sp + 0x50;                                             // 0x0058d83c: addiu $a1, $sp, 0x50
    a1 = 0x5f << 16;                                            // 0x0058d840: lui $a1, 0x5f
    a0 = sp + 0x50;                                             // 0x0058d844: addiu $a0, $sp, 0x50
    func_0010a860();  // 10a860                                 // 0x0058d848: jal 0x10a860
    a1 = 0x005f3b20;  // a1 + 0x3b20                            // 0x0058d84c: addiu $a1, $a1, 0x3b20
    goto label_0x58d8b8;                                        // 0x0058d850: b 0x58d8b8
    /* nop */                                                   // 0x0058d854: nop 
    a1 = 0x6b << 16;                                            // 0x0058d858: lui $a1, 0x6b
    a0 = sp + 0x50;                                             // 0x0058d85c: addiu $a0, $sp, 0x50
    a1 = 0x006ae2a8;  // a1 + -0x1d58                           // 0x0058d860: addiu $a1, $a1, -0x1d58
    func_00107ab8();  // 107ab8                                 // 0x0058d864: jal 0x107ab8
    a2 = 0x80;                                                  // 0x0058d868: addiu $a2, $zero, 0x80
    goto label_0x58d8b8;                                        // 0x0058d86c: b 0x58d8b8
    /* nop */                                                   // 0x0058d870: nop 
    a1 = 0x6b << 16;                                            // 0x0058d874: lui $a1, 0x6b
    a0 = sp + 0x50;                                             // 0x0058d878: addiu $a0, $sp, 0x50
    a1 = 0x006ae284;  // a1 + -0x1d7c                           // 0x0058d87c: addiu $a1, $a1, -0x1d7c
    func_00107ab8();  // 107ab8                                 // 0x0058d880: jal 0x107ab8
    a2 = 0x15;                                                  // 0x0058d884: addiu $a2, $zero, 0x15
    goto label_0x58d8b8;                                        // 0x0058d888: b 0x58d8b8
    /* nop */                                                   // 0x0058d88c: nop 
    at = 0x6b << 16;                                            // 0x0058d890: lui $at, 0x6b
    a1 = 0x5f << 16;                                            // 0x0058d894: lui $a1, 0x5f
    a2 = g_006ae2a0;  // Global at 0x006ae2a0                   // 0x0058d898: lw $a2, -0x1d60($at)
    a0 = sp + 0x50;                                             // 0x0058d89c: addiu $a0, $sp, 0x50
    func_0010a4d8();  // 10a4d8                                 // 0x0058d8a0: jal 0x10a4d8
    a1 = 0x005f3b28;  // a1 + 0x3b28                            // 0x0058d8a4: addiu $a1, $a1, 0x3b28
    goto label_0x58d8b8;                                        // 0x0058d8a8: b 0x58d8b8
    /* nop */                                                   // 0x0058d8ac: nop 
    goto label_0x58d988;                                        // 0x0058d8b0: b 0x58d988
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058d8b4: ld $ra, 0x20($sp)
label_0x58d8b8:
    a0 = 1;                                                     // 0x0058d8b8: addiu $a0, $zero, 1
label_0x58d8bc:
    func_001b5020();  // 1b5020                                 // 0x0058d8bc: jal 0x1b5020
    s0 = s1 << 2;                                               // 0x0058d8c0: sll $s0, $s1, 2
    func_001b7100();  // 1b7100                                 // 0x0058d8c4: jal 0x1b7100
    a0 = -2;                                                    // 0x0058d8c8: addiu $a0, $zero, -2
    func_001b7110();  // 1b7110                                 // 0x0058d8cc: jal 0x1b7110
    a0 = 0;                                                     // 0x0058d8d0: move $a0, $zero
    v0 = 0x5e << 16;                                            // 0x0058d8d4: lui $v0, 0x5e
    s0 = s0 << 1;                                               // 0x0058d8d8: sll $s0, $s0, 1
    v0 = 0x005e3616;  // v0 + 0x3616                            // 0x0058d8dc: addiu $v0, $v0, 0x3616
    v1 = v0 + s0;                                               // 0x0058d8e0: addu $v1, $v0, $s0
    v1 = *(int16_t*)(v1);                                       // 0x0058d8e4: lh $v1, 0($v1)
    v0 = 0x5e << 16;                                            // 0x0058d8e8: lui $v0, 0x5e
    v0 = 0x005e35f0;  // v0 + 0x35f0                            // 0x0058d8ec: addiu $v0, $v0, 0x35f0
    v1 = v1 << 2;                                               // 0x0058d8f0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0058d8f4: addu $v0, $v0, $v1
    func_001b7120();  // 1b7120                                 // 0x0058d8f8: jal 0x1b7120
    a0 = *(int32_t*)(v0);                                       // 0x0058d8fc: lw $a0, 0($v0)
    v0 = 0x5e << 16;                                            // 0x0058d900: lui $v0, 0x5e
    v0 = 0x005e3614;  // v0 + 0x3614                            // 0x0058d904: addiu $v0, $v0, 0x3614
    s1 = v0 + s0;                                               // 0x0058d908: addu $s1, $v0, $s0
    a0 = *(int16_t*)(s1);                                       // 0x0058d90c: lh $a0, 0($s1)
    func_001b70c0();  // 1b70c0                                 // 0x0058d910: jal 0x1b70c0
    a1 = a0 + -2;                                               // 0x0058d914: addiu $a1, $a0, -2
    v1 = 0x5e << 16;                                            // 0x0058d918: lui $v1, 0x5e
    v0 = -1;                                                    // 0x0058d91c: addiu $v0, $zero, -1
    v1 = 0x005e3610;  // v1 + 0x3610                            // 0x0058d920: addiu $v1, $v1, 0x3610
    v1 = v1 + s0;                                               // 0x0058d924: addu $v1, $v1, $s0
    a0 = *(int16_t*)(v1);                                       // 0x0058d928: lh $a0, 0($v1)
    if (a0 != v0) goto label_0x58d960;                          // 0x0058d92c: bne $a0, $v0, 0x58d960
    v0 = 0x5e << 16;                                            // 0x0058d930: lui $v0, 0x5e
    a1 = *(int16_t*)(s1);                                       // 0x0058d934: lh $a1, 0($s1)
    func_00592e30();  // 592e30                                 // 0x0058d938: jal 0x592e30
    a0 = sp + 0x50;                                             // 0x0058d93c: addiu $a0, $sp, 0x50
    a0 = v0;                                                    // 0x0058d940: move $a0, $v0
    v0 = 0x5e << 16;                                            // 0x0058d944: lui $v0, 0x5e
    v0 = 0x005e3612;  // v0 + 0x3612                            // 0x0058d948: addiu $v0, $v0, 0x3612
    v0 = v0 + s0;                                               // 0x0058d94c: addu $v0, $v0, $s0
    func_001b70e0();  // 1b70e0                                 // 0x0058d950: jal 0x1b70e0
    a1 = *(int16_t*)(v0);                                       // 0x0058d954: lh $a1, 0($v0)
    goto label_0x58d974;                                        // 0x0058d958: b 0x58d974
    a0 = sp + 0x50;                                             // 0x0058d95c: addiu $a0, $sp, 0x50
label_0x58d960:
    v0 = 0x005e3612;  // v0 + 0x3612                            // 0x0058d960: addiu $v0, $v0, 0x3612
    v0 = v0 + s0;                                               // 0x0058d964: addu $v0, $v0, $s0
    func_001b70e0();  // 1b70e0                                 // 0x0058d968: jal 0x1b70e0
    a1 = *(int16_t*)(v0);                                       // 0x0058d96c: lh $a1, 0($v0)
    a0 = sp + 0x50;                                             // 0x0058d970: addiu $a0, $sp, 0x50
label_0x58d974:
    func_001b7130();  // 1b7130                                 // 0x0058d974: jal 0x1b7130
    /* nop */                                                   // 0x0058d978: nop 
    func_001b5020();  // 1b5020                                 // 0x0058d97c: jal 0x1b5020
    a0 = 0;                                                     // 0x0058d980: move $a0, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058d984: ld $ra, 0x20($sp)
label_0x58d988:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058d988: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058d98c: lq $s0, 0($sp)
    return;                                                     // 0x0058d990: jr $ra
    sp = sp + 0xf0;                                             // 0x0058d994: addiu $sp, $sp, 0xf0
}