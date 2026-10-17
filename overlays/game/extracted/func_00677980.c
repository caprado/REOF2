void func_00677980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00677980: addiu $sp, $sp, -0x40
    v0 = 0x73 << 16;                                            // 0x00677984: lui $v0, 0x73
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00677988: sd $ra, 0x30($sp)
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x0067798c: addiu $v0, $v0, 0x5194
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00677990: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00677994: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x00677998: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0067799c: swc1 $f20, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xbb9);                             // 0x006779a0: lbu $a1, 0xbb9($a0)
    FPU_F1 = *(float*)((a0) + 0xc5c);  // Load float            // 0x006779a4: lwc1 $f1, 0xc5c($a0)
    v1 = a1 << 1;                                               // 0x006779a8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006779ac: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006779b0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006779b4: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006779b8: lwc1 $f0, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006779bc: jal 0x55eb00
    FPU_F12 = FPU_F1 * FPU_F0;                                  // 0x006779c0: mul.s $f12, $f1, $f0
    s0 = (int64_t)v0 << 0x38;                                   // 0x006779c4: dsll32 $s0, $v0, 0x18
    a0 = s1;                                                    // 0x006779c8: move $a0, $s1
    a1 = 1;                                                     // 0x006779cc: addiu $a1, $zero, 1
    func_006154c0();  // 6154c0                                 // 0x006779d0: jal 0x6154c0
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006779d4: dsra32 $s0, $s0, 0x18
    a2 = *(int16_t*)((s1) + 0xbf6);                             // 0x006779d8: lh $a2, 0xbf6($s1)
    a0 = s1;                                                    // 0x006779dc: move $a0, $s1
    func_00614d70();  // 614d70                                 // 0x006779e0: jal 0x614d70
    a1 = s1 + 0xc60;                                            // 0x006779e4: addiu $a1, $s1, 0xc60
    a1 = *(uint8_t*)((s1) + 0xbbf);                             // 0x006779e8: lbu $a1, 0xbbf($s1)
    a0 = 0x72 << 16;                                            // 0x006779ec: lui $a0, 0x72
    v1 = 0x72 << 16;                                            // 0x006779f0: lui $v1, 0x72
    v0 = 0x72 << 16;                                            // 0x006779f4: lui $v0, 0x72
    a0 = 0x007269c0;  // a0 + 0x69c0                            // 0x006779f8: addiu $a0, $a0, 0x69c0
    v1 = 0x007269c4;  // v1 + 0x69c4                            // 0x006779fc: addiu $v1, $v1, 0x69c4
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x00677a00: lwc1 $f2, 0x38($s1)
    v0 = 0x007269c6;  // v0 + 0x69c6                            // 0x00677a04: addiu $v0, $v0, 0x69c6
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00677a08: lwc1 $f0, 0x40($s1)
    a1 = a1 << 3;                                               // 0x00677a0c: sll $a1, $a1, 3
    a0 = a0 + a1;                                               // 0x00677a10: addu $a0, $a0, $a1
    v1 = v1 + a1;                                               // 0x00677a14: addu $v1, $v1, $a1
    a0 = *(int16_t*)(a0);                                       // 0x00677a18: lh $a0, 0($a0)
    v0 = v0 + a1;                                               // 0x00677a1c: addu $v0, $v0, $a1
    v1 = *(int16_t*)(v1);                                       // 0x00677a20: lh $v1, 0($v1)
    v0 = *(int16_t*)(v0);                                       // 0x00677a24: lh $v0, 0($v0)
    FPU_F3 = a0;  // move to FPU (bit copy)                     // 0x00677a28: mtc1 $a0, $f3
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00677a2c: mtc1 $v1, $f1
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x00677a30: cvt.s.w $f3, $f3
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00677a34: cvt.s.w $f1, $f1
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00677a38: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00677a3c: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00677a40: mula.s $f2, $f2
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00677a44: madd.s $f12, $f0, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00677a48: mtc1 $v0, $f0
    func_003449c0();  // 3449c0                                 // 0x00677a4c: jal 0x3449c0
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00677a50: cvt.s.w $f20, $f0
    v1 = *(int32_t*)((s1) + 0xca8);                             // 0x00677a54: lw $v1, 0xca8($s1)
    a0 = *(int16_t*)((s1) + 0xbf4);                             // 0x00677a58: lh $a0, 0xbf4($s1)
    v1 = (unsigned)v1 >> 1;                                     // 0x00677a5c: srl $v1, $v1, 1
    a1 = (int64_t)v1 << 0x30;                                   // 0x00677a60: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00677a64: dsra32 $a1, $a1, 0x10
    v1 = -a1;                                                   // 0x00677a68: negu $v1, $a1
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00677a6c: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x677aac;                           // 0x00677a70: bnez $v1, 0x677aac
    at = (a1 < a0) ? 1 : 0;                                     // 0x00677a74: slt $at, $a1, $a0
    if (at != 0) goto label_0x677aac;                           // 0x00677a78: bnez $at, 0x677aac
    /* nop */                                                   // 0x00677a7c: nop 
    FPU_F2 = *(float*)((s1) + 0xbec);  // Load float            // 0x00677a80: lwc1 $f2, 0xbec($s1)
    v1 = 0x42c8 << 16;                                          // 0x00677a84: lui $v1, 0x42c8
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00677a88: mtc1 $v1, $f1
    /* nop */                                                   // 0x00677a8c: nop 
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x00677a90: c.lt.s $f2, $f1
    if (!FPU_cond) goto label_0x677aac;                         // 0x00677a94: bc1f 0x677aac
    a0 = s1;                                                    // 0x00677a98: move $a0, $s1
    func_00685230();  // 685230                                 // 0x00677a9c: jal 0x685230
    /* nop */                                                   // 0x00677aa0: nop 
    goto label_0x677b70;                                        // 0x00677aa4: b 0x677b70
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00677aa8: ld $ra, 0x30($sp)
label_0x677aac:
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x00677aac: lw $v1, 0xcb0($s1)
    v1 = v1 & 0x800;                                            // 0x00677ab0: andi $v1, $v1, 0x800
    if (v1 != 0) goto label_0x677af4;                           // 0x00677ab4: bnez $v1, 0x677af4
    /* nop */                                                   // 0x00677ab8: nop 
    v1 = *(int16_t*)((s1) + 0xd7a);                             // 0x00677abc: lh $v1, 0xd7a($s1)
    v0 = 2;                                                     // 0x00677ac0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x677ae4;                          // 0x00677ac4: beq $v1, $v0, 0x677ae4
    a0 = s1;                                                    // 0x00677ac8: move $a0, $s1
    a0 = s1;                                                    // 0x00677acc: move $a0, $s1
    a1 = 1;                                                     // 0x00677ad0: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x00677ad4: jal 0x685980
    a2 = 5;                                                     // 0x00677ad8: addiu $a2, $zero, 5
    goto label_0x677b6c;                                        // 0x00677adc: b 0x677b6c
    /* nop */                                                   // 0x00677ae0: nop 
