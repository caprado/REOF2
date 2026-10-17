void func_006b88a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b88a0: addiu $sp, $sp, -0x40
    t0 = 0x13;                                                  // 0x006b88a4: addiu $t0, $zero, 0x13
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b88a8: sd $ra, 0x30($sp)
    t1 = 0;                                                     // 0x006b88ac: move $t1, $zero
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006b88b0: sq $s1, 0x20($sp)
    t2 = 0;                                                     // 0x006b88b4: move $t2, $zero
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006b88b8: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006b88bc: move $s1, $a0
    t3 = *(int32_t*)((a0) + 4);                                 // 0x006b88c0: lw $t3, 4($a0)
    s0 = a3;                                                    // 0x006b88c4: move $s0, $a3
    a0 = a1;                                                    // 0x006b88c8: move $a0, $a1
    *(uint64_t*)(sp) = t3;                                      // 0x006b88cc: sd $t3, 0($sp)
    a1 = a2;                                                    // 0x006b88d0: move $a1, $a2
    a2 = *(int32_t*)((s1) + 0x38);                              // 0x006b88d4: lw $a2, 0x38($s1)
    func_001b6860();  // 1b6860                                 // 0x006b88d8: jal 0x1b6860
    a3 = 1;                                                     // 0x006b88dc: addiu $a3, $zero, 1
    at = 0x29 << 16;                                            // 0x006b88e0: lui $at, 0x29
    a1 = v0;                                                    // 0x006b88e4: move $a1, $v0
    a3 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x006b88e8: lw $a3, -0x84($at)
    v1 = 0x1000;                                                // 0x006b88ec: addiu $v1, $zero, 0x1000
    v0 = *(int32_t*)((s1) + 0x5c);                              // 0x006b88f0: lw $v0, 0x5c($s1)
    a0 = v1 - a3;                                               // 0x006b88f4: subu $a0, $v1, $a3
    v0 = v0 << 4;                                               // 0x006b88f8: sll $v0, $v0, 4
    if (a0 >= 0) goto label_0x6b890c;                           // 0x006b88fc: bgez $a0, 0x6b890c
    v1 = a0 >> 1;                                               // 0x006b8900: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x006b8904: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x006b8908: sra $v1, $v1, 1
label_0x6b890c:
    t1 = v1 << 4;                                               // 0x006b890c: sll $t1, $v1, 4
    at = 0x29 << 16;                                            // 0x006b8910: lui $at, 0x29
    v1 = g_0028ff80;  // Global at 0x0028ff80                   // 0x006b8914: lw $v1, -0x80($at)
    a0 = 0x1000;                                                // 0x006b8918: addiu $a0, $zero, 0x1000
    a0 = a0 - v1;                                               // 0x006b891c: subu $a0, $a0, $v1
    if (a0 >= 0) goto label_0x6b8930;                           // 0x006b8920: bgez $a0, 0x6b8930
    v1 = a0 >> 1;                                               // 0x006b8924: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x006b8928: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x006b892c: sra $v1, $v1, 1
label_0x6b8930:
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x006b8930: mtc1 $a3, $f1
    t0 = v1 << 4;                                               // 0x006b8934: sll $t0, $v1, 4
    v1 = 0x4420 << 16;                                          // 0x006b8938: lui $v1, 0x4420
    a0 = *(int32_t*)((s1) + 0x58);                              // 0x006b893c: lw $a0, 0x58($s1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006b8940: cvt.s.w $f1, $f1
    a2 = *(int32_t*)((s1) + 0x50);                              // 0x006b8944: lw $a2, 0x50($s1)
    a0 = a0 << 4;                                               // 0x006b8948: sll $a0, $a0, 4
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b894c: mtc1 $v1, $f0
    a2 = a2 << 4;                                               // 0x006b8950: sll $a2, $a2, 4
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x006b8954: div.s $f1, $f1, $f0
    v1 = (unsigned)a2 >> s0;                                    // 0x006b8958: srlv $v1, $a2, $s0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006b895c: mtc1 $a0, $f0
    /* nop */                                                   // 0x006b8960: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b8964: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006b8968: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b896c: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b8970: mfc1 $a3, $f0
    if (v1 < 0) goto label_0x6b8988;                            // 0x006b8974: bltz $v1, 0x6b8988
    a0 = (unsigned)v1 >> 1;                                     // 0x006b8978: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b897c: mtc1 $v1, $f0
    goto label_0x6b89a0;                                        // 0x006b8980: b 0x6b89a0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b8984: cvt.s.w $f0, $f0
