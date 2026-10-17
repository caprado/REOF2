void func_00634f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x30;                                            // 0x00634f40: addiu $sp, $sp, -0x30
    t0 = -0x1fff;                                               // 0x00634f44: addiu $t0, $zero, -0x1fff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00634f48: sd $ra, 0x20($sp)
    a3 = 0x1fff;                                                // 0x00634f4c: addiu $a3, $zero, 0x1fff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00634f50: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00634f54: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00634f58: move $s1, $a0
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x00634f5c: lw $v1, 0x34($a0)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00634f60: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x634f8c;                           // 0x00634f64: bnez $v0, 0x634f8c
    s0 = v1 + 0x820;                                            // 0x00634f68: addiu $s0, $v1, 0x820
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00634f6c: lbu $v1, 0xbb0($s1)
    v0 = 5;                                                     // 0x00634f70: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x634f84;                          // 0x00634f74: beq $v1, $v0, 0x634f84
    /* nop */                                                   // 0x00634f78: nop 
    goto label_0x634f90;                                        // 0x00634f7c: b 0x634f90
    a0 = *(int16_t*)((a1) + 2);                                 // 0x00634f80: lh $a0, 2($a1)
label_0x634f84:
    t0 = -0xfff;                                                // 0x00634f84: addiu $t0, $zero, -0xfff
    a3 = 0x2fff;                                                // 0x00634f88: addiu $a3, $zero, 0x2fff
label_0x634f8c:
    a0 = *(int16_t*)((a1) + 2);                                 // 0x00634f8c: lh $a0, 2($a1)
label_0x634f90:
    v1 = (int64_t)a3 << 0x30;                                   // 0x00634f90: dsll32 $v1, $a3, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00634f94: dsra32 $v1, $v1, 0x10
    at = (v1 < a0) ? 1 : 0;                                     // 0x00634f98: slt $at, $v1, $a0
    if (at == 0) goto label_0x634fa8;                           // 0x00634f9c: beqz $at, 0x634fa8
    a2 = *(int16_t*)(a1);                                       // 0x00634fa0: lh $a2, 0($a1)
    a0 = v1;                                                    // 0x00634fa4: move $a0, $v1
label_0x634fa8:
    v0 = (int64_t)t0 << 0x30;                                   // 0x00634fa8: dsll32 $v0, $t0, 0x10
    a1 = (int64_t)a0 << 0x30;                                   // 0x00634fac: dsll32 $a1, $a0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00634fb0: dsra32 $v0, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00634fb4: dsra32 $a1, $a1, 0x10
    at = (a1 < v0) ? 1 : 0;                                     // 0x00634fb8: slt $at, $a1, $v0
    if (at == 0) goto label_0x634fc8;                           // 0x00634fbc: beqz $at, 0x634fc8
    a1 = (int64_t)a2 << 0x30;                                   // 0x00634fc0: dsll32 $a1, $a2, 0x10
    a0 = v0;                                                    // 0x00634fc4: move $a0, $v0
label_0x634fc8:
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00634fc8: dsra32 $a1, $a1, 0x10
    at = (a1 < 0x1800) ? 1 : 0;                                 // 0x00634fcc: slti $at, $a1, 0x1800
    if (at != 0) goto label_0x634fdc;                           // 0x00634fd0: bnez $at, 0x634fdc
    /* nop */                                                   // 0x00634fd4: nop 
    a2 = 0x17ff;                                                // 0x00634fd8: addiu $a2, $zero, 0x17ff
label_0x634fdc:
    a1 = (int64_t)a2 << 0x30;                                   // 0x00634fdc: dsll32 $a1, $a2, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00634fe0: dsra32 $a1, $a1, 0x10
    at = (a1 < -0x23ff) ? 1 : 0;                                // 0x00634fe4: slti $at, $a1, -0x23ff
    if (at == 0) goto label_0x634ff4;                           // 0x00634fe8: beqz $at, 0x634ff4
    /* nop */                                                   // 0x00634fec: nop 
    a2 = -0x23ff;                                               // 0x00634ff0: addiu $a2, $zero, -0x23ff
label_0x634ff4:
    a1 = *(int16_t*)((s1) + 0xbea);                             // 0x00634ff4: lh $a1, 0xbea($s1)
    if (a1 != 0) goto label_0x635004;                           // 0x00634ff8: bnez $a1, 0x635004
    a1 = 1;                                                     // 0x00634ffc: addiu $a1, $zero, 1
    *(uint16_t*)((s1) + 0xbea) = a1;                            // 0x00635000: sh $a1, 0xbea($s1)
