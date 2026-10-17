void func_005e9d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x60;                                            // 0x005e9d30: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e9d34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e9d38: sq $s0, 0($sp)
    v0 = *(int16_t*)(a1);                                       // 0x005e9d3c: lh $v0, 0($a1)
    v0 = (v0 < 0x3000) ? 1 : 0;                                 // 0x005e9d40: slti $v0, $v0, 0x3000
    if (v0 != 0) goto label_0x5e9d50;                           // 0x005e9d44: bnez $v0, 0x5e9d50
    v0 = 0x2fff;                                                // 0x005e9d48: addiu $v0, $zero, 0x2fff
    *(uint16_t*)(a1) = v0;                                      // 0x005e9d4c: sh $v0, 0($a1)
label_0x5e9d50:
    v0 = *(int16_t*)(a1);                                       // 0x005e9d50: lh $v0, 0($a1)
    at = (v0 < -0x2fff) ? 1 : 0;                                // 0x005e9d54: slti $at, $v0, -0x2fff
    if (at == 0) goto label_0x5e9d64;                           // 0x005e9d58: beqz $at, 0x5e9d64
    v0 = -0x2fff;                                               // 0x005e9d5c: addiu $v0, $zero, -0x2fff
    *(uint16_t*)(a1) = v0;                                      // 0x005e9d60: sh $v0, 0($a1)
label_0x5e9d64:
    v0 = *(int16_t*)((a1) + 2);                                 // 0x005e9d64: lh $v0, 2($a1)
    v0 = (v0 < 0x3000) ? 1 : 0;                                 // 0x005e9d68: slti $v0, $v0, 0x3000
    if (v0 != 0) goto label_0x5e9d78;                           // 0x005e9d6c: bnez $v0, 0x5e9d78
    v0 = 0x2fff;                                                // 0x005e9d70: addiu $v0, $zero, 0x2fff
    *(uint16_t*)((a1) + 2) = v0;                                // 0x005e9d74: sh $v0, 2($a1)
label_0x5e9d78:
    v0 = *(int16_t*)((a1) + 2);                                 // 0x005e9d78: lh $v0, 2($a1)
    at = (v0 < -0x2fff) ? 1 : 0;                                // 0x005e9d7c: slti $at, $v0, -0x2fff
    if (at == 0) goto label_0x5e9d8c;                           // 0x005e9d80: beqz $at, 0x5e9d8c
    v0 = -0x2fff;                                               // 0x005e9d84: addiu $v0, $zero, -0x2fff
    *(uint16_t*)((a1) + 2) = v0;                                // 0x005e9d88: sh $v0, 2($a1)
label_0x5e9d8c:
    v0 = *(int16_t*)((a1) + 4);                                 // 0x005e9d8c: lh $v0, 4($a1)
    v0 = (v0 < 0x3000) ? 1 : 0;                                 // 0x005e9d90: slti $v0, $v0, 0x3000
    if (v0 != 0) goto label_0x5e9da0;                           // 0x005e9d94: bnez $v0, 0x5e9da0
    v0 = 0x2fff;                                                // 0x005e9d98: addiu $v0, $zero, 0x2fff
    *(uint16_t*)((a1) + 4) = v0;                                // 0x005e9d9c: sh $v0, 4($a1)
label_0x5e9da0:
    v0 = *(int16_t*)((a1) + 4);                                 // 0x005e9da0: lh $v0, 4($a1)
    at = (v0 < -0x2fff) ? 1 : 0;                                // 0x005e9da4: slti $at, $v0, -0x2fff
    if (at == 0) goto label_0x5e9db4;                           // 0x005e9da8: beqz $at, 0x5e9db4
    v0 = -0x2fff;                                               // 0x005e9dac: addiu $v0, $zero, -0x2fff
    *(uint16_t*)((a1) + 4) = v0;                                // 0x005e9db0: sh $v0, 4($a1)
label_0x5e9db4:
    v0 = *(int16_t*)((a0) + 0xd44);                             // 0x005e9db4: lh $v0, 0xd44($a0)
    if (v0 > 0) goto label_0x5e9dcc;                            // 0x005e9db8: bgtz $v0, 0x5e9dcc
    v0 = 0x4780 << 16;                                          // 0x005e9dbc: lui $v0, 0x4780
    v0 = 4;                                                     // 0x005e9dc0: addiu $v0, $zero, 4
    *(uint16_t*)((a0) + 0xd44) = v0;                            // 0x005e9dc4: sh $v0, 0xd44($a0)
    v0 = 0x4780 << 16;                                          // 0x005e9dc8: lui $v0, 0x4780
