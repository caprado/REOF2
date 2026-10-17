void func_005d9ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005d9ea0: addiu $sp, $sp, -0x40
    a2 = 0x72 << 16;                                            // 0x005d9ea4: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d9ea8: sd $ra, 0x10($sp)
    v0 = 0x4780 << 16;                                          // 0x005d9eac: lui $v0, 0x4780
    *(vec128_t*)(sp) = s0;                                      // 0x005d9eb0: sq $s0, 0($sp)
    a2 = 0x0071c4c8;  // a2 + -0x3b38                           // 0x005d9eb4: addiu $a2, $a2, -0x3b38
    v1 = g_0071c4c8;  // Global at 0x0071c4c8                   // 0x005d9eb8: ld $v1, 0($a2)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x005d9ebc: lwc1 $f1, 8($a2)
    a1 = sp + 0x30;                                             // 0x005d9ec0: addiu $a1, $sp, 0x30
    s0 = a0;                                                    // 0x005d9ec4: move $s0, $a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9ec8: mtc1 $v0, $f0
    *(uint64_t*)(a1) = v1;                                      // 0x005d9ecc: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005d9ed0: swc1 $f1, 8($a1)
    *(float*)((sp) + 0x38) = FPU_F12;  // Store float           // 0x005d9ed4: swc1 $f12, 0x38($sp)
    v0 = *(uint16_t*)((a0) + 0x92);                             // 0x005d9ed8: lhu $v0, 0x92($a0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005d9edc: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005d9ee0: mtc1 $v0, $f2
    a0 = a1;                                                    // 0x005d9ee4: move $a0, $a1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005d9ee8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005d9eec: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005d9ef0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005d9ef4: nop 
    /* nop */                                                   // 0x005d9ef8: nop 
    func_00191970();  // 191970                                 // 0x005d9efc: jal 0x191970
    /* nop */                                                   // 0x005d9f00: nop 
    a0 = sp + 0x30;                                             // 0x005d9f04: addiu $a0, $sp, 0x30
    a2 = s0 + 0x38;                                             // 0x005d9f08: addiu $a2, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x005d9f0c: jal 0x3434f0
    a1 = a0;                                                    // 0x005d9f10: move $a1, $a0
    v0 = 0x20 << 16;                                            // 0x005d9f14: lui $v0, 0x20
    a0 = s0 + 0x38;                                             // 0x005d9f18: addiu $a0, $s0, 0x38
    a1 = sp + 0x30;                                             // 0x005d9f1c: addiu $a1, $sp, 0x30
    a3 = 0;                                                     // 0x005d9f20: move $a3, $zero
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x005d9f24: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x005d9f28: jal 0x549a00
    t0 = sp + 0x3c;                                             // 0x005d9f2c: addiu $t0, $sp, 0x3c
    if (v0 == 0) goto label_0x5d9f70;                           // 0x005d9f30: beqz $v0, 0x5d9f70
    /* nop */                                                   // 0x005d9f34: nop 
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x005d9f38: lbu $v1, 4($s0)
    v0 = 4;                                                     // 0x005d9f3c: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5d9f68;                          // 0x005d9f40: bne $v1, $v0, 0x5d9f68
    v0 = 1;                                                     // 0x005d9f44: addiu $v0, $zero, 1
    v1 = *(int32_t*)((sp) + 0x3c);                              // 0x005d9f48: lw $v1, 0x3c($sp)
    v0 = 0xf000 << 16;                                          // 0x005d9f4c: lui $v0, 0xf000
    v0 = v1 & v0;                                               // 0x005d9f50: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5d9f64;                           // 0x005d9f54: beqz $v0, 0x5d9f64
    v0 = 3;                                                     // 0x005d9f58: addiu $v0, $zero, 3
    goto label_0x5da050;                                        // 0x005d9f5c: b 0x5da050
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d9f60: ld $ra, 0x10($sp)
label_0x5d9f64:
    v0 = 1;                                                     // 0x005d9f64: addiu $v0, $zero, 1
label_0x5d9f68:
    goto label_0x5da04c;                                        // 0x005d9f68: b 0x5da04c
    /* nop */                                                   // 0x005d9f6c: nop 
