void func_00547010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00547010: addiu $sp, $sp, -0x30
    a3 = 0x5d << 16;                                            // 0x00547014: lui $a3, 0x5d
    a3 = 0x005d41c0;  // a3 + 0x41c0                            // 0x00547018: addiu $a3, $a3, 0x41c0
    a2 = sp + 0;                                                // 0x0054701c: addiu $a2, $sp, 0
    a1 = 2;                                                     // 0x00547020: addiu $a1, $zero, 2
label_0x547024:
    v1 = *(vec128_t*)(a3);                                      // 0x00547024: lq $v1, 0($a3)
    a1 = a1 + -1;                                               // 0x00547028: addiu $a1, $a1, -1
    *(vec128_t*)(a2) = v1;                                      // 0x0054702c: sq $v1, 0($a2)
    a3 = a3 + 0x10;                                             // 0x00547030: addiu $a3, $a3, 0x10
    a2 = a2 + 0x10;                                             // 0x00547034: addiu $a2, $a2, 0x10
    if (a1 > 0) goto label_0x547024;                            // 0x00547038: bgtz $a1, 0x547024
    /* nop */                                                   // 0x0054703c: nop 
    a1 = *(int64_t*)(a3);                                       // 0x00547040: ld $a1, 0($a3)
    v1 = 2;                                                     // 0x00547044: addiu $v1, $zero, 2
    *(uint64_t*)(a2) = a1;                                      // 0x00547048: sd $a1, 0($a2)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x0054704c: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x547230;                          // 0x00547050: beq $a1, $v1, 0x547230
    at = 0x63 << 16;                                            // 0x00547054: lui $at, 0x63
    v1 = 1;                                                     // 0x00547058: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5470e4;                          // 0x0054705c: beq $a1, $v1, 0x5470e4
    /* nop */                                                   // 0x00547060: nop 
    if (a1 == 0) goto label_0x547074;                           // 0x00547064: beqz $a1, 0x547074
    /* nop */                                                   // 0x00547068: nop 
    goto label_0x547344;                                        // 0x0054706c: b 0x547344
    sp = sp + 0x30;                                             // 0x00547070: addiu $sp, $sp, 0x30
label_0x547074:
    v1 = *(int8_t*)((a0) + 3);                                  // 0x00547074: lb $v1, 3($a0)
    v1 = v1 + 0x138;                                            // 0x00547078: addiu $v1, $v1, 0x138
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x0054707c: sh $v1, 0x22($a0)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x00547080: lb $v1, 4($a0)
    v1 = v1 + 1;                                                // 0x00547084: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00547088: sb $v1, 4($a0)
    v1 = *(int8_t*)((a0) + 3);                                  // 0x0054708c: lb $v1, 3($a0)
    if (v1 != 0) goto label_0x5470b8;                           // 0x00547090: bnez $v1, 0x5470b8
    at = 0x63 << 16;                                            // 0x00547094: lui $at, 0x63
    *(uint16_t*)((a0) + 0x26) = 0;                              // 0x00547098: sh $zero, 0x26($a0)
    at = 0x63 << 16;                                            // 0x0054709c: lui $at, 0x63
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005470a0: lb $v1, -0x1911($at)
    v1 = v1 << 2;                                               // 0x005470a4: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x005470a8: addu $v1, $v1, $sp
    v1 = *(uint16_t*)((v1) + 2);                                // 0x005470ac: lhu $v1, 2($v1)
    goto label_0x5470d0;                                        // 0x005470b0: b 0x5470d0
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005470b4: sh $v1, 0x28($a0)
label_0x5470b8:
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005470b8: lb $v1, -0x1911($at)
    v1 = v1 << 2;                                               // 0x005470bc: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x005470c0: addu $v1, $v1, $sp
    v1 = *(uint16_t*)(v1);                                      // 0x005470c4: lhu $v1, 0($v1)
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x005470c8: sh $v1, 0x26($a0)
    *(uint16_t*)((a0) + 0x28) = 0;                              // 0x005470cc: sh $zero, 0x28($a0)
