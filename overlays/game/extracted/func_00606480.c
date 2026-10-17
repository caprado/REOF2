void func_00606480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00606480: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00606484: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00606488: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060648c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00606490: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00606494: move $s0, $a0
    v1 = v1 | 0x14;                                             // 0x00606498: ori $v1, $v1, 0x14
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060649c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x006064a0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006064a4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x6064d4;                           // 0x006064a8: beqz $v0, 0x6064d4
    v1 = 1;                                                     // 0x006064ac: addiu $v1, $zero, 1
    v0 = 0x74;                                                  // 0x006064b0: addiu $v0, $zero, 0x74
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006064b4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006064b8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006064bc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006064c0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006064c4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006064c8: sb $zero, 0xb($s0)
    goto label_0x6065fc;                                        // 0x006064cc: b 0x6065fc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006064d0: ld $ra, 0x10($sp)
label_0x6064d4:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006064d4: lbu $a0, 9($s0)
    v1 = 0x76;                                                  // 0x006064d8: addiu $v1, $zero, 0x76
    if (a0 == v1) goto label_0x60650c;                          // 0x006064dc: beq $a0, $v1, 0x60650c
    v1 = 0x75;                                                  // 0x006064e0: addiu $v1, $zero, 0x75
    if (a0 == v1) goto label_0x6064f4;                          // 0x006064e4: beq $a0, $v1, 0x6064f4
    /* nop */                                                   // 0x006064e8: nop 
    goto label_0x606524;                                        // 0x006064ec: b 0x606524
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006064f0: lbu $a0, 0xa($s0)
label_0x6064f4:
    func_00632da0();  // 632da0                                 // 0x006064f4: jal 0x632da0
    a0 = s0;                                                    // 0x006064f8: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006064fc: lh $v1, 0x92($s0)
    v1 = v1 - v0;                                               // 0x00606500: subu $v1, $v1, $v0
    goto label_0x606520;                                        // 0x00606504: b 0x606520
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00606508: sh $v1, 0x92($s0)
label_0x60650c:
    func_00632da0();  // 632da0                                 // 0x0060650c: jal 0x632da0
    a0 = s0;                                                    // 0x00606510: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00606514: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x00606518: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0060651c: sh $v1, 0x92($s0)
label_0x606520:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606520: lbu $a0, 0xa($s0)
label_0x606524:
    v1 = 1;                                                     // 0x00606524: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6065e8;                          // 0x00606528: beq $a0, $v1, 0x6065e8
    /* nop */                                                   // 0x0060652c: nop 
    if (a0 == 0) goto label_0x606540;                           // 0x00606530: beqz $a0, 0x606540
    /* nop */                                                   // 0x00606534: nop 
    goto label_0x6065f8;                                        // 0x00606538: b 0x6065f8
    /* nop */                                                   // 0x0060653c: nop 
label_0x606540:
    v0 = 0x2d;                                                  // 0x00606540: addiu $v0, $zero, 0x2d
    a0 = s0;                                                    // 0x00606544: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00606548: sb $v0, 0x54b($s0)
    func_0063b170();  // 63b170                                 // 0x0060654c: jal 0x63b170
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00606550: sb $v1, 0xd14($s0)
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606554: lbu $a0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00606558: mtc1 $zero, $f12
    v1 = 0x2de;                                                 // 0x0060655c: addiu $v1, $zero, 0x2de
    a0 = a0 + 1;                                                // 0x00606560: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x00606564: sb $a0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00606568: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060656c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00606570: sw $zero, 0x4ec($s0)
    a0 = *(int16_t*)((s0) + 0x520);                             // 0x00606574: lh $a0, 0x520($s0)
    if (a0 == v1) goto label_0x6065f8;                          // 0x00606578: beq $a0, $v1, 0x6065f8
    /* nop */                                                   // 0x0060657c: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00606580: lbu $v1, 9($s0)
    v0 = 0x76;                                                  // 0x00606584: addiu $v0, $zero, 0x76
    if (v1 == v0) goto label_0x6065c0;                          // 0x00606588: beq $v1, $v0, 0x6065c0
    v0 = 0x41a0 << 16;                                          // 0x0060658c: lui $v0, 0x41a0
    v0 = 0x75;                                                  // 0x00606590: addiu $v0, $zero, 0x75
    if (v1 == v0) goto label_0x6065a4;                          // 0x00606594: beq $v1, $v0, 0x6065a4
    v0 = 0x41a0 << 16;                                          // 0x00606598: lui $v0, 0x41a0
    goto label_0x6065d8;                                        // 0x0060659c: b 0x6065d8
    a0 = s0;                                                    // 0x006065a0: move $a0, $s0
label_0x6065a4:
    a1 = 0x72 << 16;                                            // 0x006065a4: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006065a8: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006065ac: move $a0, $s0
    func_005a4ff0();  // 5a4ff0                                 // 0x006065b0: jal 0x5a4ff0
    a1 = 0x0071dcc8;  // a1 + -0x2338                           // 0x006065b4: addiu $a1, $a1, -0x2338
    goto label_0x6065d4;                                        // 0x006065b8: b 0x6065d4
    /* nop */                                                   // 0x006065bc: nop 
label_0x6065c0:
    a1 = 0x72 << 16;                                            // 0x006065c0: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006065c4: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006065c8: move $a0, $s0
    func_005a4ff0();  // 5a4ff0                                 // 0x006065cc: jal 0x5a4ff0
    a1 = 0x0071dcc8;  // a1 + -0x2338                           // 0x006065d0: addiu $a1, $a1, -0x2338
label_0x6065d4:
    a0 = s0;                                                    // 0x006065d4: move $a0, $s0
label_0x6065d8:
    func_0055efb0();  // 55efb0                                 // 0x006065d8: jal 0x55efb0
    /* nop */                                                   // 0x006065dc: nop 
    goto label_0x6065f8;                                        // 0x006065e0: b 0x6065f8
    /* nop */                                                   // 0x006065e4: nop 
label_0x6065e8:
    v0 = 0x3f80 << 16;                                          // 0x006065e8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006065ec: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006065f0: jal 0x55eb00
    a0 = s0;                                                    // 0x006065f4: move $a0, $s0
label_0x6065f8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006065f8: ld $ra, 0x10($sp)
label_0x6065fc:
    s0 = *(vec128_t*)(sp);                                      // 0x006065fc: lq $s0, 0($sp)
    return;                                                     // 0x00606600: jr $ra
    sp = sp + 0x20;                                             // 0x00606604: addiu $sp, $sp, 0x20
}