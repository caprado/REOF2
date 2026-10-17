void func_006c6dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1b0;                                           // 0x006c6dd0: addiu $sp, $sp, -0x1b0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c6dd4: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x006c6dd8: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x006c6ddc: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x006c6de0: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x006c6de4: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006c6de8: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006c6dec: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006c6df0: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006c6df4: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006c6df8: sq $s0, 0x10($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x006c6dfc: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006c6e00: swc1 $f21, 4($sp)
    func_001a09a0();  // 1a09a0                                 // 0x006c6e04: jal 0x1a09a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006c6e08: swc1 $f20, 0($sp)
    func_001aefc0();  // 1aefc0                                 // 0x006c6e0c: jal 0x1aefc0
    /* nop */                                                   // 0x006c6e10: nop 
    a0 = 0xd;                                                   // 0x006c6e14: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x006c6e18: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c6e1c: move $a1, $zero
    a0 = 0x5f;                                                  // 0x006c6e20: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x006c6e24: jal 0x1aefd0
    a1 = 5;                                                     // 0x006c6e28: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x006c6e2c: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x006c6e30: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c6e34: move $a1, $zero
    a0 = 4;                                                     // 0x006c6e38: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x006c6e3c: jal 0x1aea70
    a1 = 5;                                                     // 0x006c6e40: addiu $a1, $zero, 5
    a0 = 0x6c;                                                  // 0x006c6e44: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006c6e48: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c6e4c: move $a1, $zero
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c6e50: lw $v1, -0x5ec8($gp)
    v0 = 0x3f80 << 16;                                          // 0x006c6e54: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c6e58: mtc1 $v0, $f0
    FPU_F20 = *(float*)((v1) + 0x6c);  // Load float            // 0x006c6e5c: lwc1 $f20, 0x6c($v1)
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x006c6e60: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x6c6e70;                         // 0x006c6e64: bc1f 0x6c6e70
    /* nop */                                                   // 0x006c6e68: nop 
    FPU_F20 = FPU_F0;                                           // 0x006c6e6c: mov.s $f20, $f0
label_0x6c6e70:
    *(uint16_t*)((sp) + 0x180) = 0;                             // 0x006c6e70: sh $zero, 0x180($sp)
    s2 = sp + 0x182;                                            // 0x006c6e74: addiu $s2, $sp, 0x182
    a1 = 0xe0;                                                  // 0x006c6e78: addiu $a1, $zero, 0xe0
    at = 0x29 << 16;                                            // 0x006c6e7c: lui $at, 0x29
    *(uint16_t*)(s2) = a1;                                      // 0x006c6e80: sh $a1, 0($s2)
    s1 = sp + 0x184;                                            // 0x006c6e84: addiu $s1, $sp, 0x184
    v1 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x006c6e88: lw $v1, -0x84($at)
    s0 = sp + 0x186;                                            // 0x006c6e8c: addiu $s0, $sp, 0x186
    v0 = 0xa0c0 << 16;                                          // 0x006c6e90: lui $v0, 0xa0c0
    a0 = sp + 0x180;                                            // 0x006c6e94: addiu $a0, $sp, 0x180
    *(uint16_t*)(s1) = v1;                                      // 0x006c6e98: sh $v1, 0($s1)
    *(uint16_t*)(s0) = a1;                                      // 0x006c6e9c: sh $a1, 0($s0)
    func_00194000();  // 194000                                 // 0x006c6ea0: jal 0x194000
    *(uint32_t*)((sp) + 0x188) = v0;                            // 0x006c6ea4: sw $v0, 0x188($sp)
    at = 0x29 << 16;                                            // 0x006c6ea8: lui $at, 0x29
    v0 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x006c6eac: lw $v0, -0x84($at)
    if (v0 >= 0) goto label_0x6c6ec0;                           // 0x006c6eb0: bgez $v0, 0x6c6ec0
    v1 = v0 >> 1;                                               // 0x006c6eb4: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x006c6eb8: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x006c6ebc: sra $v1, $v0, 1
label_0x6c6ec0:
    *(uint16_t*)((sp) + 0x180) = v1;                            // 0x006c6ec0: sh $v1, 0x180($sp)
    v0 = 0x1c0;                                                 // 0x006c6ec4: addiu $v0, $zero, 0x1c0
    *(uint16_t*)(s2) = 0;                                       // 0x006c6ec8: sh $zero, 0($s2)
    a0 = sp + 0x180;                                            // 0x006c6ecc: addiu $a0, $sp, 0x180
    *(uint16_t*)(s1) = v1;                                      // 0x006c6ed0: sh $v1, 0($s1)
    func_00194000();  // 194000                                 // 0x006c6ed4: jal 0x194000
    *(uint16_t*)(s0) = v0;                                      // 0x006c6ed8: sh $v0, 0($s0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c6edc: lw $v0, -0x5ec8($gp)
    a3 = 0x140;                                                 // 0x006c6ee0: addiu $a3, $zero, 0x140
    v1 = 0xe0;                                                  // 0x006c6ee4: addiu $v1, $zero, 0xe0
    *(uint8_t*)((v0) + 0xd8) = 0;                               // 0x006c6ee8: sb $zero, 0xd8($v0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c6eec: lw $v0, -0x5ec8($gp)
    *(uint8_t*)((v0) + 0xf8) = 0;                               // 0x006c6ef0: sb $zero, 0xf8($v0)
    t1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c6ef4: lw $t1, -0x5ec8($gp)
    t0 = *(int16_t*)((t1) + 0x2c);                              // 0x006c6ef8: lh $t0, 0x2c($t1)
    FPU_F3 = *(float*)((t1) + 0x6c);  // Load float             // 0x006c6efc: lwc1 $f3, 0x6c($t1)
    a2 = *(int16_t*)((t1) + 0x16);                              // 0x006c6f00: lh $a2, 0x16($t1)
    FPU_F0 = *(float*)((t1) + 0x20);  // Load float             // 0x006c6f04: lwc1 $f0, 0x20($t1)
    a1 = *(int16_t*)((t1) + 0x2e);                              // 0x006c6f08: lh $a1, 0x2e($t1)
    FPU_F12 = *(float*)((t1) + 0x1c);  // Load float            // 0x006c6f0c: lwc1 $f12, 0x1c($t1)
    v0 = *(int16_t*)((t1) + 0x18);                              // 0x006c6f10: lh $v0, 0x18($t1)
    a0 = *(uint8_t*)((t1) + 0x14);                              // 0x006c6f14: lbu $a0, 0x14($t1)
    FPU_F2 = t0;  // move to FPU (bit copy)                     // 0x006c6f18: mtc1 $t0, $f2
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x006c6f1c: mtc1 $a2, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006c6f20: cvt.s.w $f2, $f2
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006c6f24: cvt.s.w $f1, $f1
    FPU_F2 = FPU_F2 * FPU_F3;                                   // 0x006c6f28: mul.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 * FPU_F3;                                   // 0x006c6f2c: mul.s $f1, $f1, $f3
    FPU_F2 = (int32_t)FPU_F2;  // float -> int                  // 0x006c6f30: cvt.w.s $f2, $f2
    a2 = FPU_F2;  // move from FPU (bit copy)                   // 0x006c6f34: mfc1 $a2, $f2
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006c6f38: cvt.w.s $f1, $f1
    a3 = a3 - a2;                                               // 0x006c6f3c: subu $a3, $a3, $a2
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x006c6f40: mfc1 $a2, $f1
    FPU_F13 = FPU_F0 * FPU_F3;                                  // 0x006c6f44: mul.s $f13, $f0, $f3
    s4 = a3 - a2;                                               // 0x006c6f48: subu $s4, $a3, $a2
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x006c6f4c: mtc1 $a1, $f1
    /* nop */                                                   // 0x006c6f50: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006c6f54: cvt.s.w $f1, $f1
    a1 = s4;                                                    // 0x006c6f58: move $a1, $s4
    FPU_F1 = FPU_F1 * FPU_F3;                                   // 0x006c6f5c: mul.s $f1, $f1, $f3
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006c6f60: cvt.w.s $f1, $f1
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x006c6f64: mfc1 $a2, $f1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006c6f68: mtc1 $v0, $f1
    v1 = v1 - a2;                                               // 0x006c6f6c: subu $v1, $v1, $a2
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006c6f70: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 * FPU_F3;                                   // 0x006c6f74: mul.s $f1, $f1, $f3
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x006c6f78: cvt.w.s $f0, $f1
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c6f7c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c6f80: nop 
    s3 = v1 - v0;                                               // 0x006c6f84: subu $s3, $v1, $v0
    func_006b6b00();  // 6b6b00                                 // 0x006c6f88: jal 0x6b6b00
    a2 = s3;                                                    // 0x006c6f8c: move $a2, $s3
    func_006b8590();  // 6b8590                                 // 0x006c6f90: jal 0x6b8590
    /* nop */                                                   // 0x006c6f94: nop 
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c6f98: lw $v0, -0x5ec8($gp)
    a1 = s4;                                                    // 0x006c6f9c: move $a1, $s4
    a2 = s3;                                                    // 0x006c6fa0: move $a2, $s3
    FPU_F1 = *(float*)((v0) + 0x20);  // Load float             // 0x006c6fa4: lwc1 $f1, 0x20($v0)
    a0 = *(uint8_t*)((v0) + 0x14);                              // 0x006c6fa8: lbu $a0, 0x14($v0)
    FPU_F0 = *(float*)((v0) + 0x6c);  // Load float             // 0x006c6fac: lwc1 $f0, 0x6c($v0)
    FPU_F12 = *(float*)((v0) + 0x1c);  // Load float            // 0x006c6fb0: lwc1 $f12, 0x1c($v0)
    func_006b74f0();  // 6b74f0                                 // 0x006c6fb4: jal 0x6b74f0
    FPU_F13 = FPU_F1 * FPU_F0;                                  // 0x006c6fb8: mul.s $f13, $f1, $f0
    func_001a09a0();  // 1a09a0                                 // 0x006c6fbc: jal 0x1a09a0
    /* nop */                                                   // 0x006c6fc0: nop 
    func_001aefc0();  // 1aefc0                                 // 0x006c6fc4: jal 0x1aefc0
    /* nop */                                                   // 0x006c6fc8: nop 
    a0 = 0xd;                                                   // 0x006c6fcc: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x006c6fd0: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c6fd4: move $a1, $zero
    a0 = 0x5f;                                                  // 0x006c6fd8: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x006c6fdc: jal 0x1aefd0
    a1 = 5;                                                     // 0x006c6fe0: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x006c6fe4: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x006c6fe8: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c6fec: move $a1, $zero
    a0 = 4;                                                     // 0x006c6ff0: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x006c6ff4: jal 0x1aea70
    a1 = 5;                                                     // 0x006c6ff8: addiu $a1, $zero, 5
    a0 = 0x6c;                                                  // 0x006c6ffc: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006c7000: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c7004: move $a1, $zero
    v0 = (int64_t)s3 << 0x30;                                   // 0x006c7008: dsll32 $v0, $s3, 0x10
    fp = (int64_t)s4 << 0x30;                                   // 0x006c700c: dsll32 $fp, $s4, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006c7010: dsra32 $v0, $v0, 0x10
    s2 = 0;                                                     // 0x006c7014: move $s2, $zero
    s5 = sp + 0x164;                                            // 0x006c7018: addiu $s5, $sp, 0x164
    s6 = sp + 0x166;                                            // 0x006c701c: addiu $s6, $sp, 0x166
    s0 = sp + 0x194;                                            // 0x006c7020: addiu $s0, $sp, 0x194
    fp = (int64_t)fp >> 0x30;                                   // 0x006c7024: dsra32 $fp, $fp, 0x10
    goto label_0x6c72c0;                                        // 0x006c7028: b 0x6c72c0
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x006c702c: sw $v0, 0xb0($sp)
label_0x6c7030:
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c7030: lw $v1, -0x5ec8($gp)
    v0 = 0xff;                                                  // 0x006c7034: addiu $v0, $zero, 0xff
    v1 = v1 + s2;                                               // 0x006c7038: addu $v1, $v1, $s2
    v1 = *(uint8_t*)((v1) + 0x128);                             // 0x006c703c: lbu $v1, 0x128($v1)
    if (v1 == v0) goto label_0x6c72cc;                          // 0x006c7040: beq $v1, $v0, 0x6c72cc
    v0 = 0x77 << 16;                                            // 0x006c7044: lui $v0, 0x77
    v1 = v1 << 3;                                               // 0x006c7048: sll $v1, $v1, 3
    v0 = 0x0076a720;  // v0 + -0x58e0                           // 0x006c704c: addiu $v0, $v0, -0x58e0
    s7 = v0 + v1;                                               // 0x006c7050: addu $s7, $v0, $v1
    v1 = *(uint8_t*)(s7);                                       // 0x006c7054: lbu $v1, 0($s7)
    v0 = v1 & 0x80;                                             // 0x006c7058: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x6c72bc;                           // 0x006c705c: beqz $v0, 0x6c72bc
    /* nop */                                                   // 0x006c7060: nop 
    v1 = v1 & 0x7f;                                             // 0x006c7064: andi $v1, $v1, 0x7f
    v0 = 0x0024a238;  // gp-0x6eb8                              // 0x006c7068: addiu $v0, $gp, -0x6eb8
    v1 = v0 + v1;                                               // 0x006c706c: addu $v1, $v0, $v1
    a0 = 4;                                                     // 0x006c7070: addiu $a0, $zero, 4
    v1 = *(uint8_t*)(v1);                                       // 0x006c7074: lbu $v1, 0($v1)
    v0 = 0x74 << 16;                                            // 0x006c7078: lui $v0, 0x74
    v0 = 0x0073f380;  // v0 + -0xc80                            // 0x006c707c: addiu $v0, $v0, -0xc80
    a1 = 5;                                                     // 0x006c7080: addiu $a1, $zero, 5
    v1 = v1 << 3;                                               // 0x006c7084: sll $v1, $v1, 3
    func_001aea70();  // 1aea70                                 // 0x006c7088: jal 0x1aea70
    s1 = v0 + v1;                                               // 0x006c708c: addu $s1, $v0, $v1
    v1 = *(int32_t*)(s1);                                       // 0x006c7090: lw $v1, 0($s1)
    v0 = 0x76 << 16;                                            // 0x006c7094: lui $v0, 0x76
    v0 = 0x00767250;  // v0 + 0x7250                            // 0x006c7098: addiu $v0, $v0, 0x7250
    a0 = 1;                                                     // 0x006c709c: addiu $a0, $zero, 1
    v1 = v1 << 2;                                               // 0x006c70a0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006c70a4: addu $v0, $v0, $v1
    func_0019d440();  // 19d440                                 // 0x006c70a8: jal 0x19d440
    a1 = v0 + 0x32d4;                                           // 0x006c70ac: addiu $a1, $v0, 0x32d4
    v1 = *(int32_t*)(s1);                                       // 0x006c70b0: lw $v1, 0($s1)
    v0 = 0x76 << 16;                                            // 0x006c70b4: lui $v0, 0x76
    v0 = 0x00767250;  // v0 + 0x7250                            // 0x006c70b8: addiu $v0, $v0, 0x7250
    v1 = v1 << 2;                                               // 0x006c70bc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006c70c0: addu $v0, $v0, $v1
    a1 = *(int32_t*)((v0) + 0x32d4);                            // 0x006c70c4: lw $a1, 0x32d4($v0)
    func_001aefd0();  // 1aefd0                                 // 0x006c70c8: jal 0x1aefd0
    a0 = 4;                                                     // 0x006c70cc: addiu $a0, $zero, 4
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x006c70d0: lbu $v0, 6($s1)
    v1 = 2;                                                     // 0x006c70d4: addiu $v1, $zero, 2
    *(uint16_t*)(s5) = v0;                                      // 0x006c70d8: sh $v0, 0($s5)
    v0 = *(uint8_t*)((s1) + 7);                                 // 0x006c70dc: lbu $v0, 7($s1)
    *(uint16_t*)(s6) = v0;                                      // 0x006c70e0: sh $v0, 0($s6)
    a0 = *(uint8_t*)((s1) + 4);                                 // 0x006c70e4: lbu $a0, 4($s1)
    v0 = sp + 0x16c;                                            // 0x006c70e8: addiu $v0, $sp, 0x16c
    *(uint16_t*)(v0) = a0;                                      // 0x006c70ec: sh $a0, 0($v0)
    a0 = *(uint8_t*)((s1) + 5);                                 // 0x006c70f0: lbu $a0, 5($s1)
    v0 = sp + 0x16e;                                            // 0x006c70f4: addiu $v0, $sp, 0x16e
    *(uint16_t*)(v0) = a0;                                      // 0x006c70f8: sh $a0, 0($v0)
    v0 = sp + 0x16c;                                            // 0x006c70fc: addiu $v0, $sp, 0x16c
    a0 = *(int16_t*)(v0);                                       // 0x006c7100: lh $a0, 0($v0)
    v0 = *(int16_t*)(s5);                                       // 0x006c7104: lh $v0, 0($s5)
    a0 = a0 + v0;                                               // 0x006c7108: addu $a0, $a0, $v0
    v0 = sp + 0x170;                                            // 0x006c710c: addiu $v0, $sp, 0x170
    *(uint16_t*)(v0) = a0;                                      // 0x006c7110: sh $a0, 0($v0)
    v0 = sp + 0x16e;                                            // 0x006c7114: addiu $v0, $sp, 0x16e
    a0 = *(int16_t*)(v0);                                       // 0x006c7118: lh $a0, 0($v0)
    v0 = *(int16_t*)(s6);                                       // 0x006c711c: lh $v0, 0($s6)
    a0 = a0 + v0;                                               // 0x006c7120: addu $a0, $a0, $v0
    v0 = sp + 0x172;                                            // 0x006c7124: addiu $v0, $sp, 0x172
    *(uint16_t*)(v0) = a0;                                      // 0x006c7128: sh $a0, 0($v0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c712c: lw $v0, -0x5ec8($gp)
    v0 = *(uint8_t*)((v0) + 2);                                 // 0x006c7130: lbu $v0, 2($v0)
    if (v0 != v1) goto label_0x6c7188;                          // 0x006c7134: bne $v0, $v1, 0x6c7188
    v1 = -1;                                                    // 0x006c7138: addiu $v1, $zero, -1
    v0 = *(int16_t*)(s5);                                       // 0x006c713c: lh $v0, 0($s5)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c7140: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c7144: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c7148: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c714c: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7150: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c7154: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c7158: nop 
    *(uint16_t*)(s5) = v0;                                      // 0x006c715c: sh $v0, 0($s5)
    v0 = *(int16_t*)(s6);                                       // 0x006c7160: lh $v0, 0($s6)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c7164: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c7168: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c716c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c7170: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7174: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c7178: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c717c: nop 
    *(uint16_t*)(s6) = v0;                                      // 0x006c7180: sh $v0, 0($s6)
    v1 = -1;                                                    // 0x006c7184: addiu $v1, $zero, -1
