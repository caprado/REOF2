void func_00547040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00547040: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x00547044: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00547048: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054704c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00547050: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00547054: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00547058: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x1f4);                             // 0x0054705c: lw $s0, 0x1f4($a0)
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x00547060: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x547090;                          // 0x00547064: beq $a0, $v1, 0x547090
    /* nop */                                                   // 0x00547068: nop 
    if (a0 == 0) goto label_0x54707c;                           // 0x0054706c: beqz $a0, 0x54707c
    v1 = a0 + 1;                                                // 0x00547070: addiu $v1, $a0, 1
    goto label_0x547130;                                        // 0x00547074: b 0x547130
    /* nop */                                                   // 0x00547078: nop 
label_0x54707c:
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0054707c: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x00547080: sb $zero, 1($s2)
    v1 = *(int32_t*)((s2) + 0x1f4);                             // 0x00547084: lw $v1, 0x1f4($s2)
    v1 = *(int32_t*)((v1) + 0x18);                              // 0x00547088: lw $v1, 0x18($v1)
    *(uint32_t*)((s2) + 0x1f8) = v1;                            // 0x0054708c: sw $v1, 0x1f8($s2)
label_0x547090:
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x00547090: lbu $a0, 9($s2)
    v1 = 1;                                                     // 0x00547094: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5470cc;                          // 0x00547098: beq $a0, $v1, 0x5470cc
    /* nop */                                                   // 0x0054709c: nop 
    if (a0 == 0) goto label_0x5470b0;                           // 0x005470a0: beqz $a0, 0x5470b0
    /* nop */                                                   // 0x005470a4: nop 
    goto label_0x547130;                                        // 0x005470a8: b 0x547130
    /* nop */                                                   // 0x005470ac: nop 
label_0x5470b0:
    a0 = a0 + 1;                                                // 0x005470b0: addiu $a0, $a0, 1
    v1 = 0x3f80 << 16;                                          // 0x005470b4: lui $v1, 0x3f80
    *(uint8_t*)((s2) + 9) = a0;                                 // 0x005470b8: sb $a0, 9($s2)
    *(uint32_t*)((s2) + 0x214) = v1;                            // 0x005470bc: sw $v1, 0x214($s2)
    *(uint32_t*)((s2) + 0x208) = v1;                            // 0x005470c0: sw $v1, 0x208($s2)
    *(uint32_t*)((s2) + 0x20c) = v1;                            // 0x005470c4: sw $v1, 0x20c($s2)
    *(uint32_t*)((s2) + 0x210) = v1;                            // 0x005470c8: sw $v1, 0x210($s2)
label_0x5470cc:
    v1 = *(uint8_t*)((s2) + 0x32);                              // 0x005470cc: lbu $v1, 0x32($s2)
    if (v1 == 0) goto label_0x547130;                           // 0x005470d0: beqz $v1, 0x547130
    /* nop */                                                   // 0x005470d4: nop 
    goto label_0x547110;                                        // 0x005470d8: b 0x547110
    s1 = 0;                                                     // 0x005470dc: move $s1, $zero
label_0x5470e0:
    v1 = *(int32_t*)((a0) + -8);                                // 0x005470e0: lw $v1, -8($a0)
    a1 = s0;                                                    // 0x005470e4: move $a1, $s0
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x005470e8: lw $v0, 0xc($s0)
    v1 = v1 + s1;                                               // 0x005470ec: addu $v1, $v1, $s1
    v1 = v1 << 3;                                               // 0x005470f0: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x005470f4: addu $v0, $v0, $v1
    a3 = *(int16_t*)((v0) + 2);                                 // 0x005470f8: lh $a3, 2($v0)
    t0 = *(int16_t*)(v0);                                       // 0x005470fc: lh $t0, 0($v0)
    a2 = *(int32_t*)((v0) + 4);                                 // 0x00547100: lw $a2, 4($v0)
    func_00563d20();  // 563d20                                 // 0x00547104: jal 0x563d20
    a0 = s2;                                                    // 0x00547108: move $a0, $s2
    s1 = s1 + 1;                                                // 0x0054710c: addiu $s1, $s1, 1
