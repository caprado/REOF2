void func_00593d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00593d20: addiu $sp, $sp, -0x20
    at = 0x29 << 16;                                            // 0x00593d24: lui $at, 0x29
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00593d28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00593d2c: sq $s0, 0($sp)
    v0 = g_00290364;  // Global at 0x00290364                   // 0x00593d30: lw $v0, 0x364($at)
    if (v0 == 0) goto label_0x593d44;                           // 0x00593d34: beqz $v0, 0x593d44
    s0 = a0;                                                    // 0x00593d38: move $s0, $a0
    goto label_0x594018;                                        // 0x00593d3c: b 0x594018
    v0 = 1;                                                     // 0x00593d40: addiu $v0, $zero, 1
label_0x593d44:
    a0 = 0x5e << 16;                                            // 0x00593d44: lui $a0, 0x5e
    a1 = 0x7000 << 16;                                          // 0x00593d48: lui $a1, 0x7000
    a0 = 0x005e56a0;  // a0 + 0x56a0                            // 0x00593d4c: addiu $a0, $a0, 0x56a0
    func_001899f8();  // 1899f8                                 // 0x00593d50: jal 0x1899f8
    a2 = 3;                                                     // 0x00593d54: addiu $a2, $zero, 3
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x00593d58: lw $a0, 0xc($s0)
    func_001989a0();  // 1989a0                                 // 0x00593d5c: jal 0x1989a0
    a1 = 1;                                                     // 0x00593d60: addiu $a1, $zero, 1
    a0 = (unsigned)v0 >> 0x10;                                  // 0x00593d64: srl $a0, $v0, 0x10
    v1 = (unsigned)v0 >> 8;                                     // 0x00593d68: srl $v1, $v0, 8
    a1 = a0 & 0xff;                                             // 0x00593d6c: andi $a1, $a0, 0xff
    v1 = v1 & 0xff;                                             // 0x00593d70: andi $v1, $v1, 0xff
    a0 = v1 << 8;  // 64-bit                                    // 0x00593d74: dsll $a0, $v1, 8
    at = 0x7000 << 16;                                          // 0x00593d78: lui $at, 0x7000
    v1 = v0 & 0xff;                                             // 0x00593d7c: andi $v1, $v0, 0xff
    a0 = a1 | a0;                                               // 0x00593d80: or $a0, $a1, $a0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x00593d84: dsll $v1, $v1, 0x10
    v0 = (unsigned)v0 >> 0x18;                                  // 0x00593d88: srl $v0, $v0, 0x18
    a1 = v1 | a0;                                               // 0x00593d8c: or $a1, $v1, $a0
    v1 = v0 & 0xff;                                             // 0x00593d90: andi $v1, $v0, 0xff
    a0 = v1 << 0x18;  // 64-bit                                 // 0x00593d94: dsll $a0, $v1, 0x18
    v0 = 1;                                                     // 0x00593d98: addiu $v0, $zero, 1
    v1 = (int64_t)v0 << 0x20;                                   // 0x00593d9c: dsll32 $v1, $v0, 0
    a0 = a0 | a1;                                               // 0x00593da0: or $a0, $a0, $a1
    v1 = a0 | v1;                                               // 0x00593da4: or $v1, $a0, $v1
    v0 = 0x1000;                                                // 0x00593da8: addiu $v0, $zero, 0x1000
    g_70000028 = v1;  // Global at 0x70000028                   // 0x00593dac: sd $v1, 0x28($at)
    at = 0x29 << 16;                                            // 0x00593db0: lui $at, 0x29
    a0 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x00593db4: lw $a0, -0x84($at)
    v1 = v0 - a0;                                               // 0x00593db8: subu $v1, $v0, $a0
    if (v1 >= 0) goto label_0x593dcc;                           // 0x00593dbc: bgez $v1, 0x593dcc
    v0 = v1 >> 1;                                               // 0x00593dc0: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00593dc4: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00593dc8: sra $v0, $v0, 1
