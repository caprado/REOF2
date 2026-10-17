void func_0062b330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062b330: addiu $sp, $sp, -0x20
    t2 = 1;                                                     // 0x0062b334: addiu $t2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062b338: sd $ra, 0x10($sp)
    a1 = 0xff;                                                  // 0x0062b33c: addiu $a1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0062b340: sq $s0, 0($sp)
    v1 = 0x16;                                                  // 0x0062b344: addiu $v1, $zero, 0x16
    *(uint8_t*)((a0) + 0xbbd) = t2;                             // 0x0062b348: sb $t2, 0xbbd($a0)
    a2 = *(uint16_t*)((a0) + 0x546);                            // 0x0062b34c: lhu $a2, 0x546($a0)
    a2 = a2 | 5;                                                // 0x0062b350: ori $a2, $a2, 5
    *(uint16_t*)((a0) + 0x546) = a2;                            // 0x0062b354: sh $a2, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0062b358: sb $a1, 0x32($a0)
    t1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062b35c: lbu $t1, 0xa($a0)
    if (t1 == v1) goto label_0x62b5ac;                          // 0x0062b360: beq $t1, $v1, 0x62b5ac
    s0 = a0;                                                    // 0x0062b364: move $s0, $a0
    v1 = 0x15;                                                  // 0x0062b368: addiu $v1, $zero, 0x15
    if (t1 == v1) goto label_0x62b590;                          // 0x0062b36c: beq $t1, $v1, 0x62b590
    v1 = 0x14;                                                  // 0x0062b370: addiu $v1, $zero, 0x14
    if (t1 == v1) goto label_0x62b574;                          // 0x0062b374: beq $t1, $v1, 0x62b574
    /* nop */                                                   // 0x0062b378: nop 
    v1 = 0xc;                                                   // 0x0062b37c: addiu $v1, $zero, 0xc
    if (t1 == v1) goto label_0x62b558;                          // 0x0062b380: beq $t1, $v1, 0x62b558
    t0 = 0xb;                                                   // 0x0062b384: addiu $t0, $zero, 0xb
    if (t1 == t0) goto label_0x62b53c;                          // 0x0062b388: beq $t1, $t0, 0x62b53c
    a1 = 0xa;                                                   // 0x0062b38c: addiu $a1, $zero, 0xa
    if (t1 == a1) goto label_0x62b520;                          // 0x0062b390: beq $t1, $a1, 0x62b520
    a3 = 5;                                                     // 0x0062b394: addiu $a3, $zero, 5
    if (t1 == a3) goto label_0x62b48c;                          // 0x0062b398: beq $t1, $a3, 0x62b48c
    a2 = 4;                                                     // 0x0062b39c: addiu $a2, $zero, 4
    if (t1 == a2) goto label_0x62b408;                          // 0x0062b3a0: beq $t1, $a2, 0x62b408
    v1 = 2;                                                     // 0x0062b3a4: addiu $v1, $zero, 2
    if (t1 == v1) goto label_0x62b3f4;                          // 0x0062b3a8: beq $t1, $v1, 0x62b3f4
    /* nop */                                                   // 0x0062b3ac: nop 
    if (t1 == t2) goto label_0x62b3dc;                          // 0x0062b3b0: beq $t1, $t2, 0x62b3dc
    /* nop */                                                   // 0x0062b3b4: nop 
    if (t1 == 0) goto label_0x62b3c8;                           // 0x0062b3b8: beqz $t1, 0x62b3c8
    /* nop */                                                   // 0x0062b3bc: nop 
    goto label_0x62b5c4;                                        // 0x0062b3c0: b 0x62b5c4
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0062b3c4: lwc1 $f0, 0x38($s0)
label_0x62b3c8:
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x0062b3c8: sb $a2, 0xa($s0)
    func_00630a40();  // 630a40                                 // 0x0062b3cc: jal 0x630a40
    *(uint8_t*)((s0) + 0xc9e) = t2;                             // 0x0062b3d0: sb $t2, 0xc9e($s0)
    goto label_0x62b5c0;                                        // 0x0062b3d4: b 0x62b5c0
    /* nop */                                                   // 0x0062b3d8: nop 
label_0x62b3dc:
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x0062b3dc: sb $a2, 0xa($s0)
    a1 = t0;                                                    // 0x0062b3e0: move $a1, $t0
    func_00630a40();  // 630a40                                 // 0x0062b3e4: jal 0x630a40
    *(uint8_t*)((s0) + 0xc9e) = t2;                             // 0x0062b3e8: sb $t2, 0xc9e($s0)
    goto label_0x62b5c0;                                        // 0x0062b3ec: b 0x62b5c0
    /* nop */                                                   // 0x0062b3f0: nop 
