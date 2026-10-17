void func_006b8f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b8f20: addiu $sp, $sp, -0x50
    at = 0x29 << 16;                                            // 0x006b8f24: lui $at, 0x29
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006b8f28: sq $s4, 0x40($sp)
    v0 = 0x1000;                                                // 0x006b8f2c: addiu $v0, $zero, 0x1000
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b8f30: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b8f34: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b8f38: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b8f3c: sq $s0, 0($sp)
    a3 = *(int32_t*)((a0) + 0x5c);                              // 0x006b8f40: lw $a3, 0x5c($a0)
    t2 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x006b8f44: lw $t2, -0x84($at)
    v1 = *(int32_t*)((a0) + 0x80);                              // 0x006b8f48: lw $v1, 0x80($a0)
    a2 = *(int32_t*)((a0) + 0x7c);                              // 0x006b8f4c: lw $a2, 0x7c($a0)
    t0 = a3 << 4;                                               // 0x006b8f50: sll $t0, $a3, 4
    a3 = v0 - t2;                                               // 0x006b8f54: subu $a3, $v0, $t2
    v1 = v1 << 4;                                               // 0x006b8f58: sll $v1, $v1, 4
    v0 = a3 >> 1;                                               // 0x006b8f5c: sra $v0, $a3, 1
    if (a3 >= 0) goto label_0x6b8f70;                           // 0x006b8f60: bgez $a3, 0x6b8f70
    a2 = a2 << 4;                                               // 0x006b8f64: sll $a2, $a2, 4
    v0 = a3 + 1;                                                // 0x006b8f68: addiu $v0, $a3, 1
    v0 = v0 >> 1;                                               // 0x006b8f6c: sra $v0, $v0, 1
label_0x6b8f70:
    a3 = v0 << 4;                                               // 0x006b8f70: sll $a3, $v0, 4
    at = 0x29 << 16;                                            // 0x006b8f74: lui $at, 0x29
    v0 = g_0028ff80;  // Global at 0x0028ff80                   // 0x006b8f78: lw $v0, -0x80($at)
    t1 = 0x1000;                                                // 0x006b8f7c: addiu $t1, $zero, 0x1000
    t1 = t1 - v0;                                               // 0x006b8f80: subu $t1, $t1, $v0
    if (t1 >= 0) goto label_0x6b8f94;                           // 0x006b8f84: bgez $t1, 0x6b8f94
    v0 = t1 >> 1;                                               // 0x006b8f88: sra $v0, $t1, 1
    v0 = t1 + 1;                                                // 0x006b8f8c: addiu $v0, $t1, 1
    v0 = v0 >> 1;                                               // 0x006b8f90: sra $v0, $v0, 1
label_0x6b8f94:
    FPU_F0 = t2;  // move to FPU (bit copy)                     // 0x006b8f94: mtc1 $t2, $f0
    t3 = 0x4420 << 16;                                          // 0x006b8f98: lui $t3, 0x4420
    t6 = *(int32_t*)((a0) + 0x54);                              // 0x006b8f9c: lw $t6, 0x54($a0)
    FPU_F1 = t3;  // move to FPU (bit copy)                     // 0x006b8fa0: mtc1 $t3, $f1
    /* nop */                                                   // 0x006b8fa4: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b8fa8: cvt.s.w $f2, $f0
    t5 = *(int32_t*)((a0) + 0x90);                              // 0x006b8fac: lw $t5, 0x90($a0)
    t4 = *(int32_t*)((a0) + 0x8c);                              // 0x006b8fb0: lw $t4, 0x8c($a0)
    t2 = 0x4180 << 16;                                          // 0x006b8fb4: lui $t2, 0x4180
    t1 = *(int32_t*)((a0) + 0x50);                              // 0x006b8fb8: lw $t1, 0x50($a0)
    v0 = v0 << 4;                                               // 0x006b8fbc: sll $v0, $v0, 4
    t6 = t6 << 4;                                               // 0x006b8fc0: sll $t6, $t6, 4
    FPU_F2 = FPU_F2 / FPU_F1;                                   // 0x006b8fc4: div.s $f2, $f2, $f1
    t5 = t5 << 4;                                               // 0x006b8fc8: sll $t5, $t5, 4
    FPU_F0 = *(float*)((a0) + 0x58);  // Load float             // 0x006b8fcc: lwc1 $f0, 0x58($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b8fd0: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F0 * FPU_F2;                                   // 0x006b8fd4: mul.s $f1, $f0, $f2
    FPU_F0 = t2;  // move to FPU (bit copy)                     // 0x006b8fd8: mtc1 $t2, $f0
    /* nop */                                                   // 0x006b8fdc: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006b8fe0: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b8fe4: cvt.w.s $f0, $f0
    t7 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b8fe8: mfc1 $t7, $f0
    if (t1 < 0) goto label_0x6b9000;                            // 0x006b8fec: bltz $t1, 0x6b9000
    t4 = t4 << 4;                                               // 0x006b8ff0: sll $t4, $t4, 4
    FPU_F0 = t1;  // move to FPU (bit copy)                     // 0x006b8ff4: mtc1 $t1, $f0
    goto label_0x6b901c;                                        // 0x006b8ff8: b 0x6b901c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b8ffc: cvt.s.w $f0, $f0
