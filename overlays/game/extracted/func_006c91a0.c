void func_006c91a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006c91a0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006c91a4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x006c91a8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x006c91ac: sq $s7, 0x70($sp)
    fp = sp + 0xc6;                                             // 0x006c91b0: addiu $fp, $sp, 0xc6
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006c91b4: sq $s6, 0x60($sp)
    s7 = sp + 0xc4;                                             // 0x006c91b8: addiu $s7, $sp, 0xc4
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006c91bc: sq $s5, 0x50($sp)
    s6 = sp + 0xc2;                                             // 0x006c91c0: addiu $s6, $sp, 0xc2
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006c91c4: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x006c91c8: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c91cc: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006c91d0: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c91d4: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c91d8: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c91dc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c91e0: sq $s0, 0($sp)
    goto label_0x6c936c;                                        // 0x006c91e4: b 0x6c936c
    s0 = 0;                                                     // 0x006c91e8: move $s0, $zero
label_0x6c91ec:
    v0 = *(int8_t*)((s5) + 2);                                  // 0x006c91ec: lb $v0, 2($s5)
    if (v0 != 0) goto label_0x6c9324;                           // 0x006c91f0: bnez $v0, 0x6c9324
    /* nop */                                                   // 0x006c91f4: nop 
    a0 = *(int16_t*)(s5);                                       // 0x006c91f8: lh $a0, 0($s5)
    v1 = 0x74 << 16;                                            // 0x006c91fc: lui $v1, 0x74
    v0 = 0x76 << 16;                                            // 0x006c9200: lui $v0, 0x76
    v1 = 0x0073f380;  // v1 + -0xc80                            // 0x006c9204: addiu $v1, $v1, -0xc80
    v0 = 0x00767250;  // v0 + 0x7250                            // 0x006c9208: addiu $v0, $v0, 0x7250
    a0 = a0 << 3;                                               // 0x006c920c: sll $a0, $a0, 3
    s1 = v1 + a0;                                               // 0x006c9210: addu $s1, $v1, $a0
    v1 = *(int32_t*)(s1);                                       // 0x006c9214: lw $v1, 0($s1)
    v1 = v1 << 2;                                               // 0x006c9218: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006c921c: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x32d4);                            // 0x006c9220: lw $v0, 0x32d4($v0)
    *(uint32_t*)((sp) + 0xcc) = v0;                             // 0x006c9224: sw $v0, 0xcc($sp)
    v0 = *(int32_t*)((sp) + 0xcc);                              // 0x006c9228: lw $v0, 0xcc($sp)
    if (v0 == 0) goto label_0x6c9364;                           // 0x006c922c: beqz $v0, 0x6c9364
    s2 = sp + 0xa0;                                             // 0x006c9230: addiu $s2, $sp, 0xa0
    a0 = 4;                                                     // 0x006c9234: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x006c9238: jal 0x1aea70
    a1 = 5;                                                     // 0x006c923c: addiu $a1, $zero, 5
    a0 = 0x63;                                                  // 0x006c9240: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x006c9244: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c9248: move $a1, $zero
    a0 = 0x6c;                                                  // 0x006c924c: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006c9250: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c9254: move $a1, $zero
    a0 = 1;                                                     // 0x006c9258: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x006c925c: jal 0x19d440
    a1 = sp + 0xcc;                                             // 0x006c9260: addiu $a1, $sp, 0xcc
    a1 = *(int32_t*)((sp) + 0xcc);                              // 0x006c9264: lw $a1, 0xcc($sp)
    func_001aefd0();  // 1aefd0                                 // 0x006c9268: jal 0x1aefd0
    a0 = 4;                                                     // 0x006c926c: addiu $a0, $zero, 4
    v0 = *(int16_t*)((s5) + 4);                                 // 0x006c9270: lh $v0, 4($s5)
    *(uint16_t*)(s2) = v0;                                      // 0x006c9274: sh $v0, 0($s2)
    v0 = *(int16_t*)((s5) + 6);                                 // 0x006c9278: lh $v0, 6($s5)
    *(uint16_t*)((s2) + 2) = v0;                                // 0x006c927c: sh $v0, 2($s2)
    v0 = *(int16_t*)((s5) + 8);                                 // 0x006c9280: lh $v0, 8($s5)
    *(uint16_t*)((s2) + 4) = v0;                                // 0x006c9284: sh $v0, 4($s2)
    v0 = *(int16_t*)((s5) + 0xa);                               // 0x006c9288: lh $v0, 0xa($s5)
    *(uint16_t*)((s2) + 6) = v0;                                // 0x006c928c: sh $v0, 6($s2)
    *(uint32_t*)((s2) + 8) = s3;                                // 0x006c9290: sw $s3, 8($s2)
    v0 = *(int8_t*)((s5) + 3);                                  // 0x006c9294: lb $v0, 3($s5)
    if (v0 == 0) goto label_0x6c92dc;                           // 0x006c9298: beqz $v0, 0x6c92dc
    /* nop */                                                   // 0x006c929c: nop 
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x006c92a0: lbu $v1, 4($s1)
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x006c92a4: lbu $v0, 6($s1)
    v0 = v1 + v0;                                               // 0x006c92a8: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x006c92ac: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x006c92b0: sh $v0, 0xc($s2)
    v0 = *(uint8_t*)((s1) + 4);                                 // 0x006c92b4: lbu $v0, 4($s1)
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x006c92b8: sh $v0, 0x10($s2)
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x006c92bc: lbu $v0, 5($s1)
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x006c92c0: sh $v0, 0xe($s2)
    v1 = *(uint8_t*)((s1) + 5);                                 // 0x006c92c4: lbu $v1, 5($s1)
    v0 = *(uint8_t*)((s1) + 7);                                 // 0x006c92c8: lbu $v0, 7($s1)
    v0 = v1 + v0;                                               // 0x006c92cc: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x006c92d0: addiu $v0, $v0, -1
    goto label_0x6c9314;                                        // 0x006c92d4: b 0x6c9314
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x006c92d8: sh $v0, 0x12($s2)
label_0x6c92dc:
    v0 = *(uint8_t*)((s1) + 4);                                 // 0x006c92dc: lbu $v0, 4($s1)
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x006c92e0: sh $v0, 0xc($s2)
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x006c92e4: lbu $v1, 4($s1)
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x006c92e8: lbu $v0, 6($s1)
    v0 = v1 + v0;                                               // 0x006c92ec: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x006c92f0: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x006c92f4: sh $v0, 0x10($s2)
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x006c92f8: lbu $v0, 5($s1)
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x006c92fc: sh $v0, 0xe($s2)
    v1 = *(uint8_t*)((s1) + 5);                                 // 0x006c9300: lbu $v1, 5($s1)
    v0 = *(uint8_t*)((s1) + 7);                                 // 0x006c9304: lbu $v0, 7($s1)
    v0 = v1 + v0;                                               // 0x006c9308: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x006c930c: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x006c9310: sh $v0, 0x12($s2)
