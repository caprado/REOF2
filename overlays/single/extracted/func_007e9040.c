void func_007e9040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x007e9040: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x007e9044: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007e9048: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e904c: sq $s6, 0x60($sp)
    s7 = a2;                                                    // 0x007e9050: move $s7, $a2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e9054: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e9058: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e905c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x007e9060: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e9064: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x007e9068: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e906c: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x007e9070: move $s2, $zero
    func_005c65b0();  // 5c65b0                                 // 0x007e9074: jal 0x5c65b0
    *(vec128_t*)(sp) = s0;                                      // 0x007e9078: sq $s0, 0($sp)
    v1 = *(uint8_t*)((s4) + 0xbb0);                             // 0x007e907c: lbu $v1, 0xbb0($s4)
    s0 = (int64_t)v0 << 0x30;                                   // 0x007e9080: dsll32 $s0, $v0, 0x10
    v0 = 6;                                                     // 0x007e9084: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x7e90a8;                          // 0x007e9088: bne $v1, $v0, 0x7e90a8
    s0 = (int64_t)s0 >> 0x30;                                   // 0x007e908c: dsra32 $s0, $s0, 0x10
    a1 = s3 & 0xff;                                             // 0x007e9090: andi $a1, $s3, 0xff
    func_005c6630();  // 5c6630                                 // 0x007e9094: jal 0x5c6630
    a0 = s4;                                                    // 0x007e9098: move $a0, $s4
    v0 = (int64_t)v0 << 0x30;                                   // 0x007e909c: dsll32 $v0, $v0, 0x10
    goto label_0x7e90ac;                                        // 0x007e90a0: b 0x7e90ac
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e90a4: dsra32 $v0, $v0, 0x10
label_0x7e90a8:
    v0 = 0;                                                     // 0x007e90a8: move $v0, $zero
label_0x7e90ac:
    v1 = (int64_t)v0 << 0x30;                                   // 0x007e90ac: dsll32 $v1, $v0, 0x10
    v0 = s3 & 0xff;                                             // 0x007e90b0: andi $v0, $s3, 0xff
    if (v0 != 0) goto label_0x7e90c4;                           // 0x007e90b4: bnez $v0, 0x7e90c4
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007e90b8: dsra32 $v1, $v1, 0x10
    goto label_0x7e9264;                                        // 0x007e90bc: b 0x7e9264
    v0 = 0;                                                     // 0x007e90c0: move $v0, $zero
label_0x7e90c4:
    v1 = (int64_t)v1 << 0x30;                                   // 0x007e90c4: dsll32 $v1, $v1, 0x10
    a0 = (int64_t)s0 << 0x30;                                   // 0x007e90c8: dsll32 $a0, $s0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007e90cc: dsra32 $v1, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x007e90d0: dsra32 $a0, $a0, 0x10
    v0 = a0 + v1;                                               // 0x007e90d4: addu $v0, $a0, $v1
    if (v0 > 0) goto label_0x7e91dc;                            // 0x007e90d8: bgtz $v0, 0x7e91dc
    s1 = 0;                                                     // 0x007e90dc: move $s1, $zero
    s0 = 0;                                                     // 0x007e90e0: move $s0, $zero
    s6 = 0;                                                     // 0x007e90e4: move $s6, $zero
    v0 = s4 + s6;                                               // 0x007e90e8: addu $v0, $s4, $s6
label_0x7e90ec:
    a0 = *(uint8_t*)((v0) + 0xc94);                             // 0x007e90ec: lbu $a0, 0xc94($v0)
    if (a0 == 0) goto label_0x7e912c;                           // 0x007e90f0: beqz $a0, 0x7e912c
    s5 = v0 + 0xc94;                                            // 0x007e90f4: addiu $s5, $v0, 0xc94
    func_00588cc0();  // 588cc0                                 // 0x007e90f8: jal 0x588cc0
    /* nop */                                                   // 0x007e90fc: nop 
    v0 = *(uint8_t*)((v0) + 0x15);                              // 0x007e9100: lbu $v0, 0x15($v0)
    if (v0 > 0) goto label_0x7e912c;                            // 0x007e9104: bgtz $v0, 0x7e912c
    /* nop */                                                   // 0x007e9108: nop 
    a1 = *(uint8_t*)(s5);                                       // 0x007e910c: lbu $a1, 0($s5)
    func_007e7be0();  // 7e7be0                                 // 0x007e9110: jal 0x7e7be0
    a0 = s4;                                                    // 0x007e9114: move $a0, $s4
    v0 = v0 & 0xff;                                             // 0x007e9118: andi $v0, $v0, 0xff
    if (v0 <= 0) goto label_0x7e912c;                           // 0x007e911c: blez $v0, 0x7e912c
    /* nop */                                                   // 0x007e9120: nop 
    s0 = *(uint8_t*)(s5);                                       // 0x007e9124: lbu $s0, 0($s5)
    s1 = 1;                                                     // 0x007e9128: addiu $s1, $zero, 1