label_0x5470d0:
    v1 = 0x80ff << 16;                                          // 0x005470d0: lui $v1, 0x80ff
    at = 0x63 << 16;                                            // 0x005470d4: lui $at, 0x63
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x005470d8: sw $v1, 0x2c($a0)
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005470dc: lb $v1, -0x1911($at)
    *(uint8_t*)((a0) + 0x38) = v1;                              // 0x005470e0: sb $v1, 0x38($a0)
label_0x5470e4:
    at = 0x63 << 16;                                            // 0x005470e4: lui $at, 0x63
    v1 = *(uint8_t*)((a0) + 0x38);                              // 0x005470e8: lbu $v1, 0x38($a0)
    a1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005470ec: lb $a1, -0x1911($at)
    if (v1 == a1) goto label_0x547340;                          // 0x005470f0: beq $v1, $a1, 0x547340
    /* nop */                                                   // 0x005470f4: nop 
    *(uint8_t*)((a0) + 0x38) = a1;                              // 0x005470f8: sb $a1, 0x38($a0)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005470fc: lb $v1, 4($a0)
    v1 = v1 + 1;                                                // 0x00547100: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00547104: sb $v1, 4($a0)
    v1 = *(int8_t*)((a0) + 3);                                  // 0x00547108: lb $v1, 3($a0)
    if (v1 != 0) goto label_0x5471a4;                           // 0x0054710c: bnez $v1, 0x5471a4
    /* nop */                                                   // 0x00547110: nop 
    a1 = 5;                                                     // 0x00547114: addiu $a1, $zero, 5
    v1 = 8;                                                     // 0x00547118: addiu $v1, $zero, 8
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x0054711c: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x00547120: sb $v1, 9($a0)
    v1 = *(int16_t*)((a0) + 0x28);                              // 0x00547124: lh $v1, 0x28($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00547128: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054712c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00547130: cvt.s.w $f0, $f0
    *(float*)((a0) + 0x50) = FPU_F0;  // Store float            // 0x00547134: swc1 $f0, 0x50($a0)
    v1 = *(uint8_t*)((a0) + 0x38);                              // 0x00547138: lbu $v1, 0x38($a0)
    v1 = v1 << 2;                                               // 0x0054713c: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x00547140: addu $v1, $v1, $sp
    v1 = *(uint16_t*)((v1) + 2);                                // 0x00547144: lhu $v1, 2($v1)
    if (v1 < 0) goto label_0x54715c;                            // 0x00547148: bltz $v1, 0x54715c
    a1 = (unsigned)v1 >> 1;                                     // 0x0054714c: srl $a1, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00547150: mtc1 $v1, $f0
    goto label_0x547174;                                        // 0x00547154: b 0x547174
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00547158: cvt.s.w $f2, $f0
label_0x54715c:
    v1 = v1 & 1;                                                // 0x0054715c: andi $v1, $v1, 1
    a1 = a1 | v1;                                               // 0x00547160: or $a1, $a1, $v1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00547164: mtc1 $a1, $f0
    /* nop */                                                   // 0x00547168: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054716c: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x00547170: add.s $f2, $f2, $f2