label_0x677ae4:
    func_00685230();  // 685230                                 // 0x00677ae4: jal 0x685230
    /* nop */                                                   // 0x00677ae8: nop 
    goto label_0x677b6c;                                        // 0x00677aec: b 0x677b6c
    /* nop */                                                   // 0x00677af0: nop 
label_0x677af4:
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x00677af4: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x677b38;                          // 0x00677af8: bc1t 0x677b38
    a0 = (int64_t)s0 << 0x38;                                   // 0x00677afc: dsll32 $a0, $s0, 0x18
    v1 = *(int16_t*)((s1) + 0xd7a);                             // 0x00677b00: lh $v1, 0xd7a($s1)
    v0 = 2;                                                     // 0x00677b04: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x677b28;                          // 0x00677b08: beq $v1, $v0, 0x677b28
    a0 = s1;                                                    // 0x00677b0c: move $a0, $s1
    a0 = s1;                                                    // 0x00677b10: move $a0, $s1
    a1 = 1;                                                     // 0x00677b14: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x00677b18: jal 0x685980
    a2 = 5;                                                     // 0x00677b1c: addiu $a2, $zero, 5
    goto label_0x677b6c;                                        // 0x00677b20: b 0x677b6c
    /* nop */                                                   // 0x00677b24: nop 
label_0x677b28:
    func_00685230();  // 685230                                 // 0x00677b28: jal 0x685230
    /* nop */                                                   // 0x00677b2c: nop 
    goto label_0x677b6c;                                        // 0x00677b30: b 0x677b6c
    /* nop */                                                   // 0x00677b34: nop 
label_0x677b38:
    v1 = 1;                                                     // 0x00677b38: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00677b3c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x677b6c;                          // 0x00677b40: bne $a0, $v1, 0x677b6c
    /* nop */                                                   // 0x00677b44: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x00677b48: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x00677b4c: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00677b50: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00677b54: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00677b58: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x677b6c;                            // 0x00677b5c: bgtz $v1, 0x677b6c
    a0 = s1;                                                    // 0x00677b60: move $a0, $s1
    func_00685230();  // 685230                                 // 0x00677b64: jal 0x685230
    /* nop */                                                   // 0x00677b68: nop 
label_0x677b6c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00677b6c: ld $ra, 0x30($sp)
label_0x677b70:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00677b70: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00677b74: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00677b78: lq $s0, 0x10($sp)
    return;                                                     // 0x00677b7c: jr $ra
    sp = sp + 0x40;                                             // 0x00677b80: addiu $sp, $sp, 0x40
}