label_0x6c7188:
    v0 = sp + 0x168;                                            // 0x006c7188: addiu $v0, $sp, 0x168
    *(uint32_t*)(v0) = v1;                                      // 0x006c718c: sw $v1, 0($v0)
    a1 = *(int16_t*)((s7) + 4);                                 // 0x006c7190: lh $a1, 4($s7)
    a2 = *(int16_t*)((s7) + 6);                                 // 0x006c7194: lh $a2, 6($s7)
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c7198: lw $a0, -0x5ec8($gp)
    func_006b67a0();  // 6b67a0                                 // 0x006c719c: jal 0x6b67a0
    a3 = sp + 0x190;                                            // 0x006c71a0: addiu $a3, $sp, 0x190
    v1 = 1;                                                     // 0x006c71a4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c72bc;                          // 0x006c71a8: bne $v0, $v1, 0x6c72bc
    /* nop */                                                   // 0x006c71ac: nop 
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c71b0: lw $v0, -0x5ec8($gp)
    FPU_F1 = *(float*)((sp) + 0x190);  // Load float            // 0x006c71b4: lwc1 $f1, 0x190($sp)
    FPU_F0 = *(float*)((v0) + 0x6c);  // Load float             // 0x006c71b8: lwc1 $f0, 0x6c($v0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006c71bc: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x190) = FPU_F0;  // Store float           // 0x006c71c0: swc1 $f0, 0x190($sp)
    FPU_F0 = *(float*)((v0) + 0x6c);  // Load float             // 0x006c71c4: lwc1 $f0, 0x6c($v0)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x006c71c8: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006c71cc: mul.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006c71d0: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((sp) + 0x190);  // Load float            // 0x006c71d4: lwc1 $f0, 0x190($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c71d8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c71dc: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c71e0: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006c71e4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006c71e8: dsra32 $v0, $v0, 0x10
    v0 = v0 + fp;                                               // 0x006c71ec: addu $v0, $v0, $fp
    *(uint16_t*)((sp) + 0x160) = v0;                            // 0x006c71f0: sh $v0, 0x160($sp)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x006c71f4: lwc1 $f0, 0($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c71f8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c71fc: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c7200: nop 
    v1 = (int64_t)v0 << 0x30;                                   // 0x006c7204: dsll32 $v1, $v0, 0x10
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x006c7208: lw $v0, 0xb0($sp)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c720c: dsra32 $v1, $v1, 0x10
    v1 = v1 + v0;                                               // 0x006c7210: addu $v1, $v1, $v0
    v0 = sp + 0x162;                                            // 0x006c7214: addiu $v0, $sp, 0x162
    *(uint16_t*)(v0) = v1;                                      // 0x006c7218: sh $v1, 0($v0)
    v1 = *(int16_t*)(s5);                                       // 0x006c721c: lh $v1, 0($s5)
    if (v1 >= 0) goto label_0x6c7230;                           // 0x006c7220: bgez $v1, 0x6c7230
    v0 = v1 >> 1;                                               // 0x006c7224: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x006c7228: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x006c722c: sra $v0, $v0, 1
label_0x6c7230:
    v1 = (int64_t)v0 << 0x30;                                   // 0x006c7230: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((sp) + 0x160);                             // 0x006c7234: lh $v0, 0x160($sp)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c7238: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x006c723c: subu $v0, $v0, $v1
    *(uint16_t*)((sp) + 0x160) = v0;                            // 0x006c7240: sh $v0, 0x160($sp)
    v1 = *(int16_t*)(s6);                                       // 0x006c7244: lh $v1, 0($s6)
    if (v1 >= 0) goto label_0x6c7258;                           // 0x006c7248: bgez $v1, 0x6c7258
    v0 = v1 >> 1;                                               // 0x006c724c: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x006c7250: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x006c7254: sra $v0, $v0, 1
label_0x6c7258:
    v1 = (int64_t)v0 << 0x30;                                   // 0x006c7258: dsll32 $v1, $v0, 0x10
    v0 = sp + 0x162;                                            // 0x006c725c: addiu $v0, $sp, 0x162
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c7260: dsra32 $v1, $v1, 0x10
    v0 = *(int16_t*)(v0);                                       // 0x006c7264: lh $v0, 0($v0)
    v1 = v0 - v1;                                               // 0x006c7268: subu $v1, $v0, $v1
    v0 = sp + 0x162;                                            // 0x006c726c: addiu $v0, $sp, 0x162
    *(uint16_t*)(v0) = v1;                                      // 0x006c7270: sh $v1, 0($v0)
    v1 = *(int16_t*)((sp) + 0x160);                             // 0x006c7274: lh $v1, 0x160($sp)
    at = (v1 < 0x280) ? 1 : 0;                                  // 0x006c7278: slti $at, $v1, 0x280
    if (at == 0) goto label_0x6c72bc;                           // 0x006c727c: beqz $at, 0x6c72bc
    /* nop */                                                   // 0x006c7280: nop 
    v0 = *(int16_t*)(s5);                                       // 0x006c7284: lh $v0, 0($s5)
    v0 = v1 + v0;                                               // 0x006c7288: addu $v0, $v1, $v0
    if (v0 <= 0) goto label_0x6c72bc;                           // 0x006c728c: blez $v0, 0x6c72bc
    v0 = sp + 0x162;                                            // 0x006c7290: addiu $v0, $sp, 0x162
    v1 = *(int16_t*)(v0);                                       // 0x006c7294: lh $v1, 0($v0)
    at = (v1 < 0x1c0) ? 1 : 0;                                  // 0x006c7298: slti $at, $v1, 0x1c0
    if (at == 0) goto label_0x6c72bc;                           // 0x006c729c: beqz $at, 0x6c72bc
    /* nop */                                                   // 0x006c72a0: nop 
    v0 = *(int16_t*)(s6);                                       // 0x006c72a4: lh $v0, 0($s6)
    v0 = v1 + v0;                                               // 0x006c72a8: addu $v0, $v1, $v0
    if (v0 <= 0) goto label_0x6c72bc;                           // 0x006c72ac: blez $v0, 0x6c72bc
    a0 = sp + 0x160;                                            // 0x006c72b0: addiu $a0, $sp, 0x160
    func_001ab230();  // 1ab230                                 // 0x006c72b4: jal 0x1ab230
    /* nop */                                                   // 0x006c72b8: nop 
label_0x6c72bc:
    s2 = s2 + 1;                                                // 0x006c72bc: addiu $s2, $s2, 1
label_0x6c72c0:
    v0 = (s2 < 0x40) ? 1 : 0;                                   // 0x006c72c0: slti $v0, $s2, 0x40
    if (v0 != 0) goto label_0x6c7030;                           // 0x006c72c4: bnez $v0, 0x6c7030
    /* nop */                                                   // 0x006c72c8: nop 