label_0x5e9dcc:
    a3 = *(int16_t*)(a1);                                       // 0x005e9dcc: lh $a3, 0($a1)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005e9dd0: mtc1 $v0, $f3
    a2 = *(int16_t*)((a0) + 0xd4c);                             // 0x005e9dd4: lh $a2, 0xd4c($a0)
    v1 = *(int16_t*)((a0) + 0xd44);                             // 0x005e9dd8: lh $v1, 0xd44($a0)
    v0 = 0x3f00 << 16;                                          // 0x005e9ddc: lui $v0, 0x3f00
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e9de0: mtc1 $v0, $f2
    v0 = a3 - a2;                                               // 0x005e9de4: subu $v0, $a3, $a2
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005e9de8: div $zero, $v0, $v1
    /* nop */                                                   // 0x005e9dec: nop 
    /* nop */                                                   // 0x005e9df0: nop 
    v0 = lo;                                                    // 0x005e9df4: mflo $v0
    *(uint16_t*)((a0) + 0xd46) = v0;                            // 0x005e9df8: sh $v0, 0xd46($a0)
    a2 = *(int16_t*)((a1) + 2);                                 // 0x005e9dfc: lh $a2, 2($a1)
    v1 = *(int16_t*)((a0) + 0xd4e);                             // 0x005e9e00: lh $v1, 0xd4e($a0)
    v0 = *(int16_t*)((a0) + 0xd44);                             // 0x005e9e04: lh $v0, 0xd44($a0)
    v1 = a2 - v1;                                               // 0x005e9e08: subu $v1, $a2, $v1
    lo1 = v1 / v0; hi1 = v1 % v0;                               // 0x005e9e0c: div1 $zero, $v1, $v0
    /* nop */                                                   // 0x005e9e10: nop 
    /* nop */                                                   // 0x005e9e14: nop 
    v0 = lo1;                                                   // 0x005e9e18: mflo1 $v0
    *(uint16_t*)((a0) + 0xd48) = v0;                            // 0x005e9e1c: sh $v0, 0xd48($a0)
    a2 = *(int16_t*)((a1) + 4);                                 // 0x005e9e20: lh $a2, 4($a1)
    v1 = *(int16_t*)((a0) + 0xd50);                             // 0x005e9e24: lh $v1, 0xd50($a0)
    v0 = *(int16_t*)((a0) + 0xd44);                             // 0x005e9e28: lh $v0, 0xd44($a0)
    v1 = a2 - v1;                                               // 0x005e9e2c: subu $v1, $a2, $v1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005e9e30: div $zero, $v1, $v0
    /* nop */                                                   // 0x005e9e34: nop 
    /* nop */                                                   // 0x005e9e38: nop 
    v0 = lo;                                                    // 0x005e9e3c: mflo $v0
    *(uint16_t*)((a0) + 0xd4a) = v0;                            // 0x005e9e40: sh $v0, 0xd4a($a0)
    v0 = *(int16_t*)((a0) + 0xd44);                             // 0x005e9e44: lh $v0, 0xd44($a0)
    v0 = v0 + -1;                                               // 0x005e9e48: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0xd44) = v0;                            // 0x005e9e4c: sh $v0, 0xd44($a0)
    v1 = *(int16_t*)((a0) + 0xd4c);                             // 0x005e9e50: lh $v1, 0xd4c($a0)
    v0 = *(int16_t*)((a0) + 0xd46);                             // 0x005e9e54: lh $v0, 0xd46($a0)
    v0 = v1 + v0;                                               // 0x005e9e58: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0xd4c) = v0;                            // 0x005e9e5c: sh $v0, 0xd4c($a0)
    v1 = *(int16_t*)((a0) + 0xd4e);                             // 0x005e9e60: lh $v1, 0xd4e($a0)
    v0 = *(int16_t*)((a0) + 0xd48);                             // 0x005e9e64: lh $v0, 0xd48($a0)
    v0 = v1 + v0;                                               // 0x005e9e68: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0xd4e) = v0;                            // 0x005e9e6c: sh $v0, 0xd4e($a0)
    v1 = *(int16_t*)((a0) + 0xd50);                             // 0x005e9e70: lh $v1, 0xd50($a0)
    v0 = *(int16_t*)((a0) + 0xd4a);                             // 0x005e9e74: lh $v0, 0xd4a($a0)
    v0 = v1 + v0;                                               // 0x005e9e78: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0xd50) = v0;                            // 0x005e9e7c: sh $v0, 0xd50($a0)
    v0 = *(int16_t*)((a0) + 0xd4c);                             // 0x005e9e80: lh $v0, 0xd4c($a0)
    *(uint16_t*)(a1) = v0;                                      // 0x005e9e84: sh $v0, 0($a1)
    v0 = *(int16_t*)((a0) + 0xd4e);                             // 0x005e9e88: lh $v0, 0xd4e($a0)
    *(uint16_t*)((a1) + 2) = v0;                                // 0x005e9e8c: sh $v0, 2($a1)
    v0 = *(int16_t*)((a0) + 0xd50);                             // 0x005e9e90: lh $v0, 0xd50($a0)
    *(uint16_t*)((a1) + 4) = v0;                                // 0x005e9e94: sh $v0, 4($a1)
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x005e9e98: lw $v0, 0x34($a0)
    FPU_F0 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005e9e9c: lwc1 $f0, -0x7e64($gp)
    v1 = *(int16_t*)(a1);                                       // 0x005e9ea0: lh $v1, 0($a1)
    a0 = *(int32_t*)((v0) + 0x874);                             // 0x005e9ea4: lw $a0, 0x874($v0)
    s0 = v0 + 0x820;                                            // 0x005e9ea8: addiu $s0, $v0, 0x820
    FPU_F1 = *(float*)((a0) + 0x110);  // Load float            // 0x005e9eac: lwc1 $f1, 0x110($a0)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x005e9eb0: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005e9eb4: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005e9eb8: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005e9ebc: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005e9ec0: mfc1 $a0, $f0
    /* nop */                                                   // 0x005e9ec4: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x005e9ec8: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005e9ecc: dsra32 $a0, $a0, 0x10
    a0 = a0 & 0xffff;                                           // 0x005e9ed0: andi $a0, $a0, 0xffff
    a0 = (int64_t)a0 << 0x30;                                   // 0x005e9ed4: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005e9ed8: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x005e9edc: addu $v1, $v1, $a0
    *(uint16_t*)(a1) = v1;                                      // 0x005e9ee0: sh $v1, 0($a1)
    a0 = *(int32_t*)((v0) + 0x874);                             // 0x005e9ee4: lw $a0, 0x874($v0)
    FPU_F0 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005e9ee8: lwc1 $f0, -0x7e64($gp)
    v1 = *(int16_t*)((a1) + 2);                                 // 0x005e9eec: lh $v1, 2($a1)
    FPU_F1 = *(float*)((a0) + 0x114);  // Load float            // 0x005e9ef0: lwc1 $f1, 0x114($a0)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x005e9ef4: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005e9ef8: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005e9efc: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005e9f00: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005e9f04: mfc1 $a0, $f0
    /* nop */                                                   // 0x005e9f08: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x005e9f0c: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005e9f10: dsra32 $a0, $a0, 0x10
    a0 = a0 & 0xffff;                                           // 0x005e9f14: andi $a0, $a0, 0xffff
    a0 = (int64_t)a0 << 0x30;                                   // 0x005e9f18: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005e9f1c: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x005e9f20: addu $v1, $v1, $a0
    *(uint16_t*)((a1) + 2) = v1;                                // 0x005e9f24: sh $v1, 2($a1)
    a0 = *(int32_t*)((v0) + 0x874);                             // 0x005e9f28: lw $a0, 0x874($v0)
    FPU_F0 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005e9f2c: lwc1 $f0, -0x7e64($gp)
    v1 = *(int16_t*)((a1) + 4);                                 // 0x005e9f30: lh $v1, 4($a1)
    FPU_F1 = *(float*)((a0) + 0x118);  // Load float            // 0x005e9f34: lwc1 $f1, 0x118($a0)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x005e9f38: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005e9f3c: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005e9f40: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005e9f44: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005e9f48: mfc1 $a0, $f0
    /* nop */                                                   // 0x005e9f4c: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x005e9f50: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005e9f54: dsra32 $a0, $a0, 0x10
    a0 = a0 & 0xffff;                                           // 0x005e9f58: andi $a0, $a0, 0xffff
    a0 = (int64_t)a0 << 0x30;                                   // 0x005e9f5c: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005e9f60: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x005e9f64: addu $v1, $v1, $a0
    *(uint16_t*)((a1) + 4) = v1;                                // 0x005e9f68: sh $v1, 4($a1)
    v0 = *(int32_t*)((v0) + 0x874);                             // 0x005e9f6c: lw $v0, 0x874($v0)
    a0 = *(int16_t*)(a1);                                       // 0x005e9f70: lh $a0, 0($a1)
    v1 = *(int16_t*)((a1) + 2);                                 // 0x005e9f74: lh $v1, 2($a1)
    a2 = *(int16_t*)((a1) + 4);                                 // 0x005e9f78: lh $a2, 4($a1)
    a3 = v0 + 0x40;                                             // 0x005e9f7c: addiu $a3, $v0, 0x40
    func_00343310();  // 343310                                 // 0x005e9f80: jal 0x343310
    a1 = v1;                                                    // 0x005e9f84: move $a1, $v1
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x005e9f88: lw $v0, 0x2c($s0)
    a0 = sp + 0x20;                                             // 0x005e9f8c: addiu $a0, $sp, 0x20
    func_001911e0();  // 1911e0                                 // 0x005e9f90: jal 0x1911e0
    a1 = v0 + 0x40;                                             // 0x005e9f94: addiu $a1, $v0, 0x40
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x005e9f98: lw $v0, 0x54($s0)
    a1 = sp + 0x20;                                             // 0x005e9f9c: addiu $a1, $sp, 0x20
    func_00191190();  // 191190                                 // 0x005e9fa0: jal 0x191190
    a0 = v0 + 0x40;                                             // 0x005e9fa4: addiu $a0, $v0, 0x40
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e9fa8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e9fac: lq $s0, 0($sp)
    return;                                                     // 0x005e9fb0: jr $ra
    sp = sp + 0x60;                                             // 0x005e9fb4: addiu $sp, $sp, 0x60
}