void func_0060a420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060a420: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0060a424: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060a428: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060a42c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0060a430: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0060a434: move $s0, $a0
    v1 = v1 | 0xc;                                              // 0x0060a438: ori $v1, $v1, 0xc
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060a43c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0060a440: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060a444: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x60a4bc;                           // 0x0060a448: beqz $v0, 0x60a4bc
    /* nop */                                                   // 0x0060a44c: nop 
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060a450: lw $a2, 0xbb8($s0)
    v0 = 0xdfff << 16;                                          // 0x0060a454: lui $v0, 0xdfff
    a1 = 0xdfffffff;  // v0 | 0xffff                            // 0x0060a458: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x0060a45c: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0060a460: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060a464: move $a0, $s0
    a1 = a2 & a1;                                               // 0x0060a468: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0060a46c: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060a470: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060a474: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0060a478: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060a47c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060a480: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060a484: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060a488: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060a48c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060a490: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060a494: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060a498: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060a49c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060a4a0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060a4a4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060a4a8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060a4ac: jal 0x55efb0
    a0 = s0;                                                    // 0x0060a4b0: move $a0, $s0
    goto label_0x60a644;                                        // 0x0060a4b4: b 0x60a644
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060a4b8: ld $ra, 0x10($sp)
label_0x60a4bc:
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060a4bc: lbu $a0, 0xcc0($s0)
    v1 = 0x39 << 16;                                            // 0x0060a4c0: lui $v1, 0x39
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x0060a4c4: addiu $v1, $v1, 0x6e10
    a0 = a0 << 6;                                               // 0x0060a4c8: sll $a0, $a0, 6
    v1 = v1 + a0;                                               // 0x0060a4cc: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x0060a4d0: lb $v1, 0($v1)
    if (v1 == 0) goto label_0x60a50c;                           // 0x0060a4d4: beqz $v1, 0x60a50c
    v1 = 0x39 << 16;                                            // 0x0060a4d8: lui $v1, 0x39
    v1 = 0x00396e30;  // v1 + 0x6e30                            // 0x0060a4dc: addiu $v1, $v1, 0x6e30
    v1 = v1 + a0;                                               // 0x0060a4e0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0060a4e4: lw $v1, 0($v1)
    v1 = v1 & 1;                                                // 0x0060a4e8: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x60a50c;                           // 0x0060a4ec: beqz $v1, 0x60a50c
    /* nop */                                                   // 0x0060a4f0: nop 
    v1 = 0x39 << 16;                                            // 0x0060a4f4: lui $v1, 0x39
    v1 = 0x00396e3c;  // v1 + 0x6e3c                            // 0x0060a4f8: addiu $v1, $v1, 0x6e3c
    v1 = v1 + a0;                                               // 0x0060a4fc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0060a500: lw $v1, 0($v1)
    if (v1 != 0) goto label_0x60a574;                           // 0x0060a504: bnez $v1, 0x60a574
    /* nop */                                                   // 0x0060a508: nop 
label_0x60a50c:
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060a50c: lw $a2, 0xbb8($s0)
    v0 = 0xdfff << 16;                                          // 0x0060a510: lui $v0, 0xdfff
    a1 = 0xdfffffff;  // v0 | 0xffff                            // 0x0060a514: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x0060a518: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0060a51c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060a520: move $a0, $s0
    a1 = a2 & a1;                                               // 0x0060a524: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0060a528: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060a52c: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060a530: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0060a534: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060a538: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060a53c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060a540: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060a544: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060a548: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060a54c: sb $zero, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060a550: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060a554: move $a0, $s0
    a1 = 0x2050;                                                // 0x0060a558: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x0060a55c: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x0060a560: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0060a564: jal 0x55efb0
    a0 = s0;                                                    // 0x0060a568: move $a0, $s0
    goto label_0x60a640;                                        // 0x0060a56c: b 0x60a640
    /* nop */                                                   // 0x0060a570: nop 
label_0x60a574:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060a574: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x0060a578: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x60a640;                          // 0x0060a57c: beq $a0, $v1, 0x60a640
    v1 = 2;                                                     // 0x0060a580: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60a614;                          // 0x0060a584: beq $a0, $v1, 0x60a614
    /* nop */                                                   // 0x0060a588: nop 
    v1 = 1;                                                     // 0x0060a58c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60a5d4;                          // 0x0060a590: beq $a0, $v1, 0x60a5d4
    /* nop */                                                   // 0x0060a594: nop 
    if (a0 == 0) goto label_0x60a5a8;                           // 0x0060a598: beqz $a0, 0x60a5a8
    /* nop */                                                   // 0x0060a59c: nop 
    goto label_0x60a640;                                        // 0x0060a5a0: b 0x60a640
    /* nop */                                                   // 0x0060a5a4: nop 
label_0x60a5a8:
    v0 = 8;                                                     // 0x0060a5a8: addiu $v0, $zero, 8
    a0 = s0;                                                    // 0x0060a5ac: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060a5b0: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060a5b4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060a5b8: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060a5bc: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0060a5c0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060a5c4: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060a5c8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060a5cc: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060a5d0: sw $zero, 0x4ec($s0)
label_0x60a5d4:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060a5d4: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060a5d8: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060a5dc: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0060a5e0: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060a5e4: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0060a5e8: lui $v0, 0x41a0
    a1 = 0x72 << 16;                                            // 0x0060a5ec: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060a5f0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060a5f4: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060a5f8: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0060a5fc: jal 0x5a4ff0
    a1 = 0x0071de98;  // a1 + -0x2168                           // 0x0060a600: addiu $a1, $a1, -0x2168
    func_0055efb0();  // 55efb0                                 // 0x0060a604: jal 0x55efb0
    a0 = s0;                                                    // 0x0060a608: move $a0, $s0
    goto label_0x60a640;                                        // 0x0060a60c: b 0x60a640
    /* nop */                                                   // 0x0060a610: nop 
label_0x60a614:
    v0 = 0x3f80 << 16;                                          // 0x0060a614: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060a618: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060a61c: jal 0x55eb00
    a0 = s0;                                                    // 0x0060a620: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0060a624: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0060a628: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x60a640;                           // 0x0060a62c: blez $v1, 0x60a640
    /* nop */                                                   // 0x0060a630: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060a634: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060a638: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060a63c: sb $v1, 0xa($s0)
label_0x60a640:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060a640: ld $ra, 0x10($sp)
label_0x60a644:
    s0 = *(vec128_t*)(sp);                                      // 0x0060a644: lq $s0, 0($sp)
    return;                                                     // 0x0060a648: jr $ra
    sp = sp + 0x20;                                             // 0x0060a64c: addiu $sp, $sp, 0x20
}