label_0x6c72cc:
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c72cc: lw $v0, -0x5ec8($gp)
    v1 = *(uint8_t*)((v0) + 0x14);                              // 0x006c72d0: lbu $v1, 0x14($v0)
    v0 = *(uint8_t*)((v0) + 0x1a);                              // 0x006c72d4: lbu $v0, 0x1a($v0)
    if (v1 != v0) goto label_0x6c7608;                          // 0x006c72d8: bne $v1, $v0, 0x6c7608
    a0 = 4;                                                     // 0x006c72dc: addiu $a0, $zero, 4
    at = 0x29 << 16;                                            // 0x006c72e0: lui $at, 0x29
    v0 = 0x4420 << 16;                                          // 0x006c72e4: lui $v0, 0x4420
    FPU_F3 = *(float*)((at) + -0x84);  // Load float            // 0x006c72e8: lwc1 $f3, -0x84($at)
    v1 = 0x48 << 16;                                            // 0x006c72ec: lui $v1, 0x48
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006c72f0: mtc1 $v0, $f2
    a1 = 0x77 << 16;                                            // 0x006c72f4: lui $a1, 0x77
    v1 = 0x0047bdc2;  // v1 + -0x423e                           // 0x006c72f8: addiu $v1, $v1, -0x423e
    a0 = 1;                                                     // 0x006c72fc: addiu $a0, $zero, 1
    v0 = 0x4780 << 16;                                          // 0x006c7300: lui $v0, 0x4780
    a1 = 0x0076a528;  // a1 + -0x5ad8                           // 0x006c7304: addiu $a1, $a1, -0x5ad8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c7308: mtc1 $v0, $f0
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x006c730c: lwc1 $f1, -0x7f3c($gp)
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x006c7310: cvt.s.w $f3, $f3
    at = 0x49 << 16;                                            // 0x006c7314: lui $at, 0x49
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006c7318: lbu $a2, 0x12bd($at)
    FPU_F21 = FPU_F3 / FPU_F2;                                  // 0x006c731c: div.s $f21, $f3, $f2
    v0 = a2 << 4;                                               // 0x006c7320: sll $v0, $a2, 4
    v0 = v0 + a2;                                               // 0x006c7324: addu $v0, $v0, $a2
    v0 = v0 << 8;                                               // 0x006c7328: sll $v0, $v0, 8
    v0 = v1 + v0;                                               // 0x006c732c: addu $v0, $v1, $v0
    v0 = *(int16_t*)(v0);                                       // 0x006c7330: lh $v0, 0($v0)
    v0 = v0 + 0x4000;                                           // 0x006c7334: addiu $v0, $v0, 0x4000
    v0 = v0 & 0xffff;                                           // 0x006c7338: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006c733c: mtc1 $v0, $f2
    /* nop */                                                   // 0x006c7340: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006c7344: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006c7348: mul.s $f1, $f1, $f2
    FPU_F22 = FPU_F1 / FPU_F0;                                  // 0x006c734c: div.s $f22, $f1, $f0
    /* nop */                                                   // 0x006c7350: nop 
    /* nop */                                                   // 0x006c7354: nop 
    func_0019d440();  // 19d440                                 // 0x006c7358: jal 0x19d440
    /* nop */                                                   // 0x006c735c: nop 
    at = 0x77 << 16;                                            // 0x006c7360: lui $at, 0x77
    a1 = g_0076a528;  // Global at 0x0076a528                   // 0x006c7364: lw $a1, -0x5ad8($at)
    func_001aefd0();  // 1aefd0                                 // 0x006c7368: jal 0x1aefd0
    a0 = 4;                                                     // 0x006c736c: addiu $a0, $zero, 4
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c7370: lw $v0, -0x5ec8($gp)
    s1 = 0;                                                     // 0x006c7374: move $s1, $zero
    s7 = sp + 0x142;                                            // 0x006c7378: addiu $s7, $sp, 0x142
    v1 = *(int16_t*)((v0) + 0x16);                              // 0x006c737c: lh $v1, 0x16($v0)
    FPU_F2 = *(float*)((v0) + 0x6c);  // Load float             // 0x006c7380: lwc1 $f2, 0x6c($v0)
    v0 = *(int16_t*)((v0) + 0x18);                              // 0x006c7384: lh $v0, 0x18($v0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006c7388: mtc1 $v1, $f1
    /* nop */                                                   // 0x006c738c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006c7390: cvt.s.w $f1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c7394: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c7398: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006c739c: mul.s $f1, $f1, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c73a0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006c73a4: mul.s $f0, $f0, $f2
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006c73a8: cvt.w.s $f1, $f1
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006c73ac: mfc1 $v0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c73b0: cvt.w.s $f0, $f0
    s6 = s4 + v0;                                               // 0x006c73b4: addu $s6, $s4, $v0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c73b8: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c73bc: nop 
    v0 = s3 + v0;                                               // 0x006c73c0: addu $v0, $s3, $v0
    s5 = (int64_t)v0 << 0x30;                                   // 0x006c73c4: dsll32 $s5, $v0, 0x10
    goto label_0x6c75f8;                                        // 0x006c73c8: b 0x6c75f8
    s5 = (int64_t)s5 >> 0x30;                                   // 0x006c73cc: dsra32 $s5, $s5, 0x10
label_0x6c73d0:
    v0 = 0x74 << 16;                                            // 0x006c73d0: lui $v0, 0x74
    v1 = v1 + s1;                                               // 0x006c73d4: addu $v1, $v1, $s1
    v0 = 0x00740c70;  // v0 + 0xc70                             // 0x006c73d8: addiu $v0, $v0, 0xc70
    v1 = v1 << 3;                                               // 0x006c73dc: sll $v1, $v1, 3
    a1 = sp + 0x140;                                            // 0x006c73e0: addiu $a1, $sp, 0x140
    a0 = 6;                                                     // 0x006c73e4: addiu $a0, $zero, 6
    a2 = v0 + v1;                                               // 0x006c73e8: addu $a2, $v0, $v1
label_0x6c73ec:
    v1 = *(int16_t*)(a2);                                       // 0x006c73ec: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006c73f0: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x006c73f4: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x006c73f8: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x006c73fc: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x006c7400: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x6c73ec;                            // 0x006c7404: bgtz $a0, 0x6c73ec
    a1 = a1 + 4;                                                // 0x006c7408: addiu $a1, $a1, 4
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c740c: lw $v1, -0x5ec8($gp)
    v0 = 2;                                                     // 0x006c7410: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x006c7414: lbu $v1, 2($v1)
    if (v1 != v0) goto label_0x6c7518;                          // 0x006c7418: bne $v1, $v0, 0x6c7518
    s2 = sp + 0x140;                                            // 0x006c741c: addiu $s2, $sp, 0x140
    v0 = *(int16_t*)((sp) + 0x140);                             // 0x006c7420: lh $v0, 0x140($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c7424: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c7428: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c742c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c7430: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7434: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c7438: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c743c: nop 
    *(uint16_t*)((sp) + 0x140) = v0;                            // 0x006c7440: sh $v0, 0x140($sp)
    v0 = *(int16_t*)(s7);                                       // 0x006c7444: lh $v0, 0($s7)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c7448: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c744c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c7450: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c7454: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7458: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c745c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c7460: nop 
    *(uint16_t*)(s7) = v0;                                      // 0x006c7464: sh $v0, 0($s7)
    v0 = sp + 0x144;                                            // 0x006c7468: addiu $v0, $sp, 0x144
    v0 = *(int16_t*)(v0);                                       // 0x006c746c: lh $v0, 0($v0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c7470: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c7474: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c7478: cvt.s.w $f0, $f0
    v0 = sp + 0x144;                                            // 0x006c747c: addiu $v0, $sp, 0x144
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c7480: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7484: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c7488: mfc1 $v1, $f0
    /* nop */                                                   // 0x006c748c: nop 
    *(uint16_t*)(v0) = v1;                                      // 0x006c7490: sh $v1, 0($v0)
    v0 = sp + 0x146;                                            // 0x006c7494: addiu $v0, $sp, 0x146
    v0 = *(int16_t*)(v0);                                       // 0x006c7498: lh $v0, 0($v0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c749c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c74a0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c74a4: cvt.s.w $f0, $f0
    v0 = sp + 0x146;                                            // 0x006c74a8: addiu $v0, $sp, 0x146
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c74ac: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c74b0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c74b4: mfc1 $v1, $f0
    /* nop */                                                   // 0x006c74b8: nop 
    *(uint16_t*)(v0) = v1;                                      // 0x006c74bc: sh $v1, 0($v0)
    v0 = sp + 0x148;                                            // 0x006c74c0: addiu $v0, $sp, 0x148
    v0 = *(int16_t*)(v0);                                       // 0x006c74c4: lh $v0, 0($v0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c74c8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c74cc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c74d0: cvt.s.w $f0, $f0
    v0 = sp + 0x148;                                            // 0x006c74d4: addiu $v0, $sp, 0x148
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c74d8: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c74dc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c74e0: mfc1 $v1, $f0
    /* nop */                                                   // 0x006c74e4: nop 
    *(uint16_t*)(v0) = v1;                                      // 0x006c74e8: sh $v1, 0($v0)
    v0 = sp + 0x14a;                                            // 0x006c74ec: addiu $v0, $sp, 0x14a
    v0 = *(int16_t*)(v0);                                       // 0x006c74f0: lh $v0, 0($v0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c74f4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c74f8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c74fc: cvt.s.w $f0, $f0
    v0 = sp + 0x14a;                                            // 0x006c7500: addiu $v0, $sp, 0x14a
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c7504: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7508: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c750c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006c7510: nop 
    *(uint16_t*)(v0) = v1;                                      // 0x006c7514: sh $v1, 0($v0)
label_0x6c7518:
    s4 = 0;                                                     // 0x006c7518: move $s4, $zero
    s3 = s2;                                                    // 0x006c751c: move $s3, $s2
label_0x6c7520:
    v0 = *(int16_t*)(s2);                                       // 0x006c7520: lh $v0, 0($s2)
    a0 = sp + 0x190;                                            // 0x006c7524: addiu $a0, $sp, 0x190
    FPU_F12 = FPU_F22;                                          // 0x006c7528: mov.s $f12, $f22
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c752c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c7530: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c7534: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x190) = FPU_F0;  // Store float           // 0x006c7538: swc1 $f0, 0x190($sp)
    v0 = *(int16_t*)((s2) + 2);                                 // 0x006c753c: lh $v0, 2($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c7540: mtc1 $v0, $f0
    s2 = s2 + 4;                                                // 0x006c7544: addiu $s2, $s2, 4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c7548: cvt.s.w $f0, $f0
    v0 = sp + 0x198;                                            // 0x006c754c: addiu $v0, $sp, 0x198
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006c7550: swc1 $f0, 0($s0)
    func_001919f0();  // 1919f0                                 // 0x006c7554: jal 0x1919f0
    *(uint32_t*)(v0) = 0;                                       // 0x006c7558: sw $zero, 0($v0)
    FPU_F12 = *(float*)((gp) + -0x7fc8);  // Load float         // 0x006c755c: lwc1 $f12, -0x7fc8($gp)
    func_001918f0();  // 1918f0                                 // 0x006c7560: jal 0x1918f0
    a0 = sp + 0x190;                                            // 0x006c7564: addiu $a0, $sp, 0x190
    FPU_F1 = s6;  // move to FPU (bit copy)                     // 0x006c7568: mtc1 $s6, $f1
    s4 = s4 + 1;                                                // 0x006c756c: addiu $s4, $s4, 1
    FPU_F0 = *(float*)((sp) + 0x190);  // Load float            // 0x006c7570: lwc1 $f0, 0x190($sp)
    v0 = (s4 < 3) ? 1 : 0;                                      // 0x006c7574: slti $v0, $s4, 3
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006c7578: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006c757c: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F21 * FPU_F0;                                  // 0x006c7580: mul.s $f0, $f21, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7584: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c7588: mfc1 $v1, $f0
    /* nop */                                                   // 0x006c758c: nop 
    *(uint16_t*)(s3) = v1;                                      // 0x006c7590: sh $v1, 0($s3)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x006c7594: lwc1 $f0, 0($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7598: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c759c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006c75a0: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x006c75a4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c75a8: dsra32 $v1, $v1, 0x10
    v1 = s5 + v1;                                               // 0x006c75ac: addu $v1, $s5, $v1
    *(uint16_t*)((s3) + 2) = v1;                                // 0x006c75b0: sh $v1, 2($s3)
    if (v0 != 0) goto label_0x6c7520;                           // 0x006c75b4: bnez $v0, 0x6c7520
    s3 = s3 + 4;                                                // 0x006c75b8: addiu $s3, $s3, 4
    v1 = *(int16_t*)((sp) + 0x140);                             // 0x006c75bc: lh $v1, 0x140($sp)
    v0 = (v1 < -0x14) ? 1 : 0;                                  // 0x006c75c0: slti $v0, $v1, -0x14
    if (v0 != 0) goto label_0x6c7604;                           // 0x006c75c4: bnez $v0, 0x6c7604
    at = (v1 < 0x295) ? 1 : 0;                                  // 0x006c75c8: slti $at, $v1, 0x295
    if (at == 0) goto label_0x6c7604;                           // 0x006c75cc: beqz $at, 0x6c7604
    /* nop */                                                   // 0x006c75d0: nop 
    v1 = *(int16_t*)(s7);                                       // 0x006c75d4: lh $v1, 0($s7)
    v0 = (v1 < -0x14) ? 1 : 0;                                  // 0x006c75d8: slti $v0, $v1, -0x14
    if (v0 != 0) goto label_0x6c7604;                           // 0x006c75dc: bnez $v0, 0x6c7604
    at = (v1 < 0x1d7) ? 1 : 0;                                  // 0x006c75e0: slti $at, $v1, 0x1d7
    if (at == 0) goto label_0x6c7604;                           // 0x006c75e4: beqz $at, 0x6c7604
    a0 = sp + 0x140;                                            // 0x006c75e8: addiu $a0, $sp, 0x140
    func_00194790();  // 194790                                 // 0x006c75ec: jal 0x194790
    /* nop */                                                   // 0x006c75f0: nop 
    s1 = s1 + 1;                                                // 0x006c75f4: addiu $s1, $s1, 1
