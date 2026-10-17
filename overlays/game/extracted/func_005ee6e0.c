void func_005ee6e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ee6e0: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x005ee6e4: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ee6e8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x005ee6ec: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005ee6f0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005ee6f4: sh $a1, 0x546($a0)
    a1 = 0xff;                                                  // 0x005ee6f8: addiu $a1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x005ee6fc: sb $v1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x005ee700: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005ee704: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x209;                                            // 0x005ee708: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005ee70c: sw $a1, 0xcb0($a0)
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x005ee710: lbu $a3, 0xa($a0)
    at = ((unsigned)a3 < (unsigned)6) ? 1 : 0;                  // 0x005ee714: sltiu $at, $a3, 6
    if (at == 0) goto label_0x5ee990;                           // 0x005ee718: beqz $at, 0x5ee990
    s0 = a0;                                                    // 0x005ee71c: move $s0, $a0
    a2 = 0x75 << 16;                                            // 0x005ee720: lui $a2, 0x75
    a1 = a3 << 2;                                               // 0x005ee724: sll $a1, $a3, 2
    a2 = 0x00752980;  // a2 + 0x2980                            // 0x005ee728: addiu $a2, $a2, 0x2980
    a1 = a1 + a2;                                               // 0x005ee72c: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x005ee730: lw $a1, 0($a1)
    /* indirect jump via a1 (switch / jump table) */            // 0x005ee734: jr $a1
    /* nop */                                                   // 0x005ee738: nop 
label_0x5ee73c:
    v0 = 0x41b0 << 16;                                          // 0x005ee73c: lui $v0, 0x41b0
    v1 = a3 + 1;                                                // 0x005ee740: addiu $v1, $a3, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ee744: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005ee748: sb $v1, 0xa($s0)
    a1 = 4;                                                     // 0x005ee74c: addiu $a1, $zero, 4
    func_005f0d60();  // 5f0d60                                 // 0x005ee750: jal 0x5f0d60
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ee754: sb $zero, 1($s0)
    goto label_0x5ee994;                                        // 0x005ee758: b 0x5ee994
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ee75c: ld $ra, 0x10($sp)
label_0x5ee760:
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x005ee760: sb $v1, 0xc9e($s0)
    v0 = 0x76 << 16;                                            // 0x005ee764: lui $v0, 0x76
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ee768: sb $zero, 1($s0)
    v0 = 0x0076065e;  // v0 + 0x65e                             // 0x005ee76c: addiu $v0, $v0, 0x65e
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ee770: lbu $a1, 0xbb0($s0)
    a0 = a1 << 1;                                               // 0x005ee774: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005ee778: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005ee77c: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x005ee780: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x005ee784: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x5ee7ec;                           // 0x005ee788: beqz $v0, 0x5ee7ec
    /* nop */                                                   // 0x005ee78c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ee790: lbu $v0, 0xa($s0)
    a0 = 0x76 << 16;                                            // 0x005ee794: lui $a0, 0x76
    a0 = 0x00760671;  // a0 + 0x671                             // 0x005ee798: addiu $a0, $a0, 0x671
    v0 = v0 + 1;                                                // 0x005ee79c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ee7a0: sb $v0, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ee7a4: lbu $a2, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005ee7a8: lbu $v0, -0x5f20($gp)
    a1 = a2 << 1;                                               // 0x005ee7ac: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005ee7b0: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005ee7b4: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x005ee7b8: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x005ee7bc: lbu $a0, 0($a0)
    a1 = (int64_t)a0 << 0x30;                                   // 0x005ee7c0: dsll32 $a1, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005ee7c4: dsra32 $a1, $a1, 0x10
    a0 = a1 << 4;                                               // 0x005ee7c8: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005ee7cc: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005ee7d0: sll $a0, $a0, 2
    lo = a0 / v0; hi = a0 % v0;                                 // 0x005ee7d4: div $zero, $a0, $v0
    /* nop */                                                   // 0x005ee7d8: nop 
    /* nop */                                                   // 0x005ee7dc: nop 
    v0 = lo;                                                    // 0x005ee7e0: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005ee7e4: sh $v0, 0xe($s0)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005ee7e8: sb $v1, 1($s0)
label_0x5ee7ec:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005ee7ec: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ee7f0: jal 0x55eb00
    a0 = s0;                                                    // 0x005ee7f4: move $a0, $s0
    goto label_0x5ee990;                                        // 0x005ee7f8: b 0x5ee990
    /* nop */                                                   // 0x005ee7fc: nop 