label_0x6b8988:
    v1 = v1 & 1;                                                // 0x006b8988: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006b898c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006b8990: mtc1 $a0, $f0
    /* nop */                                                   // 0x006b8994: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b8998: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006b899c: add.s $f0, $f0, $f0
label_0x6b89a0:
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x006b89a0: mul.s $f1, $f0, $f1
    v1 = 0x4f00 << 16;                                          // 0x006b89a4: lui $v1, 0x4f00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b89a8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006b89ac: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006b89b0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6b89cc;                          // 0x006b89b4: bc1t 0x6b89cc
    /* nop */                                                   // 0x006b89b8: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006b89bc: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b89c0: mfc1 $a0, $f1
    goto label_0x6b89e4;                                        // 0x006b89c4: b 0x6b89e4
    /* nop */                                                   // 0x006b89c8: nop 
label_0x6b89cc:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x006b89cc: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x006b89d0: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006b89d4: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b89d8: mfc1 $a0, $f1
    /* nop */                                                   // 0x006b89dc: nop 
    a0 = a0 | v1;                                               // 0x006b89e0: or $a0, $a0, $v1
label_0x6b89e4:
    at = 0x29 << 16;                                            // 0x006b89e4: lui $at, 0x29
    v1 = g_0028ff74;  // Global at 0x0028ff74                   // 0x006b89e8: lw $v1, -0x8c($at)
    if (v1 != 0) goto label_0x6b89fc;                           // 0x006b89ec: bnez $v1, 0x6b89fc
    /* nop */                                                   // 0x006b89f0: nop 
    v0 = v0 >> 1;                                               // 0x006b89f4: sra $v0, $v0, 1
    a2 = (unsigned)a2 >> 1;                                     // 0x006b89f8: srl $a2, $a2, 1
label_0x6b89fc:
    t0 = t0 + v0;                                               // 0x006b89fc: addu $t0, $t0, $v0
    t4 = t1 + a3;                                               // 0x006b8a00: addu $t4, $t1, $a3
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006b8a04: lw $v0, 4($s1)
    t3 = t4 + a0;                                               // 0x006b8a08: addu $t3, $t4, $a0
    t2 = t0 + a2;                                               // 0x006b8a0c: addu $t2, $t0, $a2
    a0 = *(int32_t*)((s1) + 0x3c);                              // 0x006b8a10: lw $a0, 0x3c($s1)
    v1 = *(int32_t*)((s1) + 0x64);                              // 0x006b8a14: lw $v1, 0x64($s1)
    a2 = 0;                                                     // 0x006b8a18: move $a2, $zero
    t1 = v0 << 4;                                               // 0x006b8a1c: sll $t1, $v0, 4
    goto label_0x6b8a30;                                        // 0x006b8a20: b 0x6b8a30
    a3 = (unsigned)t1 >> s0;                                    // 0x006b8a24: srlv $a3, $t1, $s0
label_0x6b8a28:
    a2 = a2 + 1;                                                // 0x006b8a28: addiu $a2, $a2, 1
    a0 = a0 + 4;                                                // 0x006b8a2c: addiu $a0, $a0, 4