label_0x7e912c:
    s6 = s6 + 1;                                                // 0x007e912c: addiu $s6, $s6, 1
    v0 = (s6 < 4) ? 1 : 0;                                      // 0x007e9130: slti $v0, $s6, 4
    if (v0 != 0) goto label_0x7e90ec;                           // 0x007e9134: bnez $v0, 0x7e90ec
    v0 = s4 + s6;                                               // 0x007e9138: addu $v0, $s4, $s6
    v1 = *(uint8_t*)((s4) + 0xbb0);                             // 0x007e913c: lbu $v1, 0xbb0($s4)
    v0 = 6;                                                     // 0x007e9140: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x7e91a8;                          // 0x007e9144: bne $v1, $v0, 0x7e91a8
    v0 = (int64_t)s1 << 0x38;                                   // 0x007e9148: dsll32 $v0, $s1, 0x18
    s5 = 0;                                                     // 0x007e914c: move $s5, $zero
    v0 = s4 + s5;                                               // 0x007e9150: addu $v0, $s4, $s5
label_0x7e9154:
    a0 = *(uint8_t*)((v0) + 0xc99);                             // 0x007e9154: lbu $a0, 0xc99($v0)
    if (a0 == 0) goto label_0x7e9194;                           // 0x007e9158: beqz $a0, 0x7e9194
    s6 = v0 + 0xc99;                                            // 0x007e915c: addiu $s6, $v0, 0xc99
    func_00588cc0();  // 588cc0                                 // 0x007e9160: jal 0x588cc0
    /* nop */                                                   // 0x007e9164: nop 
    v0 = *(uint8_t*)((v0) + 0x15);                              // 0x007e9168: lbu $v0, 0x15($v0)
    if (v0 > 0) goto label_0x7e9194;                            // 0x007e916c: bgtz $v0, 0x7e9194
    /* nop */                                                   // 0x007e9170: nop 
    a1 = *(uint8_t*)(s6);                                       // 0x007e9174: lbu $a1, 0($s6)
    func_007e7be0();  // 7e7be0                                 // 0x007e9178: jal 0x7e7be0
    a0 = s4;                                                    // 0x007e917c: move $a0, $s4
    v0 = v0 & 0xff;                                             // 0x007e9180: andi $v0, $v0, 0xff
    if (v0 <= 0) goto label_0x7e9194;                           // 0x007e9184: blez $v0, 0x7e9194
    /* nop */                                                   // 0x007e9188: nop 
    s0 = *(uint8_t*)(s6);                                       // 0x007e918c: lbu $s0, 0($s6)
    s1 = 2;                                                     // 0x007e9190: addiu $s1, $zero, 2
label_0x7e9194:
    s5 = s5 + 1;                                                // 0x007e9194: addiu $s5, $s5, 1
    v0 = (s5 < 4) ? 1 : 0;                                      // 0x007e9198: slti $v0, $s5, 4
    if (v0 != 0) goto label_0x7e9154;                           // 0x007e919c: bnez $v0, 0x7e9154
    v0 = s4 + s5;                                               // 0x007e91a0: addu $v0, $s4, $s5
    v0 = (int64_t)s1 << 0x38;                                   // 0x007e91a4: dsll32 $v0, $s1, 0x18