label_0x547174:
    a1 = *(int16_t*)((a0) + 0x28);                              // 0x00547174: lh $a1, 0x28($a0)
    v1 = 0x4180 << 16;                                          // 0x00547178: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054717c: mtc1 $v1, $f0
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x00547180: mtc1 $a1, $f1
    /* nop */                                                   // 0x00547184: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00547188: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0054718c: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00547190: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00547194: nop 
    /* nop */                                                   // 0x00547198: nop 
    goto label_0x547340;                                        // 0x0054719c: b 0x547340
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x005471a0: swc1 $f0, 0x4c($a0)
label_0x5471a4:
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x005471a4: sb $zero, 8($a0)
    v1 = 8;                                                     // 0x005471a8: addiu $v1, $zero, 8
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005471ac: sb $v1, 9($a0)
    v1 = *(int16_t*)((a0) + 0x26);                              // 0x005471b0: lh $v1, 0x26($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005471b4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005471b8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005471bc: cvt.s.w $f0, $f0
    *(float*)((a0) + 0x50) = FPU_F0;  // Store float            // 0x005471c0: swc1 $f0, 0x50($a0)
    v1 = *(uint8_t*)((a0) + 0x38);                              // 0x005471c4: lbu $v1, 0x38($a0)
    v1 = v1 << 2;                                               // 0x005471c8: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x005471cc: addu $v1, $v1, $sp
    v1 = *(uint16_t*)(v1);                                      // 0x005471d0: lhu $v1, 0($v1)
    if (v1 < 0) goto label_0x5471e8;                            // 0x005471d4: bltz $v1, 0x5471e8
    a1 = (unsigned)v1 >> 1;                                     // 0x005471d8: srl $a1, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005471dc: mtc1 $v1, $f0
    goto label_0x547200;                                        // 0x005471e0: b 0x547200
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005471e4: cvt.s.w $f2, $f0
label_0x5471e8:
    v1 = v1 & 1;                                                // 0x005471e8: andi $v1, $v1, 1
    a1 = a1 | v1;                                               // 0x005471ec: or $a1, $a1, $v1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005471f0: mtc1 $a1, $f0
    /* nop */                                                   // 0x005471f4: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005471f8: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005471fc: add.s $f2, $f2, $f2
label_0x547200:
    a1 = *(int16_t*)((a0) + 0x26);                              // 0x00547200: lh $a1, 0x26($a0)
    v1 = 0x4180 << 16;                                          // 0x00547204: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00547208: mtc1 $v1, $f0
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0054720c: mtc1 $a1, $f1
    /* nop */                                                   // 0x00547210: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00547214: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00547218: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0054721c: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00547220: nop 
    /* nop */                                                   // 0x00547224: nop 
    goto label_0x547340;                                        // 0x00547228: b 0x547340
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x0054722c: swc1 $f0, 0x4c($a0)
label_0x547230:
    v1 = *(uint8_t*)((a0) + 0x38);                              // 0x00547230: lbu $v1, 0x38($a0)
    a1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x00547234: lb $a1, -0x1911($at)
    if (v1 == a1) goto label_0x547284;                          // 0x00547238: beq $v1, $a1, 0x547284
    /* nop */                                                   // 0x0054723c: nop 
    v1 = *(int8_t*)((a0) + 3);                                  // 0x00547240: lb $v1, 3($a0)
    if (v1 != 0) goto label_0x547260;                           // 0x00547244: bnez $v1, 0x547260
    v1 = a1 << 2;                                               // 0x00547248: sll $v1, $a1, 2
    v1 = a1 << 2;                                               // 0x0054724c: sll $v1, $a1, 2
    v1 = v1 + sp;                                               // 0x00547250: addu $v1, $v1, $sp
    v1 = *(uint16_t*)((v1) + 2);                                // 0x00547254: lhu $v1, 2($v1)
    goto label_0x54726c;                                        // 0x00547258: b 0x54726c
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x0054725c: sh $v1, 0x28($a0)
label_0x547260:
    v1 = v1 + sp;                                               // 0x00547260: addu $v1, $v1, $sp
    v1 = *(uint16_t*)(v1);                                      // 0x00547264: lhu $v1, 0($v1)
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x00547268: sh $v1, 0x26($a0)
label_0x54726c:
    v1 = 1;                                                     // 0x0054726c: addiu $v1, $zero, 1
    at = 0x63 << 16;                                            // 0x00547270: lui $at, 0x63
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00547274: sb $v1, 4($a0)
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x00547278: lb $v1, -0x1911($at)
    goto label_0x5470e4;                                        // 0x0054727c: b 0x5470e4
    *(uint8_t*)((a0) + 0x38) = v1;                              // 0x00547280: sb $v1, 0x38($a0)