label_0x5d9f70:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005d9f70: lbu $v1, 8($s0)
    v0 = 2;                                                     // 0x005d9f74: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5d9f98;                          // 0x005d9f78: bne $v1, $v0, 0x5d9f98
    /* nop */                                                   // 0x005d9f7c: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005d9f80: lbu $v1, 9($s0)
    v0 = 5;                                                     // 0x005d9f84: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x5d9f98;                          // 0x005d9f88: bne $v1, $v0, 0x5d9f98
    v0 = 0;                                                     // 0x005d9f8c: move $v0, $zero
    goto label_0x5da04c;                                        // 0x005d9f90: b 0x5da04c
    /* nop */                                                   // 0x005d9f94: nop 
label_0x5d9f98:
    v0 = *(uint8_t*)((s0) + 0x16c);                             // 0x005d9f98: lbu $v0, 0x16c($s0)
    v0 = v0 & 1;                                                // 0x005d9f9c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5da04c;                           // 0x005d9fa0: beqz $v0, 0x5da04c
    v0 = 0;                                                     // 0x005d9fa4: move $v0, $zero
    a1 = 0x72 << 16;                                            // 0x005d9fa8: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x005d9fac: lui $v0, 0x4780
    a1 = 0x0071c4d8;  // a1 + -0x3b28                           // 0x005d9fb0: addiu $a1, $a1, -0x3b28
    a0 = sp + 0x20;                                             // 0x005d9fb4: addiu $a0, $sp, 0x20
    v1 = g_0071c4d8;  // Global at 0x0071c4d8                   // 0x005d9fb8: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x005d9fbc: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9fc0: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x005d9fc4: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005d9fc8: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x005d9fcc: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005d9fd0: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005d9fd4: mtc1 $v0, $f2
    /* nop */                                                   // 0x005d9fd8: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005d9fdc: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005d9fe0: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005d9fe4: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005d9fe8: nop 
    /* nop */                                                   // 0x005d9fec: nop 
    func_00191970();  // 191970                                 // 0x005d9ff0: jal 0x191970
    /* nop */                                                   // 0x005d9ff4: nop 
    a0 = sp + 0x20;                                             // 0x005d9ff8: addiu $a0, $sp, 0x20
    a2 = s0 + 0x38;                                             // 0x005d9ffc: addiu $a2, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x005da000: jal 0x3434f0
    a1 = a0;                                                    // 0x005da004: move $a1, $a0
    a0 = sp + 0x20;                                             // 0x005da008: addiu $a0, $sp, 0x20
    func_00349ed0();  // 349ed0                                 // 0x005da00c: jal 0x349ed0
    a1 = s0 + 0x154;                                            // 0x005da010: addiu $a1, $s0, 0x154
    v1 = (int64_t)v0 << 0x30;                                   // 0x005da014: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005da018: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005da01c: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005da020: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005da024: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005da028: dsra32 $v0, $v0, 0x10
    at = (v0 < -0x1fff) ? 1 : 0;                                // 0x005da02c: slti $at, $v0, -0x1fff
    if (at != 0) goto label_0x5da048;                           // 0x005da030: bnez $at, 0x5da048
    at = (v0 < 0x2000) ? 1 : 0;                                 // 0x005da034: slti $at, $v0, 0x2000
    if (at == 0) goto label_0x5da048;                           // 0x005da038: beqz $at, 0x5da048
    v0 = 2;                                                     // 0x005da03c: addiu $v0, $zero, 2
    goto label_0x5da04c;                                        // 0x005da040: b 0x5da04c
    /* nop */                                                   // 0x005da044: nop 
label_0x5da048:
    v0 = 0;                                                     // 0x005da048: move $v0, $zero
label_0x5da04c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005da04c: ld $ra, 0x10($sp)
label_0x5da050:
    s0 = *(vec128_t*)(sp);                                      // 0x005da050: lq $s0, 0($sp)
    return;                                                     // 0x005da054: jr $ra
    sp = sp + 0x40;                                             // 0x005da058: addiu $sp, $sp, 0x40
}