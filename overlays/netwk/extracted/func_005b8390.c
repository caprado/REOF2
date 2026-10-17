void func_005b8390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0xf0;                                            // 0x005b8390: addiu $sp, $sp, -0xf0
    v1 = 1;                                                     // 0x005b8394: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005b8398: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005b839c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005b83a0: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005b83a4: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005b83a8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005b83ac: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b83b0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b83b4: sq $s2, 0x20($sp)
    s3 = 0x63 << 16;                                            // 0x005b83b8: lui $s3, 0x63
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b83bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b83c0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b83c4: move $s1, $a0
    a0 = *(int8_t*)((a0) + 4);                                  // 0x005b83c8: lb $a0, 4($a0)
    if (a0 == v1) goto label_0x5b846c;                          // 0x005b83cc: beq $a0, $v1, 0x5b846c
    s3 = 0x0062ddf0;  // s3 + -0x2210                           // 0x005b83d0: addiu $s3, $s3, -0x2210
    if (a0 == 0) goto label_0x5b83e4;                           // 0x005b83d4: beqz $a0, 0x5b83e4
    v1 = a0 + 1;                                                // 0x005b83d8: addiu $v1, $a0, 1
    goto label_0x5b8c60;                                        // 0x005b83dc: b 0x5b8c60
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005b83e0: ld $ra, 0x90($sp)
label_0x5b83e4:
    a2 = 0x0024aa38;  // gp-0x66b8                              // 0x005b83e4: addiu $a2, $gp, -0x66b8
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x005b83e8: sb $v1, 4($s1)
    a0 = 0x5f << 16;                                            // 0x005b83ec: lui $a0, 0x5f
    a3 = *(uint16_t*)((s1) + 0x24);                             // 0x005b83f0: lhu $a3, 0x24($s1)
    a1 = 8;                                                     // 0x005b83f4: addiu $a1, $zero, 8
    v1 = 0x0024aa40;  // gp-0x66b0                              // 0x005b83f8: addiu $v1, $gp, -0x66b0
    a0 = 0x005e8bc0;  // a0 + -0x7440                           // 0x005b83fc: addiu $a0, $a0, -0x7440
    a3 = a3 | 0x200;                                            // 0x005b8400: ori $a3, $a3, 0x200
    *(uint16_t*)((s1) + 0x24) = a3;                             // 0x005b8404: sh $a3, 0x24($s1)
    a3 = *(int8_t*)((s1) + 3);                                  // 0x005b8408: lb $a3, 3($s1)
    a3 = a3 << 1;                                               // 0x005b840c: sll $a3, $a3, 1
    a2 = a2 + a3;                                               // 0x005b8410: addu $a2, $a2, $a3
    a2 = *(int16_t*)(a2);                                       // 0x005b8414: lh $a2, 0($a2)
    *(uint16_t*)((s1) + 0x3c) = a2;                             // 0x005b8418: sh $a2, 0x3c($s1)
    *(uint16_t*)((s1) + 0x3e) = a1;                             // 0x005b841c: sh $a1, 0x3e($s1)
    a1 = *(int8_t*)((s1) + 3);                                  // 0x005b8420: lb $a1, 3($s1)
    a1 = a1 << 1;                                               // 0x005b8424: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x005b8428: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x005b842c: lh $v1, 0($v1)
    *(uint16_t*)((s1) + 0x26) = v1;                             // 0x005b8430: sh $v1, 0x26($s1)
    a2 = *(uint8_t*)((s1) + 0x38);                              // 0x005b8434: lbu $a2, 0x38($s1)
    v1 = *(int8_t*)((s1) + 3);                                  // 0x005b8438: lb $v1, 3($s1)
    a1 = a2 << 1;                                               // 0x005b843c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005b8440: addu $a1, $a1, $a2
    v1 = v1 << 1;                                               // 0x005b8444: sll $v1, $v1, 1
    a1 = a1 << 1;                                               // 0x005b8448: sll $a1, $a1, 1
    a0 = a0 + a1;                                               // 0x005b844c: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x005b8450: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x005b8454: lh $v1, 0($v1)
    *(uint16_t*)((s1) + 0x28) = v1;                             // 0x005b8458: sh $v1, 0x28($s1)
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b845c: lb $v1, 0x8ff($s3)
    *(uint8_t*)((s1) + 0x39) = v1;                              // 0x005b8460: sb $v1, 0x39($s1)
    v1 = g_0062e6fc;  // Global at 0x0062e6fc                   // 0x005b8464: lh $v1, 0x90c($s3)
    *(uint16_t*)((s1) + 0x44) = v1;                             // 0x005b8468: sh $v1, 0x44($s1)
label_0x5b846c:
    a0 = *(uint8_t*)((s1) + 0x39);                              // 0x005b846c: lbu $a0, 0x39($s1)
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b8470: lb $v1, 0x8ff($s3)
    if (a0 == v1) goto label_0x5b84b4;                          // 0x005b8474: beq $a0, $v1, 0x5b84b4
    /* nop */                                                   // 0x005b8478: nop 
    a2 = *(uint8_t*)((s1) + 0x38);                              // 0x005b847c: lbu $a2, 0x38($s1)
    a0 = 0x5f << 16;                                            // 0x005b8480: lui $a0, 0x5f
    v1 = *(int8_t*)((s1) + 3);                                  // 0x005b8484: lb $v1, 3($s1)
    a0 = 0x005e8bc0;  // a0 + -0x7440                           // 0x005b8488: addiu $a0, $a0, -0x7440
    a1 = a2 << 1;                                               // 0x005b848c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005b8490: addu $a1, $a1, $a2
    v1 = v1 << 1;                                               // 0x005b8494: sll $v1, $v1, 1
    a1 = a1 << 1;                                               // 0x005b8498: sll $a1, $a1, 1
    a0 = a0 + a1;                                               // 0x005b849c: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x005b84a0: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x005b84a4: lh $v1, 0($v1)
    *(uint16_t*)((s1) + 0x28) = v1;                             // 0x005b84a8: sh $v1, 0x28($s1)
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b84ac: lb $v1, 0x8ff($s3)
    *(uint8_t*)((s1) + 0x39) = v1;                              // 0x005b84b0: sb $v1, 0x39($s1)
