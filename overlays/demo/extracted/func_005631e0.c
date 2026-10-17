void func_005631e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1a0;                                           // 0x005631e0: addiu $sp, $sp, -0x1a0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005631e4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005631e8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005631ec: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005631f0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005631f4: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005631f8: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005631fc: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00563200: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00563204: sq $s2, 0x20($sp)
    s3 = sp + 0xa0;                                             // 0x00563208: addiu $s3, $sp, 0xa0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056320c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00563210: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00563214: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00563218: move $s1, $a2
    s0 = a3;                                                    // 0x0056321c: move $s0, $a3
    *(uint8_t*)((sp) + 0xa0) = 0;                               // 0x00563220: sb $zero, 0xa0($sp)
    func_0010ae00();  // 10ae00                                 // 0x00563224: jal 0x10ae00
    s6 = s2;                                                    // 0x00563228: move $s6, $s2
    fp = v0;                                                    // 0x0056322c: move $fp, $v0
    s4 = 0;                                                     // 0x00563230: move $s4, $zero
    if (s0 >= 0) goto label_0x5633f0;                           // 0x00563234: bgez $s0, 0x5633f0
    s7 = s0 >> 1;                                               // 0x00563238: sra $s7, $s0, 1
    v0 = s0 + 1;                                                // 0x0056323c: addiu $v0, $s0, 1
    s7 = v0 >> 1;                                               // 0x00563240: sra $s7, $v0, 1
    goto label_0x5633f4;                                        // 0x00563244: b 0x5633f4
    v0 = (s4 < fp) ? 1 : 0;                                     // 0x00563248: slt $v0, $s4, $fp
label_0x56324c:
    a0 = *(int8_t*)(s5);                                        // 0x0056324c: lb $a0, 0($s5)
    v0 = 0xa;                                                   // 0x00563250: addiu $v0, $zero, 0xa
    if (a0 != v0) goto label_0x5632a0;                          // 0x00563254: bne $a0, $v0, 0x5632a0
    v0 = 0x20;                                                  // 0x00563258: addiu $v0, $zero, 0x20
    a0 = sp + 0xa0;                                             // 0x0056325c: addiu $a0, $sp, 0xa0
    func_0010ae00();  // 10ae00                                 // 0x00563260: jal 0x10ae00
    *(uint8_t*)(s3) = 0;                                        // 0x00563264: sb $zero, 0($s3)
    if (v0 == 0) goto label_0x563278;                           // 0x00563268: beqz $v0, 0x563278
    /* nop */                                                   // 0x0056326c: nop 
    func_001b5090();  // 1b5090                                 // 0x00563270: jal 0x1b5090
    a0 = sp + 0xa0;                                             // 0x00563274: addiu $a0, $sp, 0xa0
label_0x563278:
    s1 = s1 + s0;                                               // 0x00563278: addu $s1, $s1, $s0
    a0 = s6;                                                    // 0x0056327c: move $a0, $s6
    a1 = s1;                                                    // 0x00563280: move $a1, $s1
    func_001b4ff0();  // 1b4ff0                                 // 0x00563284: jal 0x1b4ff0
    s2 = s6;                                                    // 0x00563288: move $s2, $s6
    *(uint8_t*)((sp) + 0xa0) = 0;                               // 0x0056328c: sb $zero, 0xa0($sp)
    s3 = sp + 0xa0;                                             // 0x00563290: addiu $s3, $sp, 0xa0
    goto label_0x5633ec;                                        // 0x00563294: b 0x5633ec
    s5 = s5 + 1;                                                // 0x00563298: addiu $s5, $s5, 1
    v0 = 0x20;                                                  // 0x0056329c: addiu $v0, $zero, 0x20
label_0x5632a0:
    if (a0 != v0) goto label_0x5632f8;                          // 0x005632a0: bne $a0, $v0, 0x5632f8
    v0 = 0x3c;                                                  // 0x005632a4: addiu $v0, $zero, 0x3c
    a0 = sp + 0xa0;                                             // 0x005632a8: addiu $a0, $sp, 0xa0
    func_0010ae00();  // 10ae00                                 // 0x005632ac: jal 0x10ae00
    *(uint8_t*)(s3) = 0;                                        // 0x005632b0: sb $zero, 0($s3)
    s3 = v0;                                                    // 0x005632b4: move $s3, $v0
    if (s3 == 0) goto label_0x5632c8;                           // 0x005632b8: beqz $s3, 0x5632c8
    /* nop */                                                   // 0x005632bc: nop 
    func_001b5090();  // 1b5090                                 // 0x005632c0: jal 0x1b5090
    a0 = sp + 0xa0;                                             // 0x005632c4: addiu $a0, $sp, 0xa0