label_0x593dcc:
    t3 = v0 << 4;                                               // 0x00593dcc: sll $t3, $v0, 4
    at = 0x29 << 16;                                            // 0x00593dd0: lui $at, 0x29
    v0 = g_0028ff80;  // Global at 0x0028ff80                   // 0x00593dd4: lw $v0, -0x80($at)
    v1 = 0x1000;                                                // 0x00593dd8: addiu $v1, $zero, 0x1000
    v1 = v1 - v0;                                               // 0x00593ddc: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x593df0;                           // 0x00593de0: bgez $v1, 0x593df0
    v0 = v1 >> 1;                                               // 0x00593de4: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00593de8: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00593dec: sra $v0, $v0, 1
label_0x593df0:
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00593df0: mtc1 $a0, $f1
    t2 = v0 << 4;                                               // 0x00593df4: sll $t2, $v0, 4
    v0 = 0x4420 << 16;                                          // 0x00593df8: lui $v0, 0x4420
    t0 = 0x4180 << 16;                                          // 0x00593dfc: lui $t0, 0x4180
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00593e00: cvt.s.w $f1, $f1
    a3 = *(int16_t*)((s0) + 2);                                 // 0x00593e04: lh $a3, 2($s0)
    at = 0x29 << 16;                                            // 0x00593e08: lui $at, 0x29
    a0 = *(int16_t*)((s0) + 6);                                 // 0x00593e0c: lh $a0, 6($s0)
    t1 = *(int16_t*)(s0);                                       // 0x00593e10: lh $t1, 0($s0)
    a2 = *(int16_t*)((s0) + 4);                                 // 0x00593e14: lh $a2, 4($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00593e18: lh $v1, 8($s0)
    a1 = g_0028ff74;  // Global at 0x0028ff74                   // 0x00593e1c: lw $a1, -0x8c($at)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00593e20: mtc1 $v0, $f0
    t4 = a3 << 4;                                               // 0x00593e24: sll $t4, $a3, 4
    FPU_F2 = t0;  // move to FPU (bit copy)                     // 0x00593e28: mtc1 $t0, $f2
    a0 = a0 << 4;                                               // 0x00593e2c: sll $a0, $a0, 4
    FPU_F3 = FPU_F1 / FPU_F0;                                   // 0x00593e30: div.s $f3, $f1, $f0
    v0 = *(int16_t*)((s0) + 0xa);                               // 0x00593e34: lh $v0, 0xa($s0)
    FPU_F0 = t1;  // move to FPU (bit copy)                     // 0x00593e38: mtc1 $t1, $f0
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x00593e3c: mtc1 $a2, $f1
    /* nop */                                                   // 0x00593e40: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00593e44: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F3;                                   // 0x00593e48: mul.s $f0, $f0, $f3
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x00593e4c: mul.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00593e50: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00593e54: mfc1 $a3, $f0
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00593e58: cvt.s.w $f1, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00593e5c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00593e60: nop 
    FPU_F1 = FPU_F1 * FPU_F3;                                   // 0x00593e64: mul.s $f1, $f1, $f3
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00593e68: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F3;                                   // 0x00593e6c: mul.s $f0, $f0, $f3
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00593e70: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x00593e74: mul.s $f0, $f2, $f0
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00593e78: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00593e7c: cvt.w.s $f0, $f0
    t1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00593e80: mfc1 $t1, $f1
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00593e84: mfc1 $v1, $f0
    if (a1 != 0) goto label_0x593e9c;                           // 0x00593e88: bnez $a1, 0x593e9c
    v0 = v0 << 4;                                               // 0x00593e8c: sll $v0, $v0, 4
    t4 = t4 >> 1;                                               // 0x00593e90: sra $t4, $t4, 1
    a0 = a0 >> 1;                                               // 0x00593e94: sra $a0, $a0, 1
    v0 = v0 >> 1;                                               // 0x00593e98: sra $v0, $v0, 1