label_0x6c75f8:
    v0 = (s1 < 2) ? 1 : 0;                                      // 0x006c75f8: slti $v0, $s1, 2
    if (v0 != 0) goto label_0x6c73d0;                           // 0x006c75fc: bnez $v0, 0x6c73d0
    v1 = s1 << 1;                                               // 0x006c7600: sll $v1, $s1, 1
label_0x6c7604:
    a0 = 4;                                                     // 0x006c7604: addiu $a0, $zero, 4
label_0x6c7608:
    func_001aea70();  // 1aea70                                 // 0x006c7608: jal 0x1aea70
    a1 = 5;                                                     // 0x006c760c: addiu $a1, $zero, 5
    t7 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c7610: lw $t7, -0x5ec8($gp)
    a2 = 0x74 << 16;                                            // 0x006c7614: lui $a2, 0x74
    a1 = 0x77 << 16;                                            // 0x006c7618: lui $a1, 0x77
    a3 = 0x74 << 16;                                            // 0x006c761c: lui $a3, 0x74
    t0 = 0x74 << 16;                                            // 0x006c7620: lui $t0, 0x74
    a2 = 0x0073f380;  // a2 + -0xc80                            // 0x006c7624: addiu $a2, $a2, -0xc80
    a1 = 0x0076a524;  // a1 + -0x5adc                           // 0x006c7628: addiu $a1, $a1, -0x5adc
    s2 = sp + 0x130;                                            // 0x006c762c: addiu $s2, $sp, 0x130
    s1 = sp + 0x132;                                            // 0x006c7630: addiu $s1, $sp, 0x132
    s5 = sp + 0x138;                                            // 0x006c7634: addiu $s5, $sp, 0x138
    s4 = sp + 0x13a;                                            // 0x006c7638: addiu $s4, $sp, 0x13a
    v1 = -1;                                                    // 0x006c763c: addiu $v1, $zero, -1
    v0 = *(int16_t*)((t7) + 0xe);                               // 0x006c7640: lh $v0, 0xe($t7)
    t2 = sp + 0x11c;                                            // 0x006c7644: addiu $t2, $sp, 0x11c
    t1 = sp + 0x11e;                                            // 0x006c7648: addiu $t1, $sp, 0x11e
    s3 = sp + 0x124;                                            // 0x006c764c: addiu $s3, $sp, 0x124
    s7 = sp + 0x126;                                            // 0x006c7650: addiu $s7, $sp, 0x126
    a3 = 0x0073f590;  // a3 + -0xa70                            // 0x006c7654: addiu $a3, $a3, -0xa70
    t4 = sp + 0x108;                                            // 0x006c7658: addiu $t4, $sp, 0x108
    t3 = sp + 0x10a;                                            // 0x006c765c: addiu $t3, $sp, 0x10a
    t8 = sp + 0x110;                                            // 0x006c7660: addiu $t8, $sp, 0x110
    t9 = sp + 0x112;                                            // 0x006c7664: addiu $t9, $sp, 0x112
    t0 = 0x0073f568;  // t0 + -0xa98                            // 0x006c7668: addiu $t0, $t0, -0xa98
    t6 = sp + 0xf4;                                             // 0x006c766c: addiu $t6, $sp, 0xf4
    v0 = v0 & 0xc;                                              // 0x006c7670: andi $v0, $v0, 0xc
    t5 = sp + 0xf6;                                             // 0x006c7674: addiu $t5, $sp, 0xf6
    v0 = v0 >> 2;                                               // 0x006c7678: sra $v0, $v0, 2
    v0 = v0 + 0x3e;                                             // 0x006c767c: addiu $v0, $v0, 0x3e
    v0 = v0 << 3;                                               // 0x006c7680: sll $v0, $v0, 3
    s6 = a2 + v0;                                               // 0x006c7684: addu $s6, $a2, $v0
    v0 = *(int32_t*)(s6);                                       // 0x006c7688: lw $v0, 0($s6)
    v0 = v0 << 2;                                               // 0x006c768c: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x006c7690: addu $v0, $a1, $v0
    a0 = *(int32_t*)(v0);                                       // 0x006c7694: lw $a0, 0($v0)
    v0 = sp + 0xec;                                             // 0x006c7698: addiu $v0, $sp, 0xec
    *(uint32_t*)(v0) = a0;                                      // 0x006c769c: sw $a0, 0($v0)
    v0 = *(uint8_t*)((s6) + 6);                                 // 0x006c76a0: lbu $v0, 6($s6)
    *(uint16_t*)(s2) = v0;                                      // 0x006c76a4: sh $v0, 0($s2)
    v0 = *(uint8_t*)((s6) + 7);                                 // 0x006c76a8: lbu $v0, 7($s6)
    *(uint16_t*)(s1) = v0;                                      // 0x006c76ac: sh $v0, 0($s1)
    v0 = *(uint8_t*)((s6) + 4);                                 // 0x006c76b0: lbu $v0, 4($s6)
    *(uint16_t*)(s5) = v0;                                      // 0x006c76b4: sh $v0, 0($s5)
    v0 = *(uint8_t*)((s6) + 5);                                 // 0x006c76b8: lbu $v0, 5($s6)
    *(uint16_t*)(s4) = v0;                                      // 0x006c76bc: sh $v0, 0($s4)
    a0 = *(int16_t*)(s5);                                       // 0x006c76c0: lh $a0, 0($s5)
    v0 = *(int16_t*)(s2);                                       // 0x006c76c4: lh $v0, 0($s2)
    v0 = a0 + v0;                                               // 0x006c76c8: addu $v0, $a0, $v0
    *(uint16_t*)((sp) + 0x13c) = v0;                            // 0x006c76cc: sh $v0, 0x13c($sp)
    a0 = *(int16_t*)(s4);                                       // 0x006c76d0: lh $a0, 0($s4)
    v0 = *(int16_t*)(s1);                                       // 0x006c76d4: lh $v0, 0($s1)
    v0 = a0 + v0;                                               // 0x006c76d8: addu $v0, $a0, $v0
    *(uint32_t*)((sp) + 0x134) = v1;                            // 0x006c76dc: sw $v1, 0x134($sp)
    *(uint16_t*)((sp) + 0x13e) = v0;                            // 0x006c76e0: sh $v0, 0x13e($sp)
    v0 = *(int16_t*)((t7) + 0xe);                               // 0x006c76e4: lh $v0, 0xe($t7)
    v0 = v0 & 0xc;                                              // 0x006c76e8: andi $v0, $v0, 0xc
    v0 = v0 >> 2;                                               // 0x006c76ec: sra $v0, $v0, 2
    v0 = v0 + 0x42;                                             // 0x006c76f0: addiu $v0, $v0, 0x42
    v0 = v0 << 3;                                               // 0x006c76f4: sll $v0, $v0, 3
    v0 = a2 + v0;                                               // 0x006c76f8: addu $v0, $a2, $v0
    a0 = *(int32_t*)(v0);                                       // 0x006c76fc: lw $a0, 0($v0)
    a0 = a0 << 2;                                               // 0x006c7700: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x006c7704: addu $a0, $a1, $a0
    a0 = *(int32_t*)(a0);                                       // 0x006c7708: lw $a0, 0($a0)
    *(uint32_t*)((sp) + 0xe8) = a0;                             // 0x006c770c: sw $a0, 0xe8($sp)
    a0 = *(uint8_t*)((v0) + 6);                                 // 0x006c7710: lbu $a0, 6($v0)
    *(uint16_t*)(t2) = a0;                                      // 0x006c7714: sh $a0, 0($t2)
    a0 = *(uint8_t*)((v0) + 7);                                 // 0x006c7718: lbu $a0, 7($v0)
    *(uint16_t*)(t1) = a0;                                      // 0x006c771c: sh $a0, 0($t1)
    a0 = *(uint8_t*)((v0) + 4);                                 // 0x006c7720: lbu $a0, 4($v0)
    *(uint16_t*)(s3) = a0;                                      // 0x006c7724: sh $a0, 0($s3)
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x006c7728: lbu $v0, 5($v0)
    *(uint16_t*)(s7) = v0;                                      // 0x006c772c: sh $v0, 0($s7)
    a0 = *(int16_t*)(s3);                                       // 0x006c7730: lh $a0, 0($s3)
    v0 = *(int16_t*)(t2);                                       // 0x006c7734: lh $v0, 0($t2)
    v0 = a0 + v0;                                               // 0x006c7738: addu $v0, $a0, $v0
    *(uint16_t*)((sp) + 0x128) = v0;                            // 0x006c773c: sh $v0, 0x128($sp)
    a0 = *(int16_t*)(s7);                                       // 0x006c7740: lh $a0, 0($s7)
    v0 = *(int16_t*)(t1);                                       // 0x006c7744: lh $v0, 0($t1)
    v0 = a0 + v0;                                               // 0x006c7748: addu $v0, $a0, $v0
    *(uint32_t*)((sp) + 0x120) = v1;                            // 0x006c774c: sw $v1, 0x120($sp)
    *(uint16_t*)((sp) + 0x12a) = v0;                            // 0x006c7750: sh $v0, 0x12a($sp)
    v0 = g_0073f590;  // Global at 0x0073f590                   // 0x006c7754: lw $v0, 0($a3)
    v0 = v0 << 2;                                               // 0x006c7758: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x006c775c: addu $v0, $a1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x006c7760: lw $v0, 0($v0)
    *(uint32_t*)((sp) + 0xe4) = v0;                             // 0x006c7764: sw $v0, 0xe4($sp)
    v0 = g_0073f596;  // Global at 0x0073f596                   // 0x006c7768: lbu $v0, 6($a3)
    *(uint16_t*)(t4) = v0;                                      // 0x006c776c: sh $v0, 0($t4)
    v0 = g_0073f597;  // Global at 0x0073f597                   // 0x006c7770: lbu $v0, 7($a3)
    *(uint16_t*)(t3) = v0;                                      // 0x006c7774: sh $v0, 0($t3)
    v0 = g_0073f594;  // Global at 0x0073f594                   // 0x006c7778: lbu $v0, 4($a3)
    *(uint16_t*)(t8) = v0;                                      // 0x006c777c: sh $v0, 0($t8)
    v0 = g_0073f595;  // Global at 0x0073f595                   // 0x006c7780: lbu $v0, 5($a3)
    *(uint16_t*)(t9) = v0;                                      // 0x006c7784: sh $v0, 0($t9)
    a0 = *(int16_t*)(t8);                                       // 0x006c7788: lh $a0, 0($t8)
    v0 = *(int16_t*)(t4);                                       // 0x006c778c: lh $v0, 0($t4)
    v0 = a0 + v0;                                               // 0x006c7790: addu $v0, $a0, $v0
    *(uint16_t*)((sp) + 0x114) = v0;                            // 0x006c7794: sh $v0, 0x114($sp)
    a0 = *(int16_t*)(t9);                                       // 0x006c7798: lh $a0, 0($t9)
    v0 = *(int16_t*)(t3);                                       // 0x006c779c: lh $v0, 0($t3)
    v0 = a0 + v0;                                               // 0x006c77a0: addu $v0, $a0, $v0
    *(uint32_t*)((sp) + 0x10c) = v1;                            // 0x006c77a4: sw $v1, 0x10c($sp)
    *(uint16_t*)((sp) + 0x116) = v0;                            // 0x006c77a8: sh $v0, 0x116($sp)
    v0 = g_0073f568;  // Global at 0x0073f568                   // 0x006c77ac: lw $v0, 0($t0)
    v0 = v0 << 2;                                               // 0x006c77b0: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x006c77b4: addu $v0, $a1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x006c77b8: lw $v0, 0($v0)
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x006c77bc: sw $v0, 0xe0($sp)
    v0 = g_0073f56e;  // Global at 0x0073f56e                   // 0x006c77c0: lbu $v0, 6($t0)
    *(uint16_t*)(t6) = v0;                                      // 0x006c77c4: sh $v0, 0($t6)
    v0 = g_0073f56f;  // Global at 0x0073f56f                   // 0x006c77c8: lbu $v0, 7($t0)
    *(uint16_t*)(t5) = v0;                                      // 0x006c77cc: sh $v0, 0($t5)
    a0 = g_0073f56c;  // Global at 0x0073f56c                   // 0x006c77d0: lbu $a0, 4($t0)
    v0 = sp + 0xfc;                                             // 0x006c77d4: addiu $v0, $sp, 0xfc
    *(uint16_t*)(v0) = a0;                                      // 0x006c77d8: sh $a0, 0($v0)
    a0 = g_0073f56d;  // Global at 0x0073f56d                   // 0x006c77dc: lbu $a0, 5($t0)
    v0 = sp + 0xfe;                                             // 0x006c77e0: addiu $v0, $sp, 0xfe
    *(uint16_t*)(v0) = a0;                                      // 0x006c77e4: sh $a0, 0($v0)
    v0 = sp + 0xfc;                                             // 0x006c77e8: addiu $v0, $sp, 0xfc
    a0 = *(int16_t*)(v0);                                       // 0x006c77ec: lh $a0, 0($v0)
    v0 = *(int16_t*)(t6);                                       // 0x006c77f0: lh $v0, 0($t6)
    v0 = a0 + v0;                                               // 0x006c77f4: addu $v0, $a0, $v0
    *(uint16_t*)((sp) + 0x100) = v0;                            // 0x006c77f8: sh $v0, 0x100($sp)
    v0 = sp + 0xfe;                                             // 0x006c77fc: addiu $v0, $sp, 0xfe
    a0 = *(int16_t*)(v0);                                       // 0x006c7800: lh $a0, 0($v0)
    v0 = *(int16_t*)(t5);                                       // 0x006c7804: lh $v0, 0($t5)
    v0 = a0 + v0;                                               // 0x006c7808: addu $v0, $a0, $v0
    *(uint32_t*)((sp) + 0xf8) = v1;                             // 0x006c780c: sw $v1, 0xf8($sp)
    *(uint16_t*)((sp) + 0x102) = v0;                            // 0x006c7810: sh $v0, 0x102($sp)
    v1 = *(uint8_t*)((t7) + 2);                                 // 0x006c7814: lbu $v1, 2($t7)
    v0 = 2;                                                     // 0x006c7818: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6c7948;                          // 0x006c781c: bne $v1, $v0, 0x6c7948
    s4 = 0;                                                     // 0x006c7820: move $s4, $zero
    v0 = *(int16_t*)(t6);                                       // 0x006c7824: lh $v0, 0($t6)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c7828: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c782c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c7830: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c7834: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7838: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c783c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c7840: nop 
    *(uint16_t*)(t6) = v0;                                      // 0x006c7844: sh $v0, 0($t6)
    v0 = *(int16_t*)(t5);                                       // 0x006c7848: lh $v0, 0($t5)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c784c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c7850: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c7854: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c7858: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c785c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c7860: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c7864: nop 
    *(uint16_t*)(t5) = v0;                                      // 0x006c7868: sh $v0, 0($t5)
    v0 = *(int16_t*)(t4);                                       // 0x006c786c: lh $v0, 0($t4)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c7870: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c7874: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c7878: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c787c: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7880: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c7884: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c7888: nop 
    *(uint16_t*)(t4) = v0;                                      // 0x006c788c: sh $v0, 0($t4)
    v0 = *(int16_t*)(t3);                                       // 0x006c7890: lh $v0, 0($t3)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c7894: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c7898: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c789c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c78a0: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c78a4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c78a8: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c78ac: nop 
    *(uint16_t*)(t3) = v0;                                      // 0x006c78b0: sh $v0, 0($t3)
    v0 = *(int16_t*)(t2);                                       // 0x006c78b4: lh $v0, 0($t2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c78b8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c78bc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c78c0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c78c4: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c78c8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c78cc: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c78d0: nop 
    *(uint16_t*)(t2) = v0;                                      // 0x006c78d4: sh $v0, 0($t2)
    v0 = *(int16_t*)(t1);                                       // 0x006c78d8: lh $v0, 0($t1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c78dc: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c78e0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c78e4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c78e8: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c78ec: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c78f0: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c78f4: nop 
    *(uint16_t*)(t1) = v0;                                      // 0x006c78f8: sh $v0, 0($t1)
    v0 = *(int16_t*)(s2);                                       // 0x006c78fc: lh $v0, 0($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c7900: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c7904: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c7908: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c790c: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7910: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c7914: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c7918: nop 
    *(uint16_t*)(s2) = v0;                                      // 0x006c791c: sh $v0, 0($s2)
    v0 = *(int16_t*)(s1);                                       // 0x006c7920: lh $v0, 0($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c7924: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c7928: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c792c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c7930: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7934: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c7938: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c793c: nop 
    *(uint16_t*)(s1) = v0;                                      // 0x006c7940: sh $v0, 0($s1)
    s4 = 0;                                                     // 0x006c7944: move $s4, $zero
