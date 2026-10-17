void func_0057ce40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0057ce40: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0057ce44: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0057ce48: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0057ce4c: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x0057ce50: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0057ce54: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x0057ce58: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057ce5c: sq $s0, 0x10($sp)
    s1 = a2;                                                    // 0x0057ce60: move $s1, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0057ce64: swc1 $f20, 0($sp)
    s0 = a3;                                                    // 0x0057ce68: move $s0, $a3
    v1 = *(uint8_t*)((a2) + 0x13);                              // 0x0057ce6c: lbu $v1, 0x13($a2)
    v0 = (v1 < 0xc8) ? 1 : 0;                                   // 0x0057ce70: slti $v0, $v1, 0xc8
    if (v0 != 0) goto label_0x57ceac;                           // 0x0057ce74: bnez $v0, 0x57ceac
    FPU_F20 = FPU_F12;                                          // 0x0057ce78: mov.s $f20, $f12
    v0 = *(uint8_t*)((s1) + 0x11);                              // 0x0057ce7c: lbu $v0, 0x11($s1)
    *(uint8_t*)(s0) = v0;                                       // 0x0057ce80: sb $v0, 0($s0)
    v0 = *(int16_t*)((s1) + 2);                                 // 0x0057ce84: lh $v0, 2($s1)
    FPU_F0 = *(float*)((s2) + 0xbdc);  // Load float            // 0x0057ce88: lwc1 $f0, 0xbdc($s2)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057ce8c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0057ce90: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057ce94: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0057ce98: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057ce9c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057cea0: mfc1 $v0, $f0
    goto label_0x57d05c;                                        // 0x0057cea4: b 0x57d05c
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0057cea8: ld $ra, 0x50($sp)
label_0x57ceac:
    at = (v1 < 0x90) ? 1 : 0;                                   // 0x0057ceac: slti $at, $v1, 0x90
    if (at != 0) goto label_0x57cec4;                           // 0x0057ceb0: bnez $at, 0x57cec4
    a0 = s3 + 0x38;                                             // 0x0057ceb4: addiu $a0, $s3, 0x38
    *(uint8_t*)(s0) = 0;                                        // 0x0057ceb8: sb $zero, 0($s0)
    goto label_0x57d058;                                        // 0x0057cebc: b 0x57d058
    v0 = 0;                                                     // 0x0057cec0: move $v0, $zero
label_0x57cec4:
    func_00191ac0();  // 191ac0                                 // 0x0057cec4: jal 0x191ac0
    a1 = s2 + 0x38;                                             // 0x0057cec8: addiu $a1, $s2, 0x38
    v0 = 0x430c << 16;                                          // 0x0057cecc: lui $v0, 0x430c
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057ced0: mtc1 $v0, $f1
    /* nop */                                                   // 0x0057ced4: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0057ced8: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x57ceec;                         // 0x0057cedc: bc1f 0x57ceec
    v0 = 0x4416 << 16;                                          // 0x0057cee0: lui $v0, 0x4416
    goto label_0x57cf04;                                        // 0x0057cee4: b 0x57cf04
    a0 = 0;                                                     // 0x0057cee8: move $a0, $zero
label_0x57ceec:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057ceec: mtc1 $v0, $f1
    /* nop */                                                   // 0x0057cef0: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0057cef4: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x57cf04;                         // 0x0057cef8: bc1f 0x57cf04
    a0 = 2;                                                     // 0x0057cefc: addiu $a0, $zero, 2
    a0 = 1;                                                     // 0x0057cf00: addiu $a0, $zero, 1
label_0x57cf04:
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x0057cf04: lbu $v1, 3($s3)
    v0 = 0x75 << 16;                                            // 0x0057cf08: lui $v0, 0x75
    v0 = 0x0074bf30;  // v0 + -0x40d0                           // 0x0057cf0c: addiu $v0, $v0, -0x40d0
    v1 = v1 << 2;                                               // 0x0057cf10: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0057cf14: addu $v0, $v0, $v1
    a1 = *(int32_t*)(v0);                                       // 0x0057cf18: lw $a1, 0($v0)
    if (a1 == 0) goto label_0x57cf50;                           // 0x0057cf1c: beqz $a1, 0x57cf50
    v0 = (int64_t)a0 << 0x30;                                   // 0x0057cf20: dsll32 $v0, $a0, 0x10
    a0 = *(uint8_t*)((s1) + 0x13);                              // 0x0057cf24: lbu $a0, 0x13($s1)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057cf28: dsra32 $v0, $v0, 0x10
    v1 = a0 << 1;                                               // 0x0057cf2c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0057cf30: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0057cf34: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0057cf38: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x0057cf3c: addu $v0, $a1, $v0
    v1 = *(int16_t*)(v0);                                       // 0x0057cf40: lh $v1, 0($v0)
    v0 = *(int16_t*)((v0) + 2);                                 // 0x0057cf44: lh $v0, 2($v0)
    goto label_0x57cf58;                                        // 0x0057cf48: b 0x57cf58
    *(uint8_t*)(s0) = v0;                                       // 0x0057cf4c: sb $v0, 0($s0)
label_0x57cf50:
    *(uint8_t*)(s0) = 0;                                        // 0x0057cf50: sb $zero, 0($s0)
    v1 = 0x64;                                                  // 0x0057cf54: addiu $v1, $zero, 0x64