label_0x635004:
    a1 = *(int16_t*)((s1) + 0xbf0);                             // 0x00635004: lh $a1, 0xbf0($s1)
    if (a1 != 0) goto label_0x6350d0;                           // 0x00635008: bnez $a1, 0x6350d0
    a1 = (int64_t)a0 << 0x30;                                   // 0x0063500c: dsll32 $a1, $a0, 0x10
    a1 = *(int16_t*)((s1) + 0xbf2);                             // 0x00635010: lh $a1, 0xbf2($s1)
    if (a1 != 0) goto label_0x6350cc;                           // 0x00635014: bnez $a1, 0x6350cc
    /* nop */                                                   // 0x00635018: nop 
    t1 = *(int32_t*)((s0) + 0x54);                              // 0x0063501c: lw $t1, 0x54($s0)
    a1 = 0x4780 << 16;                                          // 0x00635020: lui $a1, 0x4780
    FPU_F3 = a1;  // move to FPU (bit copy)                     // 0x00635024: mtc1 $a1, $f3
    FPU_F0 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00635028: lwc1 $f0, -0x7e10($gp)
    a1 = 0x3f00 << 16;                                          // 0x0063502c: lui $a1, 0x3f00
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x00635030: mtc1 $a1, $f2
    FPU_F1 = *(float*)((t1) + 0x110);  // Load float            // 0x00635034: lwc1 $f1, 0x110($t1)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x00635038: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0063503c: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00635040: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00635044: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00635048: mfc1 $a1, $f0
    /* nop */                                                   // 0x0063504c: nop 
    *(uint16_t*)((s1) + 0xbf0) = a1;                            // 0x00635050: sh $a1, 0xbf0($s1)
    a1 = *(int32_t*)((s0) + 0x54);                              // 0x00635054: lw $a1, 0x54($s0)
    FPU_F0 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00635058: lwc1 $f0, -0x7e10($gp)
    FPU_F1 = *(float*)((a1) + 0x114);  // Load float            // 0x0063505c: lwc1 $f1, 0x114($a1)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x00635060: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00635064: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00635068: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0063506c: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00635070: mfc1 $a1, $f0
    /* nop */                                                   // 0x00635074: nop 
    *(uint16_t*)((s1) + 0xbf2) = a1;                            // 0x00635078: sh $a1, 0xbf2($s1)
    a1 = *(int16_t*)((s1) + 0xbf2);                             // 0x0063507c: lh $a1, 0xbf2($s1)
    at = (v1 < a1) ? 1 : 0;                                     // 0x00635080: slt $at, $v1, $a1
    if (at == 0) goto label_0x635090;                           // 0x00635084: beqz $at, 0x635090
    /* nop */                                                   // 0x00635088: nop 
    *(uint16_t*)((s1) + 0xbf2) = a3;                            // 0x0063508c: sh $a3, 0xbf2($s1)
label_0x635090:
    a1 = *(int16_t*)((s1) + 0xbf2);                             // 0x00635090: lh $a1, 0xbf2($s1)
    at = (a1 < v0) ? 1 : 0;                                     // 0x00635094: slt $at, $a1, $v0
    if (at == 0) goto label_0x6350a4;                           // 0x00635098: beqz $at, 0x6350a4
    /* nop */                                                   // 0x0063509c: nop 
    *(uint16_t*)((s1) + 0xbf2) = t0;                            // 0x006350a0: sh $t0, 0xbf2($s1)
label_0x6350a4:
    a1 = *(int16_t*)((s1) + 0xbf0);                             // 0x006350a4: lh $a1, 0xbf0($s1)
    at = (a1 < 0x1800) ? 1 : 0;                                 // 0x006350a8: slti $at, $a1, 0x1800
    if (at != 0) goto label_0x6350b8;                           // 0x006350ac: bnez $at, 0x6350b8
    a1 = 0x17ff;                                                // 0x006350b0: addiu $a1, $zero, 0x17ff
    *(uint16_t*)((s1) + 0xbf0) = a1;                            // 0x006350b4: sh $a1, 0xbf0($s1)
label_0x6350b8:
    a1 = *(int16_t*)((s1) + 0xbf0);                             // 0x006350b8: lh $a1, 0xbf0($s1)
    at = (a1 < -0x23ff) ? 1 : 0;                                // 0x006350bc: slti $at, $a1, -0x23ff
    if (at == 0) goto label_0x6350cc;                           // 0x006350c0: beqz $at, 0x6350cc
    a1 = -0x23ff;                                               // 0x006350c4: addiu $a1, $zero, -0x23ff
    *(uint16_t*)((s1) + 0xbf0) = a1;                            // 0x006350c8: sh $a1, 0xbf0($s1)