label_0x5b84b4:
    a0 = g_0062e6fc;  // Global at 0x0062e6fc                   // 0x005b84b4: lh $a0, 0x90c($s3)
    v1 = *(int16_t*)((s1) + 0x44);                              // 0x005b84b8: lh $v1, 0x44($s1)
    if (v1 == a0) goto label_0x5b8538;                          // 0x005b84bc: beq $v1, $a0, 0x5b8538
    /* nop */                                                   // 0x005b84c0: nop 
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005b84c4: mtc1 $a0, $f0
    t0 = *(uint8_t*)((s1) + 0x38);                              // 0x005b84c8: lbu $t0, 0x38($s1)
    a1 = *(int8_t*)((s1) + 3);                                  // 0x005b84cc: lb $a1, 3($s1)
    a2 = 0x5f << 16;                                            // 0x005b84d0: lui $a2, 0x5f
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b84d4: cvt.s.w $f2, $f0
    a0 = 0x42c8 << 16;                                          // 0x005b84d8: lui $a0, 0x42c8
    v1 = 0x4310 << 16;                                          // 0x005b84dc: lui $v1, 0x4310
    a2 = 0x005e8bc0;  // a2 + -0x7440                           // 0x005b84e0: addiu $a2, $a2, -0x7440
    a3 = t0 << 1;                                               // 0x005b84e4: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x005b84e8: addu $a3, $a3, $t0
    a1 = a1 << 1;                                               // 0x005b84ec: sll $a1, $a1, 1
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005b84f0: mtc1 $a0, $f1
    a3 = a3 << 1;                                               // 0x005b84f4: sll $a3, $a3, 1
    a2 = a2 + a3;                                               // 0x005b84f8: addu $a2, $a2, $a3
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005b84fc: div.s $f1, $f2, $f1
    a1 = a1 + a2;                                               // 0x005b8500: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x005b8504: lh $a1, 0($a1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b8508: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b850c: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005b8510: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b8514: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b8518: mfc1 $v1, $f0
    /* nop */                                                   // 0x005b851c: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b8520: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b8524: dsra32 $v1, $v1, 0x10
    v1 = v1 + a1;                                               // 0x005b8528: addu $v1, $v1, $a1
    *(uint16_t*)((s1) + 0x28) = v1;                             // 0x005b852c: sh $v1, 0x28($s1)
    v1 = g_0062e6fc;  // Global at 0x0062e6fc                   // 0x005b8530: lh $v1, 0x90c($s3)
    *(uint16_t*)((s1) + 0x44) = v1;                             // 0x005b8534: sh $v1, 0x44($s1)
label_0x5b8538:
    v1 = *(int8_t*)((s1) + 3);                                  // 0x005b8538: lb $v1, 3($s1)
    if (v1 != 0) goto label_0x5b8c5c;                           // 0x005b853c: bnez $v1, 0x5b8c5c
    /* nop */                                                   // 0x005b8540: nop 
    a0 = *(uint8_t*)((s1) + 0x38);                              // 0x005b8544: lbu $a0, 0x38($s1)
    v1 = 5;                                                     // 0x005b8548: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x5b856c;                          // 0x005b854c: bne $a0, $v1, 0x5b856c
    v1 = 4;                                                     // 0x005b8550: addiu $v1, $zero, 4
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b8554: lb $v1, 0x8ff($s3)
    s5 = v1 + -1;                                               // 0x005b8558: addiu $s5, $v1, -1
    if (s5 < 0) goto label_0x5b8c5c;                            // 0x005b855c: bltz $s5, 0x5b8c5c
    /* nop */                                                   // 0x005b8560: nop 
    goto label_0x5b85a8;                                        // 0x005b8564: b 0x5b85a8
    v1 = g_0062e6f1;  // Global at 0x0062e6f1                   // 0x005b8568: lb $v1, 0x901($s3)
label_0x5b856c:
    if (a0 != v1) goto label_0x5b859c;                          // 0x005b856c: bne $a0, $v1, 0x5b859c
    /* nop */                                                   // 0x005b8570: nop 
    a1 = g_0062e6f2;  // Global at 0x0062e6f2                   // 0x005b8574: lb $a1, 0x902($s3)
    v1 = g_0062e6f1;  // Global at 0x0062e6f1                   // 0x005b8578: lb $v1, 0x901($s3)
    a0 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b857c: lb $a0, 0x8ff($s3)
    v1 = v1 - a1;                                               // 0x005b8580: subu $v1, $v1, $a1
    v1 = v1 + -1;                                               // 0x005b8584: addiu $v1, $v1, -1
    at = (v1 < a0) ? 1 : 0;                                     // 0x005b8588: slt $at, $v1, $a0
    if (at != 0) goto label_0x5b8c5c;                           // 0x005b858c: bnez $at, 0x5b8c5c
    s5 = a0 + a1;                                               // 0x005b8590: addu $s5, $a0, $a1
    goto label_0x5b85a4;                                        // 0x005b8594: b 0x5b85a4
    /* nop */                                                   // 0x005b8598: nop 
label_0x5b859c:
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b859c: lb $v1, 0x8ff($s3)
    s5 = v1 + a0;                                               // 0x005b85a0: addu $s5, $v1, $a0
label_0x5b85a4:
    v1 = g_0062e6f1;  // Global at 0x0062e6f1                   // 0x005b85a4: lb $v1, 0x901($s3)
label_0x5b85a8:
    at = (s5 < v1) ? 1 : 0;                                     // 0x005b85a8: slt $at, $s5, $v1
    if (at == 0) goto label_0x5b8c5c;                           // 0x005b85ac: beqz $at, 0x5b8c5c
    /* nop */                                                   // 0x005b85b0: nop 
    a0 = g_0062e6ec;  // Global at 0x0062e6ec                   // 0x005b85b4: lb $a0, 0x8fc($s3)
    v0 = 2;                                                     // 0x005b85b8: addiu $v0, $zero, 2
    if (a0 != v0) goto label_0x5b85c8;                          // 0x005b85bc: bne $a0, $v0, 0x5b85c8
    /* nop */                                                   // 0x005b85c0: nop 
    s5 = s5 + 5;                                                // 0x005b85c4: addiu $s5, $s5, 5
label_0x5b85c8:
    if (a0 != 0) goto label_0x5b8610;                           // 0x005b85c8: bnez $a0, 0x5b8610
    v0 = s5 << 3;                                               // 0x005b85cc: sll $v0, $s5, 3
    v0 = s5 << 3;                                               // 0x005b85d0: sll $v0, $s5, 3
    v1 = v0 - s5;                                               // 0x005b85d4: subu $v1, $v0, $s5
    v0 = v1 << 3;                                               // 0x005b85d8: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005b85dc: subu $v0, $v0, $v1
    s2 = v0 << 2;                                               // 0x005b85e0: sll $s2, $v0, 2
    v1 = s2 + s3;                                               // 0x005b85e4: addu $v1, $s2, $s3
    v0 = *(int32_t*)((v1) + 0x5e50);                            // 0x005b85e8: lw $v0, 0x5e50($v1)
    if (v0 != 0) goto label_0x5b8658;                           // 0x005b85ec: bnez $v0, 0x5b8658
    a3 = (int64_t)a0 << 0x38;                                   // 0x005b85f0: dsll32 $a3, $a0, 0x18
    a1 = s1;                                                    // 0x005b85f4: move $a1, $s1
    a3 = (int64_t)a3 >> 0x38;                                   // 0x005b85f8: dsra32 $a3, $a3, 0x18
    a0 = v1 + 0x5e40;                                           // 0x005b85fc: addiu $a0, $v1, 0x5e40
    func_005b8c90();  // 5b8c90                                 // 0x005b8600: jal 0x5b8c90
    a2 = s5;                                                    // 0x005b8604: move $a2, $s5
    goto label_0x5b8c5c;                                        // 0x005b8608: b 0x5b8c5c
    /* nop */                                                   // 0x005b860c: nop 