label_0x62b3f4:
    *(uint8_t*)((s0) + 0xa) = a3;                               // 0x0062b3f4: sb $a3, 0xa($s0)
    func_00630a40();  // 630a40                                 // 0x0062b3f8: jal 0x630a40
    *(uint8_t*)((s0) + 0xc9e) = t2;                             // 0x0062b3fc: sb $t2, 0xc9e($s0)
    goto label_0x62b5c0;                                        // 0x0062b400: b 0x62b5c0
    /* nop */                                                   // 0x0062b404: nop 
label_0x62b408:
    v0 = 0x3f80 << 16;                                          // 0x0062b408: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062b40c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062b410: jal 0x55eb00
    /* nop */                                                   // 0x0062b414: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062b418: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062b41c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62b5c0;                           // 0x0062b420: blez $v1, 0x62b5c0
    v1 = 1;                                                     // 0x0062b424: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x0062b428: sb $v1, 0xc9e($s0)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x0062b42c: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x0062b430: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0062b434: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x0062b438: sb $v0, 0xbfd($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0062b43c: lbu $v0, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0062b440: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062b444: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0062b448: sb $zero, 0xb($s0)
    a1 = *(int8_t*)((s0) + 9);                                  // 0x0062b44c: lb $a1, 9($s0)
    func_00630c60();  // 630c60                                 // 0x0062b450: jal 0x630c60
    a0 = s0;                                                    // 0x0062b454: move $a0, $s0
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x0062b458: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x0062b45c: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x0062b460: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x0062b464: addiu $a1, $s0, 0xd18
    a0 = s0 + 0x4e4;                                            // 0x0062b468: addiu $a0, $s0, 0x4e4
    a1 = 0;                                                     // 0x0062b46c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0062b470: jal 0x107c70
    a2 = 0xc;                                                   // 0x0062b474: addiu $a2, $zero, 0xc
    func_00630870();  // 630870                                 // 0x0062b478: jal 0x630870
    a0 = s0;                                                    // 0x0062b47c: move $a0, $s0
    v1 = 7;                                                     // 0x0062b480: addiu $v1, $zero, 7
    goto label_0x62b5c0;                                        // 0x0062b484: b 0x62b5c0
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0062b488: sb $v1, 0xc54($s0)
label_0x62b48c:
    v0 = 0x3f80 << 16;                                          // 0x0062b48c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062b490: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062b494: jal 0x55eb00
    /* nop */                                                   // 0x0062b498: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062b49c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062b4a0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62b5c0;                           // 0x0062b4a4: blez $v1, 0x62b5c0
    v1 = 1;                                                     // 0x0062b4a8: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x0062b4ac: sb $v1, 0xc9e($s0)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x0062b4b0: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x0062b4b4: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0062b4b8: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x0062b4bc: sb $v0, 0xbfd($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0062b4c0: lbu $v0, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0062b4c4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062b4c8: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0062b4cc: sb $zero, 0xb($s0)
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0062b4d0: lbu $v0, 0xbbb($s0)
    if (v0 != v1) goto label_0x62b4e4;                          // 0x0062b4d4: bne $v0, $v1, 0x62b4e4
    /* nop */                                                   // 0x0062b4d8: nop 
    goto label_0x62b4e8;                                        // 0x0062b4dc: b 0x62b4e8
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0062b4e0: sb $zero, 0xbbb($s0)
label_0x62b4e4:
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x0062b4e4: sb $v1, 0xbbb($s0)
label_0x62b4e8:
    a1 = *(int8_t*)((s0) + 9);                                  // 0x0062b4e8: lb $a1, 9($s0)
    func_00630c60();  // 630c60                                 // 0x0062b4ec: jal 0x630c60
    a0 = s0;                                                    // 0x0062b4f0: move $a0, $s0
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x0062b4f4: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x0062b4f8: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x0062b4fc: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x0062b500: addiu $a1, $s0, 0xd18
    a0 = s0 + 0x4e4;                                            // 0x0062b504: addiu $a0, $s0, 0x4e4
    a1 = 0;                                                     // 0x0062b508: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0062b50c: jal 0x107c70
    a2 = 0xc;                                                   // 0x0062b510: addiu $a2, $zero, 0xc
    v1 = 7;                                                     // 0x0062b514: addiu $v1, $zero, 7
    goto label_0x62b5c0;                                        // 0x0062b518: b 0x62b5c0
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0062b51c: sb $v1, 0xc54($s0)
label_0x62b520:
    v0 = 4;                                                     // 0x0062b520: addiu $v0, $zero, 4
    a1 = 0xd;                                                   // 0x0062b524: addiu $a1, $zero, 0xd
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062b528: sb $v0, 0xa($s0)
    func_00630a40();  // 630a40                                 // 0x0062b52c: jal 0x630a40
    *(uint8_t*)((s0) + 0xc9e) = t2;                             // 0x0062b530: sb $t2, 0xc9e($s0)
    goto label_0x62b5c0;                                        // 0x0062b534: b 0x62b5c0
    /* nop */                                                   // 0x0062b538: nop 
