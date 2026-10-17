void func_00594900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00594900: addiu $sp, $sp, -0x70
    at = 0x29 << 16;                                            // 0x00594904: lui $at, 0x29
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00594908: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0059490c: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00594910: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x00594914: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00594918: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0059491c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00594920: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00594924: swc1 $f20, 0($sp)
    v1 = g_00290364;  // Global at 0x00290364                   // 0x00594928: lw $v1, 0x364($at)
    if (v1 != 0) goto label_0x594c10;                           // 0x0059492c: bnez $v1, 0x594c10
    FPU_F20 = FPU_F12;                                          // 0x00594930: mov.s $f20, $f12
    at = 0x29 << 16;                                            // 0x00594934: lui $at, 0x29
    v0 = 0x1000;                                                // 0x00594938: addiu $v0, $zero, 0x1000
    a0 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x0059493c: lw $a0, -0x84($at)
    v1 = v0 - a0;                                               // 0x00594940: subu $v1, $v0, $a0
    if (v1 >= 0) goto label_0x594954;                           // 0x00594944: bgez $v1, 0x594954
    v0 = v1 >> 1;                                               // 0x00594948: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0059494c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00594950: sra $v0, $v0, 1
label_0x594954:
    t1 = v0 << 4;                                               // 0x00594954: sll $t1, $v0, 4
    at = 0x29 << 16;                                            // 0x00594958: lui $at, 0x29
    v0 = g_0028ff80;  // Global at 0x0028ff80                   // 0x0059495c: lw $v0, -0x80($at)
    v1 = 0x1000;                                                // 0x00594960: addiu $v1, $zero, 0x1000
    v1 = v1 - v0;                                               // 0x00594964: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x594978;                           // 0x00594968: bgez $v1, 0x594978
    v0 = v1 >> 1;                                               // 0x0059496c: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00594970: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00594974: sra $v0, $v0, 1
label_0x594978:
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00594978: mtc1 $a0, $f1
    t0 = v0 << 4;                                               // 0x0059497c: sll $t0, $v0, 4
    v0 = 0x4420 << 16;                                          // 0x00594980: lui $v0, 0x4420
    a1 = *(int16_t*)((s4) + 2);                                 // 0x00594984: lh $a1, 2($s4)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00594988: cvt.s.w $f1, $f1
    v1 = *(int16_t*)((s4) + 6);                                 // 0x0059498c: lh $v1, 6($s4)
    a3 = *(int16_t*)(s4);                                       // 0x00594990: lh $a3, 0($s4)
    a2 = 0x4180 << 16;                                          // 0x00594994: lui $a2, 0x4180
    a0 = *(int16_t*)((s4) + 4);                                 // 0x00594998: lh $a0, 4($s4)
    at = 0x29 << 16;                                            // 0x0059499c: lui $at, 0x29
    s2 = a1 << 4;                                               // 0x005949a0: sll $s2, $a1, 4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005949a4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005949a8: nop 
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x005949ac: div.s $f2, $f1, $f0
    v0 = g_0028ff74;  // Global at 0x0028ff74                   // 0x005949b0: lw $v0, -0x8c($at)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x005949b4: mtc1 $a3, $f0
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x005949b8: mtc1 $a2, $f1
    /* nop */                                                   // 0x005949bc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005949c0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x005949c4: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005949c8: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005949cc: cvt.w.s $f0, $f0
    s3 = FPU_F0;  // move from FPU (bit copy)                   // 0x005949d0: mfc1 $s3, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005949d4: mtc1 $a0, $f0
    /* nop */                                                   // 0x005949d8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005949dc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x005949e0: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005949e4: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005949e8: cvt.w.s $f0, $f0
    s1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005949ec: mfc1 $s1, $f0
    if (v0 != 0) goto label_0x594a00;                           // 0x005949f0: bnez $v0, 0x594a00
    s0 = v1 << 4;                                               // 0x005949f4: sll $s0, $v1, 4
    s2 = s2 >> 1;                                               // 0x005949f8: sra $s2, $s2, 1
    s0 = s0 >> 1;                                               // 0x005949fc: sra $s0, $s0, 1