label_0x5b8610:
    v1 = v0 - s5;                                               // 0x005b8610: subu $v1, $v0, $s5
    v0 = v1 << 3;                                               // 0x005b8614: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005b8618: subu $v0, $v0, $v1
    s2 = v0 << 2;                                               // 0x005b861c: sll $s2, $v0, 2
    v1 = s2 + s3;                                               // 0x005b8620: addu $v1, $s2, $s3
    v0 = *(uint8_t*)((v1) + 0x5e42);                            // 0x005b8624: lbu $v0, 0x5e42($v1)
    if (v0 != 0) goto label_0x5b8658;                           // 0x005b8628: bnez $v0, 0x5b8658
    /* nop */                                                   // 0x005b862c: nop 
    v0 = *(int32_t*)((v1) + 0x5e58);                            // 0x005b8630: lw $v0, 0x5e58($v1)
    if (v0 != 0) goto label_0x5b8658;                           // 0x005b8634: bnez $v0, 0x5b8658
    a3 = (int64_t)a0 << 0x38;                                   // 0x005b8638: dsll32 $a3, $a0, 0x18
    a1 = s1;                                                    // 0x005b863c: move $a1, $s1
    a3 = (int64_t)a3 >> 0x38;                                   // 0x005b8640: dsra32 $a3, $a3, 0x18
    a0 = v1 + 0x5e40;                                           // 0x005b8644: addiu $a0, $v1, 0x5e40
    func_005b8c90();  // 5b8c90                                 // 0x005b8648: jal 0x5b8c90
    a2 = s5;                                                    // 0x005b864c: move $a2, $s5
    goto label_0x5b8c5c;                                        // 0x005b8650: b 0x5b8c5c
    /* nop */                                                   // 0x005b8654: nop 
label_0x5b8658:
    func_00546080();  // 546080                                 // 0x005b8658: jal 0x546080
    a0 = 0;                                                     // 0x005b865c: move $a0, $zero
    func_005460a0();  // 5460a0                                 // 0x005b8660: jal 0x5460a0
    a0 = 0x18;                                                  // 0x005b8664: addiu $a0, $zero, 0x18
    v0 = s5 + s3;                                               // 0x005b8668: addu $v0, $s5, $s3
    s0 = *(int16_t*)((s1) + 0x26);                              // 0x005b866c: lh $s0, 0x26($s1)
    a0 = *(int8_t*)((v0) + 0x45e);                              // 0x005b8670: lb $a0, 0x45e($v0)
    v0 = *(int16_t*)((s1) + 0x28);                              // 0x005b8674: lh $v0, 0x28($s1)
    v0 = v0 + -0x18;                                            // 0x005b8678: addiu $v0, $v0, -0x18
    s4 = (int64_t)v0 << 0x30;                                   // 0x005b867c: dsll32 $s4, $v0, 0x10
    func_00551ff0();  // 551ff0                                 // 0x005b8680: jal 0x551ff0
    s4 = (int64_t)s4 >> 0x30;                                   // 0x005b8684: dsra32 $s4, $s4, 0x10
    if (v0 == 0) goto label_0x5b86b0;                           // 0x005b8688: beqz $v0, 0x5b86b0
    a0 = (int64_t)s0 << 0x30;                                   // 0x005b868c: dsll32 $a0, $s0, 0x10
    a1 = (int64_t)s4 << 0x30;                                   // 0x005b8690: dsll32 $a1, $s4, 0x10
    a3 = v0;                                                    // 0x005b8694: move $a3, $v0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005b8698: dsra32 $a0, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005b869c: dsra32 $a1, $a1, 0x10
    func_00545fa0();  // 545fa0                                 // 0x005b86a0: jal 0x545fa0
    a2 = 0;                                                     // 0x005b86a4: move $a2, $zero
    goto label_0x5b86d0;                                        // 0x005b86a8: b 0x5b86d0
    a0 = 0xa;                                                   // 0x005b86ac: addiu $a0, $zero, 0xa
label_0x5b86b0:
    a3 = g_0062e6ec;  // Global at 0x0062e6ec                   // 0x005b86b0: lb $a3, 0x8fc($s3)
    v0 = s3 + s2;                                               // 0x005b86b4: addu $v0, $s3, $s2
    a0 = v0 + 0x5e40;                                           // 0x005b86b8: addiu $a0, $v0, 0x5e40
    a1 = s1;                                                    // 0x005b86bc: move $a1, $s1
    func_005b8c90();  // 5b8c90                                 // 0x005b86c0: jal 0x5b8c90
    a2 = s5;                                                    // 0x005b86c4: move $a2, $s5
    goto label_0x5b8c5c;                                        // 0x005b86c8: b 0x5b8c5c
    /* nop */                                                   // 0x005b86cc: nop 
label_0x5b86d0:
    func_00546080();  // 546080                                 // 0x005b86d0: jal 0x546080
    /* nop */                                                   // 0x005b86d4: nop 
    func_005460a0();  // 5460a0                                 // 0x005b86d8: jal 0x5460a0
    a0 = 0x18;                                                  // 0x005b86dc: addiu $a0, $zero, 0x18
    v0 = g_0062e6ec;  // Global at 0x0062e6ec                   // 0x005b86e0: lb $v0, 0x8fc($s3)
    if (v0 != 0) goto label_0x5b8700;                           // 0x005b86e4: bnez $v0, 0x5b8700
    v0 = s2 + s3;                                               // 0x005b86e8: addu $v0, $s2, $s3
    v0 = s2 + s3;                                               // 0x005b86ec: addu $v0, $s2, $s3
    s5 = *(int32_t*)((v0) + 0x5e50);                            // 0x005b86f0: lw $s5, 0x5e50($v0)
    s6 = *(int32_t*)((v0) + 0x5e54);                            // 0x005b86f4: lw $s6, 0x5e54($v0)
    goto label_0x5b870c;                                        // 0x005b86f8: b 0x5b870c
    a2 = *(int32_t*)((v0) + 0x5e48);                            // 0x005b86fc: lw $a2, 0x5e48($v0)