label_0x547284:
    v1 = *(int8_t*)((a0) + 8);                                  // 0x00547284: lb $v1, 8($a0)
    if (v1 == 0) goto label_0x54729c;                           // 0x00547288: beqz $v1, 0x54729c
    /* nop */                                                   // 0x0054728c: nop 
    v1 = v1 + -1;                                               // 0x00547290: addiu $v1, $v1, -1
    goto label_0x547340;                                        // 0x00547294: b 0x547340
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00547298: sb $v1, 8($a0)
label_0x54729c:
    v1 = *(int8_t*)((a0) + 9);                                  // 0x0054729c: lb $v1, 9($a0)
    v1 = v1 + -1;                                               // 0x005472a0: addiu $v1, $v1, -1
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005472a4: sb $v1, 9($a0)
    v1 = (int64_t)v1 << 0x38;                                   // 0x005472a8: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005472ac: dsra32 $v1, $v1, 0x18
    if (v1 > 0) goto label_0x5472fc;                            // 0x005472b0: bgtz $v1, 0x5472fc
    /* nop */                                                   // 0x005472b4: nop 
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005472b8: lb $v1, 3($a0)
    if (v1 != 0) goto label_0x5472dc;                           // 0x005472bc: bnez $v1, 0x5472dc
    /* nop */                                                   // 0x005472c0: nop 
    v1 = *(uint8_t*)((a0) + 0x38);                              // 0x005472c4: lbu $v1, 0x38($a0)
    v1 = v1 << 2;                                               // 0x005472c8: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x005472cc: addu $v1, $v1, $sp
    v1 = *(uint16_t*)((v1) + 2);                                // 0x005472d0: lhu $v1, 2($v1)
    goto label_0x5472f0;                                        // 0x005472d4: b 0x5472f0
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005472d8: sh $v1, 0x28($a0)
label_0x5472dc:
    v1 = *(uint8_t*)((a0) + 0x38);                              // 0x005472dc: lbu $v1, 0x38($a0)
    v1 = v1 << 2;                                               // 0x005472e0: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x005472e4: addu $v1, $v1, $sp
    v1 = *(uint16_t*)(v1);                                      // 0x005472e8: lhu $v1, 0($v1)
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x005472ec: sh $v1, 0x26($a0)
label_0x5472f0:
    v1 = 1;                                                     // 0x005472f0: addiu $v1, $zero, 1
    goto label_0x547340;                                        // 0x005472f4: b 0x547340
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005472f8: sb $v1, 4($a0)
label_0x5472fc:
    FPU_F1 = *(float*)((a0) + 0x4c);  // Load float             // 0x005472fc: lwc1 $f1, 0x4c($a0)
    FPU_F0 = *(float*)((a0) + 0x50);  // Load float             // 0x00547300: lwc1 $f0, 0x50($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00547304: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x50) = FPU_F0;  // Store float            // 0x00547308: swc1 $f0, 0x50($a0)
    v1 = *(int8_t*)((a0) + 3);                                  // 0x0054730c: lb $v1, 3($a0)
    if (v1 != 0) goto label_0x54732c;                           // 0x00547310: bnez $v1, 0x54732c
    /* nop */                                                   // 0x00547314: nop 
    FPU_F0 = *(float*)((a0) + 0x50);  // Load float             // 0x00547318: lwc1 $f0, 0x50($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054731c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00547320: mfc1 $v1, $f0
    goto label_0x547340;                                        // 0x00547324: b 0x547340
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x00547328: sh $v1, 0x28($a0)
label_0x54732c:
    FPU_F0 = *(float*)((a0) + 0x50);  // Load float             // 0x0054732c: lwc1 $f0, 0x50($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00547330: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00547334: mfc1 $v1, $f0
    /* nop */                                                   // 0x00547338: nop 
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x0054733c: sh $v1, 0x26($a0)
label_0x547340:
    sp = sp + 0x30;                                             // 0x00547340: addiu $sp, $sp, 0x30
label_0x547344:
    return;                                                     // 0x00547344: jr $ra
}