label_0x594a00:
    a0 = 0x5e << 16;                                            // 0x00594a00: lui $a0, 0x5e
    s3 = s3 + t1;                                               // 0x00594a04: addu $s3, $s3, $t1
    s2 = s2 + t0;                                               // 0x00594a08: addu $s2, $s2, $t0
    a0 = 0x005e5750;  // a0 + 0x5750                            // 0x00594a0c: addiu $a0, $a0, 0x5750
    a1 = 0x7000 << 16;                                          // 0x00594a10: lui $a1, 0x7000
    func_001899f8();  // 1899f8                                 // 0x00594a14: jal 0x1899f8
    a2 = 3;                                                     // 0x00594a18: addiu $a2, $zero, 3
    a0 = *(int32_t*)((s4) + 8);                                 // 0x00594a1c: lw $a0, 8($s4)
    func_001989a0();  // 1989a0                                 // 0x00594a20: jal 0x1989a0
    a1 = 0;                                                     // 0x00594a24: move $a1, $zero
    a0 = (unsigned)v0 >> 0x10;                                  // 0x00594a28: srl $a0, $v0, 0x10
    v1 = (unsigned)v0 >> 8;                                     // 0x00594a2c: srl $v1, $v0, 8
    a1 = a0 & 0xff;                                             // 0x00594a30: andi $a1, $a0, 0xff
    v1 = v1 & 0xff;                                             // 0x00594a34: andi $v1, $v1, 0xff
    a0 = v1 << 8;  // 64-bit                                    // 0x00594a38: dsll $a0, $v1, 8
    at = 0x7000 << 16;                                          // 0x00594a3c: lui $at, 0x7000
    v1 = v0 & 0xff;                                             // 0x00594a40: andi $v1, $v0, 0xff
    a0 = a1 | a0;                                               // 0x00594a44: or $a0, $a1, $a0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x00594a48: dsll $v1, $v1, 0x10
    v0 = (unsigned)v0 >> 0x18;                                  // 0x00594a4c: srl $v0, $v0, 0x18
    a0 = v1 | a0;                                               // 0x00594a50: or $a0, $v1, $a0
    v1 = v0 & 0xff;                                             // 0x00594a54: andi $v1, $v0, 0xff
    v0 = 1;                                                     // 0x00594a58: addiu $v0, $zero, 1
    v1 = v1 << 0x18;  // 64-bit                                 // 0x00594a5c: dsll $v1, $v1, 0x18
    a0 = v1 | a0;                                               // 0x00594a60: or $a0, $v1, $a0
    v0 = (int64_t)v0 << 0x20;                                   // 0x00594a64: dsll32 $v0, $v0, 0
    a0 = a0 | v0;                                               // 0x00594a68: or $a0, $a0, $v0
    v1 = 0x4180 << 16;                                          // 0x00594a6c: lui $v1, 0x4180
    v0 = 0x4f00 << 16;                                          // 0x00594a70: lui $v0, 0x4f00
    g_70000028 = a0;  // Global at 0x70000028                   // 0x00594a74: sd $a0, 0x28($at)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00594a78: mtc1 $v1, $f1
    at = 0x7000 << 16;                                          // 0x00594a7c: lui $at, 0x7000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00594a80: mtc1 $v0, $f0
    /* nop */                                                   // 0x00594a84: nop 
    FPU_F1 = FPU_F1 * FPU_F20;                                  // 0x00594a88: mul.s $f1, $f1, $f20
    v0 = *(int16_t*)((s4) + 0xe);                               // 0x00594a8c: lh $v0, 0xe($s4)
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00594a90: cvt.w.s $f1, $f1
    v0 = v0 << 4;                                               // 0x00594a94: sll $v0, $v0, 4
    v0 = v0 + 8;                                                // 0x00594a98: addiu $v0, $v0, 8
    v0 = (int64_t)v0 << 0x20;                                   // 0x00594a9c: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00594aa0: dsra32 $v0, $v0, 0
    v1 = v0 << 0x10;  // 64-bit                                 // 0x00594aa4: dsll $v1, $v0, 0x10
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00594aa8: mfc1 $v0, $f1
    /* nop */                                                   // 0x00594aac: nop 
    v0 = v0 + 8;                                                // 0x00594ab0: addiu $v0, $v0, 8
    v0 = (int64_t)v0 << 0x20;                                   // 0x00594ab4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00594ab8: dsra32 $v0, $v0, 0
    v0 = v0 | v1;                                               // 0x00594abc: or $v0, $v0, $v1
    g_70000030 = v0;  // Global at 0x70000030                   // 0x00594ac0: sd $v0, 0x30($at)
    at = 0x29 << 16;                                            // 0x00594ac4: lui $at, 0x29
    FPU_F1 = *(float*)((at) + -0x4c);  // Load float            // 0x00594ac8: lwc1 $f1, -0x4c($at)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00594acc: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x594ae8;                          // 0x00594ad0: bc1t 0x594ae8
    /* nop */                                                   // 0x00594ad4: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00594ad8: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00594adc: mfc1 $v1, $f1
    goto label_0x594b04;                                        // 0x00594ae0: b 0x594b04
    v1 = (int64_t)v1 << 0x20;                                   // 0x00594ae4: dsll32 $v1, $v1, 0