label_0x5b8700:
    a2 = *(int32_t*)((v0) + 0x5e4c);                            // 0x005b8700: lw $a2, 0x5e4c($v0)
    s5 = *(int32_t*)((v0) + 0x5e58);                            // 0x005b8704: lw $s5, 0x5e58($v0)
    s6 = *(int32_t*)((v0) + 0x5e5c);                            // 0x005b8708: lw $s6, 0x5e5c($v0)
label_0x5b870c:
    if (a2 == 0) goto label_0x5b87b0;                           // 0x005b870c: beqz $a2, 0x5b87b0
    v0 = 3;                                                     // 0x005b8710: addiu $v0, $zero, 3
    if (a2 == v0) goto label_0x5b8764;                          // 0x005b8714: beq $a2, $v0, 0x5b8764
    a1 = 0x60 << 16;                                            // 0x005b8718: lui $a1, 0x60
    v0 = 2;                                                     // 0x005b871c: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x5b8750;                          // 0x005b8720: beq $a2, $v0, 0x5b8750
    a1 = 0x60 << 16;                                            // 0x005b8724: lui $a1, 0x60
    v0 = 1;                                                     // 0x005b8728: addiu $v0, $zero, 1
    if (a2 == v0) goto label_0x5b873c;                          // 0x005b872c: beq $a2, $v0, 0x5b873c
    a1 = 0x60 << 16;                                            // 0x005b8730: lui $a1, 0x60
    goto label_0x5b8778;                                        // 0x005b8734: b 0x5b8778
    a1 = 0x60 << 16;                                            // 0x005b8738: lui $a1, 0x60
label_0x5b873c:
    a0 = sp + 0xb0;                                             // 0x005b873c: addiu $a0, $sp, 0xb0
    func_0010a4d8();  // 10a4d8                                 // 0x005b8740: jal 0x10a4d8
    a1 = 0x005f9430;  // a1 + -0x6bd0                           // 0x005b8744: addiu $a1, $a1, -0x6bd0
    goto label_0x5b8788;                                        // 0x005b8748: b 0x5b8788
    s0 = (int64_t)s0 << 0x30;                                   // 0x005b874c: dsll32 $s0, $s0, 0x10
label_0x5b8750:
    a0 = sp + 0xb0;                                             // 0x005b8750: addiu $a0, $sp, 0xb0
    func_0010a4d8();  // 10a4d8                                 // 0x005b8754: jal 0x10a4d8
    a1 = 0x005f9440;  // a1 + -0x6bc0                           // 0x005b8758: addiu $a1, $a1, -0x6bc0
    goto label_0x5b8784;                                        // 0x005b875c: b 0x5b8784
    /* nop */                                                   // 0x005b8760: nop 
label_0x5b8764:
    a0 = sp + 0xb0;                                             // 0x005b8764: addiu $a0, $sp, 0xb0
    func_0010a4d8();  // 10a4d8                                 // 0x005b8768: jal 0x10a4d8
    a1 = 0x005f9450;  // a1 + -0x6bb0                           // 0x005b876c: addiu $a1, $a1, -0x6bb0
    goto label_0x5b8784;                                        // 0x005b8770: b 0x5b8784
    /* nop */                                                   // 0x005b8774: nop 
label_0x5b8778:
    a0 = sp + 0xb0;                                             // 0x005b8778: addiu $a0, $sp, 0xb0
    func_0010a4d8();  // 10a4d8                                 // 0x005b877c: jal 0x10a4d8
    a1 = 0x005f9460;  // a1 + -0x6ba0                           // 0x005b8780: addiu $a1, $a1, -0x6ba0
label_0x5b8784:
    s0 = (int64_t)s0 << 0x30;                                   // 0x005b8784: dsll32 $s0, $s0, 0x10
label_0x5b8788:
    s1 = (int64_t)s4 << 0x30;                                   // 0x005b8788: dsll32 $s1, $s4, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005b878c: dsra32 $s0, $s0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005b8790: dsra32 $s1, $s1, 0x10
    a0 = s0 + -0xe;                                             // 0x005b8794: addiu $a0, $s0, -0xe
    a1 = s1 + 0x32;                                             // 0x005b8798: addiu $a1, $s1, 0x32
    a2 = 0;                                                     // 0x005b879c: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b87a0: jal 0x545fa0
    a3 = sp + 0xb0;                                             // 0x005b87a4: addiu $a3, $sp, 0xb0
    goto label_0x5b87f4;                                        // 0x005b87a8: b 0x5b87f4
    a0 = 0x14;                                                  // 0x005b87ac: addiu $a0, $zero, 0x14
label_0x5b87b0:
    s0 = (int64_t)s0 << 0x30;                                   // 0x005b87b0: dsll32 $s0, $s0, 0x10
    s1 = (int64_t)s4 << 0x30;                                   // 0x005b87b4: dsll32 $s1, $s4, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005b87b8: dsra32 $s0, $s0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005b87bc: dsra32 $s1, $s1, 0x10
    a3 = 0x60 << 16;                                            // 0x005b87c0: lui $a3, 0x60
    a0 = s0 + 0x15;                                             // 0x005b87c4: addiu $a0, $s0, 0x15
    a1 = s1 + 0x2f;                                             // 0x005b87c8: addiu $a1, $s1, 0x2f
    a2 = 0;                                                     // 0x005b87cc: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b87d0: jal 0x545fa0
    a3 = 0x005f9468;  // a3 + -0x6b98                           // 0x005b87d4: addiu $a3, $a3, -0x6b98
    a3 = 0x60 << 16;                                            // 0x005b87d8: lui $a3, 0x60
    a0 = s0 + 0x10;                                             // 0x005b87dc: addiu $a0, $s0, 0x10
    a1 = s1 + 0x4d;                                             // 0x005b87e0: addiu $a1, $s1, 0x4d
    a2 = 0;                                                     // 0x005b87e4: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b87e8: jal 0x545fa0
    a3 = 0x005f9470;  // a3 + -0x6b90                           // 0x005b87ec: addiu $a3, $a3, -0x6b90
    a0 = 0x14;                                                  // 0x005b87f0: addiu $a0, $zero, 0x14