label_0x593e9c:
    at = 0x29 << 16;                                            // 0x00593e9c: lui $at, 0x29
    a1 = 0x4f00 << 16;                                          // 0x00593ea0: lui $a1, 0x4f00
    FPU_F1 = *(float*)((at) + -0x4c);  // Load float            // 0x00593ea4: lwc1 $f1, -0x4c($at)
    a3 = a3 + t3;                                               // 0x00593ea8: addu $a3, $a3, $t3
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00593eac: mtc1 $a1, $f0
    t4 = t4 + t2;                                               // 0x00593eb0: addu $t4, $t4, $t2
    t1 = t1 + t3;                                               // 0x00593eb4: addu $t1, $t1, $t3
    v1 = v1 + t3;                                               // 0x00593eb8: addu $v1, $v1, $t3
    a0 = a0 + t2;                                               // 0x00593ebc: addu $a0, $a0, $t2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00593ec0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x593edc;                          // 0x00593ec4: bc1t 0x593edc
    v0 = v0 + t2;                                               // 0x00593ec8: addu $v0, $v0, $t2
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00593ecc: cvt.w.s $f1, $f1
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00593ed0: mfc1 $a2, $f1
    goto label_0x593ef8;                                        // 0x00593ed4: b 0x593ef8
    a1 = (int64_t)a2 << 0x20;                                   // 0x00593ed8: dsll32 $a1, $a2, 0
label_0x593edc:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00593edc: sub.s $f1, $f1, $f0
    a1 = 0x8000 << 16;                                          // 0x00593ee0: lui $a1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00593ee4: cvt.w.s $f1, $f1
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00593ee8: mfc1 $a2, $f1
    /* nop */                                                   // 0x00593eec: nop 
    a2 = a2 | a1;                                               // 0x00593ef0: or $a2, $a2, $a1
    a1 = (int64_t)a2 << 0x20;                                   // 0x00593ef4: dsll32 $a1, $a2, 0
label_0x593ef8:
    a3 = (int64_t)a3 << 0x20;                                   // 0x00593ef8: dsll32 $a3, $a3, 0
    a1 = (uint64_t)a1 >> 0x20;                                  // 0x00593efc: dsrl32 $a1, $a1, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x00593f00: dsra32 $a3, $a3, 0
    t0 = (int64_t)a1 << 0x20;                                   // 0x00593f04: dsll32 $t0, $a1, 0
    at = 0x7000 << 16;                                          // 0x00593f08: lui $at, 0x7000
    a1 = (int64_t)t4 << 0x20;                                   // 0x00593f0c: dsll32 $a1, $t4, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x00593f10: dsra32 $a1, $a1, 0
    a2 = a1 << 0x10;  // 64-bit                                 // 0x00593f14: dsll $a2, $a1, 0x10
    a2 = a3 | a2;                                               // 0x00593f18: or $a2, $a3, $a2
    a1 = 0x4f00 << 16;                                          // 0x00593f1c: lui $a1, 0x4f00
    a2 = t0 | a2;                                               // 0x00593f20: or $a2, $t0, $a2
    g_70000030 = a2;  // Global at 0x70000030                   // 0x00593f24: sd $a2, 0x30($at)
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00593f28: mtc1 $a1, $f0
    at = 0x29 << 16;                                            // 0x00593f2c: lui $at, 0x29
    FPU_F1 = *(float*)((at) + -0x4c);  // Load float            // 0x00593f30: lwc1 $f1, -0x4c($at)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00593f34: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x593f50;                          // 0x00593f38: bc1t 0x593f50
    /* nop */                                                   // 0x00593f3c: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00593f40: cvt.w.s $f1, $f1
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00593f44: mfc1 $a2, $f1
    goto label_0x593f6c;                                        // 0x00593f48: b 0x593f6c
    a1 = (int64_t)a2 << 0x20;                                   // 0x00593f4c: dsll32 $a1, $a2, 0
label_0x593f50:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00593f50: sub.s $f1, $f1, $f0
    a1 = 0x8000 << 16;                                          // 0x00593f54: lui $a1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00593f58: cvt.w.s $f1, $f1
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00593f5c: mfc1 $a2, $f1
    /* nop */                                                   // 0x00593f60: nop 
    a2 = a2 | a1;                                               // 0x00593f64: or $a2, $a2, $a1
    a1 = (int64_t)a2 << 0x20;                                   // 0x00593f68: dsll32 $a1, $a2, 0