label_0x6350cc:
    a1 = (int64_t)a0 << 0x30;                                   // 0x006350cc: dsll32 $a1, $a0, 0x10
label_0x6350d0:
    t1 = *(int16_t*)((s1) + 0xbf0);                             // 0x006350d0: lh $t1, 0xbf0($s1)
    a0 = *(int16_t*)((s1) + 0xbea);                             // 0x006350d4: lh $a0, 0xbea($s1)
    a2 = (int64_t)a2 << 0x30;                                   // 0x006350d8: dsll32 $a2, $a2, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006350dc: dsra32 $a2, $a2, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006350e0: dsra32 $a1, $a1, 0x10
    a2 = a2 - t1;                                               // 0x006350e4: subu $a2, $a2, $t1
    lo = a2 / a0; hi = a2 % a0;                                 // 0x006350e8: div $zero, $a2, $a0
    /* nop */                                                   // 0x006350ec: nop 
    /* nop */                                                   // 0x006350f0: nop 
    a0 = lo;                                                    // 0x006350f4: mflo $a0
    *(uint16_t*)((s1) + 0xbec) = a0;                            // 0x006350f8: sh $a0, 0xbec($s1)
    a2 = *(int16_t*)((s1) + 0xbf2);                             // 0x006350fc: lh $a2, 0xbf2($s1)
    a0 = *(int16_t*)((s1) + 0xbea);                             // 0x00635100: lh $a0, 0xbea($s1)
    a1 = a1 - a2;                                               // 0x00635104: subu $a1, $a1, $a2
    lo1 = a1 / a0; hi1 = a1 % a0;                               // 0x00635108: div1 $zero, $a1, $a0
    /* nop */                                                   // 0x0063510c: nop 
    /* nop */                                                   // 0x00635110: nop 
    a0 = lo1;                                                   // 0x00635114: mflo1 $a0
    *(uint16_t*)((s1) + 0xbee) = a0;                            // 0x00635118: sh $a0, 0xbee($s1)
    a0 = *(int16_t*)((s1) + 0xbea);                             // 0x0063511c: lh $a0, 0xbea($s1)
    a0 = a0 + -1;                                               // 0x00635120: addiu $a0, $a0, -1
    *(uint16_t*)((s1) + 0xbea) = a0;                            // 0x00635124: sh $a0, 0xbea($s1)
    a1 = *(int16_t*)((s1) + 0xbf0);                             // 0x00635128: lh $a1, 0xbf0($s1)
    a0 = *(int16_t*)((s1) + 0xbec);                             // 0x0063512c: lh $a0, 0xbec($s1)
    a0 = a1 + a0;                                               // 0x00635130: addu $a0, $a1, $a0
    *(uint16_t*)((s1) + 0xbf0) = a0;                            // 0x00635134: sh $a0, 0xbf0($s1)
    a1 = *(int16_t*)((s1) + 0xbf2);                             // 0x00635138: lh $a1, 0xbf2($s1)
    a0 = *(int16_t*)((s1) + 0xbee);                             // 0x0063513c: lh $a0, 0xbee($s1)
    a0 = a1 + a0;                                               // 0x00635140: addu $a0, $a1, $a0
    *(uint16_t*)((s1) + 0xbf2) = a0;                            // 0x00635144: sh $a0, 0xbf2($s1)
    a0 = *(int16_t*)((s1) + 0xbf2);                             // 0x00635148: lh $a0, 0xbf2($s1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0063514c: slt $at, $v1, $a0
    if (at == 0) goto label_0x63515c;                           // 0x00635150: beqz $at, 0x63515c
    /* nop */                                                   // 0x00635154: nop 
    *(uint16_t*)((s1) + 0xbf2) = a3;                            // 0x00635158: sh $a3, 0xbf2($s1)
label_0x63515c:
    v1 = *(int16_t*)((s1) + 0xbf2);                             // 0x0063515c: lh $v1, 0xbf2($s1)
    at = (v1 < v0) ? 1 : 0;                                     // 0x00635160: slt $at, $v1, $v0
    if (at == 0) goto label_0x635170;                           // 0x00635164: beqz $at, 0x635170
    /* nop */                                                   // 0x00635168: nop 
    *(uint16_t*)((s1) + 0xbf2) = t0;                            // 0x0063516c: sh $t0, 0xbf2($s1)