label_0x5b87f4:
    func_005460a0();  // 5460a0                                 // 0x005b87f4: jal 0x5460a0
    /* nop */                                                   // 0x005b87f8: nop 
    func_00546080();  // 546080                                 // 0x005b87fc: jal 0x546080
    a0 = 0;                                                     // 0x005b8800: move $a0, $zero
    v0 = (s6 < 8) ? 1 : 0;                                      // 0x005b8804: slti $v0, $s6, 8
    if (v0 != 0) goto label_0x5b8840;                           // 0x005b8808: bnez $v0, 0x5b8840
    a0 = s6;                                                    // 0x005b880c: move $a0, $s6
    func_005ac720();  // 5ac720                                 // 0x005b8810: jal 0x5ac720
    a0 = s6 + -8;                                               // 0x005b8814: addiu $a0, $s6, -8
    func_001c1800();  // 1c1800                                 // 0x005b8818: jal 0x1c1800
    a0 = v0;                                                    // 0x005b881c: move $a0, $v0
    if (v0 == 0) goto label_0x5b885c;                           // 0x005b8820: beqz $v0, 0x5b885c
    a3 = v0;                                                    // 0x005b8824: move $a3, $v0
    a0 = s0 + 0x90;                                             // 0x005b8828: addiu $a0, $s0, 0x90
    a1 = s1 + 0x20;                                             // 0x005b882c: addiu $a1, $s1, 0x20
    func_00545fa0();  // 545fa0                                 // 0x005b8830: jal 0x545fa0
    a2 = 0;                                                     // 0x005b8834: move $a2, $zero
    goto label_0x5b8860;                                        // 0x005b8838: b 0x5b8860
    v0 = s2 + s3;                                               // 0x005b883c: addu $v0, $s2, $s3
label_0x5b8840:
    func_001c18a0();  // 1c18a0                                 // 0x005b8840: jal 0x1c18a0
    /* nop */                                                   // 0x005b8844: nop 
    a3 = v0;                                                    // 0x005b8848: move $a3, $v0
    a0 = s0 + 0x90;                                             // 0x005b884c: addiu $a0, $s0, 0x90
    a1 = s1 + 0x20;                                             // 0x005b8850: addiu $a1, $s1, 0x20
    func_00545fa0();  // 545fa0                                 // 0x005b8854: jal 0x545fa0
    a2 = 0;                                                     // 0x005b8858: move $a2, $zero
label_0x5b885c:
    v0 = s2 + s3;                                               // 0x005b885c: addu $v0, $s2, $s3
label_0x5b8860:
    v0 = *(uint8_t*)((v0) + 0x5e42);                            // 0x005b8860: lbu $v0, 0x5e42($v0)
    if (v0 == 0) goto label_0x5b8894;                           // 0x005b8864: beqz $v0, 0x5b8894
    at = 0x5e << 16;                                            // 0x005b8868: lui $at, 0x5e
    at = 0x5e << 16;                                            // 0x005b886c: lui $at, 0x5e
    s1 = s1 + 0x20;                                             // 0x005b8870: addiu $s1, $s1, 0x20
    v0 = g_005dce88;  // Global at 0x005dce88                   // 0x005b8874: lw $v0, -0x3178($at)
    a0 = s0 + 0xf4;                                             // 0x005b8878: addiu $a0, $s0, 0xf4
    a1 = s1;                                                    // 0x005b887c: move $a1, $s1
    a3 = *(int32_t*)(v0);                                       // 0x005b8880: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005b8884: jal 0x545fa0
    a2 = 0;                                                     // 0x005b8888: move $a2, $zero
    goto label_0x5b88b4;                                        // 0x005b888c: b 0x5b88b4
    v0 = g_0062e6ec;  // Global at 0x0062e6ec                   // 0x005b8890: lb $v0, 0x8fc($s3)
label_0x5b8894:
    s1 = s1 + 0x20;                                             // 0x005b8894: addiu $s1, $s1, 0x20
    v0 = g_005dce8c;  // Global at 0x005dce8c                   // 0x005b8898: lw $v0, -0x3174($at)
    a0 = s0 + 0xf4;                                             // 0x005b889c: addiu $a0, $s0, 0xf4
    a1 = s1;                                                    // 0x005b88a0: move $a1, $s1
    a3 = *(int32_t*)(v0);                                       // 0x005b88a4: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005b88a8: jal 0x545fa0
    a2 = 0;                                                     // 0x005b88ac: move $a2, $zero
    v0 = g_0062e6ec;  // Global at 0x0062e6ec                   // 0x005b88b0: lb $v0, 0x8fc($s3)
label_0x5b88b4:
    if (v0 != 0) goto label_0x5b88d8;                           // 0x005b88b4: bnez $v0, 0x5b88d8
    v0 = 0x708;                                                 // 0x005b88b8: addiu $v0, $zero, 0x708
    a1 = 0x60 << 16;                                            // 0x005b88bc: lui $a1, 0x60
    a2 = s5;                                                    // 0x005b88c0: move $a2, $s5
    a0 = sp + 0xb0;                                             // 0x005b88c4: addiu $a0, $sp, 0xb0
    func_0010a4d8();  // 10a4d8                                 // 0x005b88c8: jal 0x10a4d8
    a1 = 0x005f9478;  // a1 + -0x6b88                           // 0x005b88cc: addiu $a1, $a1, -0x6b88
    goto label_0x5b894c;                                        // 0x005b88d0: b 0x5b894c
    a1 = s1;                                                    // 0x005b88d4: move $a1, $s1
label_0x5b88d8:
    v1 = 1 << 16;                                               // 0x005b88d8: lui $v1, 1
    lo1 = s5 / v0; hi1 = s5 % v0;                               // 0x005b88dc: div1 $zero, $s5, $v0
    a1 = 0x60 << 16;                                            // 0x005b88e0: lui $a1, 0x60
    v1 = 0x0001a5e0;  // v1 | 0xa5e0                            // 0x005b88e4: ori $v1, $v1, 0xa5e0
    t0 = 0x3c;                                                  // 0x005b88e8: addiu $t0, $zero, 0x3c
    a0 = sp + 0xb0;                                             // 0x005b88ec: addiu $a0, $sp, 0xb0
    a1 = 0x005f9480;  // a1 + -0x6b80                           // 0x005b88f0: addiu $a1, $a1, -0x6b80
    v0 = lo1;                                                   // 0x005b88f4: mflo1 $v0
    lo = s5 / v1; hi = s5 % v1;                                 // 0x005b88f8: div $zero, $s5, $v1
    /* nop */                                                   // 0x005b88fc: nop 
    /* nop */                                                   // 0x005b8900: nop 
    v1 = lo;                                                    // 0x005b8904: mflo $v1
    lo = v0 / t0; hi = v0 % t0;                                 // 0x005b8908: div $zero, $v0, $t0
    a2 = (int64_t)v1 << 0x30;                                   // 0x005b890c: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005b8910: dsra32 $a2, $a2, 0x10
    v1 = hi;                                                    // 0x005b8914: mfhi $v1
    v0 = 0x1e;                                                  // 0x005b8918: addiu $v0, $zero, 0x1e
    lo = s5 / v0; hi = s5 % v0;                                 // 0x005b891c: div $zero, $s5, $v0
    a3 = (int64_t)v1 << 0x30;                                   // 0x005b8920: dsll32 $a3, $v1, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x005b8924: dsra32 $a3, $a3, 0x10
    v0 = lo;                                                    // 0x005b8928: mflo $v0
    lo = v0 / t0; hi = v0 % t0;                                 // 0x005b892c: div $zero, $v0, $t0
    /* nop */                                                   // 0x005b8930: nop 
    /* nop */                                                   // 0x005b8934: nop 
    v0 = hi;                                                    // 0x005b8938: mfhi $v0
    t0 = (int64_t)v0 << 0x30;                                   // 0x005b893c: dsll32 $t0, $v0, 0x10
    func_0010a4d8();  // 10a4d8                                 // 0x005b8940: jal 0x10a4d8
    t0 = (int64_t)t0 >> 0x30;                                   // 0x005b8944: dsra32 $t0, $t0, 0x10
    a1 = s1;                                                    // 0x005b8948: move $a1, $s1
