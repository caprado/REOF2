void func_00194790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00194790: addiu $sp, $sp, -0x40
    at = 0x29 << 16;                                            // 0x00194794: lui $at, 0x29
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00194798: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0019479c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001947a0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001947a4: sq $s0, 0($sp)
    v0 = g_00290364;  // Global at 0x00290364                   // 0x001947a8: lw $v0, 0x364($at)
    if (v0 == 0) goto label_0x1947bc;                           // 0x001947ac: beqz $v0, 0x1947bc
    s1 = a0;                                                    // 0x001947b0: move $s1, $a0
    goto label_0x194aa4;                                        // 0x001947b4: b 0x194aa4
    v0 = 1;                                                     // 0x001947b8: addiu $v0, $zero, 1
label_0x1947bc:
    a0 = 0x21 << 16;                                            // 0x001947bc: lui $a0, 0x21
    a1 = 0x7000 << 16;                                          // 0x001947c0: lui $a1, 0x7000
    a0 = 0x00216520;  // a0 + 0x6520                            // 0x001947c4: addiu $a0, $a0, 0x6520
    func_001899f8();  // 1899f8                                 // 0x001947c8: jal 0x1899f8
    a2 = 3;                                                     // 0x001947cc: addiu $a2, $zero, 3
    a3 = g_0024acb0;  // Global at 0x0024acb0 (gp-0x6440)       // 0x001947d0: lhu $a3, -0x6440($gp)
    v0 = 0 | 0x8080;                                            // 0x001947d4: ori $v0, $zero, 0x8080
    v1 = 1;                                                     // 0x001947d8: addiu $v1, $zero, 1
    v0 = v0 << 0x10;  // 64-bit                                 // 0x001947dc: dsll $v0, $v0, 0x10
    a0 = 0x29 << 16;                                            // 0x001947e0: lui $a0, 0x29
    v1 = (int64_t)v1 << 0x20;                                   // 0x001947e4: dsll32 $v1, $v1, 0
    v0 = v0 | 0x8080;                                           // 0x001947e8: ori $v0, $v0, 0x8080
    at = 0x7000 << 16;                                          // 0x001947ec: lui $at, 0x7000
    v0 = v0 | v1;                                               // 0x001947f0: or $v0, $v0, $v1
    a0 = 0x00288c80;  // a0 + -0x7380                           // 0x001947f4: addiu $a0, $a0, -0x7380
    a1 = s1 + 0xc;                                              // 0x001947f8: addiu $a1, $s1, 0xc
    a2 = s1 + 0xe;                                              // 0x001947fc: addiu $a2, $s1, 0xe
    g_70000028 = v0;  // Global at 0x70000028                   // 0x00194800: sd $v0, 0x28($at)
    v1 = a3 + -1;                                               // 0x00194804: addiu $v1, $a3, -1
    v0 = v1 << 3;                                               // 0x00194808: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x0019480c: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00194810: sll $v0, $v0, 3
    s0 = a0 + v0;                                               // 0x00194814: addu $s0, $a0, $v0
    func_00198870();  // 198870                                 // 0x00194818: jal 0x198870
    a0 = s0;                                                    // 0x0019481c: move $a0, $s0
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x00194820: lh $v0, 0xe($s1)
    at = 0x7000 << 16;                                          // 0x00194824: lui $at, 0x7000
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x00194828: lh $v1, 0xc($s1)
    v0 = v0 << 4;                                               // 0x0019482c: sll $v0, $v0, 4
    v1 = v1 << 4;                                               // 0x00194830: sll $v1, $v1, 4
    v0 = v0 << 0x10;  // 64-bit                                 // 0x00194834: dsll $v0, $v0, 0x10
    v0 = v1 | v0;                                               // 0x00194838: or $v0, $v1, $v0
    g_70000030 = v0;  // Global at 0x70000030                   // 0x0019483c: sd $v0, 0x30($at)
    func_001988b0();  // 1988b0                                 // 0x00194840: jal 0x1988b0
    a0 = *(int16_t*)(s1);                                       // 0x00194844: lh $a0, 0($s1)
    a0 = *(int16_t*)((s1) + 2);                                 // 0x00194848: lh $a0, 2($s1)
    s2 = (int64_t)v0 << 0x30;                                   // 0x0019484c: dsll32 $s2, $v0, 0x10
    func_001988d0();  // 1988d0                                 // 0x00194850: jal 0x1988d0
    s2 = (int64_t)s2 >> 0x30;                                   // 0x00194854: dsra32 $s2, $s2, 0x10
    at = 0x29 << 16;                                            // 0x00194858: lui $at, 0x29
    a1 = (int64_t)v0 << 0x30;                                   // 0x0019485c: dsll32 $a1, $v0, 0x10
    v1 = g_00290314;  // Global at 0x00290314                   // 0x00194860: lw $v1, 0x314($at)
    v0 = 0x4f00 << 16;                                          // 0x00194864: lui $v0, 0x4f00
    a0 = (int64_t)s2 << 0x30;                                   // 0x00194868: dsll32 $a0, $s2, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0019486c: dsra32 $a1, $a1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00194870: dsra32 $a0, $a0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00194874: mtc1 $v0, $f0
    at = 0x29 << 16;                                            // 0x00194878: lui $at, 0x29
    v1 = v1 + a0;                                               // 0x0019487c: addu $v1, $v1, $a0
    v0 = g_00290318;  // Global at 0x00290318                   // 0x00194880: lw $v0, 0x318($at)
    v1 = v1 << 4;                                               // 0x00194884: sll $v1, $v1, 4
    at = 0x29 << 16;                                            // 0x00194888: lui $at, 0x29
    v0 = v0 + a1;                                               // 0x0019488c: addu $v0, $v0, $a1
    FPU_F1 = *(float*)((at) + -0x4c);  // Load float            // 0x00194890: lwc1 $f1, -0x4c($at)
    v0 = v0 << 4;                                               // 0x00194894: sll $v0, $v0, 4
    v0 = v0 << 0x10;  // 64-bit                                 // 0x00194898: dsll $v0, $v0, 0x10
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0019489c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x1948b8;                          // 0x001948a0: bc1t 0x1948b8
    a2 = v1 | v0;                                               // 0x001948a4: or $a2, $v1, $v0
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x001948a8: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x001948ac: mfc1 $v1, $f1
    goto label_0x1948d4;                                        // 0x001948b0: b 0x1948d4
    v0 = (int64_t)v1 << 0x20;                                   // 0x001948b4: dsll32 $v0, $v1, 0
