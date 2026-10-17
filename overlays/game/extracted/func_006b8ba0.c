void func_006b8ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b8ba0: addiu $sp, $sp, -0x40
    t3 = 0x80;                                                  // 0x006b8ba4: addiu $t3, $zero, 0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b8ba8: sd $ra, 0x30($sp)
    t0 = 0x13;                                                  // 0x006b8bac: addiu $t0, $zero, 0x13
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006b8bb0: sq $s1, 0x20($sp)
    t1 = 0;                                                     // 0x006b8bb4: move $t1, $zero
    s1 = a0;                                                    // 0x006b8bb8: move $s1, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006b8bbc: sq $s0, 0x10($sp)
    a0 = a1;                                                    // 0x006b8bc0: move $a0, $a1
    s0 = a3;                                                    // 0x006b8bc4: move $s0, $a3
    *(uint64_t*)(sp) = t3;                                      // 0x006b8bc8: sd $t3, 0($sp)
    a1 = a2;                                                    // 0x006b8bcc: move $a1, $a2
    a2 = *(int32_t*)((s1) + 0xc4);                              // 0x006b8bd0: lw $a2, 0xc4($s1)
    a3 = 2;                                                     // 0x006b8bd4: addiu $a3, $zero, 2
    func_001b6860();  // 1b6860                                 // 0x006b8bd8: jal 0x1b6860
    t2 = 0;                                                     // 0x006b8bdc: move $t2, $zero
    at = 0x29 << 16;                                            // 0x006b8be0: lui $at, 0x29
    a1 = v0;                                                    // 0x006b8be4: move $a1, $v0
    a2 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x006b8be8: lw $a2, -0x84($at)
    v1 = 0x1000;                                                // 0x006b8bec: addiu $v1, $zero, 0x1000
    v0 = 0x980;                                                 // 0x006b8bf0: addiu $v0, $zero, 0x980
    a0 = v1 - a2;                                               // 0x006b8bf4: subu $a0, $v1, $a2
    if (a0 >= 0) goto label_0x6b8c08;                           // 0x006b8bf8: bgez $a0, 0x6b8c08
    v1 = a0 >> 1;                                               // 0x006b8bfc: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x006b8c00: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x006b8c04: sra $v1, $v1, 1
label_0x6b8c08:
    t2 = v1 << 4;                                               // 0x006b8c08: sll $t2, $v1, 4
    at = 0x29 << 16;                                            // 0x006b8c0c: lui $at, 0x29
    v1 = g_0028ff80;  // Global at 0x0028ff80                   // 0x006b8c10: lw $v1, -0x80($at)
    a0 = 0x1000;                                                // 0x006b8c14: addiu $a0, $zero, 0x1000
    a0 = a0 - v1;                                               // 0x006b8c18: subu $a0, $a0, $v1
    if (a0 >= 0) goto label_0x6b8c2c;                           // 0x006b8c1c: bgez $a0, 0x6b8c2c
    v1 = a0 >> 1;                                               // 0x006b8c20: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x006b8c24: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x006b8c28: sra $v1, $v1, 1
