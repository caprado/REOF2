void func_00692020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00692020: addiu $sp, $sp, -0xc0
    v1 = 2;                                                     // 0x00692024: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00692028: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0069202c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00692030: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00692034: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00692038: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0069203c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00692040: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00692044: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00692048: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0069204c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00692050: sq $s0, 0($sp)
    s1 = 0x47 << 16;                                            // 0x00692054: lui $s1, 0x47
    s6 = *(int32_t*)((a0) + 0x28);                              // 0x00692058: lw $s6, 0x28($a0)
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x0069205c: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x6922e4;                          // 0x00692060: beq $a0, $v1, 0x6922e4
    s1 = 0x004747e0;  // s1 + 0x47e0                            // 0x00692064: addiu $s1, $s1, 0x47e0
    v1 = 1;                                                     // 0x00692068: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6920d4;                          // 0x0069206c: beq $a0, $v1, 0x6920d4
    /* nop */                                                   // 0x00692070: nop 
    if (a0 == 0) goto label_0x692084;                           // 0x00692074: beqz $a0, 0x692084
    /* nop */                                                   // 0x00692078: nop 
    goto label_0x69233c;                                        // 0x0069207c: b 0x69233c
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00692080: ld $ra, 0x90($sp)
label_0x692084:
    *(uint16_t*)((s4) + 0xc) = 0;                               // 0x00692084: sh $zero, 0xc($s4)
    a2 = s4 + 0x30;                                             // 0x00692088: addiu $a2, $s4, 0x30
    *(uint16_t*)((s4) + 0xe) = 0;                               // 0x0069208c: sh $zero, 0xe($s4)
    a1 = 8;                                                     // 0x00692090: addiu $a1, $zero, 8
    *(uint16_t*)((s4) + 0x10) = 0;                              // 0x00692094: sh $zero, 0x10($s4)
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x00692098: lbu $v1, 8($s4)
    v1 = v1 + 1;                                                // 0x0069209c: addiu $v1, $v1, 1
    *(uint8_t*)((s4) + 8) = v1;                                 // 0x006920a0: sb $v1, 8($s4)
    v1 = *(uint8_t*)((s4) + 6);                                 // 0x006920a4: lbu $v1, 6($s4)
    v1 = v1 << 6;                                               // 0x006920a8: sll $v1, $v1, 6
    v1 = v1 + s1;                                               // 0x006920ac: addu $v1, $v1, $s1
    a3 = v1 + 0x5540;                                           // 0x006920b0: addiu $a3, $v1, 0x5540
label_0x6920b4:
    a0 = *(int32_t*)(a3);                                       // 0x006920b4: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x006920b8: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x006920bc: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x006920c0: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x006920c4: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x006920c8: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x6920b4;                            // 0x006920cc: bgtz $a1, 0x6920b4
    a2 = a2 + 8;                                                // 0x006920d0: addiu $a2, $a2, 8
label_0x6920d4:
    a1 = *(uint8_t*)((s4) + 6);                                 // 0x006920d4: lbu $a1, 6($s4)
    a0 = 0x47 << 16;                                            // 0x006920d8: lui $a0, 0x47
    a0 = 0x00477660;  // a0 + 0x7660                            // 0x006920dc: addiu $a0, $a0, 0x7660
    at = 0x31 << 16;                                            // 0x006920e0: lui $at, 0x31
    v1 = 0x00249f60;  // gp-0x7190                              // 0x006920e4: addiu $v1, $gp, -0x7190
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x006920e8: lbu $a3, 0x37ac($at)
    s5 = 2;                                                     // 0x006920ec: addiu $s5, $zero, 2
    a2 = 1;                                                     // 0x006920f0: addiu $a2, $zero, 1
    s0 = 0;                                                     // 0x006920f4: move $s0, $zero
    fp = sp + 0xa4;                                             // 0x006920f8: addiu $fp, $sp, 0xa4
    a0 = a0 + a1;                                               // 0x006920fc: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x00692100: lbu $a0, 0($a0)
    a0 = a0 << 2;                                               // 0x00692104: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00692108: addu $v1, $v1, $a0
    s7 = *(int32_t*)(v1);                                       // 0x0069210c: lw $s7, 0($v1)
    goto label_0x6922d0;                                        // 0x00692110: b 0x6922d0
    if (a3 == 0) s5 = a2;                                       // 0x00692114: movz $s5, $a2, $a3