label_0x594ae8:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00594ae8: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x00594aec: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00594af0: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00594af4: mfc1 $v1, $f1
    /* nop */                                                   // 0x00594af8: nop 
    v1 = v1 | v0;                                               // 0x00594afc: or $v1, $v1, $v0
    v1 = (int64_t)v1 << 0x20;                                   // 0x00594b00: dsll32 $v1, $v1, 0
label_0x594b04:
    a0 = (int64_t)s2 << 0x20;                                   // 0x00594b04: dsll32 $a0, $s2, 0
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x00594b08: dsrl32 $v1, $v1, 0
    a1 = (int64_t)s3 << 0x20;                                   // 0x00594b0c: dsll32 $a1, $s3, 0
    v0 = s3 + s1;                                               // 0x00594b10: addu $v0, $s3, $s1
    a2 = (int64_t)v1 << 0x20;                                   // 0x00594b14: dsll32 $a2, $v1, 0
    v1 = (int64_t)v0 << 0x20;                                   // 0x00594b18: dsll32 $v1, $v0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x00594b1c: dsra32 $a0, $a0, 0
    v0 = s2 + s0;                                               // 0x00594b20: addu $v0, $s2, $s0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x00594b24: dsra32 $a1, $a1, 0
    v0 = (int64_t)v0 << 0x20;                                   // 0x00594b28: dsll32 $v0, $v0, 0
    a0 = a0 << 0x10;  // 64-bit                                 // 0x00594b2c: dsll $a0, $a0, 0x10
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00594b30: dsra32 $v0, $v0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x00594b34: dsra32 $v1, $v1, 0
    v0 = v0 << 0x10;  // 64-bit                                 // 0x00594b38: dsll $v0, $v0, 0x10
    a0 = a1 | a0;                                               // 0x00594b3c: or $a0, $a1, $a0
    a1 = v1 | v0;                                               // 0x00594b40: or $a1, $v1, $v0
    at = 0x7000 << 16;                                          // 0x00594b44: lui $at, 0x7000
    v0 = 0x1ff;                                                 // 0x00594b48: addiu $v0, $zero, 0x1ff
    v1 = a2 | a0;                                               // 0x00594b4c: or $v1, $a2, $a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00594b50: mtc1 $v0, $f0
    g_70000038 = v1;  // Global at 0x70000038                   // 0x00594b54: sd $v1, 0x38($at)
    a0 = 0x4180 << 16;                                          // 0x00594b58: lui $a0, 0x4180
    v1 = *(int16_t*)((s4) + 0x12);                              // 0x00594b5c: lh $v1, 0x12($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00594b60: cvt.s.w $f0, $f0
    v0 = 0x4f00 << 16;                                          // 0x00594b64: lui $v0, 0x4f00
    at = 0x7000 << 16;                                          // 0x00594b68: lui $at, 0x7000
    v1 = v1 << 4;                                               // 0x00594b6c: sll $v1, $v1, 4
    FPU_F2 = FPU_F0 + FPU_F20;                                  // 0x00594b70: add.s $f2, $f0, $f20
    v1 = v1 + 8;                                                // 0x00594b74: addiu $v1, $v1, 8
    v1 = (int64_t)v1 << 0x20;                                   // 0x00594b78: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x00594b7c: dsra32 $v1, $v1, 0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x00594b80: dsll $v1, $v1, 0x10
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00594b84: mtc1 $a0, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00594b88: mtc1 $v0, $f0
    /* nop */                                                   // 0x00594b8c: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00594b90: mul.s $f1, $f1, $f2
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00594b94: cvt.w.s $f1, $f1
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00594b98: mfc1 $v0, $f1
    /* nop */                                                   // 0x00594b9c: nop 
    v0 = v0 + 8;                                                // 0x00594ba0: addiu $v0, $v0, 8
    v0 = (int64_t)v0 << 0x20;                                   // 0x00594ba4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00594ba8: dsra32 $v0, $v0, 0
    v0 = v0 | v1;                                               // 0x00594bac: or $v0, $v0, $v1
    g_70000040 = v0;  // Global at 0x70000040                   // 0x00594bb0: sd $v0, 0x40($at)
    at = 0x29 << 16;                                            // 0x00594bb4: lui $at, 0x29
    FPU_F1 = *(float*)((at) + -0x4c);  // Load float            // 0x00594bb8: lwc1 $f1, -0x4c($at)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00594bbc: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x594bd8;                          // 0x00594bc0: bc1t 0x594bd8
    /* nop */                                                   // 0x00594bc4: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00594bc8: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00594bcc: mfc1 $v1, $f1
    goto label_0x594bf4;                                        // 0x00594bd0: b 0x594bf4
    v0 = (int64_t)v1 << 0x20;                                   // 0x00594bd4: dsll32 $v0, $v1, 0