label_0x6c9314:
    func_001ab230();  // 1ab230                                 // 0x006c9314: jal 0x1ab230
    a0 = s2;                                                    // 0x006c9318: move $a0, $s2
    goto label_0x6c9368;                                        // 0x006c931c: b 0x6c9368
    s0 = s0 + 1;                                                // 0x006c9320: addiu $s0, $s0, 1
label_0x6c9324:
    v0 = *(int16_t*)((s5) + 4);                                 // 0x006c9324: lh $v0, 4($s5)
    a0 = sp + 0xc0;                                             // 0x006c9328: addiu $a0, $sp, 0xc0
    *(uint16_t*)((sp) + 0xc0) = v0;                             // 0x006c932c: sh $v0, 0xc0($sp)
    v0 = *(int16_t*)((s5) + 6);                                 // 0x006c9330: lh $v0, 6($s5)
    *(uint16_t*)(s6) = v0;                                      // 0x006c9334: sh $v0, 0($s6)
    v1 = *(int16_t*)((s5) + 8);                                 // 0x006c9338: lh $v1, 8($s5)
    v0 = *(int16_t*)((sp) + 0xc0);                              // 0x006c933c: lh $v0, 0xc0($sp)
    v0 = v0 + v1;                                               // 0x006c9340: addu $v0, $v0, $v1
    *(uint16_t*)(s7) = v0;                                      // 0x006c9344: sh $v0, 0($s7)
    v1 = *(int16_t*)(s6);                                       // 0x006c9348: lh $v1, 0($s6)
    v0 = *(int16_t*)((s5) + 0xa);                               // 0x006c934c: lh $v0, 0xa($s5)
    v0 = v1 + v0;                                               // 0x006c9350: addu $v0, $v1, $v0
    *(uint16_t*)(fp) = v0;                                      // 0x006c9354: sh $v0, 0($fp)
    v0 = sp + 0xc8;                                             // 0x006c9358: addiu $v0, $sp, 0xc8
    func_001ab530();  // 1ab530                                 // 0x006c935c: jal 0x1ab530
    *(uint32_t*)(v0) = s3;                                      // 0x006c9360: sw $s3, 0($v0)
label_0x6c9364:
    s0 = s0 + 1;                                                // 0x006c9364: addiu $s0, $s0, 1
label_0x6c9368:
    s5 = s5 + 0xc;                                              // 0x006c9368: addiu $s5, $s5, 0xc
label_0x6c936c:
    v0 = (s0 < s4) ? 1 : 0;                                     // 0x006c936c: slt $v0, $s0, $s4
    if (v0 != 0) goto label_0x6c91ec;                           // 0x006c9370: bnez $v0, 0x6c91ec
    a0 = 0x63;                                                  // 0x006c9374: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x006c9378: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x006c937c: lui $a1, 1
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c9380: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x006c9384: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x006c9388: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006c938c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006c9390: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006c9394: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c9398: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c939c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c93a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c93a4: lq $s0, 0($sp)
    return;                                                     // 0x006c93a8: jr $ra
    sp = sp + 0xd0;                                             // 0x006c93ac: addiu $sp, $sp, 0xd0
}