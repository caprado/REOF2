void func_00567dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x4120 << 16;                                          // 0x00567dd0: lui $v1, 0x4120
    sp = sp + -0x10;                                            // 0x00567dd4: addiu $sp, $sp, -0x10
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00567dd8: mtc1 $v1, $f0
    *(uint64_t*)(sp) = ra;                                      // 0x00567ddc: sd $ra, 0($sp)
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00567de0: lw $a2, -0x5d90($gp)
    at = 6 << 16;                                               // 0x00567de4: lui $at, 6
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00567de8: lw $v1, -0x5d94($gp)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567dec: lw $a0, -0x5d98($gp)
    a1 = *(int32_t*)((a2) + 0x20);                              // 0x00567df0: lw $a1, 0x20($a2)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00567df4: lwc1 $f1, 4($v1)
    v1 = a1 << 2;                                               // 0x00567df8: sll $v1, $a1, 2
    v1 = v1 + a0;                                               // 0x00567dfc: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x00567e00: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00567e04: lw $v1, -0x40($at)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00567e08: cvt.s.w $f1, $f1
    FPU_F2 = *(float*)((v1) + 0x34);  // Load float             // 0x00567e0c: lwc1 $f2, 0x34($v1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00567e10: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00567e14: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00567e18: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00567e1c: mfc1 $v1, $f0
    /* nop */                                                   // 0x00567e20: nop 
    *(uint16_t*)((a2) + 0x10) = v1;                             // 0x00567e24: sh $v1, 0x10($a2)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00567e28: lw $v1, -0x5d90($gp)
    a0 = *(uint8_t*)((v1) + 6);                                 // 0x00567e2c: lbu $a0, 6($v1)
    if (a0 == 0) goto label_0x567ed0;                           // 0x00567e30: beqz $a0, 0x567ed0
    /* nop */                                                   // 0x00567e34: nop 
    a3 = *(int32_t*)((v1) + 0x20);                              // 0x00567e38: lw $a3, 0x20($v1)
    a0 = 0x4190 << 16;                                          // 0x00567e3c: lui $a0, 0x4190
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567e40: lw $a2, -0x5d98($gp)
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00567e44: mtc1 $a0, $f1
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00567e48: lw $a1, -0x5d94($gp)
    at = 6 << 16;                                               // 0x00567e4c: lui $at, 6
    a0 = *(int16_t*)((v1) + 0x12);                              // 0x00567e50: lh $a0, 0x12($v1)
    a3 = a3 << 2;                                               // 0x00567e54: sll $a3, $a3, 2
    a2 = a3 + a2;                                               // 0x00567e58: addu $a2, $a3, $a2
    at = a2 + at;                                               // 0x00567e5c: addu $at, $a2, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x00567e60: lw $a2, -0x40($at)
    FPU_F2 = *(float*)((a1) + 8);  // Load float                // 0x00567e64: lwc1 $f2, 8($a1)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00567e68: mtc1 $a0, $f0
    /* nop */                                                   // 0x00567e6c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00567e70: cvt.s.w $f0, $f0
    FPU_F3 = *(float*)((a2) + 0x38);  // Load float             // 0x00567e74: lwc1 $f3, 0x38($a2)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00567e78: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00567e7c: sub.s $f2, $f3, $f2
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00567e80: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00567e84: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x567e9c;                         // 0x00567e88: bc1f 0x567e9c
    t0 = v1 + 0x12;                                             // 0x00567e8c: addiu $t0, $v1, 0x12
    v0 = a0 + 0x12;                                             // 0x00567e90: addiu $v0, $a0, 0x12
    goto label_0x567ff0;                                        // 0x00567e94: b 0x567ff0
    *(uint16_t*)(t0) = v0;                                      // 0x00567e98: sh $v0, 0($t0)
label_0x567e9c:
    a0 = *(uint8_t*)((v1) + 4);                                 // 0x00567e9c: lbu $a0, 4($v1)
    at = (a0 < 0xb) ? 1 : 0;                                    // 0x00567ea0: slti $at, $a0, 0xb
    if (at != 0) goto label_0x567ff8;                           // 0x00567ea4: bnez $at, 0x567ff8
    /* nop */                                                   // 0x00567ea8: nop 
    a1 = v1 + 5;                                                // 0x00567eac: addiu $a1, $v1, 5
    a0 = a0 + -0xa;                                             // 0x00567eb0: addiu $a0, $a0, -0xa
    v1 = *(uint8_t*)((v1) + 5);                                 // 0x00567eb4: lbu $v1, 5($v1)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00567eb8: slt $at, $a0, $v1
    if (at != 0) goto label_0x567ff8;                           // 0x00567ebc: bnez $at, 0x567ff8
    /* nop */                                                   // 0x00567ec0: nop 
    v0 = v1 + 1;                                                // 0x00567ec4: addiu $v0, $v1, 1
    goto label_0x567ff0;                                        // 0x00567ec8: b 0x567ff0
    *(uint8_t*)(a1) = v0;                                       // 0x00567ecc: sb $v0, 0($a1)