label_0x547110:
    a0 = *(uint8_t*)((s2) + 0x32);                              // 0x00547110: lbu $a0, 0x32($s2)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00547114: lw $v1, 8($s0)
    a0 = a0 << 3;                                               // 0x00547118: sll $a0, $a0, 3
    a0 = v1 + a0;                                               // 0x0054711c: addu $a0, $v1, $a0
    v1 = *(int32_t*)((a0) + -4);                                // 0x00547120: lw $v1, -4($a0)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x00547124: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x5470e0;                           // 0x00547128: bnez $v1, 0x5470e0
    /* nop */                                                   // 0x0054712c: nop 
label_0x547130:
    at = 0x3b << 16;                                            // 0x00547130: lui $at, 0x3b
    a1 = *(int8_t*)((s2) + 0x1ff);                              // 0x00547134: lb $a1, 0x1ff($s2)
    v1 = g_003b31f0;  // Global at 0x003b31f0                   // 0x00547138: lw $v1, 0x31f0($at)
    a0 = 1;                                                     // 0x0054713c: addiu $a0, $zero, 1
    a0 = a0 << a1;                                              // 0x00547140: sllv $a0, $a0, $a1
    v1 = v1 & a0;                                               // 0x00547144: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x5472f8;                           // 0x00547148: beqz $v1, 0x5472f8
    at = 0x31 << 16;                                            // 0x0054714c: lui $at, 0x31
    FPU_F2 = *(float*)((s2) + 0x208);  // Load float            // 0x00547150: lwc1 $f2, 0x208($s2)
    v1 = 0x437f << 16;                                          // 0x00547154: lui $v1, 0x437f
    FPU_F1 = *(float*)((s2) + 0x190);  // Load float            // 0x00547158: lwc1 $f1, 0x190($s2)
    at = 0x31 << 16;                                            // 0x0054715c: lui $at, 0x31
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00547160: mtc1 $v1, $f0
    /* nop */                                                   // 0x00547164: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00547168: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x0054716c: mul.s $f1, $f0, $f1
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00547170: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00547174: mfc1 $v1, $f1
    /* nop */                                                   // 0x00547178: nop 
    g_003134a0 = v1;  // Global at 0x003134a0                   // 0x0054717c: sh $v1, 0x34a0($at)
    FPU_F2 = *(float*)((s2) + 0x20c);  // Load float            // 0x00547180: lwc1 $f2, 0x20c($s2)
    at = 0x31 << 16;                                            // 0x00547184: lui $at, 0x31
    FPU_F1 = *(float*)((s2) + 0x190);  // Load float            // 0x00547188: lwc1 $f1, 0x190($s2)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054718c: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x00547190: mul.s $f1, $f0, $f1
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00547194: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00547198: mfc1 $v1, $f1
    /* nop */                                                   // 0x0054719c: nop 
    g_003134a2 = v1;  // Global at 0x003134a2                   // 0x005471a0: sh $v1, 0x34a2($at)
    FPU_F2 = *(float*)((s2) + 0x210);  // Load float            // 0x005471a4: lwc1 $f2, 0x210($s2)
    at = 0x31 << 16;                                            // 0x005471a8: lui $at, 0x31
    FPU_F1 = *(float*)((s2) + 0x190);  // Load float            // 0x005471ac: lwc1 $f1, 0x190($s2)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x005471b0: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x005471b4: mul.s $f1, $f0, $f1
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005471b8: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005471bc: mfc1 $v1, $f1
    /* nop */                                                   // 0x005471c0: nop 
    g_003134a4 = v1;  // Global at 0x003134a4                   // 0x005471c4: sh $v1, 0x34a4($at)
    FPU_F2 = *(float*)((s2) + 0x214);  // Load float            // 0x005471c8: lwc1 $f2, 0x214($s2)
    at = 0x31 << 16;                                            // 0x005471cc: lui $at, 0x31
    FPU_F1 = *(float*)((s2) + 0x190);  // Load float            // 0x005471d0: lwc1 $f1, 0x190($s2)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x005471d4: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x005471d8: mul.s $f1, $f0, $f1
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005471dc: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005471e0: mfc1 $v1, $f1
    /* nop */                                                   // 0x005471e4: nop 
    g_003134a6 = v1;  // Global at 0x003134a6                   // 0x005471e8: sh $v1, 0x34a6($at)
    FPU_F2 = *(float*)((s2) + 0x208);  // Load float            // 0x005471ec: lwc1 $f2, 0x208($s2)
    at = 0x31 << 16;                                            // 0x005471f0: lui $at, 0x31
    FPU_F1 = *(float*)((s2) + 0x190);  // Load float            // 0x005471f4: lwc1 $f1, 0x190($s2)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x005471f8: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x005471fc: mul.s $f1, $f0, $f1
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00547200: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00547204: mfc1 $v1, $f1
    /* nop */                                                   // 0x00547208: nop 
    g_003134ac = v1;  // Global at 0x003134ac                   // 0x0054720c: sh $v1, 0x34ac($at)
    FPU_F2 = *(float*)((s2) + 0x20c);  // Load float            // 0x00547210: lwc1 $f2, 0x20c($s2)
    at = 0x31 << 16;                                            // 0x00547214: lui $at, 0x31
    FPU_F1 = *(float*)((s2) + 0x190);  // Load float            // 0x00547218: lwc1 $f1, 0x190($s2)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054721c: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x00547220: mul.s $f1, $f0, $f1
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00547224: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00547228: mfc1 $v1, $f1
    /* nop */                                                   // 0x0054722c: nop 
    g_003134ae = v1;  // Global at 0x003134ae                   // 0x00547230: sh $v1, 0x34ae($at)
    FPU_F2 = *(float*)((s2) + 0x210);  // Load float            // 0x00547234: lwc1 $f2, 0x210($s2)
    at = 0x31 << 16;                                            // 0x00547238: lui $at, 0x31
    FPU_F1 = *(float*)((s2) + 0x190);  // Load float            // 0x0054723c: lwc1 $f1, 0x190($s2)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00547240: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x00547244: mul.s $f1, $f0, $f1
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00547248: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0054724c: mfc1 $v1, $f1
    /* nop */                                                   // 0x00547250: nop 
    g_003134b0 = v1;  // Global at 0x003134b0                   // 0x00547254: sh $v1, 0x34b0($at)
    FPU_F2 = *(float*)((s2) + 0x214);  // Load float            // 0x00547258: lwc1 $f2, 0x214($s2)
    at = 0x31 << 16;                                            // 0x0054725c: lui $at, 0x31
    FPU_F1 = *(float*)((s2) + 0x190);  // Load float            // 0x00547260: lwc1 $f1, 0x190($s2)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00547264: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00547268: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054726c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00547270: mfc1 $v1, $f0
    /* nop */                                                   // 0x00547274: nop 
    g_003134b2 = v1;  // Global at 0x003134b2                   // 0x00547278: sh $v1, 0x34b2($at)
    FPU_F1 = *(float*)((s2) + 0x208);  // Load float            // 0x0054727c: lwc1 $f1, 0x208($s2)
    at = 0x31 << 16;                                            // 0x00547280: lui $at, 0x31
    FPU_F0 = *(float*)((s2) + 0x190);  // Load float            // 0x00547284: lwc1 $f0, 0x190($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00547288: mul.s $f0, $f1, $f0
    *(float*)((at) + 0x34c0) = FPU_F0;  // Store float          // 0x0054728c: swc1 $f0, 0x34c0($at)
    FPU_F1 = *(float*)((s2) + 0x20c);  // Load float            // 0x00547290: lwc1 $f1, 0x20c($s2)
    at = 0x31 << 16;                                            // 0x00547294: lui $at, 0x31
    FPU_F0 = *(float*)((s2) + 0x190);  // Load float            // 0x00547298: lwc1 $f0, 0x190($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0054729c: mul.s $f0, $f1, $f0
    *(float*)((at) + 0x34c4) = FPU_F0;  // Store float          // 0x005472a0: swc1 $f0, 0x34c4($at)
    FPU_F1 = *(float*)((s2) + 0x210);  // Load float            // 0x005472a4: lwc1 $f1, 0x210($s2)
    at = 0x31 << 16;                                            // 0x005472a8: lui $at, 0x31
    FPU_F0 = *(float*)((s2) + 0x190);  // Load float            // 0x005472ac: lwc1 $f0, 0x190($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005472b0: mul.s $f0, $f1, $f0
    *(float*)((at) + 0x34c8) = FPU_F0;  // Store float          // 0x005472b4: swc1 $f0, 0x34c8($at)
    FPU_F1 = *(float*)((s2) + 0x208);  // Load float            // 0x005472b8: lwc1 $f1, 0x208($s2)
    at = 0x31 << 16;                                            // 0x005472bc: lui $at, 0x31
    FPU_F0 = *(float*)((s2) + 0x194);  // Load float            // 0x005472c0: lwc1 $f0, 0x194($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005472c4: mul.s $f0, $f1, $f0
    *(float*)((at) + 0x34b4) = FPU_F0;  // Store float          // 0x005472c8: swc1 $f0, 0x34b4($at)
    FPU_F1 = *(float*)((s2) + 0x20c);  // Load float            // 0x005472cc: lwc1 $f1, 0x20c($s2)
    at = 0x31 << 16;                                            // 0x005472d0: lui $at, 0x31
    FPU_F0 = *(float*)((s2) + 0x194);  // Load float            // 0x005472d4: lwc1 $f0, 0x194($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005472d8: mul.s $f0, $f1, $f0
    *(float*)((at) + 0x34b8) = FPU_F0;  // Store float          // 0x005472dc: swc1 $f0, 0x34b8($at)
    FPU_F1 = *(float*)((s2) + 0x210);  // Load float            // 0x005472e0: lwc1 $f1, 0x210($s2)
    at = 0x31 << 16;                                            // 0x005472e4: lui $at, 0x31
    FPU_F0 = *(float*)((s2) + 0x194);  // Load float            // 0x005472e8: lwc1 $f0, 0x194($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005472ec: mul.s $f0, $f1, $f0
    goto label_0x547364;                                        // 0x005472f0: b 0x547364
    *(float*)((at) + 0x34bc) = FPU_F0;  // Store float          // 0x005472f4: swc1 $f0, 0x34bc($at)