label_0x692118:
    t0 = *(uint8_t*)((s4) + 4);                                 // 0x00692118: lbu $t0, 4($s4)
    a3 = 0x00249f50;  // gp-0x71a0                              // 0x0069211c: addiu $a3, $gp, -0x71a0
    t1 = *(uint8_t*)((s6) + 0xbb1);                             // 0x00692120: lbu $t1, 0xbb1($s6)
    a1 = s4 + 0x30;                                             // 0x00692124: addiu $a1, $s4, 0x30
    a2 = *(int16_t*)((s4) + 0xe);                               // 0x00692128: lh $a2, 0xe($s4)
    a0 = 8;                                                     // 0x0069212c: addiu $a0, $zero, 8
    v0 = *(uint8_t*)((s4) + 6);                                 // 0x00692130: lbu $v0, 6($s4)
    v1 = *(int16_t*)((s4) + 0xc);                               // 0x00692134: lh $v1, 0xc($s4)
    t0 = t0 << 1;                                               // 0x00692138: sll $t0, $t0, 1
    t1 = t1 + t0;                                               // 0x0069213c: addu $t1, $t1, $t0
    t0 = a2 << 3;                                               // 0x00692140: sll $t0, $a2, 3
    a2 = t1 << 2;                                               // 0x00692144: sll $a2, $t1, 2
    v0 = v0 << 6;                                               // 0x00692148: sll $v0, $v0, 6
    a2 = a3 + a2;                                               // 0x0069214c: addu $a2, $a3, $a2
    v0 = s1 + v0;                                               // 0x00692150: addu $v0, $s1, $v0
    a3 = *(int32_t*)(a2);                                       // 0x00692154: lw $a3, 0($a2)
    s3 = a3 + t0;                                               // 0x00692158: addu $s3, $a3, $t0
    a2 = v0 + 0x5540;                                           // 0x0069215c: addiu $a2, $v0, 0x5540
    a3 = *(int32_t*)((s3) + 4);                                 // 0x00692160: lw $a3, 4($s3)
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x00692164: lwc1 $f2, 0($s3)
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x00692168: lwc1 $f1, 8($s3)
    v0 = *(int32_t*)((s3) + 0xc);                               // 0x0069216c: lw $v0, 0xc($s3)
    v1 = v1 - a3;                                               // 0x00692170: subu $v1, $v1, $a3
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00692174: mtc1 $v1, $f0
    v0 = v0 - a3;                                               // 0x00692178: subu $v0, $v0, $a3
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0069217c: sub.s $f1, $f1, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00692180: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x00692184: mul.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00692188: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069218c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00692190: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00692194: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x00692198: add.s $f0, $f0, $f2
label_0x69219c:
    v1 = *(int32_t*)(a2);                                       // 0x0069219c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006921a0: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006921a4: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006921a8: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006921ac: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006921b0: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x69219c;                            // 0x006921b4: bgtz $a0, 0x69219c
    a1 = a1 + 8;                                                // 0x006921b8: addiu $a1, $a1, 8
    *(uint32_t*)(fp) = 0;                                       // 0x006921bc: sw $zero, 0($fp)
    v0 = sp + 0xa8;                                             // 0x006921c0: addiu $v0, $sp, 0xa8
    *(uint32_t*)((sp) + 0xa0) = 0;                              // 0x006921c4: sw $zero, 0xa0($sp)
    a0 = sp + 0xb0;                                             // 0x006921c8: addiu $a0, $sp, 0xb0
    a1 = sp + 0xa0;                                             // 0x006921cc: addiu $a1, $sp, 0xa0
    a2 = s4 + 0x30;                                             // 0x006921d0: addiu $a2, $s4, 0x30
    func_00191780();  // 191780                                 // 0x006921d4: jal 0x191780
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x006921d8: swc1 $f0, 0($v0)
    FPU_F1 = *(float*)((s4) + 0x60);  // Load float             // 0x006921dc: lwc1 $f1, 0x60($s4)
    v1 = sp + 0xb8;                                             // 0x006921e0: addiu $v1, $sp, 0xb8
    FPU_F0 = *(float*)((sp) + 0xb0);  // Load float             // 0x006921e4: lwc1 $f0, 0xb0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006921e8: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x60) = FPU_F0;  // Store float            // 0x006921ec: swc1 $f0, 0x60($s4)
    FPU_F1 = *(float*)((s4) + 0x68);  // Load float             // 0x006921f0: lwc1 $f1, 0x68($s4)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006921f4: lwc1 $f0, 0($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006921f8: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x68) = FPU_F0;  // Store float            // 0x006921fc: swc1 $f0, 0x68($s4)
    v1 = *(uint8_t*)((s4) + 4);                                 // 0x00692200: lbu $v1, 4($s4)
    a0 = *(uint8_t*)((s6) + 0xbb1);                             // 0x00692204: lbu $a0, 0xbb1($s6)
    v1 = v1 << 1;                                               // 0x00692208: sll $v1, $v1, 1
    v1 = a0 + v1;                                               // 0x0069220c: addu $v1, $a0, $v1
    v1 = v1 << 2;                                               // 0x00692210: sll $v1, $v1, 2
    v1 = s7 + v1;                                               // 0x00692214: addu $v1, $s7, $v1
    a1 = *(int32_t*)(v1);                                       // 0x00692218: lw $a1, 0($v1)
    if (a1 == 0) goto label_0x692280;                           // 0x0069221c: beqz $a1, 0x692280
    /* nop */                                                   // 0x00692220: nop 
    a0 = *(int16_t*)((s4) + 0x10);                              // 0x00692224: lh $a0, 0x10($s4)
    v1 = -1;                                                    // 0x00692228: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x692280;                          // 0x0069222c: beq $a0, $v1, 0x692280
    /* nop */                                                   // 0x00692230: nop 
    a0 = a0 << 3;                                               // 0x00692234: sll $a0, $a0, 3
    v1 = *(int16_t*)((s4) + 0xc);                               // 0x00692238: lh $v1, 0xc($s4)
    s2 = a1 + a0;                                               // 0x0069223c: addu $s2, $a1, $a0
    a0 = *(int32_t*)((s2) + 4);                                 // 0x00692240: lw $a0, 4($s2)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00692244: slt $at, $a0, $v1
    if (at == 0) goto label_0x692280;                           // 0x00692248: beqz $at, 0x692280
    /* nop */                                                   // 0x0069224c: nop 
    a1 = *(int32_t*)(s2);                                       // 0x00692250: lw $a1, 0($s2)
    func_001b8170();  // 1b8170                                 // 0x00692254: jal 0x1b8170
    a0 = s4 + 0x60;                                             // 0x00692258: addiu $a0, $s4, 0x60
    a0 = *(int32_t*)((s2) + 0xc);                               // 0x0069225c: lw $a0, 0xc($s2)
    v1 = -1;                                                    // 0x00692260: addiu $v1, $zero, -1
    if (a0 != v1) goto label_0x692274;                          // 0x00692264: bne $a0, $v1, 0x692274
    /* nop */                                                   // 0x00692268: nop 
    goto label_0x692280;                                        // 0x0069226c: b 0x692280
    *(uint16_t*)((s4) + 0x10) = v1;                             // 0x00692270: sh $v1, 0x10($s4)
