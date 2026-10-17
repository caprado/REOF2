void func_00563d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00563d20: addiu $sp, $sp, -0x70
    v1 = a2 << 1;                                               // 0x00563d24: sll $v1, $a2, 1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00563d28: sd $ra, 0x60($sp)
    v1 = v1 + a0;                                               // 0x00563d2c: addu $v1, $v1, $a0
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00563d30: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00563d34: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00563d38: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00563d3c: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00563d40: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00563d44: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x00563d48: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00563d4c: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x00563d50: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x00563d54: sq $s0, 0($sp)
    a2 = s2;                                                    // 0x00563d58: move $a2, $s2
    v0 = *(int32_t*)((a1) + 0x10);                              // 0x00563d5c: lw $v0, 0x10($a1)
    s0 = t0 << 2;                                               // 0x00563d60: sll $s0, $t0, 2
    s1 = v1 + 0xf0;                                             // 0x00563d64: addiu $s1, $v1, 0xf0
    a1 = *(int16_t*)((v1) + 0xf0);                              // 0x00563d68: lh $a1, 0xf0($v1)
    func_005648e0();  // 5648e0                                 // 0x00563d6c: jal 0x5648e0
    a0 = v0 + s0;                                               // 0x00563d70: addu $a0, $v0, $s0
    at = ((unsigned)s3 < (unsigned)0x12) ? 1 : 0;               // 0x00563d74: sltiu $at, $s3, 0x12
    if (at == 0) goto label_0x564188;                           // 0x00563d78: beqz $at, 0x564188
    /* nop */                                                   // 0x00563d7c: nop 
    a0 = 0x75 << 16;                                            // 0x00563d80: lui $a0, 0x75
    v1 = s3 << 2;                                               // 0x00563d84: sll $v1, $s3, 2
    a0 = 0x00751430;  // a0 + 0x1430                            // 0x00563d88: addiu $a0, $a0, 0x1430
    v1 = v1 + a0;                                               // 0x00563d8c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00563d90: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00563d94: jr $v1
    /* nop */                                                   // 0x00563d98: nop 
    v1 = 0x4180 << 16;                                          // 0x00563d9c: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00563da0: mtc1 $v1, $f1
    /* nop */                                                   // 0x00563da4: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00563da8: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00563dac: nop 
    /* nop */                                                   // 0x00563db0: nop 
    goto label_0x56414c;                                        // 0x00563db4: b 0x56414c
    *(float*)((s5) + 0xb4) = FPU_F0;  // Store float            // 0x00563db8: swc1 $f0, 0xb4($s5)
    v1 = 0x4180 << 16;                                          // 0x00563dbc: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00563dc0: mtc1 $v1, $f1
    /* nop */                                                   // 0x00563dc4: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00563dc8: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00563dcc: nop 
    /* nop */                                                   // 0x00563dd0: nop 
    goto label_0x56414c;                                        // 0x00563dd4: b 0x56414c
    *(float*)((s5) + 0xb8) = FPU_F0;  // Store float            // 0x00563dd8: swc1 $f0, 0xb8($s5)
    v1 = 0x4180 << 16;                                          // 0x00563ddc: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00563de0: mtc1 $v1, $f1
    /* nop */                                                   // 0x00563de4: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00563de8: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00563dec: nop 
    /* nop */                                                   // 0x00563df0: nop 
    goto label_0x56414c;                                        // 0x00563df4: b 0x56414c
    *(float*)((s5) + 0xbc) = FPU_F0;  // Store float            // 0x00563df8: swc1 $f0, 0xbc($s5)
    v1 = 0x437f << 16;                                          // 0x00563dfc: lui $v1, 0x437f
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00563e00: mtc1 $v1, $f1
    /* nop */                                                   // 0x00563e04: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00563e08: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00563e0c: nop 
    /* nop */                                                   // 0x00563e10: nop 
    goto label_0x56414c;                                        // 0x00563e14: b 0x56414c
    *(float*)((s5) + 0x214) = FPU_F0;  // Store float           // 0x00563e18: swc1 $f0, 0x214($s5)
    v1 = 0x437f << 16;                                          // 0x00563e1c: lui $v1, 0x437f
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00563e20: mtc1 $v1, $f1
    /* nop */                                                   // 0x00563e24: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00563e28: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00563e2c: nop 
    /* nop */                                                   // 0x00563e30: nop 
    goto label_0x56414c;                                        // 0x00563e34: b 0x56414c
    *(float*)((s5) + 0x208) = FPU_F0;  // Store float           // 0x00563e38: swc1 $f0, 0x208($s5)
    v1 = 0x437f << 16;                                          // 0x00563e3c: lui $v1, 0x437f
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00563e40: mtc1 $v1, $f1
    /* nop */                                                   // 0x00563e44: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00563e48: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00563e4c: nop 
    /* nop */                                                   // 0x00563e50: nop 
    goto label_0x56414c;                                        // 0x00563e54: b 0x56414c
    *(float*)((s5) + 0x20c) = FPU_F0;  // Store float           // 0x00563e58: swc1 $f0, 0x20c($s5)
    v1 = 0x437f << 16;                                          // 0x00563e5c: lui $v1, 0x437f
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00563e60: mtc1 $v1, $f1
    /* nop */                                                   // 0x00563e64: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00563e68: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00563e6c: nop 
    /* nop */                                                   // 0x00563e70: nop 
    goto label_0x56414c;                                        // 0x00563e74: b 0x56414c
    *(float*)((s5) + 0x210) = FPU_F0;  // Store float           // 0x00563e78: swc1 $f0, 0x210($s5)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00563e7c: mtc1 $zero, $f1
    /* nop */                                                   // 0x00563e80: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00563e84: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x563ea4;                         // 0x00563e88: bc1f 0x563ea4
    a0 = 0x4780 << 16;                                          // 0x00563e8c: lui $a0, 0x4780
    v1 = 0x43b4 << 16;                                          // 0x00563e90: lui $v1, 0x43b4
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00563e94: mtc1 $v1, $f1
    /* nop */                                                   // 0x00563e98: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00563e9c: add.s $f0, $f0, $f1
    a0 = 0x4780 << 16;                                          // 0x00563ea0: lui $a0, 0x4780