label_0x635170:
    v0 = *(int16_t*)((s1) + 0xbf0);                             // 0x00635170: lh $v0, 0xbf0($s1)
    at = (v0 < 0x1800) ? 1 : 0;                                 // 0x00635174: slti $at, $v0, 0x1800
    if (at != 0) goto label_0x635184;                           // 0x00635178: bnez $at, 0x635184
    v0 = 0x17ff;                                                // 0x0063517c: addiu $v0, $zero, 0x17ff
    *(uint16_t*)((s1) + 0xbf0) = v0;                            // 0x00635180: sh $v0, 0xbf0($s1)
label_0x635184:
    v0 = *(int16_t*)((s1) + 0xbf0);                             // 0x00635184: lh $v0, 0xbf0($s1)
    at = (v0 < -0x23ff) ? 1 : 0;                                // 0x00635188: slti $at, $v0, -0x23ff
    if (at == 0) goto label_0x635198;                           // 0x0063518c: beqz $at, 0x635198
    v0 = -0x23ff;                                               // 0x00635190: addiu $v0, $zero, -0x23ff
    *(uint16_t*)((s1) + 0xbf0) = v0;                            // 0x00635194: sh $v0, 0xbf0($s1)
label_0x635198:
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x00635198: lw $v1, 0x54($s0)
    v0 = 0x4780 << 16;                                          // 0x0063519c: lui $v0, 0x4780
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x006351a0: mtc1 $v0, $f3
    a0 = *(int16_t*)((s1) + 0xbf0);                             // 0x006351a4: lh $a0, 0xbf0($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006351a8: lwc1 $f1, -0x7e10($gp)
    a1 = *(int16_t*)((s1) + 0xbf2);                             // 0x006351ac: lh $a1, 0xbf2($s1)
    v0 = 0x3f00 << 16;                                          // 0x006351b0: lui $v0, 0x3f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006351b4: mtc1 $v0, $f0
    FPU_F2 = *(float*)((v1) + 0x118);  // Load float            // 0x006351b8: lwc1 $f2, 0x118($v1)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x006351bc: mul.s $f2, $f3, $f2
    *(uint16_t*)((s1) + 0xbf4) = a0;                            // 0x006351c0: sh $a0, 0xbf4($s1)
    *(uint16_t*)((s1) + 0xbf6) = a1;                            // 0x006351c4: sh $a1, 0xbf6($s1)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006351c8: lw $v0, 0x54($s0)
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x006351cc: div.s $f1, $f2, $f1
    a3 = v0 + 0x40;                                             // 0x006351d0: addiu $a3, $v0, 0x40
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006351d4: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006351d8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006351dc: mfc1 $v0, $f0
    /* nop */                                                   // 0x006351e0: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x006351e4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006351e8: dsra32 $v0, $v0, 0x10
    v0 = v0 & 0xffff;                                           // 0x006351ec: andi $v0, $v0, 0xffff
    a2 = (int64_t)v0 << 0x30;                                   // 0x006351f0: dsll32 $a2, $v0, 0x10
    func_00343310();  // 343310                                 // 0x006351f4: jal 0x343310
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006351f8: dsra32 $a2, $a2, 0x10
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006351fc: lw $a1, 0x50($s0)
    FPU_F12 = *(float*)((a1) + 0x104);  // Load float           // 0x00635200: lwc1 $f12, 0x104($a1)
    FPU_F13 = *(float*)((a1) + 0x108);  // Load float           // 0x00635204: lwc1 $f13, 0x108($a1)
    FPU_F14 = *(float*)((a1) + 0x10c);  // Load float           // 0x00635208: lwc1 $f14, 0x10c($a1)
    func_001930f0();  // 1930f0                                 // 0x0063520c: jal 0x1930f0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x00635210: lw $a0, 0x54($s0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x00635214: lw $v0, 0x54($s0)
    a0 = s1 + 0xc00;                                            // 0x00635218: addiu $a0, $s1, 0xc00
    func_001912b0();  // 1912b0                                 // 0x0063521c: jal 0x1912b0
    a1 = v0 + 0x40;                                             // 0x00635220: addiu $a1, $v0, 0x40
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00635224: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00635228: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063522c: lq $s0, 0($sp)
    return;                                                     // 0x00635230: jr $ra
    sp = sp + 0x30;                                             // 0x00635234: addiu $sp, $sp, 0x30
}