label_0x567ed0:
    t1 = *(uint8_t*)((v1) + 4);                                 // 0x00567ed0: lbu $t1, 4($v1)
    at = (t1 < 0xb) ? 1 : 0;                                    // 0x00567ed4: slti $at, $t1, 0xb
    if (at == 0) goto label_0x567f60;                           // 0x00567ed8: beqz $at, 0x567f60
    /* nop */                                                   // 0x00567edc: nop 
    a0 = 0x41a0 << 16;                                          // 0x00567ee0: lui $a0, 0x41a0
    a1 = t1 + -1;                                               // 0x00567ee4: addiu $a1, $t1, -1
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x00567ee8: mtc1 $a0, $f2
    a3 = *(int32_t*)((v1) + 0x20);                              // 0x00567eec: lw $a3, 0x20($v1)
    t0 = v1 + 0x12;                                             // 0x00567ef0: addiu $t0, $v1, 0x12
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567ef4: lw $a2, -0x5d98($gp)
    a0 = a1 << 3;                                               // 0x00567ef8: sll $a0, $a1, 3
    at = 6 << 16;                                               // 0x00567efc: lui $at, 6
    a0 = a0 + a1;                                               // 0x00567f00: addu $a0, $a0, $a1
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00567f04: lw $a1, -0x5d94($gp)
    a0 = a0 << 1;                                               // 0x00567f08: sll $a0, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00567f0c: mtc1 $a0, $f0
    v1 = *(int16_t*)((v1) + 0x12);                              // 0x00567f10: lh $v1, 0x12($v1)
    a0 = a3 << 2;                                               // 0x00567f14: sll $a0, $a3, 2
    a0 = a0 + a2;                                               // 0x00567f18: addu $a0, $a0, $a2
    at = a0 + at;                                               // 0x00567f1c: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x00567f20: lw $a0, -0x40($at)
    FPU_F3 = *(float*)((a1) + 8);  // Load float                // 0x00567f24: lwc1 $f3, 8($a1)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00567f28: cvt.s.w $f1, $f0
    FPU_F4 = *(float*)((a0) + 0x38);  // Load float             // 0x00567f2c: lwc1 $f4, 0x38($a0)
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x00567f30: cvt.s.w $f3, $f3
    FPU_F3 = FPU_F4 - FPU_F3;                                   // 0x00567f34: sub.s $f3, $f4, $f3
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00567f38: mtc1 $v1, $f0
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x00567f3c: add.s $f2, $f2, $f3
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00567f40: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00567f44: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00567f48: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x567ff8;                         // 0x00567f4c: bc1f 0x567ff8
    /* nop */                                                   // 0x00567f50: nop 
    v0 = v1 + 0x12;                                             // 0x00567f54: addiu $v0, $v1, 0x12
    goto label_0x567ff0;                                        // 0x00567f58: b 0x567ff0
    *(uint16_t*)(t0) = v0;                                      // 0x00567f5c: sh $v0, 0($t0)
label_0x567f60:
    t0 = *(int32_t*)((v1) + 0x20);                              // 0x00567f60: lw $t0, 0x20($v1)
    a1 = 0x4322 << 16;                                          // 0x00567f64: lui $a1, 0x4322
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00567f68: lw $a3, -0x5d98($gp)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x00567f6c: mtc1 $a1, $f1
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00567f70: lw $a2, -0x5d94($gp)
    a0 = 0x41a0 << 16;                                          // 0x00567f74: lui $a0, 0x41a0
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x00567f78: mtc1 $a0, $f2
    at = 6 << 16;                                               // 0x00567f7c: lui $at, 6
    a0 = *(int16_t*)((v1) + 0x12);                              // 0x00567f80: lh $a0, 0x12($v1)
    a1 = t0 << 2;                                               // 0x00567f84: sll $a1, $t0, 2
    a1 = a1 + a3;                                               // 0x00567f88: addu $a1, $a1, $a3
    at = a1 + at;                                               // 0x00567f8c: addu $at, $a1, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x00567f90: lw $a1, -0x40($at)
    FPU_F3 = *(float*)((a2) + 8);  // Load float                // 0x00567f94: lwc1 $f3, 8($a2)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00567f98: mtc1 $a0, $f0
    /* nop */                                                   // 0x00567f9c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00567fa0: cvt.s.w $f0, $f0
    FPU_F4 = *(float*)((a1) + 0x38);  // Load float             // 0x00567fa4: lwc1 $f4, 0x38($a1)
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x00567fa8: cvt.s.w $f3, $f3
    FPU_F3 = FPU_F4 - FPU_F3;                                   // 0x00567fac: sub.s $f3, $f4, $f3
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x00567fb0: add.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00567fb4: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00567fb8: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x567fd0;                         // 0x00567fbc: bc1f 0x567fd0
    t2 = v1 + 0x12;                                             // 0x00567fc0: addiu $t2, $v1, 0x12
    v0 = a0 + 0x12;                                             // 0x00567fc4: addiu $v0, $a0, 0x12
    goto label_0x567ff0;                                        // 0x00567fc8: b 0x567ff0
    *(uint16_t*)(t2) = v0;                                      // 0x00567fcc: sh $v0, 0($t2)
label_0x567fd0:
    a1 = v1 + 5;                                                // 0x00567fd0: addiu $a1, $v1, 5
    a0 = t1 + -0xa;                                             // 0x00567fd4: addiu $a0, $t1, -0xa
    v1 = *(uint8_t*)((v1) + 5);                                 // 0x00567fd8: lbu $v1, 5($v1)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00567fdc: slt $at, $a0, $v1
    if (at != 0) goto label_0x567ff8;                           // 0x00567fe0: bnez $at, 0x567ff8
    /* nop */                                                   // 0x00567fe4: nop 
    v0 = v1 + 1;                                                // 0x00567fe8: addiu $v0, $v1, 1
    *(uint8_t*)(a1) = v0;                                       // 0x00567fec: sb $v0, 0($a1)
label_0x567ff0:
    func_0058d380();  // 58d380                                 // 0x00567ff0: jal 0x58d380
    /* nop */                                                   // 0x00567ff4: nop 
label_0x567ff8:
    ra = *(int64_t*)(sp);                                       // 0x00567ff8: ld $ra, 0($sp)
    return;                                                     // 0x00567ffc: jr $ra
    sp = sp + 0x10;                                             // 0x00568000: addiu $sp, $sp, 0x10
}