label_0x563ea4:
    v1 = 0x43b4 << 16;                                          // 0x00563ea4: lui $v1, 0x43b4
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x00563ea8: mtc1 $a0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00563eac: mtc1 $v1, $f1
    /* nop */                                                   // 0x00563eb0: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x00563eb4: mul.s $f0, $f2, $f0
    a0 = 0x3f00 << 16;                                          // 0x00563eb8: lui $a0, 0x3f00
    v1 = 0x4f00 << 16;                                          // 0x00563ebc: lui $v1, 0x4f00
    FPU_F2 = FPU_F0 / FPU_F1;                                   // 0x00563ec0: div.s $f2, $f0, $f1
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00563ec4: mtc1 $a0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00563ec8: mtc1 $v1, $f0
    /* nop */                                                   // 0x00563ecc: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00563ed0: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00563ed4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x563ef0;                          // 0x00563ed8: bc1t 0x563ef0
    /* nop */                                                   // 0x00563edc: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00563ee0: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00563ee4: mfc1 $a0, $f1
    goto label_0x563f0c;                                        // 0x00563ee8: b 0x563f0c
    *(uint16_t*)((s5) + 0x90) = a0;                             // 0x00563eec: sh $a0, 0x90($s5)
label_0x563ef0:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00563ef0: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x00563ef4: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00563ef8: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00563efc: mfc1 $a0, $f1
    /* nop */                                                   // 0x00563f00: nop 
    a0 = a0 | v1;                                               // 0x00563f04: or $a0, $a0, $v1
    *(uint16_t*)((s5) + 0x90) = a0;                             // 0x00563f08: sh $a0, 0x90($s5)
label_0x563f0c:
    goto label_0x564150;                                        // 0x00563f0c: b 0x564150
    v1 = *(int16_t*)(s1);                                       // 0x00563f10: lh $v1, 0($s1)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00563f14: mtc1 $zero, $f1
    /* nop */                                                   // 0x00563f18: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00563f1c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x563f3c;                         // 0x00563f20: bc1f 0x563f3c
    a0 = 0x4780 << 16;                                          // 0x00563f24: lui $a0, 0x4780
    v1 = 0x43b4 << 16;                                          // 0x00563f28: lui $v1, 0x43b4
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00563f2c: mtc1 $v1, $f1
    /* nop */                                                   // 0x00563f30: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00563f34: add.s $f0, $f0, $f1
    a0 = 0x4780 << 16;                                          // 0x00563f38: lui $a0, 0x4780
label_0x563f3c:
    v1 = 0x43b4 << 16;                                          // 0x00563f3c: lui $v1, 0x43b4
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x00563f40: mtc1 $a0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00563f44: mtc1 $v1, $f1
    /* nop */                                                   // 0x00563f48: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x00563f4c: mul.s $f0, $f2, $f0
    a0 = 0x3f00 << 16;                                          // 0x00563f50: lui $a0, 0x3f00
    v1 = 0x4f00 << 16;                                          // 0x00563f54: lui $v1, 0x4f00
    FPU_F2 = FPU_F0 / FPU_F1;                                   // 0x00563f58: div.s $f2, $f0, $f1
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00563f5c: mtc1 $a0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00563f60: mtc1 $v1, $f0
    /* nop */                                                   // 0x00563f64: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00563f68: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00563f6c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x563f88;                          // 0x00563f70: bc1t 0x563f88
    /* nop */                                                   // 0x00563f74: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00563f78: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00563f7c: mfc1 $a0, $f1
    goto label_0x563fa4;                                        // 0x00563f80: b 0x563fa4
    *(uint16_t*)((s5) + 0x92) = a0;                             // 0x00563f84: sh $a0, 0x92($s5)
