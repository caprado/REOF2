void func_00580840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00580840: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00580844: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00580848: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058084c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00580850: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x580aa4;                           // 0x00580854: beqz $s0, 0x580aa4
    s1 = a0;                                                    // 0x00580858: move $s1, $a0
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x0058085c: lhu $v1, 0x546($s1)
    a3 = 1;                                                     // 0x00580860: addiu $a3, $zero, 1
    a1 = 4;                                                     // 0x00580864: addiu $a1, $zero, 4
    v1 = v1 | 0xc;                                              // 0x00580868: ori $v1, $v1, 0xc
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x0058086c: sh $v1, 0x546($s1)
    *(uint8_t*)((s1) + 0xbbd) = a3;                             // 0x00580870: sb $a3, 0xbbd($s1)
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x00580874: lw $v1, 0xcb0($s1)
    v1 = v1 | 0x2000;                                           // 0x00580878: ori $v1, $v1, 0x2000
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x0058087c: sw $v1, 0xcb0($s1)
    a2 = *(uint8_t*)((s1) + 0xa);                               // 0x00580880: lbu $a2, 0xa($s1)
    if (a2 == a1) goto label_0x580a4c;                          // 0x00580884: beq $a2, $a1, 0x580a4c
    v1 = 3;                                                     // 0x00580888: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x580a18;                          // 0x0058088c: beq $a2, $v1, 0x580a18
    /* nop */                                                   // 0x00580890: nop 
    v1 = 2;                                                     // 0x00580894: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5809fc;                          // 0x00580898: beq $a2, $v1, 0x5809fc
    /* nop */                                                   // 0x0058089c: nop 
    if (a2 == a3) goto label_0x580950;                          // 0x005808a0: beq $a2, $a3, 0x580950
    /* nop */                                                   // 0x005808a4: nop 
    if (a2 == 0) goto label_0x5808b8;                           // 0x005808a8: beqz $a2, 0x5808b8
    /* nop */                                                   // 0x005808ac: nop 
    goto label_0x580a7c;                                        // 0x005808b0: b 0x580a7c
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x005808b4: lbu $a0, 8($s1)
label_0x5808b8:
    v0 = a2 + 1;                                                // 0x005808b8: addiu $v0, $a2, 1
    a1 = 0x19;                                                  // 0x005808bc: addiu $a1, $zero, 0x19
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005808c0: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x005808c4: jal 0x582bf0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005808c8: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x005808cc: jal 0x55efb0
    a0 = s1;                                                    // 0x005808d0: move $a0, $s1
    a1 = 0x72 << 16;                                            // 0x005808d4: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x005808d8: lui $v0, 0x4780
    a1 = 0x00718540;  // a1 + -0x7ac0                           // 0x005808dc: addiu $a1, $a1, -0x7ac0
    a0 = sp + 0x30;                                             // 0x005808e0: addiu $a0, $sp, 0x30
    v1 = g_00718540;  // Global at 0x00718540                   // 0x005808e4: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x005808e8: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005808ec: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x005808f0: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005808f4: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x005808f8: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005808fc: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00580900: mtc1 $v0, $f2
    /* nop */                                                   // 0x00580904: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00580908: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0058090c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00580910: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00580914: nop 
    /* nop */                                                   // 0x00580918: nop 
    func_00191970();  // 191970                                 // 0x0058091c: jal 0x191970
    /* nop */                                                   // 0x00580920: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00580924: lwc1 $f1, 0x38($s0)
    v1 = 4;                                                     // 0x00580928: addiu $v1, $zero, 4
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0058092c: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00580930: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x00580934: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00580938: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x0058093c: lwc1 $f0, 0x38($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00580940: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00580944: swc1 $f0, 0x40($s1)
    goto label_0x580a78;                                        // 0x00580948: b 0x580a78
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0058094c: sh $v1, 0xe($s1)
label_0x580950:
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x00580950: lbu $v1, 0xb36($s1)
    v0 = 6;                                                     // 0x00580954: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x580978;                          // 0x00580958: bne $v1, $v0, 0x580978
    v0 = 0x4120 << 16;                                          // 0x0058095c: lui $v0, 0x4120
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x00580960: sb $a1, 0xa($s1)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00580964: mtc1 $v0, $f12
    func_00582bf0();  // 582bf0                                 // 0x00580968: jal 0x582bf0
    a1 = 0x1c;                                                  // 0x0058096c: addiu $a1, $zero, 0x1c
    goto label_0x580a78;                                        // 0x00580970: b 0x580a78
    /* nop */                                                   // 0x00580974: nop 
label_0x580978:
    if (v1 == a1) goto label_0x580994;                          // 0x00580978: beq $v1, $a1, 0x580994
    v0 = 3;                                                     // 0x0058097c: addiu $v0, $zero, 3
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00580980: lbu $v1, 0x54b($s0)
    v0 = 0xb0;                                                  // 0x00580984: addiu $v0, $zero, 0xb0
    if (v1 == v0) goto label_0x5809b0;                          // 0x00580988: beq $v1, $v0, 0x5809b0
    v0 = 0x3f80 << 16;                                          // 0x0058098c: lui $v0, 0x3f80
    v0 = 3;                                                     // 0x00580990: addiu $v0, $zero, 3
label_0x580994:
    a0 = s1;                                                    // 0x00580994: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580998: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0058099c: sb $v0, 0xa($s1)
    func_00582bf0();  // 582bf0                                 // 0x005809a0: jal 0x582bf0
    a1 = 0x1b;                                                  // 0x005809a4: addiu $a1, $zero, 0x1b
    goto label_0x580a78;                                        // 0x005809a8: b 0x580a78
    /* nop */                                                   // 0x005809ac: nop 
label_0x5809b0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005809b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005809b4: jal 0x55eb00
    /* nop */                                                   // 0x005809b8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005809bc: dsll32 $v1, $v0, 0x18
    a0 = 2;                                                     // 0x005809c0: addiu $a0, $zero, 2
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005809c4: dsra32 $v1, $v1, 0x18
    if (v1 != a0) goto label_0x580a78;                          // 0x005809c8: bne $v1, $a0, 0x580a78
    /* nop */                                                   // 0x005809cc: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005809d0: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005809d4: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005809d8: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005809dc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005809e0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x580a78;                            // 0x005809e4: bgtz $v1, 0x580a78
    /* nop */                                                   // 0x005809e8: nop 
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x005809ec: sb $a0, 0xa($s1)
    v1 = 0x63;                                                  // 0x005809f0: addiu $v1, $zero, 0x63
    goto label_0x580a78;                                        // 0x005809f4: b 0x580a78
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x005809f8: sb $v1, 0xb36($s0)
label_0x5809fc:
    v0 = a2 + 1;                                                // 0x005809fc: addiu $v0, $a2, 1
    a1 = 0x1a;                                                  // 0x00580a00: addiu $a1, $zero, 0x1a
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580a04: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x00580a08: jal 0x582bf0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00580a0c: sb $v0, 0xa($s1)
    goto label_0x580a78;                                        // 0x00580a10: b 0x580a78
    /* nop */                                                   // 0x00580a14: nop 
label_0x580a18:
    v0 = 0x3f80 << 16;                                          // 0x00580a18: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00580a1c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00580a20: jal 0x55eb00
    /* nop */                                                   // 0x00580a24: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00580a28: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00580a2c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x580a78;                           // 0x00580a30: blez $v1, 0x580a78
    a0 = s1;                                                    // 0x00580a34: move $a0, $s1
    a1 = 1;                                                     // 0x00580a38: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x00580a3c: jal 0x582310
    a2 = 3;                                                     // 0x00580a40: addiu $a2, $zero, 3
    goto label_0x580a78;                                        // 0x00580a44: b 0x580a78
    /* nop */                                                   // 0x00580a48: nop 
label_0x580a4c:
    v0 = 0x3f80 << 16;                                          // 0x00580a4c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00580a50: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00580a54: jal 0x55eb00
    /* nop */                                                   // 0x00580a58: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00580a5c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00580a60: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x580a78;                           // 0x00580a64: blez $v1, 0x580a78
    a0 = s1;                                                    // 0x00580a68: move $a0, $s1
    a1 = 4;                                                     // 0x00580a6c: addiu $a1, $zero, 4
    func_00582310();  // 582310                                 // 0x00580a70: jal 0x582310
    a2 = 7;                                                     // 0x00580a74: addiu $a2, $zero, 7
label_0x580a78:
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x00580a78: lbu $a0, 8($s1)
label_0x580a7c:
    v1 = 2;                                                     // 0x00580a7c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x580aa4;                          // 0x00580a80: beq $a0, $v1, 0x580aa4
    /* nop */                                                   // 0x00580a84: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00580a88: lbu $v1, -0x5f20($gp)
    a0 = 0xb4;                                                  // 0x00580a8c: addiu $a0, $zero, 0xb4
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00580a90: div $zero, $a0, $v1
    /* nop */                                                   // 0x00580a94: nop 
    /* nop */                                                   // 0x00580a98: nop 
    v1 = lo;                                                    // 0x00580a9c: mflo $v1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x00580aa0: sh $v1, 0xc($s1)
label_0x580aa4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00580aa4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00580aa8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00580aac: lq $s0, 0($sp)
    return;                                                     // 0x00580ab0: jr $ra
    sp = sp + 0x40;                                             // 0x00580ab4: addiu $sp, $sp, 0x40
}