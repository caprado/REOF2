void func_005f0970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x60;                                            // 0x005f0970: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f0974: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f0978: sq $s0, 0($sp)
    v0 = *(int16_t*)(a1);                                       // 0x005f097c: lh $v0, 0($a1)
    v0 = (v0 < 0x3000) ? 1 : 0;                                 // 0x005f0980: slti $v0, $v0, 0x3000
    if (v0 != 0) goto label_0x5f0990;                           // 0x005f0984: bnez $v0, 0x5f0990
    v0 = 0x2fff;                                                // 0x005f0988: addiu $v0, $zero, 0x2fff
    *(uint16_t*)(a1) = v0;                                      // 0x005f098c: sh $v0, 0($a1)
label_0x5f0990:
    v0 = *(int16_t*)(a1);                                       // 0x005f0990: lh $v0, 0($a1)
    at = (v0 < -0x2fff) ? 1 : 0;                                // 0x005f0994: slti $at, $v0, -0x2fff
    if (at == 0) goto label_0x5f09a4;                           // 0x005f0998: beqz $at, 0x5f09a4
    v0 = -0x2fff;                                               // 0x005f099c: addiu $v0, $zero, -0x2fff
    *(uint16_t*)(a1) = v0;                                      // 0x005f09a0: sh $v0, 0($a1)
label_0x5f09a4:
    v0 = *(int16_t*)((a1) + 2);                                 // 0x005f09a4: lh $v0, 2($a1)
    v0 = (v0 < 0x3000) ? 1 : 0;                                 // 0x005f09a8: slti $v0, $v0, 0x3000
    if (v0 != 0) goto label_0x5f09b8;                           // 0x005f09ac: bnez $v0, 0x5f09b8
    v0 = 0x2fff;                                                // 0x005f09b0: addiu $v0, $zero, 0x2fff
    *(uint16_t*)((a1) + 2) = v0;                                // 0x005f09b4: sh $v0, 2($a1)
label_0x5f09b8:
    v0 = *(int16_t*)((a1) + 2);                                 // 0x005f09b8: lh $v0, 2($a1)
    at = (v0 < -0x2fff) ? 1 : 0;                                // 0x005f09bc: slti $at, $v0, -0x2fff
    if (at == 0) goto label_0x5f09cc;                           // 0x005f09c0: beqz $at, 0x5f09cc
    v0 = -0x2fff;                                               // 0x005f09c4: addiu $v0, $zero, -0x2fff
    *(uint16_t*)((a1) + 2) = v0;                                // 0x005f09c8: sh $v0, 2($a1)
label_0x5f09cc:
    v0 = *(int16_t*)((a1) + 4);                                 // 0x005f09cc: lh $v0, 4($a1)
    v0 = (v0 < 0x3000) ? 1 : 0;                                 // 0x005f09d0: slti $v0, $v0, 0x3000
    if (v0 != 0) goto label_0x5f09e0;                           // 0x005f09d4: bnez $v0, 0x5f09e0
    v0 = 0x2fff;                                                // 0x005f09d8: addiu $v0, $zero, 0x2fff
    *(uint16_t*)((a1) + 4) = v0;                                // 0x005f09dc: sh $v0, 4($a1)
label_0x5f09e0:
    v0 = *(int16_t*)((a1) + 4);                                 // 0x005f09e0: lh $v0, 4($a1)
    at = (v0 < -0x2fff) ? 1 : 0;                                // 0x005f09e4: slti $at, $v0, -0x2fff
    if (at == 0) goto label_0x5f09f4;                           // 0x005f09e8: beqz $at, 0x5f09f4
    v0 = -0x2fff;                                               // 0x005f09ec: addiu $v0, $zero, -0x2fff
    *(uint16_t*)((a1) + 4) = v0;                                // 0x005f09f0: sh $v0, 4($a1)