label_0x5b894c:
    a0 = s0 + 0x18a;                                            // 0x005b894c: addiu $a0, $s0, 0x18a
    a2 = 0;                                                     // 0x005b8950: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b8954: jal 0x545fa0
    a3 = sp + 0xb0;                                             // 0x005b8958: addiu $a3, $sp, 0xb0
    v1 = s3 + s2;                                               // 0x005b895c: addu $v1, $s3, $s2
    v0 = s4 + 0x40;                                             // 0x005b8960: addiu $v0, $s4, 0x40
    s4 = (int64_t)v0 << 0x30;                                   // 0x005b8964: dsll32 $s4, $v0, 0x10
    s1 = v1 + 0x5e40;                                           // 0x005b8968: addiu $s1, $v1, 0x5e40
    a0 = 0x10;                                                  // 0x005b896c: addiu $a0, $zero, 0x10
    func_005460a0();  // 5460a0                                 // 0x005b8970: jal 0x5460a0
    s4 = (int64_t)s4 >> 0x30;                                   // 0x005b8974: dsra32 $s4, $s4, 0x10
    v0 = s0 + 0x90;                                             // 0x005b8978: addiu $v0, $s0, 0x90
    s2 = 0;                                                     // 0x005b897c: move $s2, $zero
    s0 = (int64_t)v0 << 0x30;                                   // 0x005b8980: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005b8984: dsra32 $s0, $s0, 0x10
    v0 = s0 + 0x12c;                                            // 0x005b8988: addiu $v0, $s0, 0x12c
    s6 = s0 + 0x5a;                                             // 0x005b898c: addiu $s6, $s0, 0x5a
    fp = s0 + 0x96;                                             // 0x005b8990: addiu $fp, $s0, 0x96
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x005b8994: sw $v0, 0xa0($sp)
label_0x5b8998:
    v0 = *(int8_t*)((s3) + 0x8fc);                              // 0x005b8998: lb $v0, 0x8fc($s3)
    if (v0 != 0) goto label_0x5b8af8;                           // 0x005b899c: bnez $v0, 0x5b8af8
    s7 = s1 + s2;                                               // 0x005b89a0: addu $s7, $s1, $s2
    s7 = s1 + s2;                                               // 0x005b89a4: addu $s7, $s1, $s2
    v0 = *(uint8_t*)((s7) + 0x20);                              // 0x005b89a8: lbu $v0, 0x20($s7)
    if (v0 != 0) goto label_0x5b89c4;                           // 0x005b89ac: bnez $v0, 0x5b89c4
    v1 = v0 & 0xff;                                             // 0x005b89b0: andi $v1, $v0, 0xff
    func_00546080();  // 546080                                 // 0x005b89b4: jal 0x546080
    a0 = 0;                                                     // 0x005b89b8: move $a0, $zero
    goto label_0x5b8c50;                                        // 0x005b89bc: b 0x5b8c50
    s2 = s2 + 1;                                                // 0x005b89c0: addiu $s2, $s2, 1
label_0x5b89c4:
    v0 = 1;                                                     // 0x005b89c4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5b8a04;                          // 0x005b89c8: bne $v1, $v0, 0x5b8a04
    a0 = 7;                                                     // 0x005b89cc: addiu $a0, $zero, 7
    func_00546080();  // 546080                                 // 0x005b89d0: jal 0x546080
    a0 = 0;                                                     // 0x005b89d4: move $a0, $zero
    at = 0x5e << 16;                                            // 0x005b89d8: lui $at, 0x5e
    s5 = (int64_t)s4 << 0x30;                                   // 0x005b89dc: dsll32 $s5, $s4, 0x10
    v0 = g_005dce88;  // Global at 0x005dce88                   // 0x005b89e0: lw $v0, -0x3178($at)
    s5 = (int64_t)s5 >> 0x30;                                   // 0x005b89e4: dsra32 $s5, $s5, 0x10
    a0 = s6;                                                    // 0x005b89e8: move $a0, $s6
    a1 = s5;                                                    // 0x005b89ec: move $a1, $s5
    a3 = *(int32_t*)(v0);                                       // 0x005b89f0: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005b89f4: jal 0x545fa0
    a2 = 0;                                                     // 0x005b89f8: move $a2, $zero
    goto label_0x5b8a34;                                        // 0x005b89fc: b 0x5b8a34
    a0 = *(uint8_t*)((s7) + 0x23);                              // 0x005b8a00: lbu $a0, 0x23($s7)
label_0x5b8a04:
    func_00546080();  // 546080                                 // 0x005b8a04: jal 0x546080
    /* nop */                                                   // 0x005b8a08: nop 
    at = 0x5e << 16;                                            // 0x005b8a0c: lui $at, 0x5e
    s5 = (int64_t)s4 << 0x30;                                   // 0x005b8a10: dsll32 $s5, $s4, 0x10
    v0 = g_005dce8c;  // Global at 0x005dce8c                   // 0x005b8a14: lw $v0, -0x3174($at)
    s5 = (int64_t)s5 >> 0x30;                                   // 0x005b8a18: dsra32 $s5, $s5, 0x10
    a0 = s6;                                                    // 0x005b8a1c: move $a0, $s6
    a1 = s5;                                                    // 0x005b8a20: move $a1, $s5
    a3 = *(int32_t*)(v0);                                       // 0x005b8a24: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005b8a28: jal 0x545fa0
    a2 = 0;                                                     // 0x005b8a2c: move $a2, $zero
    a0 = *(uint8_t*)((s7) + 0x23);                              // 0x005b8a30: lbu $a0, 0x23($s7)