label_0x594bd8:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00594bd8: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x00594bdc: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00594be0: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00594be4: mfc1 $v1, $f1
    /* nop */                                                   // 0x00594be8: nop 
    v1 = v1 | v0;                                               // 0x00594bec: or $v1, $v1, $v0
    v0 = (int64_t)v1 << 0x20;                                   // 0x00594bf0: dsll32 $v0, $v1, 0
label_0x594bf4:
    at = 0x7000 << 16;                                          // 0x00594bf4: lui $at, 0x7000
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x00594bf8: dsrl32 $v0, $v0, 0
    a0 = 0x7000 << 16;                                          // 0x00594bfc: lui $a0, 0x7000
    v0 = (int64_t)v0 << 0x20;                                   // 0x00594c00: dsll32 $v0, $v0, 0
    v0 = v0 | a1;                                               // 0x00594c04: or $v0, $v0, $a1
    func_00193e90();  // 193e90                                 // 0x00594c08: jal 0x193e90
    g_70000048 = v0;  // Global at 0x70000048                   // 0x00594c0c: sd $v0, 0x48($at)
label_0x594c10:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00594c10: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00594c14: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00594c18: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00594c1c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00594c20: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00594c24: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00594c28: lq $s0, 0x10($sp)
    return;                                                     // 0x00594c2c: jr $ra
    sp = sp + 0x70;                                             // 0x00594c30: addiu $sp, $sp, 0x70
}