label_0x5f09f4:
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f09f4: lw $v0, -0x5fe4($gp)
    v1 = v0 + 0x44;                                             // 0x005f09f8: addiu $v1, $v0, 0x44
    v0 = *(int16_t*)((v0) + 0x44);                              // 0x005f09fc: lh $v0, 0x44($v0)
    if (v0 > 0) goto label_0x5f0a0c;                            // 0x005f0a00: bgtz $v0, 0x5f0a0c
    v0 = 4;                                                     // 0x005f0a04: addiu $v0, $zero, 4
    *(uint16_t*)(v1) = v0;                                      // 0x005f0a08: sh $v0, 0($v1)
label_0x5f0a0c:
    a3 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0a0c: lw $a3, -0x5fe4($gp)
    v0 = 0x4780 << 16;                                          // 0x005f0a10: lui $v0, 0x4780
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005f0a14: mtc1 $v0, $f3
    a2 = *(int16_t*)(a1);                                       // 0x005f0a18: lh $a2, 0($a1)
    v0 = 0x3f00 << 16;                                          // 0x005f0a1c: lui $v0, 0x3f00
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005f0a20: mtc1 $v0, $f2
    v1 = *(int16_t*)((a3) + 0x4c);                              // 0x005f0a24: lh $v1, 0x4c($a3)
    v0 = *(int16_t*)((a3) + 0x44);                              // 0x005f0a28: lh $v0, 0x44($a3)
    v1 = a2 - v1;                                               // 0x005f0a2c: subu $v1, $a2, $v1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005f0a30: div $zero, $v1, $v0
    /* nop */                                                   // 0x005f0a34: nop 
    /* nop */                                                   // 0x005f0a38: nop 
    v0 = lo;                                                    // 0x005f0a3c: mflo $v0
    *(uint16_t*)((a3) + 0x46) = v0;                             // 0x005f0a40: sh $v0, 0x46($a3)
    a3 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0a44: lw $a3, -0x5fe4($gp)
    a2 = *(int16_t*)((a1) + 2);                                 // 0x005f0a48: lh $a2, 2($a1)
    v1 = *(int16_t*)((a3) + 0x4e);                              // 0x005f0a4c: lh $v1, 0x4e($a3)
    v0 = *(int16_t*)((a3) + 0x44);                              // 0x005f0a50: lh $v0, 0x44($a3)
    v1 = a2 - v1;                                               // 0x005f0a54: subu $v1, $a2, $v1
    lo1 = v1 / v0; hi1 = v1 % v0;                               // 0x005f0a58: div1 $zero, $v1, $v0
    /* nop */                                                   // 0x005f0a5c: nop 
    /* nop */                                                   // 0x005f0a60: nop 
    v0 = lo1;                                                   // 0x005f0a64: mflo1 $v0
    *(uint16_t*)((a3) + 0x48) = v0;                             // 0x005f0a68: sh $v0, 0x48($a3)
    a3 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0a6c: lw $a3, -0x5fe4($gp)
    a2 = *(int16_t*)((a1) + 4);                                 // 0x005f0a70: lh $a2, 4($a1)
    v1 = *(int16_t*)((a3) + 0x50);                              // 0x005f0a74: lh $v1, 0x50($a3)
    v0 = *(int16_t*)((a3) + 0x44);                              // 0x005f0a78: lh $v0, 0x44($a3)
    v1 = a2 - v1;                                               // 0x005f0a7c: subu $v1, $a2, $v1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005f0a80: div $zero, $v1, $v0
    /* nop */                                                   // 0x005f0a84: nop 
    /* nop */                                                   // 0x005f0a88: nop 
    v0 = lo;                                                    // 0x005f0a8c: mflo $v0
    *(uint16_t*)((a3) + 0x4a) = v0;                             // 0x005f0a90: sh $v0, 0x4a($a3)
    v1 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0a94: lw $v1, -0x5fe4($gp)
    v0 = *(int16_t*)((v1) + 0x44);                              // 0x005f0a98: lh $v0, 0x44($v1)
    v0 = v0 + -1;                                               // 0x005f0a9c: addiu $v0, $v0, -1
    *(uint16_t*)((v1) + 0x44) = v0;                             // 0x005f0aa0: sh $v0, 0x44($v1)
    a2 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0aa4: lw $a2, -0x5fe4($gp)
    v1 = *(int16_t*)((a2) + 0x4c);                              // 0x005f0aa8: lh $v1, 0x4c($a2)
    v0 = *(int16_t*)((a2) + 0x46);                              // 0x005f0aac: lh $v0, 0x46($a2)
    v0 = v1 + v0;                                               // 0x005f0ab0: addu $v0, $v1, $v0
    *(uint16_t*)((a2) + 0x4c) = v0;                             // 0x005f0ab4: sh $v0, 0x4c($a2)
    a2 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0ab8: lw $a2, -0x5fe4($gp)
    v1 = *(int16_t*)((a2) + 0x4e);                              // 0x005f0abc: lh $v1, 0x4e($a2)
    v0 = *(int16_t*)((a2) + 0x48);                              // 0x005f0ac0: lh $v0, 0x48($a2)
    v0 = v1 + v0;                                               // 0x005f0ac4: addu $v0, $v1, $v0
    *(uint16_t*)((a2) + 0x4e) = v0;                             // 0x005f0ac8: sh $v0, 0x4e($a2)
    a2 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0acc: lw $a2, -0x5fe4($gp)
    v1 = *(int16_t*)((a2) + 0x50);                              // 0x005f0ad0: lh $v1, 0x50($a2)
    v0 = *(int16_t*)((a2) + 0x4a);                              // 0x005f0ad4: lh $v0, 0x4a($a2)
    v0 = v1 + v0;                                               // 0x005f0ad8: addu $v0, $v1, $v0
    *(uint16_t*)((a2) + 0x50) = v0;                             // 0x005f0adc: sh $v0, 0x50($a2)
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0ae0: lw $v0, -0x5fe4($gp)
    v0 = *(int16_t*)((v0) + 0x4c);                              // 0x005f0ae4: lh $v0, 0x4c($v0)
    *(uint16_t*)(a1) = v0;                                      // 0x005f0ae8: sh $v0, 0($a1)
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0aec: lw $v0, -0x5fe4($gp)
    v0 = *(int16_t*)((v0) + 0x4e);                              // 0x005f0af0: lh $v0, 0x4e($v0)
    *(uint16_t*)((a1) + 2) = v0;                                // 0x005f0af4: sh $v0, 2($a1)
    v0 = g_0024b10c;  // Global at 0x0024b10c (gp-0x5fe4)       // 0x005f0af8: lw $v0, -0x5fe4($gp)
    v0 = *(int16_t*)((v0) + 0x50);                              // 0x005f0afc: lh $v0, 0x50($v0)
    *(uint16_t*)((a1) + 4) = v0;                                // 0x005f0b00: sh $v0, 4($a1)
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x005f0b04: lw $v0, 0x34($a0)
    FPU_F0 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005f0b08: lwc1 $f0, -0x7e10($gp)
    v1 = *(int16_t*)(a1);                                       // 0x005f0b0c: lh $v1, 0($a1)
    a0 = *(int32_t*)((v0) + 0x878);                             // 0x005f0b10: lw $a0, 0x878($v0)
    s0 = v0 + 0x820;                                            // 0x005f0b14: addiu $s0, $v0, 0x820
    FPU_F1 = *(float*)((a0) + 0x110);  // Load float            // 0x005f0b18: lwc1 $f1, 0x110($a0)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x005f0b1c: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005f0b20: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005f0b24: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005f0b28: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005f0b2c: mfc1 $a0, $f0
    /* nop */                                                   // 0x005f0b30: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x005f0b34: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005f0b38: dsra32 $a0, $a0, 0x10
    a0 = a0 & 0xffff;                                           // 0x005f0b3c: andi $a0, $a0, 0xffff
    a0 = (int64_t)a0 << 0x30;                                   // 0x005f0b40: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005f0b44: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x005f0b48: addu $v1, $v1, $a0
    *(uint16_t*)(a1) = v1;                                      // 0x005f0b4c: sh $v1, 0($a1)
    a0 = *(int32_t*)((v0) + 0x878);                             // 0x005f0b50: lw $a0, 0x878($v0)
    FPU_F0 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005f0b54: lwc1 $f0, -0x7e10($gp)
    v1 = *(int16_t*)((a1) + 2);                                 // 0x005f0b58: lh $v1, 2($a1)
    FPU_F1 = *(float*)((a0) + 0x114);  // Load float            // 0x005f0b5c: lwc1 $f1, 0x114($a0)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x005f0b60: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005f0b64: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005f0b68: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005f0b6c: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005f0b70: mfc1 $a0, $f0
    /* nop */                                                   // 0x005f0b74: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x005f0b78: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005f0b7c: dsra32 $a0, $a0, 0x10
    a0 = a0 & 0xffff;                                           // 0x005f0b80: andi $a0, $a0, 0xffff
    a0 = (int64_t)a0 << 0x30;                                   // 0x005f0b84: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005f0b88: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x005f0b8c: addu $v1, $v1, $a0
    *(uint16_t*)((a1) + 2) = v1;                                // 0x005f0b90: sh $v1, 2($a1)
    a0 = *(int32_t*)((v0) + 0x878);                             // 0x005f0b94: lw $a0, 0x878($v0)
    FPU_F0 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005f0b98: lwc1 $f0, -0x7e10($gp)
    v1 = *(int16_t*)((a1) + 4);                                 // 0x005f0b9c: lh $v1, 4($a1)
    FPU_F1 = *(float*)((a0) + 0x118);  // Load float            // 0x005f0ba0: lwc1 $f1, 0x118($a0)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x005f0ba4: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005f0ba8: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005f0bac: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005f0bb0: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005f0bb4: mfc1 $a0, $f0
    /* nop */                                                   // 0x005f0bb8: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x005f0bbc: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005f0bc0: dsra32 $a0, $a0, 0x10
    a0 = a0 & 0xffff;                                           // 0x005f0bc4: andi $a0, $a0, 0xffff
    a0 = (int64_t)a0 << 0x30;                                   // 0x005f0bc8: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005f0bcc: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x005f0bd0: addu $v1, $v1, $a0
    *(uint16_t*)((a1) + 4) = v1;                                // 0x005f0bd4: sh $v1, 4($a1)
    v0 = *(int32_t*)((v0) + 0x878);                             // 0x005f0bd8: lw $v0, 0x878($v0)
    a0 = *(int16_t*)(a1);                                       // 0x005f0bdc: lh $a0, 0($a1)
    v1 = *(int16_t*)((a1) + 2);                                 // 0x005f0be0: lh $v1, 2($a1)
    a2 = *(int16_t*)((a1) + 4);                                 // 0x005f0be4: lh $a2, 4($a1)
    a3 = v0 + 0x40;                                             // 0x005f0be8: addiu $a3, $v0, 0x40
    func_00343310();  // 343310                                 // 0x005f0bec: jal 0x343310
    a1 = v1;                                                    // 0x005f0bf0: move $a1, $v1
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x005f0bf4: lw $v0, 0x34($s0)
    a0 = sp + 0x20;                                             // 0x005f0bf8: addiu $a0, $sp, 0x20
    func_001911e0();  // 1911e0                                 // 0x005f0bfc: jal 0x1911e0
    a1 = v0 + 0x40;                                             // 0x005f0c00: addiu $a1, $v0, 0x40
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x005f0c04: lw $v0, 0x58($s0)
    a1 = sp + 0x20;                                             // 0x005f0c08: addiu $a1, $sp, 0x20
    func_00191190();  // 191190                                 // 0x005f0c0c: jal 0x191190
    a0 = v0 + 0x40;                                             // 0x005f0c10: addiu $a0, $v0, 0x40
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f0c14: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f0c18: lq $s0, 0($sp)
    return;                                                     // 0x005f0c1c: jr $ra
    sp = sp + 0x60;                                             // 0x005f0c20: addiu $sp, $sp, 0x60
}