label_0x5472f8:
    g_003134a0 = 0;  // Global at 0x003134a0                    // 0x005472f8: sh $zero, 0x34a0($at)
    at = 0x31 << 16;                                            // 0x005472fc: lui $at, 0x31
    g_003134a2 = 0;  // Global at 0x003134a2                    // 0x00547300: sh $zero, 0x34a2($at)
    at = 0x31 << 16;                                            // 0x00547304: lui $at, 0x31
    g_003134a4 = 0;  // Global at 0x003134a4                    // 0x00547308: sh $zero, 0x34a4($at)
    at = 0x31 << 16;                                            // 0x0054730c: lui $at, 0x31
    g_003134a6 = 0;  // Global at 0x003134a6                    // 0x00547310: sh $zero, 0x34a6($at)
    at = 0x31 << 16;                                            // 0x00547314: lui $at, 0x31
    g_003134ac = 0;  // Global at 0x003134ac                    // 0x00547318: sh $zero, 0x34ac($at)
    at = 0x31 << 16;                                            // 0x0054731c: lui $at, 0x31
    g_003134ae = 0;  // Global at 0x003134ae                    // 0x00547320: sh $zero, 0x34ae($at)
    at = 0x31 << 16;                                            // 0x00547324: lui $at, 0x31
    g_003134b0 = 0;  // Global at 0x003134b0                    // 0x00547328: sh $zero, 0x34b0($at)
    at = 0x31 << 16;                                            // 0x0054732c: lui $at, 0x31
    g_003134b2 = 0;  // Global at 0x003134b2                    // 0x00547330: sh $zero, 0x34b2($at)
    at = 0x31 << 16;                                            // 0x00547334: lui $at, 0x31
    g_003134c0 = 0;  // Global at 0x003134c0                    // 0x00547338: sw $zero, 0x34c0($at)
    at = 0x31 << 16;                                            // 0x0054733c: lui $at, 0x31
    g_003134c4 = 0;  // Global at 0x003134c4                    // 0x00547340: sw $zero, 0x34c4($at)
    at = 0x31 << 16;                                            // 0x00547344: lui $at, 0x31
    g_003134c8 = 0;  // Global at 0x003134c8                    // 0x00547348: sw $zero, 0x34c8($at)
    at = 0x31 << 16;                                            // 0x0054734c: lui $at, 0x31
    g_003134b4 = 0;  // Global at 0x003134b4                    // 0x00547350: sw $zero, 0x34b4($at)
    at = 0x31 << 16;                                            // 0x00547354: lui $at, 0x31
    g_003134b8 = 0;  // Global at 0x003134b8                    // 0x00547358: sw $zero, 0x34b8($at)
    at = 0x31 << 16;                                            // 0x0054735c: lui $at, 0x31
    g_003134bc = 0;  // Global at 0x003134bc                    // 0x00547360: sw $zero, 0x34bc($at)
label_0x547364:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00547364: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00547368: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054736c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00547370: lq $s0, 0($sp)
    return;                                                     // 0x00547374: jr $ra
    sp = sp + 0x40;                                             // 0x00547378: addiu $sp, $sp, 0x40
}