label_0x5b8a34:
    v0 = (a0 < 8) ? 1 : 0;                                      // 0x005b8a34: slti $v0, $a0, 8
    if (v0 != 0) goto label_0x5b8a70;                           // 0x005b8a38: bnez $v0, 0x5b8a70
    /* nop */                                                   // 0x005b8a3c: nop 
    func_005ac720();  // 5ac720                                 // 0x005b8a40: jal 0x5ac720
    a0 = a0 + -8;                                               // 0x005b8a44: addiu $a0, $a0, -8
    func_001c1800();  // 1c1800                                 // 0x005b8a48: jal 0x1c1800
    a0 = v0;                                                    // 0x005b8a4c: move $a0, $v0
    if (v0 == 0) goto label_0x5b8a8c;                           // 0x005b8a50: beqz $v0, 0x5b8a8c
    a3 = v0;                                                    // 0x005b8a54: move $a3, $v0
    a0 = s0;                                                    // 0x005b8a58: move $a0, $s0
    a1 = s5;                                                    // 0x005b8a5c: move $a1, $s5
    func_00545fa0();  // 545fa0                                 // 0x005b8a60: jal 0x545fa0
    a2 = 0;                                                     // 0x005b8a64: move $a2, $zero
    goto label_0x5b8a90;                                        // 0x005b8a68: b 0x5b8a90
    v0 = s2 << 4;                                               // 0x005b8a6c: sll $v0, $s2, 4
label_0x5b8a70:
    func_001c18a0();  // 1c18a0                                 // 0x005b8a70: jal 0x1c18a0
    /* nop */                                                   // 0x005b8a74: nop 
    a3 = v0;                                                    // 0x005b8a78: move $a3, $v0
    a0 = s0;                                                    // 0x005b8a7c: move $a0, $s0
    a1 = s5;                                                    // 0x005b8a80: move $a1, $s5
    func_00545fa0();  // 545fa0                                 // 0x005b8a84: jal 0x545fa0
    a2 = 0;                                                     // 0x005b8a88: move $a2, $zero
label_0x5b8a8c:
    v0 = s2 << 4;                                               // 0x005b8a8c: sll $v0, $s2, 4
label_0x5b8a90:
    a1 = 0x60 << 16;                                            // 0x005b8a90: lui $a1, 0x60
    v0 = v0 + s2;                                               // 0x005b8a94: addu $v0, $v0, $s2
    a0 = sp + 0xb0;                                             // 0x005b8a98: addiu $a0, $sp, 0xb0
    v0 = s1 + v0;                                               // 0x005b8a9c: addu $v0, $s1, $v0
    a1 = 0x005f9498;  // a1 + -0x6b68                           // 0x005b8aa0: addiu $a1, $a1, -0x6b68
    func_0010a4d8();  // 10a4d8                                 // 0x005b8aa4: jal 0x10a4d8
    a2 = v0 + 0x3e;                                             // 0x005b8aa8: addiu $a2, $v0, 0x3e
    a0 = fp;                                                    // 0x005b8aac: move $a0, $fp
    a1 = s5;                                                    // 0x005b8ab0: move $a1, $s5
    a2 = 0;                                                     // 0x005b8ab4: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b8ab8: jal 0x545fa0
    a3 = sp + 0xb0;                                             // 0x005b8abc: addiu $a3, $sp, 0xb0
    v0 = s2 << 3;                                               // 0x005b8ac0: sll $v0, $s2, 3
    a1 = 0x60 << 16;                                            // 0x005b8ac4: lui $a1, 0x60
    v0 = s1 + v0;                                               // 0x005b8ac8: addu $v0, $s1, $v0
    a0 = sp + 0xb0;                                             // 0x005b8acc: addiu $a0, $sp, 0xb0
    a1 = 0x005f94a0;  // a1 + -0x6b60                           // 0x005b8ad0: addiu $a1, $a1, -0x6b60
    func_0010a4d8();  // 10a4d8                                 // 0x005b8ad4: jal 0x10a4d8
    a2 = v0 + 0x26;                                             // 0x005b8ad8: addiu $a2, $v0, 0x26
    a0 = *(int32_t*)((sp) + 0xa0);                              // 0x005b8adc: lw $a0, 0xa0($sp)
    a1 = s5;                                                    // 0x005b8ae0: move $a1, $s5
    a2 = 0;                                                     // 0x005b8ae4: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b8ae8: jal 0x545fa0
    a3 = sp + 0xb0;                                             // 0x005b8aec: addiu $a3, $sp, 0xb0
    goto label_0x5b8c44;                                        // 0x005b8af0: b 0x5b8c44
    v1 = s4 + 0x12;                                             // 0x005b8af4: addiu $v1, $s4, 0x12
label_0x5b8af8:
    v0 = *(uint8_t*)((s7) + 0x71);                              // 0x005b8af8: lbu $v0, 0x71($s7)
    if (v0 != 0) goto label_0x5b8b14;                           // 0x005b8afc: bnez $v0, 0x5b8b14
    v1 = v0 & 0xff;                                             // 0x005b8b00: andi $v1, $v0, 0xff
    func_00546080();  // 546080                                 // 0x005b8b04: jal 0x546080
    a0 = 0;                                                     // 0x005b8b08: move $a0, $zero
    goto label_0x5b8c4c;                                        // 0x005b8b0c: b 0x5b8c4c
    /* nop */                                                   // 0x005b8b10: nop 
label_0x5b8b14:
    v0 = 1;                                                     // 0x005b8b14: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5b8b54;                          // 0x005b8b18: bne $v1, $v0, 0x5b8b54
    a0 = 7;                                                     // 0x005b8b1c: addiu $a0, $zero, 7
    func_00546080();  // 546080                                 // 0x005b8b20: jal 0x546080
    a0 = 0;                                                     // 0x005b8b24: move $a0, $zero
    at = 0x5e << 16;                                            // 0x005b8b28: lui $at, 0x5e
    s5 = (int64_t)s4 << 0x30;                                   // 0x005b8b2c: dsll32 $s5, $s4, 0x10
    v0 = g_005dce88;  // Global at 0x005dce88                   // 0x005b8b30: lw $v0, -0x3178($at)
    s5 = (int64_t)s5 >> 0x30;                                   // 0x005b8b34: dsra32 $s5, $s5, 0x10
    a0 = s6;                                                    // 0x005b8b38: move $a0, $s6
    a1 = s5;                                                    // 0x005b8b3c: move $a1, $s5
    a3 = *(int32_t*)(v0);                                       // 0x005b8b40: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005b8b44: jal 0x545fa0
    a2 = 0;                                                     // 0x005b8b48: move $a2, $zero
    goto label_0x5b8b84;                                        // 0x005b8b4c: b 0x5b8b84
    a0 = *(uint8_t*)((s7) + 0x74);                              // 0x005b8b50: lbu $a0, 0x74($s7)
