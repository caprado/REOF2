void func_005e27e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005e27e0: addiu $sp, $sp, -0x30
    a2 = 0x72 << 16;                                            // 0x005e27e4: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e27e8: sd $ra, 0x10($sp)
    a2 = 0x0071cc00;  // a2 + -0x3400                           // 0x005e27ec: addiu $a2, $a2, -0x3400
    *(vec128_t*)(sp) = s0;                                      // 0x005e27f0: sq $s0, 0($sp)
    a1 = sp + 0x20;                                             // 0x005e27f4: addiu $a1, $sp, 0x20
    v1 = g_0071cc00;  // Global at 0x0071cc00                   // 0x005e27f8: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x005e27fc: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x005e2800: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005e2804: swc1 $f0, 8($a1)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x005e2808: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x5e2aa4;                           // 0x005e280c: beqz $v1, 0x5e2aa4
    s0 = a0;                                                    // 0x005e2810: move $s0, $a0
    a2 = 1;                                                     // 0x005e2814: addiu $a2, $zero, 1
    v1 = 2;                                                     // 0x005e2818: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xbbd) = a2;                             // 0x005e281c: sb $a2, 0xbbd($s0)
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x005e2820: lbu $a1, 0xa($s0)
    if (a1 == v1) goto label_0x5e2a78;                          // 0x005e2824: beq $a1, $v1, 0x5e2a78
    /* nop */                                                   // 0x005e2828: nop 
    if (a1 == a2) goto label_0x5e29b8;                          // 0x005e282c: beq $a1, $a2, 0x5e29b8
    /* nop */                                                   // 0x005e2830: nop 
    if (a1 == 0) goto label_0x5e2844;                           // 0x005e2834: beqz $a1, 0x5e2844
    /* nop */                                                   // 0x005e2838: nop 
    goto label_0x5e2aa8;                                        // 0x005e283c: b 0x5e2aa8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e2840: ld $ra, 0x10($sp)