label_0x593f6c:
    a0 = (int64_t)a0 << 0x20;                                   // 0x00593f6c: dsll32 $a0, $a0, 0
    a1 = (uint64_t)a1 >> 0x20;                                  // 0x00593f70: dsrl32 $a1, $a1, 0
    a2 = (int64_t)t1 << 0x20;                                   // 0x00593f74: dsll32 $a2, $t1, 0
    a3 = (int64_t)a1 << 0x20;                                   // 0x00593f78: dsll32 $a3, $a1, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x00593f7c: dsra32 $a0, $a0, 0
    a1 = a0 << 0x10;  // 64-bit                                 // 0x00593f80: dsll $a1, $a0, 0x10
    a2 = (int64_t)a2 >> 0x20;                                   // 0x00593f84: dsra32 $a2, $a2, 0
    a1 = a2 | a1;                                               // 0x00593f88: or $a1, $a2, $a1
    a0 = 0x4f00 << 16;                                          // 0x00593f8c: lui $a0, 0x4f00
    a1 = a3 | a1;                                               // 0x00593f90: or $a1, $a3, $a1
    at = 0x7000 << 16;                                          // 0x00593f94: lui $at, 0x7000
    g_70000038 = a1;  // Global at 0x70000038                   // 0x00593f98: sd $a1, 0x38($at)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00593f9c: mtc1 $a0, $f0
    at = 0x29 << 16;                                            // 0x00593fa0: lui $at, 0x29
    FPU_F1 = *(float*)((at) + -0x4c);  // Load float            // 0x00593fa4: lwc1 $f1, -0x4c($at)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00593fa8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x593fc4;                          // 0x00593fac: bc1t 0x593fc4
    /* nop */                                                   // 0x00593fb0: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00593fb4: cvt.w.s $f1, $f1
    a1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00593fb8: mfc1 $a1, $f1
    goto label_0x593fe0;                                        // 0x00593fbc: b 0x593fe0
    v0 = (int64_t)v0 << 0x20;                                   // 0x00593fc0: dsll32 $v0, $v0, 0
label_0x593fc4:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00593fc4: sub.s $f1, $f1, $f0
    a0 = 0x8000 << 16;                                          // 0x00593fc8: lui $a0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00593fcc: cvt.w.s $f1, $f1
    a1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00593fd0: mfc1 $a1, $f1
    /* nop */                                                   // 0x00593fd4: nop 
    a1 = a1 | a0;                                               // 0x00593fd8: or $a1, $a1, $a0
    v0 = (int64_t)v0 << 0x20;                                   // 0x00593fdc: dsll32 $v0, $v0, 0
label_0x593fe0:
    a0 = (int64_t)a1 << 0x20;                                   // 0x00593fe0: dsll32 $a0, $a1, 0
    v1 = (int64_t)v1 << 0x20;                                   // 0x00593fe4: dsll32 $v1, $v1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00593fe8: dsra32 $v0, $v0, 0
    a0 = (uint64_t)a0 >> 0x20;                                  // 0x00593fec: dsrl32 $a0, $a0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x00593ff0: dsra32 $v1, $v1, 0
    v0 = v0 << 0x10;  // 64-bit                                 // 0x00593ff4: dsll $v0, $v0, 0x10
    a1 = (int64_t)a0 << 0x20;                                   // 0x00593ff8: dsll32 $a1, $a0, 0
    v0 = v1 | v0;                                               // 0x00593ffc: or $v0, $v1, $v0
    at = 0x7000 << 16;                                          // 0x00594000: lui $at, 0x7000
    v0 = a1 | v0;                                               // 0x00594004: or $v0, $a1, $v0
    a0 = 0x7000 << 16;                                          // 0x00594008: lui $a0, 0x7000
    func_00193e90();  // 193e90                                 // 0x0059400c: jal 0x193e90
    g_70000040 = v0;  // Global at 0x70000040                   // 0x00594010: sd $v0, 0x40($at)
    v0 = 1;                                                     // 0x00594014: addiu $v0, $zero, 1
label_0x594018:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00594018: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059401c: lq $s0, 0($sp)
    return;                                                     // 0x00594020: jr $ra
    sp = sp + 0x20;                                             // 0x00594024: addiu $sp, $sp, 0x20
}