label_0x1948b8:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x001948b8: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x001948bc: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x001948c0: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x001948c4: mfc1 $v1, $f1
    /* nop */                                                   // 0x001948c8: nop 
    v1 = v1 | v0;                                               // 0x001948cc: or $v1, $v1, $v0
    v0 = (int64_t)v1 << 0x20;                                   // 0x001948d0: dsll32 $v0, $v1, 0
label_0x1948d4:
    at = 0x7000 << 16;                                          // 0x001948d4: lui $at, 0x7000
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x001948d8: dsrl32 $v0, $v0, 0
    a0 = s0;                                                    // 0x001948dc: move $a0, $s0
    v0 = (int64_t)v0 << 0x20;                                   // 0x001948e0: dsll32 $v0, $v0, 0
    a1 = s1 + 0x10;                                             // 0x001948e4: addiu $a1, $s1, 0x10
    v0 = v0 | a2;                                               // 0x001948e8: or $v0, $v0, $a2
    a2 = s1 + 0x12;                                             // 0x001948ec: addiu $a2, $s1, 0x12
    func_00198870();  // 198870                                 // 0x001948f0: jal 0x198870
    g_70000038 = v0;  // Global at 0x70000038                   // 0x001948f4: sd $v0, 0x38($at)
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x001948f8: lh $v0, 0x12($s1)
    at = 0x7000 << 16;                                          // 0x001948fc: lui $at, 0x7000
    v1 = *(int16_t*)((s1) + 0x10);                              // 0x00194900: lh $v1, 0x10($s1)
    v0 = v0 << 4;                                               // 0x00194904: sll $v0, $v0, 4
    v1 = v1 << 4;                                               // 0x00194908: sll $v1, $v1, 4
    v0 = v0 << 0x10;  // 64-bit                                 // 0x0019490c: dsll $v0, $v0, 0x10
    v0 = v1 | v0;                                               // 0x00194910: or $v0, $v1, $v0
    g_70000040 = v0;  // Global at 0x70000040                   // 0x00194914: sd $v0, 0x40($at)
    func_001988b0();  // 1988b0                                 // 0x00194918: jal 0x1988b0
    a0 = *(int16_t*)((s1) + 4);                                 // 0x0019491c: lh $a0, 4($s1)
    a0 = *(int16_t*)((s1) + 6);                                 // 0x00194920: lh $a0, 6($s1)
    s2 = (int64_t)v0 << 0x30;                                   // 0x00194924: dsll32 $s2, $v0, 0x10
    func_001988d0();  // 1988d0                                 // 0x00194928: jal 0x1988d0
    s2 = (int64_t)s2 >> 0x30;                                   // 0x0019492c: dsra32 $s2, $s2, 0x10
    at = 0x29 << 16;                                            // 0x00194930: lui $at, 0x29
    a1 = (int64_t)v0 << 0x30;                                   // 0x00194934: dsll32 $a1, $v0, 0x10
    v1 = g_00290314;  // Global at 0x00290314                   // 0x00194938: lw $v1, 0x314($at)
    v0 = 0x4f00 << 16;                                          // 0x0019493c: lui $v0, 0x4f00
    a0 = (int64_t)s2 << 0x30;                                   // 0x00194940: dsll32 $a0, $s2, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00194944: dsra32 $a1, $a1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00194948: dsra32 $a0, $a0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0019494c: mtc1 $v0, $f0
    at = 0x29 << 16;                                            // 0x00194950: lui $at, 0x29
    v1 = v1 + a0;                                               // 0x00194954: addu $v1, $v1, $a0
    v0 = g_00290318;  // Global at 0x00290318                   // 0x00194958: lw $v0, 0x318($at)
    v1 = v1 << 4;                                               // 0x0019495c: sll $v1, $v1, 4
    at = 0x29 << 16;                                            // 0x00194960: lui $at, 0x29
    v0 = v0 + a1;                                               // 0x00194964: addu $v0, $v0, $a1
    FPU_F1 = *(float*)((at) + -0x4c);  // Load float            // 0x00194968: lwc1 $f1, -0x4c($at)
    v0 = v0 << 4;                                               // 0x0019496c: sll $v0, $v0, 4
    v0 = v0 << 0x10;  // 64-bit                                 // 0x00194970: dsll $v0, $v0, 0x10
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00194974: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x194990;                          // 0x00194978: bc1t 0x194990
    a2 = v1 | v0;                                               // 0x0019497c: or $a2, $v1, $v0
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00194980: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00194984: mfc1 $v1, $f1
    goto label_0x1949ac;                                        // 0x00194988: b 0x1949ac
    v0 = (int64_t)v1 << 0x20;                                   // 0x0019498c: dsll32 $v0, $v1, 0