label_0x6b8c2c:
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x006b8c2c: mtc1 $a2, $f1
    t1 = v1 << 4;                                               // 0x006b8c30: sll $t1, $v1, 4
    v1 = 0x4420 << 16;                                          // 0x006b8c34: lui $v1, 0x4420
    a3 = 0x4180 << 16;                                          // 0x006b8c38: lui $a3, 0x4180
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006b8c3c: cvt.s.w $f1, $f1
    a2 = 0x4380 << 16;                                          // 0x006b8c40: lui $a2, 0x4380
    a0 = 0x4300 << 16;                                          // 0x006b8c44: lui $a0, 0x4300
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b8c48: mtc1 $v1, $f0
    FPU_F3 = a3;  // move to FPU (bit copy)                     // 0x006b8c4c: mtc1 $a3, $f3
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x006b8c50: div.s $f2, $f1, $f0
    v1 = 0x4f00 << 16;                                          // 0x006b8c54: lui $v1, 0x4f00
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x006b8c58: mtc1 $a2, $f1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006b8c5c: mtc1 $a0, $f0
    /* nop */                                                   // 0x006b8c60: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b8c64: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006b8c68: mul.s $f0, $f0, $f2
    FPU_F2 = FPU_F3 * FPU_F1;                                   // 0x006b8c6c: mul.s $f2, $f3, $f1
    FPU_F1 = FPU_F3 * FPU_F0;                                   // 0x006b8c70: mul.s $f1, $f3, $f0
    FPU_F0 = (int32_t)FPU_F2;  // float -> int                  // 0x006b8c74: cvt.w.s $f0, $f2
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b8c78: mfc1 $a2, $f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b8c7c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006b8c80: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006b8c84: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6b8ca0;                          // 0x006b8c88: bc1t 0x6b8ca0
    t0 = 0x800;                                                 // 0x006b8c8c: addiu $t0, $zero, 0x800
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006b8c90: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b8c94: mfc1 $a0, $f1
    goto label_0x6b8cb8;                                        // 0x006b8c98: b 0x6b8cb8
    /* nop */                                                   // 0x006b8c9c: nop 
label_0x6b8ca0:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x006b8ca0: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x006b8ca4: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006b8ca8: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b8cac: mfc1 $a0, $f1
    /* nop */                                                   // 0x006b8cb0: nop 
    a0 = a0 | v1;                                               // 0x006b8cb4: or $a0, $a0, $v1
label_0x6b8cb8:
    at = 0x29 << 16;                                            // 0x006b8cb8: lui $at, 0x29
    v1 = g_0028ff74;  // Global at 0x0028ff74                   // 0x006b8cbc: lw $v1, -0x8c($at)
    if (v1 != 0) goto label_0x6b8cd0;                           // 0x006b8cc0: bnez $v1, 0x6b8cd0
    /* nop */                                                   // 0x006b8cc4: nop 
    v0 = v0 >> 1;                                               // 0x006b8cc8: sra $v0, $v0, 1
    t0 = (unsigned)t0 >> 1;                                     // 0x006b8ccc: srl $t0, $t0, 1
label_0x6b8cd0:
    v1 = *(int32_t*)((s1) + 0xc8);                              // 0x006b8cd0: lw $v1, 0xc8($s1)
    t2 = t2 + a2;                                               // 0x006b8cd4: addu $t2, $t2, $a2
    t1 = t1 + v0;                                               // 0x006b8cd8: addu $t1, $t1, $v0
    a3 = t2 + a0;                                               // 0x006b8cdc: addu $a3, $t2, $a0
    a2 = t1 + t0;                                               // 0x006b8ce0: addu $a2, $t1, $t0
    goto label_0x6b8cf4;                                        // 0x006b8ce4: b 0x6b8cf4
    a0 = 0;                                                     // 0x006b8ce8: move $a0, $zero
label_0x6b8cec:
    a0 = a0 + 1;                                                // 0x006b8cec: addiu $a0, $a0, 1
    v1 = v1 + 4;                                                // 0x006b8cf0: addiu $v1, $v1, 4