label_0x5e2844:
    v0 = a1 + 1;                                                // 0x005e2844: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e2848: sb $v0, 0xa($s0)
    a1 = 6;                                                     // 0x005e284c: addiu $a1, $zero, 6
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005e2850: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x005e2854: andi $v0, $v0, 0xfe
    func_005e3fc0();  // 5e3fc0                                 // 0x005e2858: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005e285c: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005e2860: move $a0, $s0
    a1 = 0x15;                                                  // 0x005e2864: addiu $a1, $zero, 0x15
    func_005abda0();  // 5abda0                                 // 0x005e2868: jal 0x5abda0
    a2 = 1;                                                     // 0x005e286c: addiu $a2, $zero, 1
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x005e2870: lhu $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x005e2874: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005e2878: lwc1 $f1, -0x7e10($gp)
    a0 = sp + 0x20;                                             // 0x005e287c: addiu $a0, $sp, 0x20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e2880: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005e2884: mtc1 $v1, $f2
    /* nop */                                                   // 0x005e2888: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e288c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e2890: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e2894: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e2898: nop 
    /* nop */                                                   // 0x005e289c: nop 
    func_00191970();  // 191970                                 // 0x005e28a0: jal 0x191970
    /* nop */                                                   // 0x005e28a4: nop 
    FPU_F1 = *(float*)((sp) + 0x20);  // Load float             // 0x005e28a8: lwc1 $f1, 0x20($sp)
    v0 = 0x41c8 << 16;                                          // 0x005e28ac: lui $v0, 0x41c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e28b0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e28b4: nop 
    *(float*)((s0) + 0xd18) = FPU_F1;  // Store float           // 0x005e28b8: swc1 $f1, 0xd18($s0)
    FPU_F1 = *(float*)((sp) + 0x28);  // Load float             // 0x005e28bc: lwc1 $f1, 0x28($sp)
    *(float*)((s0) + 0xd20) = FPU_F1;  // Store float           // 0x005e28c0: swc1 $f1, 0xd20($s0)
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x005e28c4: lwc1 $f1, 0x170($s0)
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x005e28c8: lwc1 $f2, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005e28cc: add.s $f0, $f0, $f1
    FPU_F1 = FPU_F2 - FPU_F0;                                   // 0x005e28d0: sub.s $f1, $f2, $f0
    *(float*)((s0) + 0xc5c) = FPU_F1;  // Store float           // 0x005e28d4: swc1 $f1, 0xc5c($s0)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x005e28d8: lwc1 $f0, -0x7e5c($gp)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005e28dc: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5e28ec;                         // 0x005e28e0: bc1f 0x5e28ec
    /* nop */                                                   // 0x005e28e4: nop 
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005e28e8: swc1 $f0, 0xc5c($s0)
label_0x5e28ec:
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x005e28ec: lwc1 $f12, 0xc5c($s0)
    v0 = 0x4120 << 16;                                          // 0x005e28f0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005e28f4: mtc1 $v0, $f13
    func_005e4220();  // 5e4220                                 // 0x005e28f8: jal 0x5e4220
    a0 = s0;                                                    // 0x005e28fc: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005e2900: lh $v0, 0xe($s0)
    if (v0 <= 0) goto label_0x5e292c;                           // 0x005e2904: blez $v0, 0x5e292c
    /* nop */                                                   // 0x005e2908: nop 
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e290c: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x005e2910: lwc1 $f0, 0x1e8($s0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005e2914: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005e2918: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005e291c: nop 
    /* nop */                                                   // 0x005e2920: nop 
    goto label_0x5e2934;                                        // 0x005e2924: b 0x5e2934
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005e2928: swc1 $f0, 0xc5c($s0)
label_0x5e292c:
    v0 = 0x3f80 << 16;                                          // 0x005e292c: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xc5c) = v0;                            // 0x005e2930: sw $v0, 0xc5c($s0)
label_0x5e2934:
    v0 = 1;                                                     // 0x005e2934: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005e2938: move $a0, $s0
    func_0057d400();  // 57d400                                 // 0x005e293c: jal 0x57d400
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005e2940: sb $v0, 1($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x005e2944: swc1 $f0, 0xbc($s0)
    v1 = 0x76 << 16;                                            // 0x005e2948: lui $v1, 0x76
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005e294c: swc1 $f0, 0xb8($s0)
    v0 = 0x76 << 16;                                            // 0x005e2950: lui $v0, 0x76
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x005e2954: swc1 $f0, 0xb4($s0)
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005e2958: addiu $v1, $v1, 0x675
    a2 = *(int16_t*)((s0) + 0x542);                             // 0x005e295c: lh $a2, 0x542($s0)
    a3 = 1;                                                     // 0x005e2960: addiu $a3, $zero, 1
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005e2964: addiu $v0, $v0, 0x65a
    a0 = s0;                                                    // 0x005e2968: move $a0, $s0
    a1 = 0x32;                                                  // 0x005e296c: addiu $a1, $zero, 0x32
    *(uint16_t*)((s0) + 0x540) = a2;                            // 0x005e2970: sh $a2, 0x540($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005e2974: sh $zero, 0xc4c($s0)
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e2978: lbu $t0, 0xbb0($s0)
    a2 = t0 << 1;                                               // 0x005e297c: sll $a2, $t0, 1
    a2 = a2 + t0;                                               // 0x005e2980: addu $a2, $a2, $t0
    a2 = a2 << 5;                                               // 0x005e2984: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x005e2988: addu $v1, $v1, $a2
    *(uint8_t*)(v1) = 0;                                        // 0x005e298c: sb $zero, 0($v1)
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005e2990: sb $a3, 0xc48($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e2994: lbu $a2, 0xbb0($s0)
    v1 = a2 << 1;                                               // 0x005e2998: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005e299c: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005e29a0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005e29a4: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005e29a8: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005e29ac: sb $a3, 0($v0)
    goto label_0x5e2aa4;                                        // 0x005e29b0: b 0x5e2aa4
    /* nop */                                                   // 0x005e29b4: nop 
label_0x5e29b8:
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005e29b8: lwc1 $f1, 0xd0($s0)
    a0 = s0 + 0x38;                                             // 0x005e29bc: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((s0) + 0xd1c);  // Load float            // 0x005e29c0: lwc1 $f0, 0xd1c($s0)
    a1 = a0;                                                    // 0x005e29c4: move $a1, $a0
    a2 = s0 + 0xd18;                                            // 0x005e29c8: addiu $a2, $s0, 0xd18
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005e29cc: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x005e29d0: jal 0x3434f0
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x005e29d4: swc1 $f0, 0xd1c($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005e29d8: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005e29dc: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e29e0: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e29e4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e29e8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5e2a28;                           // 0x005e29ec: bgez $v0, 0x5e2a28
    a0 = s0;                                                    // 0x005e29f0: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e29f4: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005e29f8: move $a0, $s0
    a1 = 7;                                                     // 0x005e29fc: addiu $a1, $zero, 7
    v0 = v0 + 1;                                                // 0x005e2a00: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e2a04: sb $v0, 0xa($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x005e2a08: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005e2a0c: swc1 $f0, 0x3c($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005e2a10: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x005e2a14: ori $v0, $v0, 1
    func_005e3fc0();  // 5e3fc0                                 // 0x005e2a18: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005e2a1c: sb $v0, 0x115($s0)
    goto label_0x5e2aa4;                                        // 0x005e2a20: b 0x5e2aa4
    /* nop */                                                   // 0x005e2a24: nop 
label_0x5e2a28:
    func_0057caf0();  // 57caf0                                 // 0x005e2a28: jal 0x57caf0
    /* nop */                                                   // 0x005e2a2c: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005e2a30: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005e2a34: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x5e2a64;                           // 0x005e2a38: beqz $v0, 0x5e2a64
    a0 = s0;                                                    // 0x005e2a3c: move $a0, $s0
    func_005e42d0();  // 5e42d0                                 // 0x005e2a40: jal 0x5e42d0
    /* nop */                                                   // 0x005e2a44: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005e2a48: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005e2a4c: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x5e2a64;                           // 0x005e2a50: beqz $v0, 0x5e2a64
    a0 = s0;                                                    // 0x005e2a54: move $a0, $s0
    a1 = 2;                                                     // 0x005e2a58: addiu $a1, $zero, 2
    func_005e3b10();  // 5e3b10                                 // 0x005e2a5c: jal 0x5e3b10
    a2 = 1;                                                     // 0x005e2a60: addiu $a2, $zero, 1
label_0x5e2a64:
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x005e2a64: lwc1 $f12, 0xc5c($s0)
    func_0055eb00();  // 55eb00                                 // 0x005e2a68: jal 0x55eb00
    a0 = s0;                                                    // 0x005e2a6c: move $a0, $s0
    goto label_0x5e2aa4;                                        // 0x005e2a70: b 0x5e2aa4
    /* nop */                                                   // 0x005e2a74: nop 
label_0x5e2a78:
    v0 = 0x3f80 << 16;                                          // 0x005e2a78: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e2a7c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e2a80: jal 0x55eb00
    /* nop */                                                   // 0x005e2a84: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e2a88: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e2a8c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e2aa4;                           // 0x005e2a90: blez $v1, 0x5e2aa4
    a0 = s0;                                                    // 0x005e2a94: move $a0, $s0
    a1 = 1;                                                     // 0x005e2a98: addiu $a1, $zero, 1
    func_005e3b10();  // 5e3b10                                 // 0x005e2a9c: jal 0x5e3b10
    a2 = 4;                                                     // 0x005e2aa0: addiu $a2, $zero, 4
label_0x5e2aa4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e2aa4: ld $ra, 0x10($sp)
label_0x5e2aa8:
    s0 = *(vec128_t*)(sp);                                      // 0x005e2aa8: lq $s0, 0($sp)
    return;                                                     // 0x005e2aac: jr $ra
    sp = sp + 0x30;                                             // 0x005e2ab0: addiu $sp, $sp, 0x30
}