label_0x6c7948:
    s5 = sp + 0x12c;                                            // 0x006c7948: addiu $s5, $sp, 0x12c
    s6 = sp + 0x12e;                                            // 0x006c794c: addiu $s6, $sp, 0x12e
label_0x6c7950:
    at = 0x49 << 16;                                            // 0x006c7950: lui $at, 0x49
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006c7954: lbu $v0, 0x12bd($at)
    if (s4 == v0) goto label_0x6c7c40;                          // 0x006c7958: beq $s4, $v0, 0x6c7c40
    /* nop */                                                   // 0x006c795c: nop 
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c7960: lw $a0, -0x5ec8($gp)
    v0 = 0xff;                                                  // 0x006c7964: addiu $v0, $zero, 0xff
    a1 = a0 + s4;                                               // 0x006c7968: addu $a1, $a0, $s4
    v1 = *(uint8_t*)((a1) + 0x168);                             // 0x006c796c: lbu $v1, 0x168($a1)
    if (v1 != v0) goto label_0x6c7ac0;                          // 0x006c7970: bne $v1, $v0, 0x6c7ac0
    /* nop */                                                   // 0x006c7974: nop 
    v0 = *(uint8_t*)((a1) + 0x70);                              // 0x006c7978: lbu $v0, 0x70($a1)
    if (v0 == 0) goto label_0x6c7c40;                           // 0x006c797c: beqz $v0, 0x6c7c40
    /* nop */                                                   // 0x006c7980: nop 
    a1 = s4;                                                    // 0x006c7984: move $a1, $s4
    func_006b6690();  // 6b6690                                 // 0x006c7988: jal 0x6b6690
    a2 = sp + 0x190;                                            // 0x006c798c: addiu $a2, $sp, 0x190
    v1 = 1;                                                     // 0x006c7990: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c7c40;                          // 0x006c7994: bne $v0, $v1, 0x6c7c40
    /* nop */                                                   // 0x006c7998: nop 
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c799c: lw $v0, -0x5ec8($gp)
    FPU_F1 = *(float*)((sp) + 0x190);  // Load float            // 0x006c79a0: lwc1 $f1, 0x190($sp)
    FPU_F0 = *(float*)((v0) + 0x6c);  // Load float             // 0x006c79a4: lwc1 $f0, 0x6c($v0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006c79a8: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x190) = FPU_F0;  // Store float           // 0x006c79ac: swc1 $f0, 0x190($sp)
    FPU_F0 = *(float*)((v0) + 0x6c);  // Load float             // 0x006c79b0: lwc1 $f0, 0x6c($v0)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x006c79b4: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006c79b8: mul.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006c79bc: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((sp) + 0x190);  // Load float            // 0x006c79c0: lwc1 $f0, 0x190($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c79c4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c79c8: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c79cc: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006c79d0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006c79d4: dsra32 $v0, $v0, 0x10
    v0 = v0 + fp;                                               // 0x006c79d8: addu $v0, $v0, $fp
    *(uint16_t*)(s5) = v0;                                      // 0x006c79dc: sh $v0, 0($s5)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x006c79e0: lwc1 $f0, 0($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c79e4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c79e8: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c79ec: nop 
    v1 = (int64_t)v0 << 0x30;                                   // 0x006c79f0: dsll32 $v1, $v0, 0x10
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x006c79f4: lw $v0, 0xb0($sp)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c79f8: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x006c79fc: addu $v0, $v1, $v0
    *(uint16_t*)(s6) = v0;                                      // 0x006c7a00: sh $v0, 0($s6)
    v1 = *(int16_t*)(s2);                                       // 0x006c7a04: lh $v1, 0($s2)
    if (v1 >= 0) goto label_0x6c7a18;                           // 0x006c7a08: bgez $v1, 0x6c7a18
    v0 = v1 >> 1;                                               // 0x006c7a0c: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x006c7a10: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x006c7a14: sra $v0, $v0, 1
label_0x6c7a18:
    v1 = (int64_t)v0 << 0x30;                                   // 0x006c7a18: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)(s5);                                       // 0x006c7a1c: lh $v0, 0($s5)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c7a20: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x006c7a24: subu $v0, $v0, $v1
    *(uint16_t*)(s5) = v0;                                      // 0x006c7a28: sh $v0, 0($s5)
    v1 = *(int16_t*)(s1);                                       // 0x006c7a2c: lh $v1, 0($s1)
    if (v1 >= 0) goto label_0x6c7a40;                           // 0x006c7a30: bgez $v1, 0x6c7a40
    v0 = v1 >> 1;                                               // 0x006c7a34: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x006c7a38: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x006c7a3c: sra $v0, $v0, 1
label_0x6c7a40:
    v1 = (int64_t)v0 << 0x30;                                   // 0x006c7a40: dsll32 $v1, $v0, 0x10
    a0 = 1;                                                     // 0x006c7a44: addiu $a0, $zero, 1
    v0 = *(int16_t*)(s6);                                       // 0x006c7a48: lh $v0, 0($s6)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c7a4c: dsra32 $v1, $v1, 0x10
    a1 = sp + 0xec;                                             // 0x006c7a50: addiu $a1, $sp, 0xec
    v0 = v0 - v1;                                               // 0x006c7a54: subu $v0, $v0, $v1
    func_0019d440();  // 19d440                                 // 0x006c7a58: jal 0x19d440
    *(uint16_t*)(s6) = v0;                                      // 0x006c7a5c: sh $v0, 0($s6)
    v0 = sp + 0xec;                                             // 0x006c7a60: addiu $v0, $sp, 0xec
    a1 = *(int32_t*)(v0);                                       // 0x006c7a64: lw $a1, 0($v0)
    func_001aefd0();  // 1aefd0                                 // 0x006c7a68: jal 0x1aefd0
    a0 = 4;                                                     // 0x006c7a6c: addiu $a0, $zero, 4
    v1 = *(int16_t*)(s5);                                       // 0x006c7a70: lh $v1, 0($s5)
    at = (v1 < 0x280) ? 1 : 0;                                  // 0x006c7a74: slti $at, $v1, 0x280
    if (at == 0) goto label_0x6c7c40;                           // 0x006c7a78: beqz $at, 0x6c7c40
    /* nop */                                                   // 0x006c7a7c: nop 
    v0 = *(int16_t*)(s2);                                       // 0x006c7a80: lh $v0, 0($s2)
    v0 = v1 + v0;                                               // 0x006c7a84: addu $v0, $v1, $v0
    if (v0 <= 0) goto label_0x6c7c40;                           // 0x006c7a88: blez $v0, 0x6c7c40
    /* nop */                                                   // 0x006c7a8c: nop 
    v1 = *(int16_t*)(s6);                                       // 0x006c7a90: lh $v1, 0($s6)
    at = (v1 < 0x1c0) ? 1 : 0;                                  // 0x006c7a94: slti $at, $v1, 0x1c0
    if (at == 0) goto label_0x6c7c40;                           // 0x006c7a98: beqz $at, 0x6c7c40
    /* nop */                                                   // 0x006c7a9c: nop 
    v0 = *(int16_t*)(s1);                                       // 0x006c7aa0: lh $v0, 0($s1)
    v0 = v1 + v0;                                               // 0x006c7aa4: addu $v0, $v1, $v0
    if (v0 <= 0) goto label_0x6c7c40;                           // 0x006c7aa8: blez $v0, 0x6c7c40
    a0 = s5;                                                    // 0x006c7aac: move $a0, $s5
    func_001ab230();  // 1ab230                                 // 0x006c7ab0: jal 0x1ab230
    /* nop */                                                   // 0x006c7ab4: nop 
    goto label_0x6c7c44;                                        // 0x006c7ab8: b 0x6c7c44
    s4 = s4 + 1;                                                // 0x006c7abc: addiu $s4, $s4, 1