label_0x57cf58:
    a2 = *(uint8_t*)((s1) + 0x13);                              // 0x0057cf58: lbu $a2, 0x13($s1)
    a0 = (int64_t)v1 << 0x30;                                   // 0x0057cf5c: dsll32 $a0, $v1, 0x10
    v0 = -0x7fff;                                               // 0x0057cf60: addiu $v0, $zero, -0x7fff
    a1 = 0x74 << 16;                                            // 0x0057cf64: lui $a1, 0x74
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057cf68: mtc1 $v0, $f0
    a1 = 0x00740e90;  // a1 + 0xe90                             // 0x0057cf6c: addiu $a1, $a1, 0xe90
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0057cf70: dsra32 $a0, $a0, 0x10
    v1 = 0x64;                                                  // 0x0057cf74: addiu $v1, $zero, 0x64
    FPU_F1 = *(float*)((s2) + 0xbdc);  // Load float            // 0x0057cf78: lwc1 $f1, 0xbdc($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057cf7c: cvt.s.w $f0, $f0
    v0 = a2 << 1;                                               // 0x0057cf80: sll $v0, $a2, 1
    v0 = a1 + v0;                                               // 0x0057cf84: addu $v0, $a1, $v0
    v0 = *(int16_t*)(v0);                                       // 0x0057cf88: lh $v0, 0($v0)
    v0 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x0057cf8c: mult $v0, $v0, $a0
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0057cf90: div $zero, $v0, $v1
    /* nop */                                                   // 0x0057cf94: nop 
    /* nop */                                                   // 0x0057cf98: nop 
    v0 = lo;                                                    // 0x0057cf9c: mflo $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0057cfa0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057cfa4: dsra32 $v0, $v0, 0x10
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057cfa8: mtc1 $v0, $f2
    /* nop */                                                   // 0x0057cfac: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0057cfb0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0057cfb4: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 * FPU_F20;                                  // 0x0057cfb8: mul.s $f1, $f1, $f20
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0057cfbc: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x57cfd0;                         // 0x0057cfc0: bc1f 0x57cfd0
    v0 = 0x7fff;                                                // 0x0057cfc4: addiu $v0, $zero, 0x7fff
    goto label_0x57cff0;                                        // 0x0057cfc8: b 0x57cff0
    FPU_F1 = FPU_F0;                                            // 0x0057cfcc: mov.s $f1, $f0
label_0x57cfd0:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057cfd0: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057cfd4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057cfd8: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057cfdc: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x57cff0;                          // 0x0057cfe0: bc1t 0x57cff0
    /* nop */                                                   // 0x0057cfe4: nop 
    goto label_0x57cff0;                                        // 0x0057cfe8: b 0x57cff0
    FPU_F1 = FPU_F0;                                            // 0x0057cfec: mov.s $f1, $f0
label_0x57cff0:
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x0057cff0: cvt.w.s $f0, $f1
    v0 = 0x3f80 << 16;                                          // 0x0057cff4: lui $v0, 0x3f80
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057cff8: mfc1 $v1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057cffc: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d000: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0057d004: c.le.s $f20, $f0
    v0 = (int64_t)v1 << 0x30;                                   // 0x0057d008: dsll32 $v0, $v1, 0x10
    if (FPU_cond) goto label_0x57d02c;                          // 0x0057d00c: bc1t 0x57d02c
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057d010: dsra32 $v0, $v0, 0x10
    v1 = *(uint8_t*)(s0);                                       // 0x0057d014: lbu $v1, 0($s0)
    at = (v1 < 2) ? 1 : 0;                                      // 0x0057d018: slti $at, $v1, 2
    if (at == 0) goto label_0x57d02c;                           // 0x0057d01c: beqz $at, 0x57d02c
    /* nop */                                                   // 0x0057d020: nop 
    v1 = v1 + 1;                                                // 0x0057d024: addiu $v1, $v1, 1
    *(uint8_t*)(s0) = v1;                                       // 0x0057d028: sb $v1, 0($s0)
label_0x57d02c:
    a1 = *(uint8_t*)((s1) + 0x13);                              // 0x0057d02c: lbu $a1, 0x13($s1)
    a0 = 0x75 << 16;                                            // 0x0057d030: lui $a0, 0x75
    a0 = 0x0074c710;  // a0 + -0x38f0                           // 0x0057d034: addiu $a0, $a0, -0x38f0
    v1 = *(int16_t*)((s3) + 0xc52);                             // 0x0057d038: lh $v1, 0xc52($s3)
    a1 = a1 << 1;                                               // 0x0057d03c: sll $a1, $a1, 1
    a0 = a0 + a1;                                               // 0x0057d040: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x0057d044: lh $a0, 0($a0)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0057d048: slt $at, $v1, $a0
    if (at == 0) goto label_0x57d058;                           // 0x0057d04c: beqz $at, 0x57d058
    /* nop */                                                   // 0x0057d050: nop 
    *(uint16_t*)((s3) + 0xc52) = a0;                            // 0x0057d054: sh $a0, 0xc52($s3)
label_0x57d058:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0057d058: ld $ra, 0x50($sp)
label_0x57d05c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0057d05c: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0057d060: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0057d064: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0057d068: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0057d06c: lq $s0, 0x10($sp)
    return;                                                     // 0x0057d070: jr $ra
    sp = sp + 0x60;                                             // 0x0057d074: addiu $sp, $sp, 0x60
}