label_0x5ee800:
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x005ee800: sb $v1, 0xc9e($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005ee804: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005ee808: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005ee80c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ee810: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ee814: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5ee990;                            // 0x005ee818: bgtz $v1, 0x5ee990
    /* nop */                                                   // 0x005ee81c: nop 
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x005ee820: lbu $a1, 0xa($s0)
    v0 = 0x4780 << 16;                                          // 0x005ee824: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ee828: mtc1 $v0, $f0
    v1 = 0x72 << 16;                                            // 0x005ee82c: lui $v1, 0x72
    v1 = 0x0071ce68;  // v1 + -0x3198                           // 0x005ee830: addiu $v1, $v1, -0x3198
    a0 = s0 + 0xcc;                                             // 0x005ee834: addiu $a0, $s0, 0xcc
    v0 = a1 + 1;                                                // 0x005ee838: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ee83c: sb $v0, 0xa($s0)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x005ee840: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x005ee844: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005ee848: lwc1 $f1, 8($v1)
    *(float*)((s0) + 0xcc) = FPU_F3;  // Store float            // 0x005ee84c: swc1 $f3, 0xcc($s0)
    *(float*)((s0) + 0xd0) = FPU_F2;  // Store float            // 0x005ee850: swc1 $f2, 0xd0($s0)
    *(float*)((s0) + 0xd4) = FPU_F1;  // Store float            // 0x005ee854: swc1 $f1, 0xd4($s0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x005ee858: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005ee85c: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005ee860: mtc1 $v0, $f2
    /* nop */                                                   // 0x005ee864: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005ee868: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ee86c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005ee870: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005ee874: nop 
    /* nop */                                                   // 0x005ee878: nop 
    func_00191970();  // 191970                                 // 0x005ee87c: jal 0x191970
    /* nop */                                                   // 0x005ee880: nop 
    v0 = *(uint8_t*)((s0) + 0xc59);                             // 0x005ee884: lbu $v0, 0xc59($s0)
    a0 = 0x49 << 16;                                            // 0x005ee888: lui $a0, 0x49
    a1 = 1;                                                     // 0x005ee88c: addiu $a1, $zero, 1
    a0 = 0x0048fff0;  // a0 + -0x10                             // 0x005ee890: addiu $a0, $a0, -0x10
    v1 = v0 >> 5;                                               // 0x005ee894: sra $v1, $v0, 5
    v0 = v0 & 0x1f;                                             // 0x005ee898: andi $v0, $v0, 0x1f
    a2 = v1 << 2;                                               // 0x005ee89c: sll $a2, $v1, 2
    v1 = a1 << v0;                                              // 0x005ee8a0: sllv $v1, $a1, $v0
    v0 = a0 + a2;                                               // 0x005ee8a4: addu $v0, $a0, $a2
    v0 = *(int32_t*)(v0);                                       // 0x005ee8a8: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x005ee8ac: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x5ee8c4;                           // 0x005ee8b0: bnez $v0, 0x5ee8c4
    a0 = s0;                                                    // 0x005ee8b4: move $a0, $s0
    func_005433f0();  // 5433f0                                 // 0x005ee8b8: jal 0x5433f0
    a0 = *(uint8_t*)((s0) + 0xbc9);                             // 0x005ee8bc: lbu $a0, 0xbc9($s0)
    a0 = s0;                                                    // 0x005ee8c0: move $a0, $s0
label_0x5ee8c4:
    func_005f1950();  // 5f1950                                 // 0x005ee8c4: jal 0x5f1950
    a1 = 1;                                                     // 0x005ee8c8: addiu $a1, $zero, 1
    goto label_0x5ee990;                                        // 0x005ee8cc: b 0x5ee990
    /* nop */                                                   // 0x005ee8d0: nop 
label_0x5ee8d4:
    v0 = 0x3f80 << 16;                                          // 0x005ee8d4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ee8d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ee8dc: jal 0x55eb00
    /* nop */                                                   // 0x005ee8e0: nop 
    if (v0 == 0) goto label_0x5ee8fc;                           // 0x005ee8e4: beqz $v0, 0x5ee8fc
    a0 = s0 + 0x38;                                             // 0x005ee8e8: addiu $a0, $s0, 0x38
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ee8ec: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005ee8f0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ee8f4: sb $v0, 0xa($s0)
label_0x5ee8f8:
    a0 = s0 + 0x38;                                             // 0x005ee8f8: addiu $a0, $s0, 0x38
label_0x5ee8fc:
    a2 = s0 + 0xcc;                                             // 0x005ee8fc: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005ee900: jal 0x3434f0
    a1 = a0;                                                    // 0x005ee904: move $a1, $a0
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005ee908: lwc1 $f1, 0xd0($s0)
    v1 = 0xff;                                                  // 0x005ee90c: addiu $v1, $zero, 0xff
    FPU_F0 = *(float*)((gp) + -0x7e0c);  // Load float          // 0x005ee910: lwc1 $f0, -0x7e0c($gp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ee914: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x005ee918: swc1 $f0, 0xd0($s0)
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x005ee91c: lbu $a0, 0x174($s0)
    if (a0 == v1) goto label_0x5ee990;                          // 0x005ee920: beq $a0, $v1, 0x5ee990
    /* nop */                                                   // 0x005ee924: nop 
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x005ee928: lwc1 $f1, 0x170($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005ee92c: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005ee930: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5ee990;                          // 0x005ee934: bc1t 0x5ee990
    /* nop */                                                   // 0x005ee938: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ee93c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005ee940: move $a0, $s0
    a1 = 5;                                                     // 0x005ee944: addiu $a1, $zero, 5
    v0 = v0 + 1;                                                // 0x005ee948: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ee94c: sb $v0, 0xa($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x005ee950: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005ee954: swc1 $f0, 0x3c($s0)
    func_005f0d10();  // 5f0d10                                 // 0x005ee958: jal 0x5f0d10
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005ee95c: sb $zero, 0xbbd($s0)
    goto label_0x5ee990;                                        // 0x005ee960: b 0x5ee990
    /* nop */                                                   // 0x005ee964: nop 
label_0x5ee968:
    v0 = 0x3f80 << 16;                                          // 0x005ee968: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ee96c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ee970: jal 0x55eb00
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005ee974: sb $zero, 0xbbd($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ee978: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ee97c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ee990;                           // 0x005ee980: blez $v1, 0x5ee990
    a0 = s0;                                                    // 0x005ee984: move $a0, $s0
    func_005f05b0();  // 5f05b0                                 // 0x005ee988: jal 0x5f05b0
    /* nop */                                                   // 0x005ee98c: nop 
label_0x5ee990:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ee990: ld $ra, 0x10($sp)
label_0x5ee994:
    s0 = *(vec128_t*)(sp);                                      // 0x005ee994: lq $s0, 0($sp)
    return;                                                     // 0x005ee998: jr $ra
    sp = sp + 0x20;                                             // 0x005ee99c: addiu $sp, $sp, 0x20
}