label_0x194990:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00194990: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x00194994: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00194998: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0019499c: mfc1 $v1, $f1
    /* nop */                                                   // 0x001949a0: nop 
    v1 = v1 | v0;                                               // 0x001949a4: or $v1, $v1, $v0
    v0 = (int64_t)v1 << 0x20;                                   // 0x001949a8: dsll32 $v0, $v1, 0
label_0x1949ac:
    at = 0x7000 << 16;                                          // 0x001949ac: lui $at, 0x7000
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x001949b0: dsrl32 $v0, $v0, 0
    a0 = s0;                                                    // 0x001949b4: move $a0, $s0
    v0 = (int64_t)v0 << 0x20;                                   // 0x001949b8: dsll32 $v0, $v0, 0
    a1 = s1 + 0x14;                                             // 0x001949bc: addiu $a1, $s1, 0x14
    v0 = v0 | a2;                                               // 0x001949c0: or $v0, $v0, $a2
    a2 = s1 + 0x16;                                             // 0x001949c4: addiu $a2, $s1, 0x16
    func_00198870();  // 198870                                 // 0x001949c8: jal 0x198870
    g_70000048 = v0;  // Global at 0x70000048                   // 0x001949cc: sd $v0, 0x48($at)
    v0 = *(int16_t*)((s1) + 0x16);                              // 0x001949d0: lh $v0, 0x16($s1)
    at = 0x7000 << 16;                                          // 0x001949d4: lui $at, 0x7000
    v1 = *(int16_t*)((s1) + 0x14);                              // 0x001949d8: lh $v1, 0x14($s1)
    v0 = v0 << 4;                                               // 0x001949dc: sll $v0, $v0, 4
    v1 = v1 << 4;                                               // 0x001949e0: sll $v1, $v1, 4
    v0 = v0 << 0x10;  // 64-bit                                 // 0x001949e4: dsll $v0, $v0, 0x10
    v0 = v1 | v0;                                               // 0x001949e8: or $v0, $v1, $v0
    g_70000050 = v0;  // Global at 0x70000050                   // 0x001949ec: sd $v0, 0x50($at)
    func_001988b0();  // 1988b0                                 // 0x001949f0: jal 0x1988b0
    a0 = *(int16_t*)((s1) + 8);                                 // 0x001949f4: lh $a0, 8($s1)
    a0 = *(int16_t*)((s1) + 0xa);                               // 0x001949f8: lh $a0, 0xa($s1)
    s0 = (int64_t)v0 << 0x30;                                   // 0x001949fc: dsll32 $s0, $v0, 0x10
    func_001988d0();  // 1988d0                                 // 0x00194a00: jal 0x1988d0
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00194a04: dsra32 $s0, $s0, 0x10
    at = 0x29 << 16;                                            // 0x00194a08: lui $at, 0x29
    a1 = (int64_t)v0 << 0x30;                                   // 0x00194a0c: dsll32 $a1, $v0, 0x10
    v1 = g_00290314;  // Global at 0x00290314                   // 0x00194a10: lw $v1, 0x314($at)
    v0 = 0x4f00 << 16;                                          // 0x00194a14: lui $v0, 0x4f00
    a0 = (int64_t)s0 << 0x30;                                   // 0x00194a18: dsll32 $a0, $s0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00194a1c: dsra32 $a1, $a1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00194a20: dsra32 $a0, $a0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00194a24: mtc1 $v0, $f0
    at = 0x29 << 16;                                            // 0x00194a28: lui $at, 0x29
    v1 = v1 + a0;                                               // 0x00194a2c: addu $v1, $v1, $a0
    v0 = g_00290318;  // Global at 0x00290318                   // 0x00194a30: lw $v0, 0x318($at)
    v1 = v1 << 4;                                               // 0x00194a34: sll $v1, $v1, 4
    at = 0x29 << 16;                                            // 0x00194a38: lui $at, 0x29
    v0 = v0 + a1;                                               // 0x00194a3c: addu $v0, $v0, $a1
    FPU_F1 = *(float*)((at) + -0x4c);  // Load float            // 0x00194a40: lwc1 $f1, -0x4c($at)
    v0 = v0 << 4;                                               // 0x00194a44: sll $v0, $v0, 4
    v0 = v0 << 0x10;  // 64-bit                                 // 0x00194a48: dsll $v0, $v0, 0x10
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00194a4c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x194a68;                          // 0x00194a50: bc1t 0x194a68
    a1 = v1 | v0;                                               // 0x00194a54: or $a1, $v1, $v0
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00194a58: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00194a5c: mfc1 $v1, $f1
    goto label_0x194a84;                                        // 0x00194a60: b 0x194a84
    v0 = (int64_t)v1 << 0x20;                                   // 0x00194a64: dsll32 $v0, $v1, 0
