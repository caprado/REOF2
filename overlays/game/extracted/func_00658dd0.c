void func_00658dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00658dd0: addiu $sp, $sp, -0x30
    a2 = 0 | 0x8000;                                            // 0x00658dd4: ori $a2, $zero, 0x8000
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00658dd8: sd $ra, 0x20($sp)
    a3 = 0x11;                                                  // 0x00658ddc: addiu $a3, $zero, 0x11
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00658de0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00658de4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00658de8: move $s1, $a1
    FPU_F12 = *(float*)((a0) + 0xbd4);  // Load float           // 0x00658dec: lwc1 $f12, 0xbd4($a0)
    func_0057b050();  // 57b050                                 // 0x00658df0: jal 0x57b050
    s0 = a0;                                                    // 0x00658df4: move $s0, $a0
    if (v0 == 0) goto label_0x658e6c;                           // 0x00658df8: beqz $v0, 0x658e6c
    a0 = 1;                                                     // 0x00658dfc: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00658e00: jal 0x1ae5c0
    /* nop */                                                   // 0x00658e04: nop 
    a0 = v0 & 0xffff;                                           // 0x00658e08: andi $a0, $v0, 0xffff
    if (a0 >= 0) goto label_0x658e20;                           // 0x00658e0c: bgez $a0, 0x658e20
    v1 = a0 & 7;                                                // 0x00658e10: andi $v1, $a0, 7
    if (v1 == 0) goto label_0x658e20;                           // 0x00658e14: beqz $v1, 0x658e20
    /* nop */                                                   // 0x00658e18: nop 
    v1 = v1 + -8;                                               // 0x00658e1c: addiu $v1, $v1, -8
label_0x658e20:
    v1 = (int64_t)v1 << 0x30;                                   // 0x00658e20: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00658e24: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x658e40;                            // 0x00658e28: bgtz $v1, 0x658e40
    at = (v1 < 6) ? 1 : 0;                                      // 0x00658e2c: slti $at, $v1, 6
    v1 = 2;                                                     // 0x00658e30: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00658e34: sb $v1, 8($s0)
    goto label_0x658f64;                                        // 0x00658e38: b 0x658f64
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658e3c: sb $v1, 9($s0)
label_0x658e40:
    if (at == 0) goto label_0x658e5c;                           // 0x00658e40: beqz $at, 0x658e5c
    a0 = 2;                                                     // 0x00658e44: addiu $a0, $zero, 2
    a0 = 2;                                                     // 0x00658e48: addiu $a0, $zero, 2
    v1 = 3;                                                     // 0x00658e4c: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00658e50: sb $a0, 8($s0)
    goto label_0x658f64;                                        // 0x00658e54: b 0x658f64
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658e58: sb $v1, 9($s0)
label_0x658e5c:
    v1 = 4;                                                     // 0x00658e5c: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00658e60: sb $a0, 8($s0)
    goto label_0x658f64;                                        // 0x00658e64: b 0x658f64
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658e68: sb $v1, 9($s0)
label_0x658e6c:
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x00658e6c: lh $a0, 0xbf4($s0)
    v1 = (a0 < -0x4000) ? 1 : 0;                                // 0x00658e70: slti $v1, $a0, -0x4000
    if (v1 != 0) goto label_0x658e84;                           // 0x00658e74: bnez $v1, 0x658e84
    at = (a0 < 0x4001) ? 1 : 0;                                 // 0x00658e78: slti $at, $a0, 0x4001
    if (at != 0) goto label_0x658e98;                           // 0x00658e7c: bnez $at, 0x658e98
    /* nop */                                                   // 0x00658e80: nop 
label_0x658e84:
    a0 = 1;                                                     // 0x00658e84: addiu $a0, $zero, 1
    v1 = 4;                                                     // 0x00658e88: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00658e8c: sb $a0, 8($s0)
    goto label_0x658f64;                                        // 0x00658e90: b 0x658f64
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658e94: sb $v1, 9($s0)
label_0x658e98:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x00658e98: lwc1 $f1, 0xbec($s0)
    FPU_F0 = *(float*)((s0) + 0xbd8);  // Load float            // 0x00658e9c: lwc1 $f0, 0xbd8($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00658ea0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x658f1c;                         // 0x00658ea4: bc1f 0x658f1c
    a0 = 1;                                                     // 0x00658ea8: addiu $a0, $zero, 1
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00658eac: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00658eb0: lwc1 $f0, 0x3c($s0)
    func_00191e50();  // 191e50                                 // 0x00658eb4: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x00658eb8: sub.s $f12, $f1, $f0
    v1 = 0x41c8 << 16;                                          // 0x00658ebc: lui $v1, 0x41c8
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00658ec0: mtc1 $v1, $f1
    /* nop */                                                   // 0x00658ec4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00658ec8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x658ee4;                          // 0x00658ecc: bc1t 0x658ee4
    a0 = 1;                                                     // 0x00658ed0: addiu $a0, $zero, 1
    v1 = 4;                                                     // 0x00658ed4: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00658ed8: sb $a0, 8($s0)
    goto label_0x658f64;                                        // 0x00658edc: b 0x658f64
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658ee0: sb $v1, 9($s0)
label_0x658ee4:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x00658ee4: lwc1 $f1, 0xbec($s0)
    FPU_F0 = *(float*)((s0) + 0xbd4);  // Load float            // 0x00658ee8: lwc1 $f0, 0xbd4($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00658eec: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x658f0c;                         // 0x00658ef0: bc1f 0x658f0c
    a0 = 1;                                                     // 0x00658ef4: addiu $a0, $zero, 1
    a0 = 1;                                                     // 0x00658ef8: addiu $a0, $zero, 1
    v1 = 3;                                                     // 0x00658efc: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00658f00: sb $a0, 8($s0)
    goto label_0x658f64;                                        // 0x00658f04: b 0x658f64
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658f08: sb $v1, 9($s0)
label_0x658f0c:
    v1 = 5;                                                     // 0x00658f0c: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00658f10: sb $a0, 8($s0)
    goto label_0x658f64;                                        // 0x00658f14: b 0x658f64
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658f18: sb $v1, 9($s0)
label_0x658f1c:
    func_001ae5c0();  // 1ae5c0                                 // 0x00658f1c: jal 0x1ae5c0
    /* nop */                                                   // 0x00658f20: nop 
    a0 = v0 & 0xffff;                                           // 0x00658f24: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x00658f28: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00658f2c: div $zero, $a0, $v1
    /* nop */                                                   // 0x00658f30: nop 
    /* nop */                                                   // 0x00658f34: nop 
    v1 = hi;                                                    // 0x00658f38: mfhi $v1
    if (v1 != 0) goto label_0x658f58;                           // 0x00658f3c: bnez $v1, 0x658f58
    a0 = 1;                                                     // 0x00658f40: addiu $a0, $zero, 1
    a0 = 1;                                                     // 0x00658f44: addiu $a0, $zero, 1
    v1 = 6;                                                     // 0x00658f48: addiu $v1, $zero, 6
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00658f4c: sb $a0, 8($s0)
    goto label_0x658f64;                                        // 0x00658f50: b 0x658f64
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658f54: sb $v1, 9($s0)
label_0x658f58:
    v1 = 4;                                                     // 0x00658f58: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00658f5c: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658f60: sb $v1, 9($s0)
label_0x658f64:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00658f64: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00658f68: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00658f6c: lq $s0, 0($sp)
    return;                                                     // 0x00658f70: jr $ra
    sp = sp + 0x30;                                             // 0x00658f74: addiu $sp, $sp, 0x30
}