label_0x5632c8:
    v0 = s3 + 1;                                                // 0x005632c8: addiu $v0, $s3, 1
    a1 = s1;                                                    // 0x005632cc: move $a1, $s1
    v0 = lo = (uint64_t)v0 * s7; hi = high32;                   // 0x005632d0: mult $v0, $v0, $s7
    *(uint8_t*)((sp) + 0xa0) = 0;                               // 0x005632d4: sb $zero, 0xa0($sp)
    s3 = sp + 0xa0;                                             // 0x005632d8: addiu $s3, $sp, 0xa0
    s5 = s5 + 1;                                                // 0x005632dc: addiu $s5, $s5, 1
    s2 = s2 + v0;                                               // 0x005632e0: addu $s2, $s2, $v0
    func_001b4ff0();  // 1b4ff0                                 // 0x005632e4: jal 0x1b4ff0
    a0 = s2;                                                    // 0x005632e8: move $a0, $s2
    goto label_0x5633f0;                                        // 0x005632ec: b 0x5633f0
    s4 = s4 + 1;                                                // 0x005632f0: addiu $s4, $s4, 1
    v0 = 0x3c;                                                  // 0x005632f4: addiu $v0, $zero, 0x3c
label_0x5632f8:
    if (a0 != v0) goto label_0x5633e0;                          // 0x005632f8: bne $a0, $v0, 0x5633e0
    /* nop */                                                   // 0x005632fc: nop 
    v1 = *(int8_t*)((s5) + 1);                                  // 0x00563300: lb $v1, 1($s5)
    v0 = 0x63;                                                  // 0x00563304: addiu $v0, $zero, 0x63
    if (v1 != v0) goto label_0x5633d0;                          // 0x00563308: bne $v1, $v0, 0x5633d0
    /* nop */                                                   // 0x0056330c: nop 
    v1 = *(int8_t*)((s5) + 3);                                  // 0x00563310: lb $v1, 3($s5)
    v0 = 0x3e;                                                  // 0x00563314: addiu $v0, $zero, 0x3e
    if (v1 != v0) goto label_0x5633d0;                          // 0x00563318: bne $v1, $v0, 0x5633d0
    /* nop */                                                   // 0x0056331c: nop 
    a0 = sp + 0xa0;                                             // 0x00563320: addiu $a0, $sp, 0xa0
    func_0010ae00();  // 10ae00                                 // 0x00563324: jal 0x10ae00
    *(uint8_t*)(s3) = 0;                                        // 0x00563328: sb $zero, 0($s3)
    if (v0 == 0) goto label_0x56333c;                           // 0x0056332c: beqz $v0, 0x56333c
    /* nop */                                                   // 0x00563330: nop 
    func_001b5090();  // 1b5090                                 // 0x00563334: jal 0x1b5090
    a0 = sp + 0xa0;                                             // 0x00563338: addiu $a0, $sp, 0xa0
label_0x56333c:
    *(uint8_t*)((sp) + 0xa0) = 0;                               // 0x0056333c: sb $zero, 0xa0($sp)
    v0 = 0x33;                                                  // 0x00563340: addiu $v0, $zero, 0x33
    v1 = *(int8_t*)((s5) + 2);                                  // 0x00563344: lb $v1, 2($s5)
    if (v1 == v0) goto label_0x5633b8;                          // 0x00563348: beq $v1, $v0, 0x5633b8
    s3 = sp + 0xa0;                                             // 0x0056334c: addiu $s3, $sp, 0xa0
    v0 = 0x32;                                                  // 0x00563350: addiu $v0, $zero, 0x32
    if (v1 == v0) goto label_0x5633a8;                          // 0x00563354: beq $v1, $v0, 0x5633a8
    v0 = 0x8080 << 16;                                          // 0x00563358: lui $v0, 0x8080
    v0 = 0x31;                                                  // 0x0056335c: addiu $v0, $zero, 0x31
    if (v1 == v0) goto label_0x563394;                          // 0x00563360: beq $v1, $v0, 0x563394
    v0 = 0x8000 << 16;                                          // 0x00563364: lui $v0, 0x8000
    v0 = 0x30;                                                  // 0x00563368: addiu $v0, $zero, 0x30
    if (v1 == v0) goto label_0x563380;                          // 0x0056336c: beq $v1, $v0, 0x563380
    v0 = 0x8080 << 16;                                          // 0x00563370: lui $v0, 0x8080
    goto label_0x5633c8;                                        // 0x00563374: b 0x5633c8
    s5 = s5 + 4;                                                // 0x00563378: addiu $s5, $s5, 4
    v0 = 0x8080 << 16;                                          // 0x0056337c: lui $v0, 0x8080