label_0x62b53c:
    v0 = 4;                                                     // 0x0062b53c: addiu $v0, $zero, 4
    a1 = 0xf;                                                   // 0x0062b540: addiu $a1, $zero, 0xf
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062b544: sb $v0, 0xa($s0)
    func_00630a40();  // 630a40                                 // 0x0062b548: jal 0x630a40
    *(uint8_t*)((s0) + 0xc9e) = t2;                             // 0x0062b54c: sb $t2, 0xc9e($s0)
    goto label_0x62b5c0;                                        // 0x0062b550: b 0x62b5c0
    /* nop */                                                   // 0x0062b554: nop 
label_0x62b558:
    v0 = 5;                                                     // 0x0062b558: addiu $v0, $zero, 5
    a1 = 0xd;                                                   // 0x0062b55c: addiu $a1, $zero, 0xd
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062b560: sb $v0, 0xa($s0)
    func_00630a40();  // 630a40                                 // 0x0062b564: jal 0x630a40
    *(uint8_t*)((s0) + 0xc9e) = t2;                             // 0x0062b568: sb $t2, 0xc9e($s0)
    goto label_0x62b5c0;                                        // 0x0062b56c: b 0x62b5c0
    /* nop */                                                   // 0x0062b570: nop 
label_0x62b574:
    v0 = 4;                                                     // 0x0062b574: addiu $v0, $zero, 4
    a1 = 0xc;                                                   // 0x0062b578: addiu $a1, $zero, 0xc
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062b57c: sb $v0, 0xa($s0)
    func_00630a40();  // 630a40                                 // 0x0062b580: jal 0x630a40
    *(uint8_t*)((s0) + 0xc9e) = t2;                             // 0x0062b584: sb $t2, 0xc9e($s0)
    goto label_0x62b5c0;                                        // 0x0062b588: b 0x62b5c0
    /* nop */                                                   // 0x0062b58c: nop 
label_0x62b590:
    v0 = 4;                                                     // 0x0062b590: addiu $v0, $zero, 4
    a1 = 0xe;                                                   // 0x0062b594: addiu $a1, $zero, 0xe
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062b598: sb $v0, 0xa($s0)
    func_00630a40();  // 630a40                                 // 0x0062b59c: jal 0x630a40
    *(uint8_t*)((s0) + 0xc9e) = t2;                             // 0x0062b5a0: sb $t2, 0xc9e($s0)
    goto label_0x62b5c0;                                        // 0x0062b5a4: b 0x62b5c0
    /* nop */                                                   // 0x0062b5a8: nop 
label_0x62b5ac:
    v0 = 5;                                                     // 0x0062b5ac: addiu $v0, $zero, 5
    a1 = 0xc;                                                   // 0x0062b5b0: addiu $a1, $zero, 0xc
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062b5b4: sb $v0, 0xa($s0)
    func_00630a40();  // 630a40                                 // 0x0062b5b8: jal 0x630a40
    *(uint8_t*)((s0) + 0xc9e) = t2;                             // 0x0062b5bc: sb $t2, 0xc9e($s0)
label_0x62b5c0:
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0062b5c0: lwc1 $f0, 0x38($s0)
label_0x62b5c4:
    *(float*)((s0) + 0x80) = FPU_F0;  // Store float            // 0x0062b5c4: swc1 $f0, 0x80($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0062b5c8: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x84) = FPU_F0;  // Store float            // 0x0062b5cc: swc1 $f0, 0x84($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0062b5d0: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x88) = FPU_F0;  // Store float            // 0x0062b5d4: swc1 $f0, 0x88($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062b5d8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062b5dc: lq $s0, 0($sp)
    return;                                                     // 0x0062b5e0: jr $ra
    sp = sp + 0x20;                                             // 0x0062b5e4: addiu $sp, $sp, 0x20
}