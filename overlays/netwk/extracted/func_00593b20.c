void func_00593b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00593b20: addiu $sp, $sp, -0x70
    at = 0x29 << 16;                                            // 0x00593b24: lui $at, 0x29
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00593b28: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00593b2c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00593b30: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00593b34: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00593b38: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00593b3c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00593b40: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00593b44: sq $s0, 0($sp)
    v1 = g_00290364;  // Global at 0x00290364                   // 0x00593b48: lw $v1, 0x364($at)
    if (v1 != 0) goto label_0x593cf4;                           // 0x00593b4c: bnez $v1, 0x593cf4
    s4 = a1;                                                    // 0x00593b50: move $s4, $a1
    at = 0x29 << 16;                                            // 0x00593b54: lui $at, 0x29
    v0 = 0x1000;                                                // 0x00593b58: addiu $v0, $zero, 0x1000
    a0 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x00593b5c: lw $a0, -0x84($at)
    v1 = v0 - a0;                                               // 0x00593b60: subu $v1, $v0, $a0
    if (v1 >= 0) goto label_0x593b74;                           // 0x00593b64: bgez $v1, 0x593b74
    v0 = v1 >> 1;                                               // 0x00593b68: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00593b6c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00593b70: sra $v0, $v0, 1
label_0x593b74:
    t1 = v0 << 4;                                               // 0x00593b74: sll $t1, $v0, 4
    at = 0x29 << 16;                                            // 0x00593b78: lui $at, 0x29
    v0 = g_0028ff80;  // Global at 0x0028ff80                   // 0x00593b7c: lw $v0, -0x80($at)
    v1 = 0x1000;                                                // 0x00593b80: addiu $v1, $zero, 0x1000
    v1 = v1 - v0;                                               // 0x00593b84: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x593b98;                           // 0x00593b88: bgez $v1, 0x593b98
    v0 = v1 >> 1;                                               // 0x00593b8c: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00593b90: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00593b94: sra $v0, $v0, 1
label_0x593b98:
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00593b98: mtc1 $a0, $f1
    t0 = v0 << 4;                                               // 0x00593b9c: sll $t0, $v0, 4
    v0 = 0x4420 << 16;                                          // 0x00593ba0: lui $v0, 0x4420
    a1 = *(int16_t*)((s5) + 2);                                 // 0x00593ba4: lh $a1, 2($s5)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00593ba8: cvt.s.w $f1, $f1
    v1 = *(int16_t*)((s5) + 6);                                 // 0x00593bac: lh $v1, 6($s5)
    a3 = *(int16_t*)(s5);                                       // 0x00593bb0: lh $a3, 0($s5)
    a2 = 0x4180 << 16;                                          // 0x00593bb4: lui $a2, 0x4180
    a0 = *(int16_t*)((s5) + 4);                                 // 0x00593bb8: lh $a0, 4($s5)
    at = 0x29 << 16;                                            // 0x00593bbc: lui $at, 0x29
    s2 = a1 << 4;                                               // 0x00593bc0: sll $s2, $a1, 4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00593bc4: mtc1 $v0, $f0
    /* nop */                                                   // 0x00593bc8: nop 
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x00593bcc: div.s $f2, $f1, $f0
    v0 = g_0028ff74;  // Global at 0x0028ff74                   // 0x00593bd0: lw $v0, -0x8c($at)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x00593bd4: mtc1 $a3, $f0
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x00593bd8: mtc1 $a2, $f1
    /* nop */                                                   // 0x00593bdc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00593be0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x00593be4: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00593be8: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00593bec: cvt.w.s $f0, $f0
    s3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00593bf0: mfc1 $s3, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00593bf4: mtc1 $a0, $f0
    /* nop */                                                   // 0x00593bf8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00593bfc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x00593c00: mul.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00593c04: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00593c08: cvt.w.s $f0, $f0
    s1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00593c0c: mfc1 $s1, $f0
    if (v0 != 0) goto label_0x593c20;                           // 0x00593c10: bnez $v0, 0x593c20
    s0 = v1 << 4;                                               // 0x00593c14: sll $s0, $v1, 4
    s2 = s2 >> 1;                                               // 0x00593c18: sra $s2, $s2, 1
    s0 = s0 >> 1;                                               // 0x00593c1c: sra $s0, $s0, 1