label_0x563380:
    func_001b5050();  // 1b5050                                 // 0x00563380: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00563384: ori $a0, $v0, 0x8080
    goto label_0x5633c4;                                        // 0x00563388: b 0x5633c4
    /* nop */                                                   // 0x0056338c: nop 
    v0 = 0x8000 << 16;                                          // 0x00563390: lui $v0, 0x8000
label_0x563394:
    func_001b5050();  // 1b5050                                 // 0x00563394: jal 0x1b5050
    a0 = 0x80008080;  // v0 | 0x8080                            // 0x00563398: ori $a0, $v0, 0x8080
    goto label_0x5633c4;                                        // 0x0056339c: b 0x5633c4
    /* nop */                                                   // 0x005633a0: nop 
    v0 = 0x8080 << 16;                                          // 0x005633a4: lui $v0, 0x8080
label_0x5633a8:
    func_001b5050();  // 1b5050                                 // 0x005633a8: jal 0x1b5050
    a0 = 0x80808000;  // v0 | 0x8000                            // 0x005633ac: ori $a0, $v0, 0x8000
    goto label_0x5633c4;                                        // 0x005633b0: b 0x5633c4
    /* nop */                                                   // 0x005633b4: nop 
label_0x5633b8:
    v0 = 0x8060 << 16;                                          // 0x005633b8: lui $v0, 0x8060
    func_001b5050();  // 1b5050                                 // 0x005633bc: jal 0x1b5050
    a0 = 0x80604080;  // v0 | 0x4080                            // 0x005633c0: ori $a0, $v0, 0x4080
label_0x5633c4:
    s5 = s5 + 4;                                                // 0x005633c4: addiu $s5, $s5, 4
label_0x5633c8:
    goto label_0x5633ec;                                        // 0x005633c8: b 0x5633ec
    /* nop */                                                   // 0x005633cc: nop 
label_0x5633d0:
    *(uint8_t*)(s3) = a0;                                       // 0x005633d0: sb $a0, 0($s3)
    s5 = s5 + 1;                                                // 0x005633d4: addiu $s5, $s5, 1
    goto label_0x5633ec;                                        // 0x005633d8: b 0x5633ec
    s3 = s3 + 1;                                                // 0x005633dc: addiu $s3, $s3, 1
label_0x5633e0:
    *(uint8_t*)(s3) = a0;                                       // 0x005633e0: sb $a0, 0($s3)
    s5 = s5 + 1;                                                // 0x005633e4: addiu $s5, $s5, 1
    s3 = s3 + 1;                                                // 0x005633e8: addiu $s3, $s3, 1
label_0x5633ec:
    s4 = s4 + 1;                                                // 0x005633ec: addiu $s4, $s4, 1
label_0x5633f0:
    v0 = (s4 < fp) ? 1 : 0;                                     // 0x005633f0: slt $v0, $s4, $fp
label_0x5633f4:
    if (v0 != 0) goto label_0x56324c;                           // 0x005633f4: bnez $v0, 0x56324c
    /* nop */                                                   // 0x005633f8: nop 
    a0 = sp + 0xa0;                                             // 0x005633fc: addiu $a0, $sp, 0xa0
    func_0010ae00();  // 10ae00                                 // 0x00563400: jal 0x10ae00
    *(uint8_t*)(s3) = 0;                                        // 0x00563404: sb $zero, 0($s3)
    if (v0 == 0) goto label_0x563418;                           // 0x00563408: beqz $v0, 0x563418
    /* nop */                                                   // 0x0056340c: nop 
    func_001b5090();  // 1b5090                                 // 0x00563410: jal 0x1b5090
    a0 = sp + 0xa0;                                             // 0x00563414: addiu $a0, $sp, 0xa0
label_0x563418:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00563418: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0056341c: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00563420: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00563424: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00563428: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0056342c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00563430: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00563434: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00563438: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056343c: lq $s0, 0($sp)
    return;                                                     // 0x00563440: jr $ra
    sp = sp + 0x1a0;                                            // 0x00563444: addiu $sp, $sp, 0x1a0
}