label_0x6c7ac0:
    a1 = s4;                                                    // 0x006c7ac0: move $a1, $s4
    func_006b6690();  // 6b6690                                 // 0x006c7ac4: jal 0x6b6690
    a2 = sp + 0x190;                                            // 0x006c7ac8: addiu $a2, $sp, 0x190
    v1 = 1;                                                     // 0x006c7acc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c7c40;                          // 0x006c7ad0: bne $v0, $v1, 0x6c7c40
    /* nop */                                                   // 0x006c7ad4: nop 
    a2 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c7ad8: lw $a2, -0x5ec8($gp)
    a0 = a2 + s4;                                               // 0x006c7adc: addu $a0, $a2, $s4
    v0 = *(uint8_t*)((a0) + 0x168);                             // 0x006c7ae0: lbu $v0, 0x168($a0)
    s3 = v0 + -1;                                               // 0x006c7ae4: addiu $s3, $v0, -1
    if (s3 != v1) goto label_0x6c7b00;                          // 0x006c7ae8: bne $s3, $v1, 0x6c7b00
    /* nop */                                                   // 0x006c7aec: nop 
    v0 = *(uint8_t*)((a0) + 0x70);                              // 0x006c7af0: lbu $v0, 0x70($a0)
    if (v0 == 0) goto label_0x6c7b00;                           // 0x006c7af4: beqz $v0, 0x6c7b00
    /* nop */                                                   // 0x006c7af8: nop 
    s3 = 2;                                                     // 0x006c7afc: addiu $s3, $zero, 2
label_0x6c7b00:
    FPU_F1 = *(float*)((sp) + 0x190);  // Load float            // 0x006c7b00: lwc1 $f1, 0x190($sp)
    v0 = s3 << 2;                                               // 0x006c7b04: sll $v0, $s3, 2
    FPU_F0 = *(float*)((a2) + 0x6c);  // Load float             // 0x006c7b08: lwc1 $f0, 0x6c($a2)
    v0 = v0 + sp;                                               // 0x006c7b0c: addu $v0, $v0, $sp
    s7 = v0 + 0xe0;                                             // 0x006c7b10: addiu $s7, $v0, 0xe0
    a0 = 1;                                                     // 0x006c7b14: addiu $a0, $zero, 1
    a1 = s7;                                                    // 0x006c7b18: move $a1, $s7
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006c7b1c: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x190) = FPU_F0;  // Store float           // 0x006c7b20: swc1 $f0, 0x190($sp)
    FPU_F0 = *(float*)((a2) + 0x6c);  // Load float             // 0x006c7b24: lwc1 $f0, 0x6c($a2)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x006c7b28: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006c7b2c: mul.s $f0, $f1, $f0
    func_0019d440();  // 19d440                                 // 0x006c7b30: jal 0x19d440
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006c7b34: swc1 $f0, 0($s0)
    a1 = *(int32_t*)(s7);                                       // 0x006c7b38: lw $a1, 0($s7)
    func_001aefd0();  // 1aefd0                                 // 0x006c7b3c: jal 0x1aefd0
    a0 = 4;                                                     // 0x006c7b40: addiu $a0, $zero, 4
    FPU_F0 = *(float*)((sp) + 0x190);  // Load float            // 0x006c7b44: lwc1 $f0, 0x190($sp)
    v0 = s3 << 2;                                               // 0x006c7b48: sll $v0, $s3, 2
    v0 = v0 + s3;                                               // 0x006c7b4c: addu $v0, $v0, $s3
    v0 = v0 << 2;                                               // 0x006c7b50: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x006c7b54: addu $v0, $v0, $sp
    a0 = v0 + 0xf0;                                             // 0x006c7b58: addiu $a0, $v0, 0xf0
    a1 = a0 + 2;                                                // 0x006c7b5c: addiu $a1, $a0, 2
    v1 = a0 + 4;                                                // 0x006c7b60: addiu $v1, $a0, 4
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7b64: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c7b68: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c7b6c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006c7b70: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006c7b74: dsra32 $v0, $v0, 0x10
    v0 = v0 + fp;                                               // 0x006c7b78: addu $v0, $v0, $fp
    *(uint16_t*)(a0) = v0;                                      // 0x006c7b7c: sh $v0, 0($a0)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x006c7b80: lwc1 $f0, 0($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7b84: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c7b88: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c7b8c: nop 
    a2 = (int64_t)v0 << 0x30;                                   // 0x006c7b90: dsll32 $a2, $v0, 0x10
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x006c7b94: lw $v0, 0xb0($sp)
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006c7b98: dsra32 $a2, $a2, 0x10
    v0 = a2 + v0;                                               // 0x006c7b9c: addu $v0, $a2, $v0
    *(uint16_t*)((a0) + 2) = v0;                                // 0x006c7ba0: sh $v0, 2($a0)
    a2 = *(int16_t*)((a0) + 4);                                 // 0x006c7ba4: lh $a2, 4($a0)
    if (a2 >= 0) goto label_0x6c7bb8;                           // 0x006c7ba8: bgez $a2, 0x6c7bb8
    v0 = a2 >> 1;                                               // 0x006c7bac: sra $v0, $a2, 1
    v0 = a2 + 1;                                                // 0x006c7bb0: addiu $v0, $a2, 1
    v0 = v0 >> 1;                                               // 0x006c7bb4: sra $v0, $v0, 1
label_0x6c7bb8:
    a2 = *(int16_t*)(a0);                                       // 0x006c7bb8: lh $a2, 0($a0)
    a3 = (int64_t)v0 << 0x30;                                   // 0x006c7bbc: dsll32 $a3, $v0, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006c7bc0: dsra32 $a3, $a3, 0x10
    v0 = a0 + 6;                                                // 0x006c7bc4: addiu $v0, $a0, 6
    a2 = a2 - a3;                                               // 0x006c7bc8: subu $a2, $a2, $a3
    *(uint16_t*)(a0) = a2;                                      // 0x006c7bcc: sh $a2, 0($a0)
    a3 = *(int16_t*)((a0) + 6);                                 // 0x006c7bd0: lh $a3, 6($a0)
    if (a3 >= 0) goto label_0x6c7be4;                           // 0x006c7bd4: bgez $a3, 0x6c7be4
    a2 = a3 >> 1;                                               // 0x006c7bd8: sra $a2, $a3, 1
    a2 = a3 + 1;                                                // 0x006c7bdc: addiu $a2, $a3, 1
    a2 = a2 >> 1;                                               // 0x006c7be0: sra $a2, $a2, 1
label_0x6c7be4:
    a3 = (int64_t)a2 << 0x30;                                   // 0x006c7be4: dsll32 $a3, $a2, 0x10
    a2 = *(int16_t*)(a1);                                       // 0x006c7be8: lh $a2, 0($a1)
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006c7bec: dsra32 $a3, $a3, 0x10
    a2 = a2 - a3;                                               // 0x006c7bf0: subu $a2, $a2, $a3
    *(uint16_t*)(a1) = a2;                                      // 0x006c7bf4: sh $a2, 0($a1)
    a2 = *(int16_t*)(a0);                                       // 0x006c7bf8: lh $a2, 0($a0)
    at = (a2 < 0x280) ? 1 : 0;                                  // 0x006c7bfc: slti $at, $a2, 0x280
    if (at == 0) goto label_0x6c7c40;                           // 0x006c7c00: beqz $at, 0x6c7c40
    /* nop */                                                   // 0x006c7c04: nop 
    v1 = *(int16_t*)(v1);                                       // 0x006c7c08: lh $v1, 0($v1)
    v1 = a2 + v1;                                               // 0x006c7c0c: addu $v1, $a2, $v1
    if (v1 <= 0) goto label_0x6c7c40;                           // 0x006c7c10: blez $v1, 0x6c7c40
    /* nop */                                                   // 0x006c7c14: nop 
    v1 = *(int16_t*)(a1);                                       // 0x006c7c18: lh $v1, 0($a1)
    at = (v1 < 0x1c0) ? 1 : 0;                                  // 0x006c7c1c: slti $at, $v1, 0x1c0
    if (at == 0) goto label_0x6c7c40;                           // 0x006c7c20: beqz $at, 0x6c7c40
    /* nop */                                                   // 0x006c7c24: nop 
    v0 = *(int16_t*)(v0);                                       // 0x006c7c28: lh $v0, 0($v0)
    v0 = v1 + v0;                                               // 0x006c7c2c: addu $v0, $v1, $v0
    if (v0 <= 0) goto label_0x6c7c40;                           // 0x006c7c30: blez $v0, 0x6c7c40
    /* nop */                                                   // 0x006c7c34: nop 
    func_001ab230();  // 1ab230                                 // 0x006c7c38: jal 0x1ab230
    /* nop */                                                   // 0x006c7c3c: nop 
label_0x6c7c40:
    s4 = s4 + 1;                                                // 0x006c7c40: addiu $s4, $s4, 1
label_0x6c7c44:
    v0 = (s4 < 4) ? 1 : 0;                                      // 0x006c7c44: slti $v0, $s4, 4
    if (v0 != 0) goto label_0x6c7950;                           // 0x006c7c48: bnez $v0, 0x6c7950
    /* nop */                                                   // 0x006c7c4c: nop 
    s3 = 0x74 << 16;                                            // 0x006c7c50: lui $s3, 0x74
    s3 = 0x0073fc20;  // s3 + -0x3e0                            // 0x006c7c54: addiu $s3, $s3, -0x3e0
    func_006c5720();  // 6c5720                                 // 0x006c7c58: jal 0x6c5720
    a0 = s3;                                                    // 0x006c7c5c: move $a0, $s3
    s1 = v0;                                                    // 0x006c7c60: move $s1, $v0
    goto label_0x6c7cd8;                                        // 0x006c7c64: b 0x6c7cd8
    s2 = 0;                                                     // 0x006c7c68: move $s2, $zero
label_0x6c7c6c:
    a0 = 3;                                                     // 0x006c7c6c: addiu $a0, $zero, 3
    a2 = s3;                                                    // 0x006c7c70: move $a2, $s3
label_0x6c7c74:
    v1 = *(int16_t*)(a2);                                       // 0x006c7c74: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006c7c78: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x006c7c7c: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x006c7c80: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x006c7c84: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x006c7c88: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x6c7c74;                            // 0x006c7c8c: bgtz $a0, 0x6c7c74
    a1 = a1 + 4;                                                // 0x006c7c90: addiu $a1, $a1, 4
    v1 = *(int16_t*)((sp) + 0x1a0);                             // 0x006c7c94: lh $v1, 0x1a0($sp)
    v0 = 0x18;                                                  // 0x006c7c98: addiu $v0, $zero, 0x18
    if (v1 != v0) goto label_0x6c7cc4;                          // 0x006c7c9c: bne $v1, $v0, 0x6c7cc4
    a0 = sp + 0x1a0;                                            // 0x006c7ca0: addiu $a0, $sp, 0x1a0
    at = 0x31 << 16;                                            // 0x006c7ca4: lui $at, 0x31
    v0 = 0x74 << 16;                                            // 0x006c7ca8: lui $v0, 0x74
    v1 = g_003137cc;  // Global at 0x003137cc                   // 0x006c7cac: lbu $v1, 0x37cc($at)
    v0 = 0x00740c48;  // v0 + 0xc48                             // 0x006c7cb0: addiu $v0, $v0, 0xc48
    v1 = v1 << 1;                                               // 0x006c7cb4: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006c7cb8: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x006c7cbc: lh $v0, 0($v0)
    *(uint16_t*)((sp) + 0x1a0) = v0;                            // 0x006c7cc0: sh $v0, 0x1a0($sp)
label_0x6c7cc4:
    a1 = 1;                                                     // 0x006c7cc4: addiu $a1, $zero, 1
    func_006c91a0();  // 6c91a0                                 // 0x006c7cc8: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c7ccc: addiu $a2, $zero, -1
    s2 = s2 + 1;                                                // 0x006c7cd0: addiu $s2, $s2, 1
    s3 = s3 + 0xc;                                              // 0x006c7cd4: addiu $s3, $s3, 0xc
label_0x6c7cd8:
    v0 = (s2 < s1) ? 1 : 0;                                     // 0x006c7cd8: slt $v0, $s2, $s1
    if (v0 != 0) goto label_0x6c7c6c;                           // 0x006c7cdc: bnez $v0, 0x6c7c6c
    a1 = sp + 0x1a0;                                            // 0x006c7ce0: addiu $a1, $sp, 0x1a0
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c7ce4: lw $v0, -0x5ec8($gp)
    v0 = *(uint8_t*)((v0) + 0x36);                              // 0x006c7ce8: lbu $v0, 0x36($v0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x006c7cec: slti $at, $v0, 2
    if (at != 0) goto label_0x6c7e08;                           // 0x006c7cf0: bnez $at, 0x6c7e08
    s1 = 0;                                                     // 0x006c7cf4: move $s1, $zero
    func_006b80c0();  // 6b80c0                                 // 0x006c7cf8: jal 0x6b80c0
    /* nop */                                                   // 0x006c7cfc: nop 
    if (v0 != 0) goto label_0x6c7e04;                           // 0x006c7d00: bnez $v0, 0x6c7e04
    s1 = 0x74 << 16;                                            // 0x006c7d04: lui $s1, 0x74
    s1 = 0x0073fe00;  // s1 + -0x200                            // 0x006c7d08: addiu $s1, $s1, -0x200
    func_006c5720();  // 6c5720                                 // 0x006c7d0c: jal 0x6c5720
    a0 = s1;                                                    // 0x006c7d10: move $a0, $s1
    s2 = v0;                                                    // 0x006c7d14: move $s2, $v0
    goto label_0x6c7d8c;                                        // 0x006c7d18: b 0x6c7d8c
    s3 = 0;                                                     // 0x006c7d1c: move $s3, $zero