label_0x6b9000:
    t2 = (unsigned)t1 >> 1;                                     // 0x006b9000: srl $t2, $t1, 1
    t1 = t1 & 1;                                                // 0x006b9004: andi $t1, $t1, 1
    t2 = t2 | t1;                                               // 0x006b9008: or $t2, $t2, $t1
    FPU_F0 = t2;  // move to FPU (bit copy)                     // 0x006b900c: mtc1 $t2, $f0
    /* nop */                                                   // 0x006b9010: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b9014: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006b9018: add.s $f0, $f0, $f0
label_0x6b901c:
    FPU_F2 = FPU_F0 * FPU_F2;                                   // 0x006b901c: mul.s $f2, $f0, $f2
    t2 = 0x4180 << 16;                                          // 0x006b9020: lui $t2, 0x4180
    t1 = 0x4f00 << 16;                                          // 0x006b9024: lui $t1, 0x4f00
    FPU_F1 = t2;  // move to FPU (bit copy)                     // 0x006b9028: mtc1 $t2, $f1
    FPU_F0 = t1;  // move to FPU (bit copy)                     // 0x006b902c: mtc1 $t1, $f0
    /* nop */                                                   // 0x006b9030: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b9034: mul.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006b9038: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6b9054;                          // 0x006b903c: bc1t 0x6b9054
    /* nop */                                                   // 0x006b9040: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006b9044: cvt.w.s $f1, $f1
    t3 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b9048: mfc1 $t3, $f1
    goto label_0x6b906c;                                        // 0x006b904c: b 0x6b906c
    /* nop */                                                   // 0x006b9050: nop 
label_0x6b9054:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x006b9054: sub.s $f1, $f1, $f0
    t1 = 0x8000 << 16;                                          // 0x006b9058: lui $t1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006b905c: cvt.w.s $f1, $f1
    t3 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b9060: mfc1 $t3, $f1
    /* nop */                                                   // 0x006b9064: nop 
    t3 = t3 | t1;                                               // 0x006b9068: or $t3, $t3, $t1
label_0x6b906c:
    at = 0x29 << 16;                                            // 0x006b906c: lui $at, 0x29
    t1 = g_0028ff74;  // Global at 0x0028ff74                   // 0x006b9070: lw $t1, -0x8c($at)
    if (t1 != 0) goto label_0x6b908c;                           // 0x006b9074: bnez $t1, 0x6b908c
    t1 = v0 + t0;                                               // 0x006b9078: addu $t1, $v0, $t0
    t0 = t0 >> 1;                                               // 0x006b907c: sra $t0, $t0, 1
    t6 = (unsigned)t6 >> 1;                                     // 0x006b9080: srl $t6, $t6, 1
    t5 = (unsigned)t5 >> 1;                                     // 0x006b9084: srl $t5, $t5, 1
    t1 = v0 + t0;                                               // 0x006b9088: addu $t1, $v0, $t0
label_0x6b908c:
    t2 = a3 + t7;                                               // 0x006b908c: addu $t2, $a3, $t7
    t0 = t2 + t3;                                               // 0x006b9090: addu $t0, $t2, $t3
    a3 = t1 + t6;                                               // 0x006b9094: addu $a3, $t1, $t6
    t3 = ((unsigned)a2 < (unsigned)8) ? 1 : 0;                  // 0x006b9098: sltiu $t3, $a2, 8
    v0 = v1 + t5;                                               // 0x006b909c: addu $v0, $v1, $t5
    if (t3 != 0) goto label_0x6b90ac;                           // 0x006b90a0: bnez $t3, 0x6b90ac
    t4 = a2 + t4;                                               // 0x006b90a4: addu $t4, $a2, $t4
    a2 = a2 + -8;                                               // 0x006b90a8: addiu $a2, $a2, -8