label_0x7e91a8:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e91a8: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x7e91fc;                           // 0x007e91ac: beqz $v0, 0x7e91fc
    v1 = (int64_t)s2 << 0x38;                                   // 0x007e91b0: dsll32 $v1, $s2, 0x18
    a0 = s4;                                                    // 0x007e91b4: move $a0, $s4
    func_005c5d70();  // 5c5d70                                 // 0x007e91b8: jal 0x5c5d70
    a1 = s0;                                                    // 0x007e91bc: move $a1, $s0
    if (v0 != 0) goto label_0x7e91f8;                           // 0x007e91c0: bnez $v0, 0x7e91f8
    a0 = s0;                                                    // 0x007e91c4: move $a0, $s0
    func_005860c0();  // 5860c0                                 // 0x007e91c8: jal 0x5860c0
    /* nop */                                                   // 0x007e91cc: nop 
    s2 = (int64_t)s1 << 0x38;                                   // 0x007e91d0: dsll32 $s2, $s1, 0x18
    goto label_0x7e91f8;                                        // 0x007e91d4: b 0x7e91f8
    s2 = (int64_t)s2 >> 0x38;                                   // 0x007e91d8: dsra32 $s2, $s2, 0x18
label_0x7e91dc:
    if (a0 <= 0) goto label_0x7e91ec;                           // 0x007e91dc: blez $a0, 0x7e91ec
    /* nop */                                                   // 0x007e91e0: nop 
    goto label_0x7e91f8;                                        // 0x007e91e4: b 0x7e91f8
    s2 = 1;                                                     // 0x007e91e8: addiu $s2, $zero, 1
label_0x7e91ec:
    if (v1 <= 0) goto label_0x7e91f8;                           // 0x007e91ec: blez $v1, 0x7e91f8
    /* nop */                                                   // 0x007e91f0: nop 
    s2 = 2;                                                     // 0x007e91f4: addiu $s2, $zero, 2
label_0x7e91f8:
    v1 = (int64_t)s2 << 0x38;                                   // 0x007e91f8: dsll32 $v1, $s2, 0x18
label_0x7e91fc:
    v0 = 2;                                                     // 0x007e91fc: addiu $v0, $zero, 2
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e9200: dsra32 $v1, $v1, 0x18
    if (v1 == v0) goto label_0x7e9230;                          // 0x007e9204: beq $v1, $v0, 0x7e9230
    a0 = s4;                                                    // 0x007e9208: move $a0, $s4
    v0 = 1;                                                     // 0x007e920c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e9220;                          // 0x007e9210: beq $v1, $v0, 0x7e9220
    a0 = s4;                                                    // 0x007e9214: move $a0, $s4
    goto label_0x7e9240;                                        // 0x007e9218: b 0x7e9240
    v0 = 0;                                                     // 0x007e921c: move $v0, $zero
label_0x7e9220:
    func_005c63c0();  // 5c63c0                                 // 0x007e9220: jal 0x5c63c0
    a1 = s3;                                                    // 0x007e9224: move $a1, $s3
    goto label_0x7e924c;                                        // 0x007e9228: b 0x7e924c
    v0 = (int64_t)s7 << 0x30;                                   // 0x007e922c: dsll32 $v0, $s7, 0x10
label_0x7e9230:
    func_005c6420();  // 5c6420                                 // 0x007e9230: jal 0x5c6420
    a1 = s3;                                                    // 0x007e9234: move $a1, $s3
    goto label_0x7e9248;                                        // 0x007e9238: b 0x7e9248
    /* nop */                                                   // 0x007e923c: nop 
label_0x7e9240:
    goto label_0x7e9268;                                        // 0x007e9240: b 0x7e9268
    ra = *(int64_t*)((sp) + 0x80);                              // 0x007e9244: ld $ra, 0x80($sp)
label_0x7e9248:
    v0 = (int64_t)s7 << 0x30;                                   // 0x007e9248: dsll32 $v0, $s7, 0x10
label_0x7e924c:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e924c: dsra32 $v0, $v0, 0x10
    if (v0 <= 0) goto label_0x7e9264;                           // 0x007e9250: blez $v0, 0x7e9264
    v0 = 1;                                                     // 0x007e9254: addiu $v0, $zero, 1
    func_00566860();  // 566860                                 // 0x007e9258: jal 0x566860
    a0 = s7;                                                    // 0x007e925c: move $a0, $s7
    v0 = 1;                                                     // 0x007e9260: addiu $v0, $zero, 1
label_0x7e9264:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x007e9264: ld $ra, 0x80($sp)
label_0x7e9268:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007e9268: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e926c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e9270: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e9274: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e9278: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e927c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e9280: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e9284: lq $s0, 0($sp)
    return;                                                     // 0x007e9288: jr $ra
    sp = sp + 0x90;                                             // 0x007e928c: addiu $sp, $sp, 0x90
}