label_0x563f88:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00563f88: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x00563f8c: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00563f90: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00563f94: mfc1 $a0, $f1
    /* nop */                                                   // 0x00563f98: nop 
    a0 = a0 | v1;                                               // 0x00563f9c: or $a0, $a0, $v1
    *(uint16_t*)((s5) + 0x92) = a0;                             // 0x00563fa0: sh $a0, 0x92($s5)
label_0x563fa4:
    goto label_0x56414c;                                        // 0x00563fa4: b 0x56414c
    /* nop */                                                   // 0x00563fa8: nop 
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00563fac: mtc1 $zero, $f1
    /* nop */                                                   // 0x00563fb0: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00563fb4: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x563fd4;                         // 0x00563fb8: bc1f 0x563fd4
    a0 = 0x4780 << 16;                                          // 0x00563fbc: lui $a0, 0x4780
    v1 = 0x43b4 << 16;                                          // 0x00563fc0: lui $v1, 0x43b4
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00563fc4: mtc1 $v1, $f1
    /* nop */                                                   // 0x00563fc8: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00563fcc: add.s $f0, $f0, $f1
    a0 = 0x4780 << 16;                                          // 0x00563fd0: lui $a0, 0x4780
label_0x563fd4:
    v1 = 0x43b4 << 16;                                          // 0x00563fd4: lui $v1, 0x43b4
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x00563fd8: mtc1 $a0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00563fdc: mtc1 $v1, $f1
    /* nop */                                                   // 0x00563fe0: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x00563fe4: mul.s $f0, $f2, $f0
    a0 = 0x3f00 << 16;                                          // 0x00563fe8: lui $a0, 0x3f00
    v1 = 0x4f00 << 16;                                          // 0x00563fec: lui $v1, 0x4f00
    FPU_F2 = FPU_F0 / FPU_F1;                                   // 0x00563ff0: div.s $f2, $f0, $f1
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00563ff4: mtc1 $a0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00563ff8: mtc1 $v1, $f0
    /* nop */                                                   // 0x00563ffc: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00564000: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00564004: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x564020;                          // 0x00564008: bc1t 0x564020
    /* nop */                                                   // 0x0056400c: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00564010: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00564014: mfc1 $a0, $f1
    goto label_0x56403c;                                        // 0x00564018: b 0x56403c
    *(uint16_t*)((s5) + 0x94) = a0;                             // 0x0056401c: sh $a0, 0x94($s5)
label_0x564020:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00564020: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x00564024: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00564028: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x0056402c: mfc1 $a0, $f1
    /* nop */                                                   // 0x00564030: nop 
    a0 = a0 | v1;                                               // 0x00564034: or $a0, $a0, $v1
    *(uint16_t*)((s5) + 0x94) = a0;                             // 0x00564038: sh $a0, 0x94($s5)