label_0x6c7d20:
    a0 = 3;                                                     // 0x006c7d20: addiu $a0, $zero, 3
    a2 = s1;                                                    // 0x006c7d24: move $a2, $s1
label_0x6c7d28:
    v1 = *(int16_t*)(a2);                                       // 0x006c7d28: lh $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006c7d2c: addiu $a0, $a0, -1
    v0 = *(int16_t*)((a2) + 2);                                 // 0x006c7d30: lh $v0, 2($a2)
    *(uint16_t*)(a1) = v1;                                      // 0x006c7d34: sh $v1, 0($a1)
    a2 = a2 + 4;                                                // 0x006c7d38: addiu $a2, $a2, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x006c7d3c: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x6c7d28;                            // 0x006c7d40: bgtz $a0, 0x6c7d28
    a1 = a1 + 4;                                                // 0x006c7d44: addiu $a1, $a1, 4
    v1 = *(int16_t*)((sp) + 0x1a0);                             // 0x006c7d48: lh $v1, 0x1a0($sp)
    v0 = 0x17;                                                  // 0x006c7d4c: addiu $v0, $zero, 0x17
    if (v1 != v0) goto label_0x6c7d78;                          // 0x006c7d50: bne $v1, $v0, 0x6c7d78
    a0 = sp + 0x1a0;                                            // 0x006c7d54: addiu $a0, $sp, 0x1a0
    at = 0x31 << 16;                                            // 0x006c7d58: lui $at, 0x31
    v0 = 0x74 << 16;                                            // 0x006c7d5c: lui $v0, 0x74
    v1 = g_003137cc;  // Global at 0x003137cc                   // 0x006c7d60: lbu $v1, 0x37cc($at)
    v0 = 0x00740c58;  // v0 + 0xc58                             // 0x006c7d64: addiu $v0, $v0, 0xc58
    v1 = v1 << 1;                                               // 0x006c7d68: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006c7d6c: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x006c7d70: lh $v0, 0($v0)
    *(uint16_t*)((sp) + 0x1a0) = v0;                            // 0x006c7d74: sh $v0, 0x1a0($sp)
label_0x6c7d78:
    a1 = 1;                                                     // 0x006c7d78: addiu $a1, $zero, 1
    func_006c91a0();  // 6c91a0                                 // 0x006c7d7c: jal 0x6c91a0
    a2 = -1;                                                    // 0x006c7d80: addiu $a2, $zero, -1
    s3 = s3 + 1;                                                // 0x006c7d84: addiu $s3, $s3, 1
    s1 = s1 + 0xc;                                              // 0x006c7d88: addiu $s1, $s1, 0xc
label_0x6c7d8c:
    v0 = (s3 < s2) ? 1 : 0;                                     // 0x006c7d8c: slt $v0, $s3, $s2
    if (v0 != 0) goto label_0x6c7d20;                           // 0x006c7d90: bnez $v0, 0x6c7d20
    a1 = sp + 0x1a0;                                            // 0x006c7d94: addiu $a1, $sp, 0x1a0
    func_001b5010();  // 1b5010                                 // 0x006c7d98: jal 0x1b5010
    a0 = -2;                                                    // 0x006c7d9c: addiu $a0, $zero, -2
    func_001b4fd0();  // 1b4fd0                                 // 0x006c7da0: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x006c7da4: addiu $a0, $zero, 0x12
    func_001b5040();  // 1b5040                                 // 0x006c7da8: jal 0x1b5040
    a0 = 0;                                                     // 0x006c7dac: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x006c7db0: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c7db4: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c7db8: ori $a0, $v0, 0x8080
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c7dbc: lw $v0, -0x5ec8($gp)
    func_0010ae00();  // 10ae00                                 // 0x006c7dc0: jal 0x10ae00
    a0 = v0 + 0xb8;                                             // 0x006c7dc4: addiu $a0, $v0, 0xb8
    if (v0 == 0) goto label_0x6c7e04;                           // 0x006c7dc8: beqz $v0, 0x6c7e04
    v1 = v0 << 3;                                               // 0x006c7dcc: sll $v1, $v0, 3
    a0 = 0xd0;                                                  // 0x006c7dd0: addiu $a0, $zero, 0xd0
    v0 = v1 + v0;                                               // 0x006c7dd4: addu $v0, $v1, $v0
    v1 = a0 - v0;                                               // 0x006c7dd8: subu $v1, $a0, $v0
    if (v1 >= 0) goto label_0x6c7dec;                           // 0x006c7ddc: bgez $v1, 0x6c7dec
    v0 = v1 >> 1;                                               // 0x006c7de0: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x006c7de4: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x006c7de8: sra $v0, $v0, 1
label_0x6c7dec:
    a0 = v0 + 0x104;                                            // 0x006c7dec: addiu $a0, $v0, 0x104
    func_001b4ff0();  // 1b4ff0                                 // 0x006c7df0: jal 0x1b4ff0
    a1 = 0x174;                                                 // 0x006c7df4: addiu $a1, $zero, 0x174
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c7df8: lw $v0, -0x5ec8($gp)
    func_001b5090();  // 1b5090                                 // 0x006c7dfc: jal 0x1b5090
    a0 = v0 + 0xb8;                                             // 0x006c7e00: addiu $a0, $v0, 0xb8
label_0x6c7e04:
    s1 = 0;                                                     // 0x006c7e04: move $s1, $zero
label_0x6c7e08:
    s3 = sp + 0xc4;                                             // 0x006c7e08: addiu $s3, $sp, 0xc4
    s2 = sp + 0xc6;                                             // 0x006c7e0c: addiu $s2, $sp, 0xc6
    s7 = sp + 0xcc;                                             // 0x006c7e10: addiu $s7, $sp, 0xcc
    goto label_0x6c809c;                                        // 0x006c7e14: b 0x6c809c
    s6 = sp + 0xc2;                                             // 0x006c7e18: addiu $s6, $sp, 0xc2
label_0x6c7e1c:
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c7e1c: lw $v1, -0x5ec8($gp)
    v0 = 0xff;                                                  // 0x006c7e20: addiu $v0, $zero, 0xff
    v1 = v1 + s1;                                               // 0x006c7e24: addu $v1, $v1, $s1
    v1 = *(uint8_t*)((v1) + 0x128);                             // 0x006c7e28: lbu $v1, 0x128($v1)
    if (v1 == v0) goto label_0x6c80ac;                          // 0x006c7e2c: beq $v1, $v0, 0x6c80ac
    a0 = -2;                                                    // 0x006c7e30: addiu $a0, $zero, -2
    v0 = 0x77 << 16;                                            // 0x006c7e34: lui $v0, 0x77
    v1 = v1 << 3;                                               // 0x006c7e38: sll $v1, $v1, 3
    v0 = 0x0076a720;  // v0 + -0x58e0                           // 0x006c7e3c: addiu $v0, $v0, -0x58e0
    s5 = v0 + v1;                                               // 0x006c7e40: addu $s5, $v0, $v1
    v1 = *(uint8_t*)(s5);                                       // 0x006c7e44: lbu $v1, 0($s5)
    v0 = v1 & 0x80;                                             // 0x006c7e48: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x6c8098;                           // 0x006c7e4c: beqz $v0, 0x6c8098
    /* nop */                                                   // 0x006c7e50: nop 
    v1 = v1 & 0x7f;                                             // 0x006c7e54: andi $v1, $v1, 0x7f
    v0 = 0x0024a238;  // gp-0x6eb8                              // 0x006c7e58: addiu $v0, $gp, -0x6eb8
    v1 = v0 + v1;                                               // 0x006c7e5c: addu $v1, $v0, $v1
    a0 = 4;                                                     // 0x006c7e60: addiu $a0, $zero, 4
    v1 = *(uint8_t*)(v1);                                       // 0x006c7e64: lbu $v1, 0($v1)
    v0 = 0x74 << 16;                                            // 0x006c7e68: lui $v0, 0x74
    v0 = 0x0073f380;  // v0 + -0xc80                            // 0x006c7e6c: addiu $v0, $v0, -0xc80
    a1 = 5;                                                     // 0x006c7e70: addiu $a1, $zero, 5
    v1 = v1 << 3;                                               // 0x006c7e74: sll $v1, $v1, 3
    func_001aea70();  // 1aea70                                 // 0x006c7e78: jal 0x1aea70
    s4 = v0 + v1;                                               // 0x006c7e7c: addu $s4, $v0, $v1
    v1 = *(int32_t*)(s4);                                       // 0x006c7e80: lw $v1, 0($s4)
    v0 = 0x76 << 16;                                            // 0x006c7e84: lui $v0, 0x76
    v0 = 0x00767250;  // v0 + 0x7250                            // 0x006c7e88: addiu $v0, $v0, 0x7250
    a0 = 1;                                                     // 0x006c7e8c: addiu $a0, $zero, 1
    v1 = v1 << 2;                                               // 0x006c7e90: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006c7e94: addu $v0, $v0, $v1
    func_0019d440();  // 19d440                                 // 0x006c7e98: jal 0x19d440
    a1 = v0 + 0x32d4;                                           // 0x006c7e9c: addiu $a1, $v0, 0x32d4
    v1 = *(int32_t*)(s4);                                       // 0x006c7ea0: lw $v1, 0($s4)
    v0 = 0x76 << 16;                                            // 0x006c7ea4: lui $v0, 0x76
    v0 = 0x00767250;  // v0 + 0x7250                            // 0x006c7ea8: addiu $v0, $v0, 0x7250
    v1 = v1 << 2;                                               // 0x006c7eac: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006c7eb0: addu $v0, $v0, $v1
    a1 = *(int32_t*)((v0) + 0x32d4);                            // 0x006c7eb4: lw $a1, 0x32d4($v0)
    func_001aefd0();  // 1aefd0                                 // 0x006c7eb8: jal 0x1aefd0
    a0 = 4;                                                     // 0x006c7ebc: addiu $a0, $zero, 4
    v0 = *(uint8_t*)((s4) + 6);                                 // 0x006c7ec0: lbu $v0, 6($s4)
    v1 = 2;                                                     // 0x006c7ec4: addiu $v1, $zero, 2
    *(uint16_t*)(s3) = v0;                                      // 0x006c7ec8: sh $v0, 0($s3)
    v0 = *(uint8_t*)((s4) + 7);                                 // 0x006c7ecc: lbu $v0, 7($s4)
    *(uint16_t*)(s2) = v0;                                      // 0x006c7ed0: sh $v0, 0($s2)
    v0 = *(uint8_t*)((s4) + 4);                                 // 0x006c7ed4: lbu $v0, 4($s4)
    *(uint16_t*)(s7) = v0;                                      // 0x006c7ed8: sh $v0, 0($s7)
    a0 = *(uint8_t*)((s4) + 5);                                 // 0x006c7edc: lbu $a0, 5($s4)
    v0 = sp + 0xce;                                             // 0x006c7ee0: addiu $v0, $sp, 0xce
    *(uint16_t*)(v0) = a0;                                      // 0x006c7ee4: sh $a0, 0($v0)
    a0 = *(int16_t*)(s7);                                       // 0x006c7ee8: lh $a0, 0($s7)
    v0 = *(int16_t*)(s3);                                       // 0x006c7eec: lh $v0, 0($s3)
    a0 = a0 + v0;                                               // 0x006c7ef0: addu $a0, $a0, $v0
    v0 = sp + 0xd0;                                             // 0x006c7ef4: addiu $v0, $sp, 0xd0
    *(uint16_t*)(v0) = a0;                                      // 0x006c7ef8: sh $a0, 0($v0)
    v0 = sp + 0xce;                                             // 0x006c7efc: addiu $v0, $sp, 0xce
    a0 = *(int16_t*)(v0);                                       // 0x006c7f00: lh $a0, 0($v0)
    v0 = *(int16_t*)(s2);                                       // 0x006c7f04: lh $v0, 0($s2)
    a0 = a0 + v0;                                               // 0x006c7f08: addu $a0, $a0, $v0
    v0 = sp + 0xd2;                                             // 0x006c7f0c: addiu $v0, $sp, 0xd2
    *(uint16_t*)(v0) = a0;                                      // 0x006c7f10: sh $a0, 0($v0)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c7f14: lw $v0, -0x5ec8($gp)
    v0 = *(uint8_t*)((v0) + 2);                                 // 0x006c7f18: lbu $v0, 2($v0)
    if (v0 != v1) goto label_0x6c7f70;                          // 0x006c7f1c: bne $v0, $v1, 0x6c7f70
    v1 = -1;                                                    // 0x006c7f20: addiu $v1, $zero, -1
    v0 = *(int16_t*)(s3);                                       // 0x006c7f24: lh $v0, 0($s3)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c7f28: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c7f2c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c7f30: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c7f34: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7f38: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c7f3c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c7f40: nop 
    *(uint16_t*)(s3) = v0;                                      // 0x006c7f44: sh $v0, 0($s3)
    v0 = *(int16_t*)(s2);                                       // 0x006c7f48: lh $v0, 0($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c7f4c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006c7f50: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c7f54: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x006c7f58: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7f5c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c7f60: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c7f64: nop 
    *(uint16_t*)(s2) = v0;                                      // 0x006c7f68: sh $v0, 0($s2)
    v1 = -1;                                                    // 0x006c7f6c: addiu $v1, $zero, -1