label_0x6b8cf4:
    v0 = (a0 < s0) ? 1 : 0;                                     // 0x006b8cf4: slt $v0, $a0, $s0
    /* nop */                                                   // 0x006b8cf8: nop 
    /* nop */                                                   // 0x006b8cfc: nop 
    if (v0 != 0) goto label_0x6b8cec;                           // 0x006b8d00: bnez $v0, 0x6b8cec
    /* nop */                                                   // 0x006b8d04: nop 
    v0 = (int64_t)v1 << 0x20;                                   // 0x006b8d08: dsll32 $v0, $v1, 0
    a0 = (int64_t)t2 << 0x20;                                   // 0x006b8d0c: dsll32 $a0, $t2, 0
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006b8d10: dsrl32 $v0, $v0, 0
    v1 = (int64_t)a3 << 0x20;                                   // 0x006b8d14: dsll32 $v1, $a3, 0
    t0 = (int64_t)v0 << 0x25;                                   // 0x006b8d18: dsll32 $t0, $v0, 5
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006b8d1c: dsra32 $a0, $a0, 0
    v0 = (int64_t)t1 << 0x20;                                   // 0x006b8d20: dsll32 $v0, $t1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006b8d24: dsra32 $v1, $v1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006b8d28: dsra32 $v0, $v0, 0
    t4 = 6;                                                     // 0x006b8d2c: addiu $t4, $zero, 6
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006b8d30: dsll $v0, $v0, 0x10
    t3 = 0x60;                                                  // 0x006b8d34: addiu $t3, $zero, 0x60
    a0 = a0 | v0;                                               // 0x006b8d38: or $a0, $a0, $v0
    t2 = 0x14;                                                  // 0x006b8d3c: addiu $t2, $zero, 0x14
    v0 = (int64_t)a2 << 0x20;                                   // 0x006b8d40: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006b8d44: dsra32 $v0, $v0, 0
    a2 = 0x1000 << 16;                                          // 0x006b8d48: lui $a2, 0x1000
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006b8d4c: dsll $v0, $v0, 0x10
    v0 = v1 | v0;                                               // 0x006b8d50: or $v0, $v1, $v0
    v1 = 0x10000008;  // a2 | 8                                 // 0x006b8d54: ori $v1, $a2, 8
    *(uint32_t*)(a1) = v1;                                      // 0x006b8d58: sw $v1, 0($a1)
    a2 = (int64_t)a2 << 0x20;                                   // 0x006b8d5c: dsll32 $a2, $a2, 0
    *(uint32_t*)((a1) + 4) = 0;                                 // 0x006b8d60: sw $zero, 4($a1)
    v1 = 0x5100 << 16;                                          // 0x006b8d64: lui $v1, 0x5100
    v1 = 0x51000008;  // v1 | 8                                 // 0x006b8d68: ori $v1, $v1, 8
    *(uint32_t*)((a1) + 8) = 0;                                 // 0x006b8d6c: sw $zero, 8($a1)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006b8d70: sw $v1, 0xc($a1)
    v1 = 3;                                                     // 0x006b8d74: addiu $v1, $zero, 3
    a2 = v1 | a2;                                               // 0x006b8d78: or $a2, $v1, $a2
    *(uint64_t*)((a1) + 0x10) = a2;                             // 0x006b8d7c: sd $a2, 0x10($a1)
    v1 = 0xe;                                                   // 0x006b8d80: addiu $v1, $zero, 0xe
    *(uint64_t*)((a1) + 0x18) = v1;                             // 0x006b8d84: sd $v1, 0x18($a1)
    a2 = 0x3f;                                                  // 0x006b8d88: addiu $a2, $zero, 0x3f
    v1 = 5;                                                     // 0x006b8d8c: addiu $v1, $zero, 5
    *(uint64_t*)((a1) + 0x20) = 0;                              // 0x006b8d90: sd $zero, 0x20($a1)
    a3 = (int64_t)v1 << 0x20;                                   // 0x006b8d94: dsll32 $a3, $v1, 0
    *(uint64_t*)((a1) + 0x28) = a2;                             // 0x006b8d98: sd $a2, 0x28($a1)
    v1 = 0 | 0xdd30;                                            // 0x006b8d9c: ori $v1, $zero, 0xdd30
    t5 = *(uint32_t*)((s1) + 0xc4);                             // 0x006b8da0: lwu $t5, 0xc4($s1)
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006b8da4: dsll $v1, $v1, 0x10
    a2 = v1 | 0x8000;                                           // 0x006b8da8: ori $a2, $v1, 0x8000
    t1 = a2 | a3;                                               // 0x006b8dac: or $t1, $a2, $a3
    v1 = 0x2000 << 16;                                          // 0x006b8db0: lui $v1, 0x2000
    a3 = (int64_t)v1 << 0x20;                                   // 0x006b8db4: dsll32 $a3, $v1, 0
    v1 = 0x6400 << 16;                                          // 0x006b8db8: lui $v1, 0x6400
    a2 = (int64_t)v1 << 0x20;                                   // 0x006b8dbc: dsll32 $a2, $v1, 0
    t5 = t5 | t1;                                               // 0x006b8dc0: or $t5, $t5, $t1
    v1 = 0 | 0x8001;                                            // 0x006b8dc4: ori $v1, $zero, 0x8001
    t1 = v1 | a2;                                               // 0x006b8dc8: or $t1, $v1, $a2
    a2 = t5 | t0;                                               // 0x006b8dcc: or $a2, $t5, $t0
    v1 = 0x53 << 16;                                            // 0x006b8dd0: lui $v1, 0x53
    a2 = a2 | a3;                                               // 0x006b8dd4: or $a2, $a2, $a3
    t0 = 0x00535310;  // v1 | 0x5310                            // 0x006b8dd8: ori $t0, $v1, 0x5310
    *(uint64_t*)((a1) + 0x30) = a2;                             // 0x006b8ddc: sd $a2, 0x30($a1)
    v1 = 0 | 0x8040;                                            // 0x006b8de0: ori $v1, $zero, 0x8040
    *(uint64_t*)((a1) + 0x38) = t4;                             // 0x006b8de4: sd $t4, 0x38($a1)
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006b8de8: dsll $v1, $v1, 0x10
    *(uint64_t*)((a1) + 0x40) = t3;                             // 0x006b8dec: sd $t3, 0x40($a1)
    a2 = v1 | 0x4040;                                           // 0x006b8df0: ori $a2, $v1, 0x4040
    *(uint64_t*)((a1) + 0x48) = t2;                             // 0x006b8df4: sd $t2, 0x48($a1)
    v1 = -0x10;                                                 // 0x006b8df8: addiu $v1, $zero, -0x10
    *(uint64_t*)((a1) + 0x50) = t1;                             // 0x006b8dfc: sd $t1, 0x50($a1)
    v1 = (int64_t)v1 << 0x20;                                   // 0x006b8e00: dsll32 $v1, $v1, 0
    a3 = 0x156;                                                 // 0x006b8e04: addiu $a3, $zero, 0x156
    *(uint64_t*)((a1) + 0x58) = t0;                             // 0x006b8e08: sd $t0, 0x58($a1)
    *(uint64_t*)((a1) + 0x60) = a3;                             // 0x006b8e0c: sd $a3, 0x60($a1)
    v1 = (uint128_t)0 << 64 | (uint64_t)v1;  // pack two 64-bit // 0x006b8e10: pcpyld $v1, $zero, $v1
    *(uint64_t*)((a1) + 0x68) = a2;                             // 0x006b8e14: sd $a2, 0x68($a1)
    a0 = a0 | v1;                                               // 0x006b8e18: or $a0, $a0, $v1
    v1 = v0 | v1;                                               // 0x006b8e1c: or $v1, $v0, $v1
    *(uint64_t*)((a1) + 0x70) = 0;                              // 0x006b8e20: sd $zero, 0x70($a1)
    *(uint64_t*)((a1) + 0x78) = a0;                             // 0x006b8e24: sd $a0, 0x78($a1)
    v0 = 0x7f8 << 16;                                           // 0x006b8e28: lui $v0, 0x7f8
    a0 = 0x07f807f8;  // v0 | 0x7f8                             // 0x006b8e2c: ori $a0, $v0, 0x7f8
    *(uint64_t*)((a1) + 0x80) = a0;                             // 0x006b8e30: sd $a0, 0x80($a1)
    v0 = a1 + 0x90;                                             // 0x006b8e34: addiu $v0, $a1, 0x90
    *(uint64_t*)((a1) + 0x88) = v1;                             // 0x006b8e38: sd $v1, 0x88($a1)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b8e3c: ld $ra, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006b8e40: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006b8e44: lq $s0, 0x10($sp)
    return;                                                     // 0x006b8e48: jr $ra
    sp = sp + 0x40;                                             // 0x006b8e4c: addiu $sp, $sp, 0x40
}