label_0x56403c:
    goto label_0x56414c;                                        // 0x0056403c: b 0x56414c
    /* nop */                                                   // 0x00564040: nop 
    v1 = 0x4180 << 16;                                          // 0x00564044: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00564048: mtc1 $v1, $f1
    FPU_F2 = *(float*)((s5) + 0x44);  // Load float             // 0x0056404c: lwc1 $f2, 0x44($s5)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00564050: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00564054: nop 
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00564058: add.s $f0, $f2, $f0
    goto label_0x56414c;                                        // 0x0056405c: b 0x56414c
    *(float*)((s5) + 0x38) = FPU_F0;  // Store float            // 0x00564060: swc1 $f0, 0x38($s5)
    v1 = 0x4180 << 16;                                          // 0x00564064: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00564068: mtc1 $v1, $f1
    FPU_F2 = *(float*)((s5) + 0x48);  // Load float             // 0x0056406c: lwc1 $f2, 0x48($s5)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00564070: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00564074: nop 
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00564078: add.s $f0, $f2, $f0
    goto label_0x56414c;                                        // 0x0056407c: b 0x56414c
    *(float*)((s5) + 0x3c) = FPU_F0;  // Store float            // 0x00564080: swc1 $f0, 0x3c($s5)
    v1 = 0x4180 << 16;                                          // 0x00564084: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00564088: mtc1 $v1, $f1
    FPU_F2 = *(float*)((s5) + 0x4c);  // Load float             // 0x0056408c: lwc1 $f2, 0x4c($s5)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00564090: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00564094: nop 
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00564098: add.s $f0, $f2, $f0
    goto label_0x56414c;                                        // 0x0056409c: b 0x56414c
    *(float*)((s5) + 0x40) = FPU_F0;  // Store float            // 0x005640a0: swc1 $f0, 0x40($s5)
    v1 = 0x4180 << 16;                                          // 0x005640a4: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005640a8: mtc1 $v1, $f1
    /* nop */                                                   // 0x005640ac: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005640b0: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005640b4: nop 
    /* nop */                                                   // 0x005640b8: nop 
    goto label_0x56414c;                                        // 0x005640bc: b 0x56414c
    *(float*)((s5) + 0x218) = FPU_F0;  // Store float           // 0x005640c0: swc1 $f0, 0x218($s5)
    v1 = 0x4180 << 16;                                          // 0x005640c4: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005640c8: mtc1 $v1, $f1
    /* nop */                                                   // 0x005640cc: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005640d0: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005640d4: nop 
    /* nop */                                                   // 0x005640d8: nop 
    goto label_0x56414c;                                        // 0x005640dc: b 0x56414c
    *(float*)((s5) + 0x21c) = FPU_F0;  // Store float           // 0x005640e0: swc1 $f0, 0x21c($s5)
    v1 = 0x4180 << 16;                                          // 0x005640e4: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005640e8: mtc1 $v1, $f1
    /* nop */                                                   // 0x005640ec: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005640f0: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005640f4: nop 
    /* nop */                                                   // 0x005640f8: nop 
    goto label_0x56414c;                                        // 0x005640fc: b 0x56414c
    *(float*)((s5) + 0x220) = FPU_F0;  // Store float           // 0x00564100: swc1 $f0, 0x220($s5)
    v1 = 0x4180 << 16;                                          // 0x00564104: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00564108: mtc1 $v1, $f1
    /* nop */                                                   // 0x0056410c: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00564110: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00564114: nop 
    /* nop */                                                   // 0x00564118: nop 
    goto label_0x56414c;                                        // 0x0056411c: b 0x56414c
    *(float*)((s5) + 0x224) = FPU_F0;  // Store float           // 0x00564120: swc1 $f0, 0x224($s5)
    v1 = 0x4180 << 16;                                          // 0x00564124: lui $v1, 0x4180
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00564128: mtc1 $v1, $f2
    FPU_F1 = *(float*)((gp) + -0x7f00);  // Load float          // 0x0056412c: lwc1 $f1, -0x7f00($gp)
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00564130: div.s $f0, $f0, $f2
    /* nop */                                                   // 0x00564134: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00564138: mul.s $f0, $f1, $f0
    goto label_0x56414c;                                        // 0x0056413c: b 0x56414c
    *(float*)((s5) + 0x230) = FPU_F0;  // Store float           // 0x00564140: swc1 $f0, 0x230($s5)
    goto label_0x56418c;                                        // 0x00564144: b 0x56418c
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00564148: ld $ra, 0x60($sp)
label_0x56414c:
    v1 = *(int16_t*)(s1);                                       // 0x0056414c: lh $v1, 0($s1)
label_0x564150:
    v1 = v1 + 1;                                                // 0x00564150: addiu $v1, $v1, 1
    if (s2 == 0) goto label_0x564160;                           // 0x00564154: beqz $s2, 0x564160
    *(uint16_t*)(s1) = v1;                                      // 0x00564158: sh $v1, 0($s1)
    s2 = s2 + -1;                                               // 0x0056415c: addiu $s2, $s2, -1
label_0x564160:
    a1 = *(int32_t*)((s4) + 0x10);                              // 0x00564160: lw $a1, 0x10($s4)
    a0 = s2 << 2;                                               // 0x00564164: sll $a0, $s2, 2
    v1 = *(int16_t*)(s1);                                       // 0x00564168: lh $v1, 0($s1)
    a1 = a1 + s0;                                               // 0x0056416c: addu $a1, $a1, $s0
    a0 = a1 + a0;                                               // 0x00564170: addu $a0, $a1, $a0
    a0 = *(int16_t*)((a0) + 2);                                 // 0x00564174: lh $a0, 2($a0)
    at = (v1 < a0) ? 1 : 0;                                     // 0x00564178: slt $at, $v1, $a0
    if (at != 0) goto label_0x564188;                           // 0x0056417c: bnez $at, 0x564188
    /* nop */                                                   // 0x00564180: nop 
    *(uint16_t*)(s1) = 0;                                       // 0x00564184: sh $zero, 0($s1)
label_0x564188:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00564188: ld $ra, 0x60($sp)
label_0x56418c:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0056418c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00564190: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00564194: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00564198: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056419c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005641a0: lq $s0, 0($sp)
    return;                                                     // 0x005641a4: jr $ra
    sp = sp + 0x70;                                             // 0x005641a8: addiu $sp, $sp, 0x70
}