label_0x692274:
    v1 = *(int16_t*)((s4) + 0x10);                              // 0x00692274: lh $v1, 0x10($s4)
    v1 = v1 + 1;                                                // 0x00692278: addiu $v1, $v1, 1
    *(uint16_t*)((s4) + 0x10) = v1;                             // 0x0069227c: sh $v1, 0x10($s4)
label_0x692280:
    v1 = *(int16_t*)((s4) + 0xc);                               // 0x00692280: lh $v1, 0xc($s4)
    v1 = v1 + 1;                                                // 0x00692284: addiu $v1, $v1, 1
    *(uint16_t*)((s4) + 0xc) = v1;                              // 0x00692288: sh $v1, 0xc($s4)
    a0 = *(int32_t*)((s3) + 0xc);                               // 0x0069228c: lw $a0, 0xc($s3)
    v1 = *(int16_t*)((s4) + 0xc);                               // 0x00692290: lh $v1, 0xc($s4)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00692294: slt $at, $a0, $v1
    if (at == 0) goto label_0x6922cc;                           // 0x00692298: beqz $at, 0x6922cc
    /* nop */                                                   // 0x0069229c: nop 
    a0 = *(int16_t*)((s4) + 0xe);                               // 0x006922a0: lh $a0, 0xe($s4)
    v1 = -1;                                                    // 0x006922a4: addiu $v1, $zero, -1
    a0 = a0 + 1;                                                // 0x006922a8: addiu $a0, $a0, 1
    *(uint16_t*)((s4) + 0xe) = a0;                              // 0x006922ac: sh $a0, 0xe($s4)
    a0 = *(int32_t*)((s3) + 0x14);                              // 0x006922b0: lw $a0, 0x14($s3)
    if (a0 != v1) goto label_0x6922cc;                          // 0x006922b4: bne $a0, $v1, 0x6922cc
    /* nop */                                                   // 0x006922b8: nop 
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x006922bc: lbu $v1, 8($s4)
    v1 = v1 + 1;                                                // 0x006922c0: addiu $v1, $v1, 1
    goto label_0x692338;                                        // 0x006922c4: b 0x692338
    *(uint8_t*)((s4) + 8) = v1;                                 // 0x006922c8: sb $v1, 8($s4)