label_0x593c20:
    a0 = 0x5e << 16;                                            // 0x00593c20: lui $a0, 0x5e
    s3 = s3 + t1;                                               // 0x00593c24: addu $s3, $s3, $t1
    s1 = s1 + t1;                                               // 0x00593c28: addu $s1, $s1, $t1
    s2 = s2 + t0;                                               // 0x00593c2c: addu $s2, $s2, $t0
    s0 = s0 + t0;                                               // 0x00593c30: addu $s0, $s0, $t0
    a0 = 0x005e5660;  // a0 + 0x5660                            // 0x00593c34: addiu $a0, $a0, 0x5660
    a1 = 0x7000 << 16;                                          // 0x00593c38: lui $a1, 0x7000
    func_001899f8();  // 1899f8                                 // 0x00593c3c: jal 0x1899f8
    a2 = 3;                                                     // 0x00593c40: addiu $a2, $zero, 3
    a0 = *(int32_t*)((s5) + 8);                                 // 0x00593c44: lw $a0, 8($s5)
    func_001989a0();  // 1989a0                                 // 0x00593c48: jal 0x1989a0
    a1 = 1;                                                     // 0x00593c4c: addiu $a1, $zero, 1
    v1 = (int64_t)s4 << 0x20;                                   // 0x00593c50: dsll32 $v1, $s4, 0
    a1 = (int64_t)s3 << 0x20;                                   // 0x00593c54: dsll32 $a1, $s3, 0
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x00593c58: dsrl32 $v1, $v1, 0
    a0 = (int64_t)s1 << 0x20;                                   // 0x00593c5c: dsll32 $a0, $s1, 0
    a2 = (int64_t)v1 << 0x20;                                   // 0x00593c60: dsll32 $a2, $v1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x00593c64: dsra32 $a1, $a1, 0
    v1 = (int64_t)s2 << 0x20;                                   // 0x00593c68: dsll32 $v1, $s2, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x00593c6c: dsra32 $a0, $a0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x00593c70: dsra32 $v1, $v1, 0
    at = 0x7000 << 16;                                          // 0x00593c74: lui $at, 0x7000
    v1 = v1 << 0x10;  // 64-bit                                 // 0x00593c78: dsll $v1, $v1, 0x10
    a1 = a1 | v1;                                               // 0x00593c7c: or $a1, $a1, $v1
    v1 = (int64_t)s0 << 0x20;                                   // 0x00593c80: dsll32 $v1, $s0, 0
    a1 = a2 | a1;                                               // 0x00593c84: or $a1, $a2, $a1
    v1 = (int64_t)v1 >> 0x20;                                   // 0x00593c88: dsra32 $v1, $v1, 0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x00593c8c: dsll $v1, $v1, 0x10
    v1 = a0 | v1;                                               // 0x00593c90: or $v1, $a0, $v1
    a0 = (unsigned)v0 >> 0x10;                                  // 0x00593c94: srl $a0, $v0, 0x10
    v1 = a2 | v1;                                               // 0x00593c98: or $v1, $a2, $v1
    a3 = a0 & 0xff;                                             // 0x00593c9c: andi $a3, $a0, 0xff
    a2 = (unsigned)v0 >> 8;                                     // 0x00593ca0: srl $a2, $v0, 8
    a0 = v0 & 0xff;                                             // 0x00593ca4: andi $a0, $v0, 0xff
    a2 = a2 & 0xff;                                             // 0x00593ca8: andi $a2, $a2, 0xff
    a2 = a2 << 8;  // 64-bit                                    // 0x00593cac: dsll $a2, $a2, 8
    v0 = (unsigned)v0 >> 0x18;                                  // 0x00593cb0: srl $v0, $v0, 0x18
    v0 = v0 & 0xff;                                             // 0x00593cb4: andi $v0, $v0, 0xff
    a0 = a0 << 0x10;  // 64-bit                                 // 0x00593cb8: dsll $a0, $a0, 0x10
    a2 = a3 | a2;                                               // 0x00593cbc: or $a2, $a3, $a2
    v0 = v0 << 0x18;  // 64-bit                                 // 0x00593cc0: dsll $v0, $v0, 0x18
    a0 = a0 | a2;                                               // 0x00593cc4: or $a0, $a0, $a2
    a2 = v0 | a0;                                               // 0x00593cc8: or $a2, $v0, $a0
    v0 = 1;                                                     // 0x00593ccc: addiu $v0, $zero, 1
    a0 = 0x7000 << 16;                                          // 0x00593cd0: lui $a0, 0x7000
    v0 = (int64_t)v0 << 0x20;                                   // 0x00593cd4: dsll32 $v0, $v0, 0
    v0 = a2 | v0;                                               // 0x00593cd8: or $v0, $a2, $v0
    g_70000028 = v0;  // Global at 0x70000028                   // 0x00593cdc: sd $v0, 0x28($at)
    at = 0x7000 << 16;                                          // 0x00593ce0: lui $at, 0x7000
    g_70000030 = a1;  // Global at 0x70000030                   // 0x00593ce4: sd $a1, 0x30($at)
    at = 0x7000 << 16;                                          // 0x00593ce8: lui $at, 0x7000
    func_00193e90();  // 193e90                                 // 0x00593cec: jal 0x193e90
    g_70000038 = v1;  // Global at 0x70000038                   // 0x00593cf0: sd $v1, 0x38($at)
label_0x593cf4:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00593cf4: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00593cf8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00593cfc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00593d00: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00593d04: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00593d08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00593d0c: lq $s0, 0($sp)
    return;                                                     // 0x00593d10: jr $ra
    sp = sp + 0x70;                                             // 0x00593d14: addiu $sp, $sp, 0x70
}