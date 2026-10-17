void func_00592b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00592b10: addiu $sp, $sp, -0x50
    v0 = 2;                                                     // 0x00592b14: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00592b18: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00592b1c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00592b20: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00592b24: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00592b28: move $s2, $a0
    if (a1 == v0) goto label_0x592b78;                          // 0x00592b2c: beq $a1, $v0, 0x592b78
    *(vec128_t*)(sp) = s0;                                      // 0x00592b30: sq $s0, 0($sp)
    v0 = 1;                                                     // 0x00592b34: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x592b64;                          // 0x00592b38: beq $a1, $v0, 0x592b64
    a0 = s2 + 0x38;                                             // 0x00592b3c: addiu $a0, $s2, 0x38
    if (a1 == 0) goto label_0x592b50;                           // 0x00592b40: beqz $a1, 0x592b50
    a0 = s2 + 0x38;                                             // 0x00592b44: addiu $a0, $s2, 0x38
    goto label_0x592ba0;                                        // 0x00592b48: b 0x592ba0
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x00592b4c: lh $v0, 0x92($s2)
label_0x592b50:
    a1 = s2 + 0xffc;                                            // 0x00592b50: addiu $a1, $s2, 0xffc
    func_00349ed0();  // 349ed0                                 // 0x00592b54: jal 0x349ed0
    s1 = 0x400;                                                 // 0x00592b58: daddiu $s1, $zero, 0x400
    goto label_0x592b9c;                                        // 0x00592b5c: b 0x592b9c
    v1 = v0 & 0xffff;                                           // 0x00592b60: andi $v1, $v0, 0xffff
label_0x592b64:
    a1 = s2 + 0xffc;                                            // 0x00592b64: addiu $a1, $s2, 0xffc
    func_00349ed0();  // 349ed0                                 // 0x00592b68: jal 0x349ed0
    s1 = 0x400;                                                 // 0x00592b6c: daddiu $s1, $zero, 0x400
    goto label_0x592b9c;                                        // 0x00592b70: b 0x592b9c
    v1 = v0 & 0xffff;                                           // 0x00592b74: andi $v1, $v0, 0xffff
label_0x592b78:
    a0 = s2 + 0x38;                                             // 0x00592b78: addiu $a0, $s2, 0x38
    a1 = s2 + 0xffc;                                            // 0x00592b7c: addiu $a1, $s2, 0xffc
    func_00349ed0();  // 349ed0                                 // 0x00592b80: jal 0x349ed0
    s1 = 0x400;                                                 // 0x00592b84: daddiu $s1, $zero, 0x400
    v0 = (int64_t)v0 << 0x30;                                   // 0x00592b88: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00592b8c: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x7fff;                                           // 0x00592b90: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x00592b94: addiu $v0, $v0, 1
    v1 = v0 & 0xffff;                                           // 0x00592b98: andi $v1, $v0, 0xffff
label_0x592b9c:
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x00592b9c: lh $v0, 0x92($s2)
label_0x592ba0:
    s0 = v1 & 0xffff;                                           // 0x00592ba0: andi $s0, $v1, 0xffff
    v0 = s0 - v0;                                               // 0x00592ba4: subu $v0, $s0, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00592ba8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00592bac: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00592bb0: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x00592bb4: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00592bb8: cvt.s.w $f12, $f0
    v1 = 0x4700 << 16;                                          // 0x00592bbc: lui $v1, 0x4700
    v0 = 0x3f80 << 16;                                          // 0x00592bc0: lui $v0, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00592bc4: mtc1 $v1, $f1
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x00592bc8: mtc1 $v0, $f15
    FPU_F12 = FPU_F0 / FPU_F1;                                  // 0x00592bcc: div.s $f12, $f0, $f1
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x00592bd0: mtc1 $zero, $f13
    FPU_F16 = FPU_F15;                                          // 0x00592bd4: mov.s $f16, $f15
    FPU_F17 = FPU_F15;                                          // 0x00592bd8: mov.s $f17, $f15
    FPU_F14 = FPU_F13;                                          // 0x00592bdc: mov.s $f14, $f13
    func_001a49d0();  // 1a49d0                                 // 0x00592be0: jal 0x1a49d0
    FPU_F18 = FPU_F13;                                          // 0x00592be4: mov.s $f18, $f13
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x00592be8: lh $v1, 0x92($s2)
    v0 = 0x4f00 << 16;                                          // 0x00592bec: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00592bf0: mtc1 $v0, $f1
    v0 = s0 - v1;                                               // 0x00592bf4: subu $v0, $s0, $v1
    v0 = v0 & 0xffff;                                           // 0x00592bf8: andi $v0, $v0, 0xffff
    v0 = (int64_t)v0 << 0x30;                                   // 0x00592bfc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00592c00: dsra32 $v0, $v0, 0x10
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00592c04: mtc1 $v0, $f2
    /* nop */                                                   // 0x00592c08: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00592c0c: cvt.s.w $f2, $f2
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x00592c10: mul.s $f0, $f2, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00592c14: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x592c30;                          // 0x00592c18: bc1t 0x592c30
    /* nop */                                                   // 0x00592c1c: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00592c20: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00592c24: mfc1 $v1, $f0
    goto label_0x592c4c;                                        // 0x00592c28: b 0x592c4c
    s0 = v1 & 0xffff;                                           // 0x00592c2c: andi $s0, $v1, 0xffff