label_0x194a68:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00194a68: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x00194a6c: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00194a70: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00194a74: mfc1 $v1, $f1
    /* nop */                                                   // 0x00194a78: nop 
    v1 = v1 | v0;                                               // 0x00194a7c: or $v1, $v1, $v0
    v0 = (int64_t)v1 << 0x20;                                   // 0x00194a80: dsll32 $v0, $v1, 0
label_0x194a84:
    at = 0x7000 << 16;                                          // 0x00194a84: lui $at, 0x7000
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x00194a88: dsrl32 $v0, $v0, 0
    a0 = 0x7000 << 16;                                          // 0x00194a8c: lui $a0, 0x7000
    v0 = (int64_t)v0 << 0x20;                                   // 0x00194a90: dsll32 $v0, $v0, 0
    v0 = v0 | a1;                                               // 0x00194a94: or $v0, $v0, $a1
    func_00193e90();  // 193e90                                 // 0x00194a98: jal 0x193e90
    g_70000058 = v0;  // Global at 0x70000058                   // 0x00194a9c: sd $v0, 0x58($at)
    v0 = 1;                                                     // 0x00194aa0: addiu $v0, $zero, 1
label_0x194aa4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00194aa4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00194aa8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00194aac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00194ab0: lq $s0, 0($sp)
    return;                                                     // 0x00194ab4: jr $ra
    sp = sp + 0x40;                                             // 0x00194ab8: addiu $sp, $sp, 0x40
}