label_0x5b8b54:
    func_00546080();  // 546080                                 // 0x005b8b54: jal 0x546080
    /* nop */                                                   // 0x005b8b58: nop 
    at = 0x5e << 16;                                            // 0x005b8b5c: lui $at, 0x5e
    s5 = (int64_t)s4 << 0x30;                                   // 0x005b8b60: dsll32 $s5, $s4, 0x10
    v0 = g_005dce8c;  // Global at 0x005dce8c                   // 0x005b8b64: lw $v0, -0x3174($at)
    s5 = (int64_t)s5 >> 0x30;                                   // 0x005b8b68: dsra32 $s5, $s5, 0x10
    a0 = s6;                                                    // 0x005b8b6c: move $a0, $s6
    a1 = s5;                                                    // 0x005b8b70: move $a1, $s5
    a3 = *(int32_t*)(v0);                                       // 0x005b8b74: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005b8b78: jal 0x545fa0
    a2 = 0;                                                     // 0x005b8b7c: move $a2, $zero
    a0 = *(uint8_t*)((s7) + 0x74);                              // 0x005b8b80: lbu $a0, 0x74($s7)
label_0x5b8b84:
    v0 = (a0 < 8) ? 1 : 0;                                      // 0x005b8b84: slti $v0, $a0, 8
    if (v0 != 0) goto label_0x5b8bc0;                           // 0x005b8b88: bnez $v0, 0x5b8bc0
    /* nop */                                                   // 0x005b8b8c: nop 
    func_005ac720();  // 5ac720                                 // 0x005b8b90: jal 0x5ac720
    a0 = a0 + -8;                                               // 0x005b8b94: addiu $a0, $a0, -8
    func_001c1800();  // 1c1800                                 // 0x005b8b98: jal 0x1c1800
    a0 = v0;                                                    // 0x005b8b9c: move $a0, $v0
    if (v0 == 0) goto label_0x5b8bdc;                           // 0x005b8ba0: beqz $v0, 0x5b8bdc
    a3 = v0;                                                    // 0x005b8ba4: move $a3, $v0
    a0 = s0;                                                    // 0x005b8ba8: move $a0, $s0
    a1 = s5;                                                    // 0x005b8bac: move $a1, $s5
    func_00545fa0();  // 545fa0                                 // 0x005b8bb0: jal 0x545fa0
    a2 = 0;                                                     // 0x005b8bb4: move $a2, $zero
    goto label_0x5b8be0;                                        // 0x005b8bb8: b 0x5b8be0
    v0 = s2 << 4;                                               // 0x005b8bbc: sll $v0, $s2, 4
label_0x5b8bc0:
    func_001c18a0();  // 1c18a0                                 // 0x005b8bc0: jal 0x1c18a0
    /* nop */                                                   // 0x005b8bc4: nop 
    a3 = v0;                                                    // 0x005b8bc8: move $a3, $v0
    a0 = s0;                                                    // 0x005b8bcc: move $a0, $s0
    a1 = s5;                                                    // 0x005b8bd0: move $a1, $s5
    func_00545fa0();  // 545fa0                                 // 0x005b8bd4: jal 0x545fa0
    a2 = 0;                                                     // 0x005b8bd8: move $a2, $zero
label_0x5b8bdc:
    v0 = s2 << 4;                                               // 0x005b8bdc: sll $v0, $s2, 4
label_0x5b8be0:
    a1 = 0x60 << 16;                                            // 0x005b8be0: lui $a1, 0x60
    v0 = v0 + s2;                                               // 0x005b8be4: addu $v0, $v0, $s2
    a0 = sp + 0xb0;                                             // 0x005b8be8: addiu $a0, $sp, 0xb0
    v0 = s1 + v0;                                               // 0x005b8bec: addu $v0, $s1, $v0
    a1 = 0x005f9498;  // a1 + -0x6b68                           // 0x005b8bf0: addiu $a1, $a1, -0x6b68
    func_0010a4d8();  // 10a4d8                                 // 0x005b8bf4: jal 0x10a4d8
    a2 = v0 + 0x8f;                                             // 0x005b8bf8: addiu $a2, $v0, 0x8f
    a0 = fp;                                                    // 0x005b8bfc: move $a0, $fp
    a1 = s5;                                                    // 0x005b8c00: move $a1, $s5
    a2 = 0;                                                     // 0x005b8c04: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b8c08: jal 0x545fa0
    a3 = sp + 0xb0;                                             // 0x005b8c0c: addiu $a3, $sp, 0xb0
    v0 = s2 << 3;                                               // 0x005b8c10: sll $v0, $s2, 3
    a1 = 0x60 << 16;                                            // 0x005b8c14: lui $a1, 0x60
    v0 = s1 + v0;                                               // 0x005b8c18: addu $v0, $s1, $v0
    a0 = sp + 0xb0;                                             // 0x005b8c1c: addiu $a0, $sp, 0xb0
    a1 = 0x005f94a0;  // a1 + -0x6b60                           // 0x005b8c20: addiu $a1, $a1, -0x6b60
    func_0010a4d8();  // 10a4d8                                 // 0x005b8c24: jal 0x10a4d8
    a2 = v0 + 0x77;                                             // 0x005b8c28: addiu $a2, $v0, 0x77
    a0 = *(int32_t*)((sp) + 0xa0);                              // 0x005b8c2c: lw $a0, 0xa0($sp)
    a1 = s5;                                                    // 0x005b8c30: move $a1, $s5
    a2 = 0;                                                     // 0x005b8c34: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b8c38: jal 0x545fa0
    a3 = sp + 0xb0;                                             // 0x005b8c3c: addiu $a3, $sp, 0xb0
    v1 = s4 + 0x12;                                             // 0x005b8c40: addiu $v1, $s4, 0x12
label_0x5b8c44:
    s4 = (int64_t)v1 << 0x30;                                   // 0x005b8c44: dsll32 $s4, $v1, 0x10
    s4 = (int64_t)s4 >> 0x30;                                   // 0x005b8c48: dsra32 $s4, $s4, 0x10
label_0x5b8c4c:
    s2 = s2 + 1;                                                // 0x005b8c4c: addiu $s2, $s2, 1
label_0x5b8c50:
    v1 = (s2 < 3) ? 1 : 0;                                      // 0x005b8c50: slti $v1, $s2, 3
    if (v1 != 0) goto label_0x5b8998;                           // 0x005b8c54: bnez $v1, 0x5b8998
    /* nop */                                                   // 0x005b8c58: nop 
label_0x5b8c5c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005b8c5c: ld $ra, 0x90($sp)
label_0x5b8c60:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005b8c60: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005b8c64: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005b8c68: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005b8c6c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005b8c70: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b8c74: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b8c78: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b8c7c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b8c80: lq $s0, 0($sp)
    return;                                                     // 0x005b8c84: jr $ra
    sp = sp + 0xf0;                                             // 0x005b8c88: addiu $sp, $sp, 0xf0
}