label_0x6922cc:
    s0 = s0 + 1;                                                // 0x006922cc: addiu $s0, $s0, 1
label_0x6922d0:
    v1 = (s0 < s5) ? 1 : 0;                                     // 0x006922d0: slt $v1, $s0, $s5
    if (v1 != 0) goto label_0x692118;                           // 0x006922d4: bnez $v1, 0x692118
    /* nop */                                                   // 0x006922d8: nop 
    goto label_0x692338;                                        // 0x006922dc: b 0x692338
    /* nop */                                                   // 0x006922e0: nop 
label_0x6922e4:
    v0 = *(uint8_t*)((s4) + 4);                                 // 0x006922e4: lbu $v0, 4($s4)
    if (v0 != 0) goto label_0x692328;                           // 0x006922e8: bnez $v0, 0x692328
    /* nop */                                                   // 0x006922ec: nop 
    v0 = *(uint8_t*)((s4) + 6);                                 // 0x006922f0: lbu $v0, 6($s4)
    a2 = s4 + 0x30;                                             // 0x006922f4: addiu $a2, $s4, 0x30
    a0 = 8;                                                     // 0x006922f8: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x006922fc: sll $v0, $v0, 6
    v0 = v0 + s1;                                               // 0x00692300: addu $v0, $v0, $s1
    a1 = v0 + 0xb20;                                            // 0x00692304: addiu $a1, $v0, 0xb20
label_0x692308:
    v1 = *(int32_t*)(a2);                                       // 0x00692308: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0069230c: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00692310: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00692314: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00692318: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0069231c: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x692308;                            // 0x00692320: bgtz $a0, 0x692308
    a1 = a1 + 8;                                                // 0x00692324: addiu $a1, $a1, 8
label_0x692328:
    func_005a8ed0();  // 5a8ed0                                 // 0x00692328: jal 0x5a8ed0
    a0 = *(uint8_t*)((s4) + 6);                                 // 0x0069232c: lbu $a0, 6($s4)
    func_00545800();  // 545800                                 // 0x00692330: jal 0x545800
    a0 = s4;                                                    // 0x00692334: move $a0, $s4
label_0x692338:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00692338: ld $ra, 0x90($sp)
label_0x69233c:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0069233c: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00692340: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00692344: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00692348: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0069234c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00692350: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00692354: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00692358: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069235c: lq $s0, 0($sp)
    return;                                                     // 0x00692360: jr $ra
    sp = sp + 0xc0;                                             // 0x00692364: addiu $sp, $sp, 0xc0
}