label_0x6b90ac:
    t3 = ((unsigned)t4 < (unsigned)8) ? 1 : 0;                  // 0x006b90ac: sltiu $t3, $t4, 8
    if (t3 != 0) goto label_0x6b90bc;                           // 0x006b90b0: bnez $t3, 0x6b90bc
    t3 = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x006b90b4: sltiu $t3, $v1, 8
    t4 = t4 + -8;                                               // 0x006b90b8: addiu $t4, $t4, -8
label_0x6b90bc:
    if (t3 != 0) goto label_0x6b90c8;                           // 0x006b90bc: bnez $t3, 0x6b90c8
    /* nop */                                                   // 0x006b90c0: nop 
    v1 = v1 + -8;                                               // 0x006b90c4: addiu $v1, $v1, -8
label_0x6b90c8:
    t3 = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x006b90c8: sltiu $t3, $v0, 8
    if (t3 != 0) goto label_0x6b90d8;                           // 0x006b90cc: bnez $t3, 0x6b90d8
    /* nop */                                                   // 0x006b90d0: nop 
    v0 = v0 + -8;                                               // 0x006b90d4: addiu $v0, $v0, -8
label_0x6b90d8:
    v1 = v1 + 8;                                                // 0x006b90d8: addiu $v1, $v1, 8
    a2 = a2 + 8;                                                // 0x006b90dc: addiu $a2, $a2, 8
    v1 = (int64_t)v1 << 0x20;                                   // 0x006b90e0: dsll32 $v1, $v1, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006b90e4: dsll32 $a2, $a2, 0
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x006b90e8: dsrl32 $v1, $v1, 0
    t2 = (int64_t)t2 << 0x20;                                   // 0x006b90ec: dsll32 $t2, $t2, 0
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x006b90f0: dsrl32 $a2, $a2, 0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006b90f4: dsll $v1, $v1, 0x10
    t3 = a2 | v1;                                               // 0x006b90f8: or $t3, $a2, $v1
    t2 = (int64_t)t2 >> 0x20;                                   // 0x006b90fc: dsra32 $t2, $t2, 0
    v1 = (int64_t)t1 << 0x20;                                   // 0x006b9100: dsll32 $v1, $t1, 0
    v0 = v0 + 8;                                                // 0x006b9104: addiu $v0, $v0, 8
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006b9108: dsra32 $v1, $v1, 0
    s0 = *(int32_t*)((a0) + 0x3c);                              // 0x006b910c: lw $s0, 0x3c($a0)
    a2 = v1 << 0x10;  // 64-bit                                 // 0x006b9110: dsll $a2, $v1, 0x10
    t7 = *(int32_t*)((a0) + 0x64);                              // 0x006b9114: lw $t7, 0x64($a0)
    t2 = t2 | a2;                                               // 0x006b9118: or $t2, $t2, $a2
    v1 = t4 + 8;                                                // 0x006b911c: addiu $v1, $t4, 8
    a2 = (int64_t)v0 << 0x20;                                   // 0x006b9120: dsll32 $a2, $v0, 0
    t1 = (int64_t)v1 << 0x20;                                   // 0x006b9124: dsll32 $t1, $v1, 0
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x006b9128: dsrl32 $a2, $a2, 0
    v0 = (int64_t)a3 << 0x20;                                   // 0x006b912c: dsll32 $v0, $a3, 0
    v1 = (int64_t)t0 << 0x20;                                   // 0x006b9130: dsll32 $v1, $t0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006b9134: dsra32 $v0, $v0, 0
    t1 = (uint64_t)t1 >> 0x20;                                  // 0x006b9138: dsrl32 $t1, $t1, 0
    a2 = a2 << 0x10;  // 64-bit                                 // 0x006b913c: dsll $a2, $a2, 0x10
    a3 = t1 | a2;                                               // 0x006b9140: or $a3, $t1, $a2
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006b9144: dsra32 $v1, $v1, 0
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006b9148: dsll $v0, $v0, 0x10
    t4 = 0xe;                                                   // 0x006b914c: addiu $t4, $zero, 0xe
    a2 = v1 | v0;                                               // 0x006b9150: or $a2, $v1, $v0
    t1 = 0x3f;                                                  // 0x006b9154: addiu $t1, $zero, 0x3f
    v0 = 0x1000 << 16;                                          // 0x006b9158: lui $v0, 0x1000
    t0 = 4;                                                     // 0x006b915c: addiu $t0, $zero, 4
    t6 = 0x10000008;  // v0 | 8                                 // 0x006b9160: ori $t6, $v0, 8
    v1 = (int64_t)v0 << 0x20;                                   // 0x006b9164: dsll32 $v1, $v0, 0
    *(uint32_t*)(a1) = t6;                                      // 0x006b9168: sw $t6, 0($a1)
    v0 = 0x5100 << 16;                                          // 0x006b916c: lui $v0, 0x5100
    t5 = 0x51000008;  // v0 | 8                                 // 0x006b9170: ori $t5, $v0, 8
    *(uint32_t*)((a1) + 4) = 0;                                 // 0x006b9174: sw $zero, 4($a1)
    v0 = 3;                                                     // 0x006b9178: addiu $v0, $zero, 3
    *(uint32_t*)((a1) + 8) = 0;                                 // 0x006b917c: sw $zero, 8($a1)
    s1 = v0 | v1;                                               // 0x006b9180: or $s1, $v0, $v1
    *(uint32_t*)((a1) + 0xc) = t5;                              // 0x006b9184: sw $t5, 0xc($a1)
    *(uint64_t*)((a1) + 0x10) = s1;                             // 0x006b9188: sd $s1, 0x10($a1)
    t7 = s0 + t7;                                               // 0x006b918c: addu $t7, $s0, $t7
    *(uint64_t*)((a1) + 0x18) = t4;                             // 0x006b9190: sd $t4, 0x18($a1)
    s0 = (int64_t)t0 << 0x20;                                   // 0x006b9194: dsll32 $s0, $t0, 0
    *(uint64_t*)((a1) + 0x20) = 0;                              // 0x006b9198: sd $zero, 0x20($a1)
    t0 = (int64_t)t7 << 0x20;                                   // 0x006b919c: dsll32 $t0, $t7, 0
    *(uint64_t*)((a1) + 0x28) = t1;                             // 0x006b91a0: sd $t1, 0x28($a1)
    t0 = (uint64_t)t0 >> 0x20;                                  // 0x006b91a4: dsrl32 $t0, $t0, 0
    s4 = *(int32_t*)((a0) + 4);                                 // 0x006b91a8: lw $s4, 4($a0)
    v0 = 0x2000 << 16;                                          // 0x006b91ac: lui $v0, 0x2000
    s2 = *(uint32_t*)((a0) + 0x84);                             // 0x006b91b0: lwu $s2, 0x84($a0)
    t8 = (int64_t)v0 << 0x20;                                   // 0x006b91b4: dsll32 $t8, $v0, 0
    s3 = *(uint32_t*)((a0) + 0x38);                             // 0x006b91b8: lwu $s3, 0x38($a0)
    v1 = 0x140 << 16;                                           // 0x006b91bc: lui $v1, 0x140
    s1 = *(uint32_t*)((a0) + 0x88);                             // 0x006b91c0: lwu $s1, 0x88($a0)
    t9 = (int64_t)t0 << 0x25;                                   // 0x006b91c4: dsll32 $t9, $t0, 5
    v0 = 0x6400 << 16;                                          // 0x006b91c8: lui $v0, 0x6400
    t7 = 6;                                                     // 0x006b91cc: addiu $t7, $zero, 6
    t0 = (int64_t)v0 << 0x20;                                   // 0x006b91d0: dsll32 $t0, $v0, 0
    t6 = 0x60;                                                  // 0x006b91d4: addiu $t6, $zero, 0x60
    s4 = (unsigned)s4 >> 6;                                     // 0x006b91d8: srl $s4, $s4, 6
    v0 = 0 | 0x8001;                                            // 0x006b91dc: ori $v0, $zero, 0x8001
    s4 = (int64_t)s4 << 0x20;                                   // 0x006b91e0: dsll32 $s4, $s4, 0
    t4 = v0 | t0;                                               // 0x006b91e4: or $t4, $v0, $t0
    s4 = (uint64_t)s4 >> 0x20;                                  // 0x006b91e8: dsrl32 $s4, $s4, 0
    v0 = 0x53 << 16;                                            // 0x006b91ec: lui $v0, 0x53
    s4 = s4 << 0xe;  // 64-bit                                  // 0x006b91f0: dsll $s4, $s4, 0xe
    s2 = s2 << 0x1a;  // 64-bit                                 // 0x006b91f4: dsll $s2, $s2, 0x1a
    s3 = s3 | s4;                                               // 0x006b91f8: or $s3, $s3, $s4
    s1 = s1 << 0x1e;  // 64-bit                                 // 0x006b91fc: dsll $s1, $s1, 0x1e
    v1 = s3 | v1;                                               // 0x006b9200: or $v1, $s3, $v1
    t1 = 0x00535310;  // v0 | 0x5310                            // 0x006b9204: ori $t1, $v0, 0x5310
    v1 = s2 | v1;                                               // 0x006b9208: or $v1, $s2, $v1
    t5 = 0x14;                                                  // 0x006b920c: addiu $t5, $zero, 0x14
    v1 = s1 | v1;                                               // 0x006b9210: or $v1, $s1, $v1
    t0 = 0x156;                                                 // 0x006b9214: addiu $t0, $zero, 0x156
    v1 = v1 | s0;                                               // 0x006b9218: or $v1, $v1, $s0
    v0 = a1 + 0x90;                                             // 0x006b921c: addiu $v0, $a1, 0x90
    v1 = t9 | v1;                                               // 0x006b9220: or $v1, $t9, $v1
    v1 = v1 | t8;                                               // 0x006b9224: or $v1, $v1, $t8
    *(uint64_t*)((a1) + 0x30) = v1;                             // 0x006b9228: sd $v1, 0x30($a1)
    *(uint64_t*)((a1) + 0x38) = t7;                             // 0x006b922c: sd $t7, 0x38($a1)
    *(uint64_t*)((a1) + 0x40) = t6;                             // 0x006b9230: sd $t6, 0x40($a1)
    *(uint64_t*)((a1) + 0x48) = t5;                             // 0x006b9234: sd $t5, 0x48($a1)
    *(uint64_t*)((a1) + 0x50) = t4;                             // 0x006b9238: sd $t4, 0x50($a1)
    *(uint64_t*)((a1) + 0x58) = t1;                             // 0x006b923c: sd $t1, 0x58($a1)
    *(uint64_t*)((a1) + 0x60) = t0;                             // 0x006b9240: sd $t0, 0x60($a1)
    v1 = *(uint32_t*)((a0) + 0x68);                             // 0x006b9244: lwu $v1, 0x68($a0)
    *(uint64_t*)((a1) + 0x68) = v1;                             // 0x006b9248: sd $v1, 0x68($a1)
    *(uint64_t*)((a1) + 0x70) = t3;                             // 0x006b924c: sd $t3, 0x70($a1)
    v1 = *(uint32_t*)((a0) + 0x60);                             // 0x006b9250: lwu $v1, 0x60($a0)
    v1 = (int64_t)v1 << 0x20;                                   // 0x006b9254: dsll32 $v1, $v1, 0
    v1 = v1 | t2;                                               // 0x006b9258: or $v1, $v1, $t2
    *(uint64_t*)((a1) + 0x78) = v1;                             // 0x006b925c: sd $v1, 0x78($a1)
    *(uint64_t*)((a1) + 0x80) = a3;                             // 0x006b9260: sd $a3, 0x80($a1)
    v1 = *(uint32_t*)((a0) + 0x60);                             // 0x006b9264: lwu $v1, 0x60($a0)
    v1 = (int64_t)v1 << 0x20;                                   // 0x006b9268: dsll32 $v1, $v1, 0
    v1 = v1 | a2;                                               // 0x006b926c: or $v1, $v1, $a2
    *(uint64_t*)((a1) + 0x88) = v1;                             // 0x006b9270: sd $v1, 0x88($a1)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006b9274: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b9278: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b927c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b9280: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b9284: lq $s0, 0($sp)
    return;                                                     // 0x006b9288: jr $ra
    sp = sp + 0x50;                                             // 0x006b928c: addiu $sp, $sp, 0x50
}