label_0x6c7f70:
    v0 = sp + 0xc8;                                             // 0x006c7f70: addiu $v0, $sp, 0xc8
    *(uint32_t*)(v0) = v1;                                      // 0x006c7f74: sw $v1, 0($v0)
    a1 = *(int16_t*)((s5) + 4);                                 // 0x006c7f78: lh $a1, 4($s5)
    a2 = *(int16_t*)((s5) + 6);                                 // 0x006c7f7c: lh $a2, 6($s5)
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c7f80: lw $a0, -0x5ec8($gp)
    func_006b67a0();  // 6b67a0                                 // 0x006c7f84: jal 0x6b67a0
    a3 = sp + 0x190;                                            // 0x006c7f88: addiu $a3, $sp, 0x190
    v1 = 1;                                                     // 0x006c7f8c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c8098;                          // 0x006c7f90: bne $v0, $v1, 0x6c8098
    /* nop */                                                   // 0x006c7f94: nop 
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c7f98: lw $v0, -0x5ec8($gp)
    FPU_F1 = *(float*)((sp) + 0x190);  // Load float            // 0x006c7f9c: lwc1 $f1, 0x190($sp)
    FPU_F0 = *(float*)((v0) + 0x6c);  // Load float             // 0x006c7fa0: lwc1 $f0, 0x6c($v0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006c7fa4: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x190) = FPU_F0;  // Store float           // 0x006c7fa8: swc1 $f0, 0x190($sp)
    FPU_F0 = *(float*)((v0) + 0x6c);  // Load float             // 0x006c7fac: lwc1 $f0, 0x6c($v0)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x006c7fb0: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006c7fb4: mul.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006c7fb8: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((sp) + 0x190);  // Load float            // 0x006c7fbc: lwc1 $f0, 0x190($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7fc0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c7fc4: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c7fc8: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006c7fcc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006c7fd0: dsra32 $v0, $v0, 0x10
    v0 = v0 + fp;                                               // 0x006c7fd4: addu $v0, $v0, $fp
    *(uint16_t*)((sp) + 0xc0) = v0;                             // 0x006c7fd8: sh $v0, 0xc0($sp)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x006c7fdc: lwc1 $f0, 0($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006c7fe0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006c7fe4: mfc1 $v0, $f0
    /* nop */                                                   // 0x006c7fe8: nop 
    v1 = (int64_t)v0 << 0x30;                                   // 0x006c7fec: dsll32 $v1, $v0, 0x10
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x006c7ff0: lw $v0, 0xb0($sp)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c7ff4: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x006c7ff8: addu $v0, $v1, $v0
    *(uint16_t*)(s6) = v0;                                      // 0x006c7ffc: sh $v0, 0($s6)
    v1 = *(int16_t*)(s3);                                       // 0x006c8000: lh $v1, 0($s3)
    if (v1 >= 0) goto label_0x6c8014;                           // 0x006c8004: bgez $v1, 0x6c8014
    v0 = v1 >> 1;                                               // 0x006c8008: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x006c800c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x006c8010: sra $v0, $v0, 1
label_0x6c8014:
    v1 = (int64_t)v0 << 0x30;                                   // 0x006c8014: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((sp) + 0xc0);                              // 0x006c8018: lh $v0, 0xc0($sp)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c801c: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x006c8020: subu $v0, $v0, $v1
    *(uint16_t*)((sp) + 0xc0) = v0;                             // 0x006c8024: sh $v0, 0xc0($sp)
    v1 = *(int16_t*)(s2);                                       // 0x006c8028: lh $v1, 0($s2)
    if (v1 >= 0) goto label_0x6c803c;                           // 0x006c802c: bgez $v1, 0x6c803c
    v0 = v1 >> 1;                                               // 0x006c8030: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x006c8034: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x006c8038: sra $v0, $v0, 1
label_0x6c803c:
    v1 = (int64_t)v0 << 0x30;                                   // 0x006c803c: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)(s6);                                       // 0x006c8040: lh $v0, 0($s6)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006c8044: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x006c8048: subu $v0, $v0, $v1
    *(uint16_t*)(s6) = v0;                                      // 0x006c804c: sh $v0, 0($s6)
    v1 = *(int16_t*)((sp) + 0xc0);                              // 0x006c8050: lh $v1, 0xc0($sp)
    at = (v1 < 0x280) ? 1 : 0;                                  // 0x006c8054: slti $at, $v1, 0x280
    if (at == 0) goto label_0x6c8098;                           // 0x006c8058: beqz $at, 0x6c8098
    /* nop */                                                   // 0x006c805c: nop 
    v0 = *(int16_t*)(s3);                                       // 0x006c8060: lh $v0, 0($s3)
    v0 = v1 + v0;                                               // 0x006c8064: addu $v0, $v1, $v0
    if (v0 <= 0) goto label_0x6c8098;                           // 0x006c8068: blez $v0, 0x6c8098
    /* nop */                                                   // 0x006c806c: nop 
    v1 = *(int16_t*)(s6);                                       // 0x006c8070: lh $v1, 0($s6)
    at = (v1 < 0x1c0) ? 1 : 0;                                  // 0x006c8074: slti $at, $v1, 0x1c0
    if (at == 0) goto label_0x6c8098;                           // 0x006c8078: beqz $at, 0x6c8098
    /* nop */                                                   // 0x006c807c: nop 
    v0 = *(int16_t*)(s2);                                       // 0x006c8080: lh $v0, 0($s2)
    v0 = v1 + v0;                                               // 0x006c8084: addu $v0, $v1, $v0
    if (v0 <= 0) goto label_0x6c8098;                           // 0x006c8088: blez $v0, 0x6c8098
    a0 = sp + 0xc0;                                             // 0x006c808c: addiu $a0, $sp, 0xc0
    func_001ab230();  // 1ab230                                 // 0x006c8090: jal 0x1ab230
    /* nop */                                                   // 0x006c8094: nop 
label_0x6c8098:
    s1 = s1 + 1;                                                // 0x006c8098: addiu $s1, $s1, 1
label_0x6c809c:
    v0 = (s1 < 0x40) ? 1 : 0;                                   // 0x006c809c: slti $v0, $s1, 0x40
    if (v0 != 0) goto label_0x6c7e1c;                           // 0x006c80a0: bnez $v0, 0x6c7e1c
    /* nop */                                                   // 0x006c80a4: nop 
    a0 = -2;                                                    // 0x006c80a8: addiu $a0, $zero, -2
label_0x6c80ac:
    func_001b5010();  // 1b5010                                 // 0x006c80ac: jal 0x1b5010
    /* nop */                                                   // 0x006c80b0: nop 
    func_001b4fd0();  // 1b4fd0                                 // 0x006c80b4: jal 0x1b4fd0
    a0 = 0x18;                                                  // 0x006c80b8: addiu $a0, $zero, 0x18
    func_001b5040();  // 1b5040                                 // 0x006c80bc: jal 0x1b5040
    a0 = 0;                                                     // 0x006c80c0: move $a0, $zero
    v0 = 0x8050 << 16;                                          // 0x006c80c4: lui $v0, 0x8050
    func_001b5050();  // 1b5050                                 // 0x006c80c8: jal 0x1b5050
    a0 = 0x80508080;  // v0 | 0x8080                            // 0x006c80cc: ori $a0, $v0, 0x8080
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c80d0: lw $v0, -0x5ec8($gp)
    func_0010ae00();  // 10ae00                                 // 0x006c80d4: jal 0x10ae00
    a0 = v0 + 0xd8;                                             // 0x006c80d8: addiu $a0, $v0, 0xd8
    if (v0 == 0) goto label_0x6c8124;                           // 0x006c80dc: beqz $v0, 0x6c8124
    a0 = 0x14;                                                  // 0x006c80e0: addiu $a0, $zero, 0x14
    v1 = v0 << 1;                                               // 0x006c80e4: sll $v1, $v0, 1
    a0 = 0x160;                                                 // 0x006c80e8: addiu $a0, $zero, 0x160
    v0 = v1 + v0;                                               // 0x006c80ec: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x006c80f0: sll $v0, $v0, 2
    v1 = a0 - v0;                                               // 0x006c80f4: subu $v1, $a0, $v0
    if (v1 >= 0) goto label_0x6c8108;                           // 0x006c80f8: bgez $v1, 0x6c8108
    v0 = v1 >> 1;                                               // 0x006c80fc: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x006c8100: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x006c8104: sra $v0, $v0, 1
label_0x6c8108:
    a0 = v0 + 0x90;                                             // 0x006c8108: addiu $a0, $v0, 0x90
    func_001b4ff0();  // 1b4ff0                                 // 0x006c810c: jal 0x1b4ff0
    a1 = 0x1e;                                                  // 0x006c8110: addiu $a1, $zero, 0x1e
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c8114: lw $v0, -0x5ec8($gp)
    func_001b5090();  // 1b5090                                 // 0x006c8118: jal 0x1b5090
    a0 = v0 + 0xd8;                                             // 0x006c811c: addiu $a0, $v0, 0xd8
    a0 = 0x14;                                                  // 0x006c8120: addiu $a0, $zero, 0x14
label_0x6c8124:
    func_001b4fd0();  // 1b4fd0                                 // 0x006c8124: jal 0x1b4fd0
    /* nop */                                                   // 0x006c8128: nop 
    v0 = 0x8080 << 16;                                          // 0x006c812c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006c8130: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006c8134: ori $a0, $v0, 0x8080
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c8138: lw $v0, -0x5ec8($gp)
    func_0010ae00();  // 10ae00                                 // 0x006c813c: jal 0x10ae00
    a0 = v0 + 0xf8;                                             // 0x006c8140: addiu $a0, $v0, 0xf8
    if (v0 == 0) goto label_0x6c8184;                           // 0x006c8144: beqz $v0, 0x6c8184
    v1 = v0 << 2;                                               // 0x006c8148: sll $v1, $v0, 2
    a0 = 0xd4;                                                  // 0x006c814c: addiu $a0, $zero, 0xd4
    v0 = v1 + v0;                                               // 0x006c8150: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x006c8154: sll $v0, $v0, 1
    v1 = a0 - v0;                                               // 0x006c8158: subu $v1, $a0, $v0
    if (v1 >= 0) goto label_0x6c816c;                           // 0x006c815c: bgez $v1, 0x6c816c
    v0 = v1 >> 1;                                               // 0x006c8160: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x006c8164: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x006c8168: sra $v0, $v0, 1
label_0x6c816c:
    a0 = v0 + 0xd6;                                             // 0x006c816c: addiu $a0, $v0, 0xd6
    func_001b4ff0();  // 1b4ff0                                 // 0x006c8170: jal 0x1b4ff0
    a1 = 0x43;                                                  // 0x006c8174: addiu $a1, $zero, 0x43
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006c8178: lw $v0, -0x5ec8($gp)
    func_001b5090();  // 1b5090                                 // 0x006c817c: jal 0x1b5090
    a0 = v0 + 0xf8;                                             // 0x006c8180: addiu $a0, $v0, 0xf8
label_0x6c8184:
    func_006c55e0();  // 6c55e0                                 // 0x006c8184: jal 0x6c55e0
    /* nop */                                                   // 0x006c8188: nop 
    a0 = 0x6c;                                                  // 0x006c818c: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006c8190: jal 0x1aefd0
    a1 = 1;                                                     // 0x006c8194: addiu $a1, $zero, 1
    a0 = 4;                                                     // 0x006c8198: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x006c819c: jal 0x1aea70
    a1 = 5;                                                     // 0x006c81a0: addiu $a1, $zero, 5
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c81a4: ld $ra, 0xa0($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x006c81a8: lwc1 $f22, 8($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x006c81ac: lq $fp, 0x90($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x006c81b0: lwc1 $f21, 4($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x006c81b4: lq $s7, 0x80($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006c81b8: lwc1 $f20, 0($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x006c81bc: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x006c81c0: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x006c81c4: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006c81c8: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006c81cc: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006c81d0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006c81d4: lq $s0, 0x10($sp)
    return;                                                     // 0x006c81d8: jr $ra
    sp = sp + 0x1b0;                                            // 0x006c81dc: addiu $sp, $sp, 0x1b0
}