label_0x592c30:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00592c30: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x00592c34: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00592c38: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00592c3c: mfc1 $v1, $f0
    /* nop */                                                   // 0x00592c40: nop 
    v1 = v1 | v0;                                               // 0x00592c44: or $v1, $v1, $v0
    s0 = v1 & 0xffff;                                           // 0x00592c48: andi $s0, $v1, 0xffff
label_0x592c4c:
    s3 = (int64_t)s0 << 0x30;                                   // 0x00592c4c: dsll32 $s3, $s0, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x00592c50: dsra32 $s3, $s3, 0x10
    FPU_F0 = s3;  // move to FPU (bit copy)                     // 0x00592c54: mtc1 $s3, $f0
    func_00191e50();  // 191e50                                 // 0x00592c58: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00592c5c: cvt.s.w $f12, $f0
    if (s1 < 0) goto label_0x592c74;                            // 0x00592c60: bltz $s1, 0x592c74
    a0 = (unsigned)s1 >> 1;                                     // 0x00592c64: srl $a0, $s1, 1
    FPU_F1 = s1;  // move to FPU (bit copy)                     // 0x00592c68: mtc1 $s1, $f1
    goto label_0x592c8c;                                        // 0x00592c6c: b 0x592c8c
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00592c70: cvt.s.w $f1, $f1
label_0x592c74:
    v1 = s1 & 1;                                                // 0x00592c74: andi $v1, $s1, 1
    a0 = a0 | v1;                                               // 0x00592c78: or $a0, $a0, $v1
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00592c7c: mtc1 $a0, $f1
    /* nop */                                                   // 0x00592c80: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00592c84: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00592c88: add.s $f1, $f1, $f1
label_0x592c8c:
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00592c8c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x592ca8;                         // 0x00592c90: bc1f 0x592ca8
    v1 = s0 & 0xffff;                                           // 0x00592c94: andi $v1, $s0, 0xffff
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x00592c98: lh $v1, 0x92($s2)
    v1 = v1 + s3;                                               // 0x00592c9c: addu $v1, $v1, $s3
    goto label_0x592ce4;                                        // 0x00592ca0: b 0x592ce4
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x00592ca4: sh $v1, 0x92($s2)
label_0x592ca8:
    at = 0 | 0x8000;                                            // 0x00592ca8: ori $at, $zero, 0x8000
    at = (v1 < at) ? 1 : 0;                                     // 0x00592cac: slt $at, $v1, $at
    if (at == 0) goto label_0x592cd0;                           // 0x00592cb0: beqz $at, 0x592cd0
    /* nop */                                                   // 0x00592cb4: nop 
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x00592cb8: lh $v1, 0x92($s2)
    a0 = (int64_t)s1 << 0x30;                                   // 0x00592cbc: dsll32 $a0, $s1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00592cc0: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x00592cc4: addu $v1, $v1, $a0
    goto label_0x592ce4;                                        // 0x00592cc8: b 0x592ce4
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x00592ccc: sh $v1, 0x92($s2)
label_0x592cd0:
    a0 = *(int16_t*)((s2) + 0x92);                              // 0x00592cd0: lh $a0, 0x92($s2)
    v1 = (int64_t)s1 << 0x30;                                   // 0x00592cd4: dsll32 $v1, $s1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00592cd8: dsra32 $v1, $v1, 0x10
    v1 = a0 - v1;                                               // 0x00592cdc: subu $v1, $a0, $v1
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x00592ce0: sh $v1, 0x92($s2)
label_0x592ce4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00592ce4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00592ce8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00592cec: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00592cf0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00592cf4: lq $s0, 0($sp)
    return;                                                     // 0x00592cf8: jr $ra
    sp = sp + 0x50;                                             // 0x00592cfc: addiu $sp, $sp, 0x50
}