label_0x6b8a30:
    v0 = (a2 < v1) ? 1 : 0;                                     // 0x006b8a30: slt $v0, $a2, $v1
    /* nop */                                                   // 0x006b8a34: nop 
    /* nop */                                                   // 0x006b8a38: nop 
    if (v0 != 0) goto label_0x6b8a28;                           // 0x006b8a3c: bnez $v0, 0x6b8a28
    /* nop */                                                   // 0x006b8a40: nop 
    v1 = (int64_t)t0 << 0x20;                                   // 0x006b8a44: dsll32 $v1, $t0, 0
    a2 = (int64_t)t4 << 0x20;                                   // 0x006b8a48: dsll32 $a2, $t4, 0
    v0 = (int64_t)a0 << 0x20;                                   // 0x006b8a4c: dsll32 $v0, $a0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006b8a50: dsra32 $v1, $v1, 0
    a0 = v1 << 0x10;  // 64-bit                                 // 0x006b8a54: dsll $a0, $v1, 0x10
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006b8a58: dsra32 $a2, $a2, 0
    v1 = a3 + -8;                                               // 0x006b8a5c: addiu $v1, $a3, -8
    t0 = a2 | a0;                                               // 0x006b8a60: or $t0, $a2, $a0
    a3 = (int64_t)v1 << 0x20;                                   // 0x006b8a64: dsll32 $a3, $v1, 0
    a0 = (int64_t)t3 << 0x20;                                   // 0x006b8a68: dsll32 $a0, $t3, 0
    v1 = t1 + -8;                                               // 0x006b8a6c: addiu $v1, $t1, -8
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006b8a70: dsrl32 $v0, $v0, 0
    a2 = (int64_t)v1 << 0x20;                                   // 0x006b8a74: dsll32 $a2, $v1, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006b8a78: dsra32 $a0, $a0, 0
    v1 = (int64_t)t2 << 0x20;                                   // 0x006b8a7c: dsll32 $v1, $t2, 0
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x006b8a80: dsrl32 $a2, $a2, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006b8a84: dsra32 $v1, $v1, 0
    a3 = (uint64_t)a3 >> 0x20;                                  // 0x006b8a88: dsrl32 $a3, $a3, 0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006b8a8c: dsll $v1, $v1, 0x10
    a2 = a2 << 0x10;  // 64-bit                                 // 0x006b8a90: dsll $a2, $a2, 0x10
    v1 = a0 | v1;                                               // 0x006b8a94: or $v1, $a0, $v1
    a2 = a3 | a2;                                               // 0x006b8a98: or $a2, $a3, $a2
    a0 = 0x5100 << 16;                                          // 0x006b8a9c: lui $a0, 0x5100
    a3 = 0x1000 << 16;                                          // 0x006b8aa0: lui $a3, 0x1000
    t1 = 0x51000008;  // a0 | 8                                 // 0x006b8aa4: ori $t1, $a0, 8
    v0 = (int64_t)v0 << 0x25;                                   // 0x006b8aa8: dsll32 $v0, $v0, 5
    a0 = 0x10000008;  // a3 | 8                                 // 0x006b8aac: ori $a0, $a3, 8
    t4 = 6;                                                     // 0x006b8ab0: addiu $t4, $zero, 6
    *(uint32_t*)(a1) = a0;                                      // 0x006b8ab4: sw $a0, 0($a1)
    a3 = (int64_t)a3 << 0x20;                                   // 0x006b8ab8: dsll32 $a3, $a3, 0
    *(uint32_t*)((a1) + 4) = 0;                                 // 0x006b8abc: sw $zero, 4($a1)
    a0 = 3;                                                     // 0x006b8ac0: addiu $a0, $zero, 3
    *(uint32_t*)((a1) + 8) = 0;                                 // 0x006b8ac4: sw $zero, 8($a1)
    a3 = a0 | a3;                                               // 0x006b8ac8: or $a3, $a0, $a3
    *(uint32_t*)((a1) + 0xc) = t1;                              // 0x006b8acc: sw $t1, 0xc($a1)
    a0 = 0xe;                                                   // 0x006b8ad0: addiu $a0, $zero, 0xe
    *(uint64_t*)((a1) + 0x10) = a3;                             // 0x006b8ad4: sd $a3, 0x10($a1)
    t3 = 0x60;                                                  // 0x006b8ad8: addiu $t3, $zero, 0x60
    *(uint64_t*)((a1) + 0x18) = a0;                             // 0x006b8adc: sd $a0, 0x18($a1)
    a3 = 0x3f;                                                  // 0x006b8ae0: addiu $a3, $zero, 0x3f
    a0 = 5;                                                     // 0x006b8ae4: addiu $a0, $zero, 5
    *(uint64_t*)((a1) + 0x20) = 0;                              // 0x006b8ae8: sd $zero, 0x20($a1)
    t1 = (int64_t)a0 << 0x20;                                   // 0x006b8aec: dsll32 $t1, $a0, 0
    *(uint64_t*)((a1) + 0x28) = a3;                             // 0x006b8af0: sd $a3, 0x28($a1)
    a0 = 0 | 0x9930;                                            // 0x006b8af4: ori $a0, $zero, 0x9930
    t6 = *(uint32_t*)((s1) + 0x38);                             // 0x006b8af8: lwu $t6, 0x38($s1)
    a0 = a0 << 0x10;  // 64-bit                                 // 0x006b8afc: dsll $a0, $a0, 0x10
    t2 = 0x14;                                                  // 0x006b8b00: addiu $t2, $zero, 0x14
    a3 = a0 | 0x4000;                                           // 0x006b8b04: ori $a3, $a0, 0x4000
    a0 = 0x2000 << 16;                                          // 0x006b8b08: lui $a0, 0x2000
    t1 = a3 | t1;                                               // 0x006b8b0c: or $t1, $a3, $t1
    t5 = (int64_t)a0 << 0x20;                                   // 0x006b8b10: dsll32 $t5, $a0, 0
    a0 = 0x6400 << 16;                                          // 0x006b8b14: lui $a0, 0x6400
    a3 = (int64_t)a0 << 0x20;                                   // 0x006b8b18: dsll32 $a3, $a0, 0
    t6 = t6 | t1;                                               // 0x006b8b1c: or $t6, $t6, $t1
    a0 = 0 | 0x8001;                                            // 0x006b8b20: ori $a0, $zero, 0x8001
    t1 = a0 | a3;                                               // 0x006b8b24: or $t1, $a0, $a3
    a0 = t6 | v0;                                               // 0x006b8b28: or $a0, $t6, $v0
    a0 = a0 | t5;                                               // 0x006b8b2c: or $a0, $a0, $t5
    v0 = 0x53 << 16;                                            // 0x006b8b30: lui $v0, 0x53
    *(uint64_t*)((a1) + 0x30) = a0;                             // 0x006b8b34: sd $a0, 0x30($a1)
    a3 = 0x00535310;  // v0 | 0x5310                            // 0x006b8b38: ori $a3, $v0, 0x5310
    *(uint64_t*)((a1) + 0x38) = t4;                             // 0x006b8b3c: sd $t4, 0x38($a1)
    a0 = 0x156;                                                 // 0x006b8b40: addiu $a0, $zero, 0x156
    *(uint64_t*)((a1) + 0x40) = t3;                             // 0x006b8b44: sd $t3, 0x40($a1)
    v0 = a1 + 0x90;                                             // 0x006b8b48: addiu $v0, $a1, 0x90
    *(uint64_t*)((a1) + 0x48) = t2;                             // 0x006b8b4c: sd $t2, 0x48($a1)
    *(uint64_t*)((a1) + 0x50) = t1;                             // 0x006b8b50: sd $t1, 0x50($a1)
    *(uint64_t*)((a1) + 0x58) = a3;                             // 0x006b8b54: sd $a3, 0x58($a1)
    *(uint64_t*)((a1) + 0x60) = a0;                             // 0x006b8b58: sd $a0, 0x60($a1)
    a0 = *(uint32_t*)((s1) + 0x68);                             // 0x006b8b5c: lwu $a0, 0x68($s1)
    *(uint64_t*)((a1) + 0x68) = a0;                             // 0x006b8b60: sd $a0, 0x68($a1)
    *(uint64_t*)((a1) + 0x70) = 0;                              // 0x006b8b64: sd $zero, 0x70($a1)
    a0 = *(uint32_t*)((s1) + 0x60);                             // 0x006b8b68: lwu $a0, 0x60($s1)
    a0 = (int64_t)a0 << 0x20;                                   // 0x006b8b6c: dsll32 $a0, $a0, 0
    a0 = a0 | t0;                                               // 0x006b8b70: or $a0, $a0, $t0
    *(uint64_t*)((a1) + 0x78) = a0;                             // 0x006b8b74: sd $a0, 0x78($a1)
    *(uint64_t*)((a1) + 0x80) = a2;                             // 0x006b8b78: sd $a2, 0x80($a1)
    a0 = *(uint32_t*)((s1) + 0x60);                             // 0x006b8b7c: lwu $a0, 0x60($s1)
    a0 = (int64_t)a0 << 0x20;                                   // 0x006b8b80: dsll32 $a0, $a0, 0
    v1 = a0 | v1;                                               // 0x006b8b84: or $v1, $a0, $v1
    *(uint64_t*)((a1) + 0x88) = v1;                             // 0x006b8b88: sd $v1, 0x88($a1)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b8b8c: ld $ra, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006b8b90: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006b8b94: lq $s0, 0x10($sp)
    return;                                                     // 0x006b8b98: jr $ra
    sp = sp + 0x40;                                             // 0x006b8b9c: addiu $sp, $sp, 0x40
}