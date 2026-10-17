void func_00559f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00559f30: addiu $sp, $sp, -0x70
    at = 0x29 << 16;                                            // 0x00559f34: lui $at, 0x29
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00559f38: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00559f3c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00559f40: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00559f44: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00559f48: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00559f4c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00559f50: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00559f54: sq $s0, 0($sp)
    v1 = g_00290364;  // Global at 0x00290364                   // 0x00559f58: lw $v1, 0x364($at)
    if (v1 != 0) goto label_0x55a184;                           // 0x00559f5c: bnez $v1, 0x55a184
    s4 = a1;                                                    // 0x00559f60: move $s4, $a1
    at = 0x29 << 16;                                            // 0x00559f64: lui $at, 0x29
    v0 = 0x1000;                                                // 0x00559f68: addiu $v0, $zero, 0x1000
    a0 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x00559f6c: lw $a0, -0x84($at)
    v1 = v0 - a0;                                               // 0x00559f70: subu $v1, $v0, $a0
    if (v1 >= 0) goto label_0x559f84;                           // 0x00559f74: bgez $v1, 0x559f84
    v0 = v1 >> 1;                                               // 0x00559f78: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00559f7c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00559f80: sra $v0, $v0, 1
label_0x559f84:
    t1 = v0 << 4;                                               // 0x00559f84: sll $t1, $v0, 4
    at = 0x29 << 16;                                            // 0x00559f88: lui $at, 0x29
    v0 = g_0028ff80;  // Global at 0x0028ff80                   // 0x00559f8c: lw $v0, -0x80($at)
    v1 = 0x1000;                                                // 0x00559f90: addiu $v1, $zero, 0x1000
    v1 = v1 - v0;                                               // 0x00559f94: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x559fa8;                           // 0x00559f98: bgez $v1, 0x559fa8
    v0 = v1 >> 1;                                               // 0x00559f9c: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00559fa0: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00559fa4: sra $v0, $v0, 1
label_0x559fa8:
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00559fa8: mtc1 $a0, $f1
    t0 = v0 << 4;                                               // 0x00559fac: sll $t0, $v0, 4
    v0 = 0x4420 << 16;                                          // 0x00559fb0: lui $v0, 0x4420
    a1 = *(int16_t*)((s5) + 2);                                 // 0x00559fb4: lh $a1, 2($s5)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00559fb8: cvt.s.w $f1, $f1
    v1 = *(int16_t*)((s5) + 6);                                 // 0x00559fbc: lh $v1, 6($s5)
    a3 = *(int16_t*)(s5);                                       // 0x00559fc0: lh $a3, 0($s5)
    a2 = 0x4180 << 16;                                          // 0x00559fc4: lui $a2, 0x4180
    a0 = *(int16_t*)((s5) + 4);                                 // 0x00559fc8: lh $a0, 4($s5)
    at = 0x29 << 16;                                            // 0x00559fcc: lui $at, 0x29
    s2 = a1 << 4;                                               // 0x00559fd0: sll $s2, $a1, 4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00559fd4: mtc1 $v0, $f0
    /* nop */                                                   // 0x00559fd8: nop 
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x00559fdc: div.s $f2, $f1, $f0
    v0 = g_0028ff74;  // Global at 0x0028ff74                   // 0x00559fe0: lw $v0, -0x8c($at)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x00559fe4: mtc1 $a3, $f0
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x00559fe8: mtc1 $a2, $f1
    /* nop */                                                   // 0x00559fec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00559ff0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x00559ff4: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00559ff8: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00559ffc: cvt.w.s $f0, $f0
    s3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055a000: mfc1 $s3, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0055a004: mtc1 $a0, $f0
    /* nop */                                                   // 0x0055a008: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055a00c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x0055a010: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0055a014: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055a018: cvt.w.s $f0, $f0
    s1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055a01c: mfc1 $s1, $f0
    if (v0 != 0) goto label_0x55a030;                           // 0x0055a020: bnez $v0, 0x55a030
    s0 = v1 << 4;                                               // 0x0055a024: sll $s0, $v1, 4
    s2 = s2 >> 1;                                               // 0x0055a028: sra $s2, $s2, 1
    s0 = s0 >> 1;                                               // 0x0055a02c: sra $s0, $s0, 1
label_0x55a030:
    a0 = 0x57 << 16;                                            // 0x0055a030: lui $a0, 0x57
    s3 = s3 + t1;                                               // 0x0055a034: addu $s3, $s3, $t1
    s2 = s2 + t0;                                               // 0x0055a038: addu $s2, $s2, $t0
    a0 = 0x00569fe0;  // a0 + -0x6020                           // 0x0055a03c: addiu $a0, $a0, -0x6020
    a1 = 0x7000 << 16;                                          // 0x0055a040: lui $a1, 0x7000
    func_001899f8();  // 1899f8                                 // 0x0055a044: jal 0x1899f8
    a2 = 3;                                                     // 0x0055a048: addiu $a2, $zero, 3
    v0 = 0x53 << 16;                                            // 0x0055a04c: lui $v0, 0x53
    at = 0x7000 << 16;                                          // 0x0055a050: lui $at, 0x7000
    v0 = 0x00535310;  // v0 | 0x5310                            // 0x0055a054: ori $v0, $v0, 0x5310
    g_70000018 = v0;  // Global at 0x70000018                   // 0x0055a058: sd $v0, 0x18($at)
    a0 = *(int32_t*)((s5) + 8);                                 // 0x0055a05c: lw $a0, 8($s5)
    func_001989a0();  // 1989a0                                 // 0x0055a060: jal 0x1989a0
    a1 = 0;                                                     // 0x0055a064: move $a1, $zero
    a0 = (int64_t)s4 << 0x20;                                   // 0x0055a068: dsll32 $a0, $s4, 0
    a1 = (int64_t)s2 << 0x20;                                   // 0x0055a06c: dsll32 $a1, $s2, 0
    a0 = (uint64_t)a0 >> 0x20;                                  // 0x0055a070: dsrl32 $a0, $a0, 0
    a2 = (int64_t)s3 << 0x20;                                   // 0x0055a074: dsll32 $a2, $s3, 0
    v1 = s3 + s1;                                               // 0x0055a078: addu $v1, $s3, $s1
    a3 = (int64_t)a0 << 0x20;                                   // 0x0055a07c: dsll32 $a3, $a0, 0
    a0 = (int64_t)v1 << 0x20;                                   // 0x0055a080: dsll32 $a0, $v1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x0055a084: dsra32 $a1, $a1, 0
    v1 = s2 + s0;                                               // 0x0055a088: addu $v1, $s2, $s0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x0055a08c: dsra32 $a2, $a2, 0
    v1 = (int64_t)v1 << 0x20;                                   // 0x0055a090: dsll32 $v1, $v1, 0
    a1 = a1 << 0x10;  // 64-bit                                 // 0x0055a094: dsll $a1, $a1, 0x10
    v1 = (int64_t)v1 >> 0x20;                                   // 0x0055a098: dsra32 $v1, $v1, 0
    a1 = a2 | a1;                                               // 0x0055a09c: or $a1, $a2, $a1
    a0 = (int64_t)a0 >> 0x20;                                   // 0x0055a0a0: dsra32 $a0, $a0, 0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x0055a0a4: dsll $v1, $v1, 0x10
    v1 = a0 | v1;                                               // 0x0055a0a8: or $v1, $a0, $v1
    a1 = a3 | a1;                                               // 0x0055a0ac: or $a1, $a3, $a1
    a0 = (unsigned)v0 >> 8;                                     // 0x0055a0b0: srl $a0, $v0, 8
    v1 = a3 | v1;                                               // 0x0055a0b4: or $v1, $a3, $v1
    a2 = (unsigned)v0 >> 0x10;                                  // 0x0055a0b8: srl $a2, $v0, 0x10
    a0 = a0 & 0xff;                                             // 0x0055a0bc: andi $a0, $a0, 0xff
    a3 = a2 & 0xff;                                             // 0x0055a0c0: andi $a3, $a2, 0xff
    at = 0x7000 << 16;                                          // 0x0055a0c4: lui $at, 0x7000
    a2 = a0 << 8;  // 64-bit                                    // 0x0055a0c8: dsll $a2, $a0, 8
    a0 = v0 & 0xff;                                             // 0x0055a0cc: andi $a0, $v0, 0xff
    a2 = a3 | a2;                                               // 0x0055a0d0: or $a2, $a3, $a2
    a0 = a0 << 0x10;  // 64-bit                                 // 0x0055a0d4: dsll $a0, $a0, 0x10
    v0 = (unsigned)v0 >> 0x18;                                  // 0x0055a0d8: srl $v0, $v0, 0x18
    a2 = a0 | a2;                                               // 0x0055a0dc: or $a2, $a0, $a2
    a0 = v0 & 0xff;                                             // 0x0055a0e0: andi $a0, $v0, 0xff
    v0 = 1;                                                     // 0x0055a0e4: addiu $v0, $zero, 1
    a0 = a0 << 0x18;  // 64-bit                                 // 0x0055a0e8: dsll $a0, $a0, 0x18
    a2 = a0 | a2;                                               // 0x0055a0ec: or $a2, $a0, $a2
    v0 = (int64_t)v0 << 0x20;                                   // 0x0055a0f0: dsll32 $v0, $v0, 0
    v0 = a2 | v0;                                               // 0x0055a0f4: or $v0, $a2, $v0
    a0 = 0x7000 << 16;                                          // 0x0055a0f8: lui $a0, 0x7000
    g_70000028 = v0;  // Global at 0x70000028                   // 0x0055a0fc: sd $v0, 0x28($at)
    v0 = *(int16_t*)((s5) + 0xe);                               // 0x0055a100: lh $v0, 0xe($s5)
    at = 0x7000 << 16;                                          // 0x0055a104: lui $at, 0x7000
    a2 = *(int16_t*)((s5) + 0xc);                               // 0x0055a108: lh $a2, 0xc($s5)
    v0 = v0 << 4;                                               // 0x0055a10c: sll $v0, $v0, 4
    a2 = a2 << 4;                                               // 0x0055a110: sll $a2, $a2, 4
    v0 = v0 + 8;                                                // 0x0055a114: addiu $v0, $v0, 8
    a2 = a2 + 8;                                                // 0x0055a118: addiu $a2, $a2, 8
    v0 = (int64_t)v0 << 0x20;                                   // 0x0055a11c: dsll32 $v0, $v0, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x0055a120: dsll32 $a2, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0055a124: dsra32 $v0, $v0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x0055a128: dsra32 $a2, $a2, 0
    v0 = v0 << 0x10;  // 64-bit                                 // 0x0055a12c: dsll $v0, $v0, 0x10
    v0 = a2 | v0;                                               // 0x0055a130: or $v0, $a2, $v0
    g_70000030 = v0;  // Global at 0x70000030                   // 0x0055a134: sd $v0, 0x30($at)
    at = 0x7000 << 16;                                          // 0x0055a138: lui $at, 0x7000
    g_70000038 = a1;  // Global at 0x70000038                   // 0x0055a13c: sd $a1, 0x38($at)
    v0 = *(int16_t*)((s5) + 0x12);                              // 0x0055a140: lh $v0, 0x12($s5)
    at = 0x7000 << 16;                                          // 0x0055a144: lui $at, 0x7000
    a1 = *(int16_t*)((s5) + 0x10);                              // 0x0055a148: lh $a1, 0x10($s5)
    v0 = v0 << 4;                                               // 0x0055a14c: sll $v0, $v0, 4
    a1 = a1 << 4;                                               // 0x0055a150: sll $a1, $a1, 4
    v0 = v0 + 8;                                                // 0x0055a154: addiu $v0, $v0, 8
    a1 = a1 + 8;                                                // 0x0055a158: addiu $a1, $a1, 8
    v0 = (int64_t)v0 << 0x20;                                   // 0x0055a15c: dsll32 $v0, $v0, 0
    a1 = (int64_t)a1 << 0x20;                                   // 0x0055a160: dsll32 $a1, $a1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0055a164: dsra32 $v0, $v0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x0055a168: dsra32 $a1, $a1, 0
    v0 = v0 << 0x10;  // 64-bit                                 // 0x0055a16c: dsll $v0, $v0, 0x10
    v0 = a1 | v0;                                               // 0x0055a170: or $v0, $a1, $v0
    g_70000040 = v0;  // Global at 0x70000040                   // 0x0055a174: sd $v0, 0x40($at)
    at = 0x7000 << 16;                                          // 0x0055a178: lui $at, 0x7000
    func_00193e90();  // 193e90                                 // 0x0055a17c: jal 0x193e90
    g_70000048 = v1;  // Global at 0x70000048                   // 0x0055a180: sd $v1, 0x48($at)
label_0x55a184:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0055a184: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0055a188: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0055a18c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055a190: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055a194: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055a198: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055a19c: lq $s0, 0($sp)
    return;                                                     // 0x0055a1a0: jr $ra
    sp = sp + 0x70;                                             // 0x0055a1a4: addiu $sp, $sp, 0x70
}