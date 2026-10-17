void func_006081b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006081b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006081b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006081b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006081bc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006081c0: move $s1, $a0
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x006081c4: lhu $v0, 0x546($a0)
    v0 = v0 | 0x1f;                                             // 0x006081c8: ori $v0, $v0, 0x1f
    func_0063b190();  // 63b190                                 // 0x006081cc: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x006081d0: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x608234;                           // 0x006081d4: beqz $v0, 0x608234
    /* nop */                                                   // 0x006081d8: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006081dc: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x006081e0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x006081e4: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x006081e8: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006081ec: move $a0, $s1
    v1 = a1 & v1;                                               // 0x006081f0: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x006081f4: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006081f8: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006081fc: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00608200: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00608204: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00608208: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0060820c: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00608210: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00608214: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00608218: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060821c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00608220: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00608224: jal 0x55efb0
    a0 = s1;                                                    // 0x00608228: move $a0, $s1
    goto label_0x608440;                                        // 0x0060822c: b 0x608440
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00608230: ld $ra, 0x20($sp)
label_0x608234:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x00608234: lbu $a0, 0xa($s1)
    v1 = 0xff;                                                  // 0x00608238: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6083ec;                          // 0x0060823c: beq $a0, $v1, 0x6083ec
    v1 = 2;                                                     // 0x00608240: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6083c0;                          // 0x00608244: beq $a0, $v1, 0x6083c0
    /* nop */                                                   // 0x00608248: nop 
    v1 = 1;                                                     // 0x0060824c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x608294;                          // 0x00608250: beq $a0, $v1, 0x608294
    /* nop */                                                   // 0x00608254: nop 
    if (a0 == 0) goto label_0x608268;                           // 0x00608258: beqz $a0, 0x608268
    /* nop */                                                   // 0x0060825c: nop 
    goto label_0x60843c;                                        // 0x00608260: b 0x60843c
    /* nop */                                                   // 0x00608264: nop 
label_0x608268:
    v0 = 0x33;                                                  // 0x00608268: addiu $v0, $zero, 0x33
    a0 = s1;                                                    // 0x0060826c: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x00608270: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x00608274: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v1;                             // 0x00608278: sb $v1, 0xd14($s1)
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0060827c: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x00608280: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00608284: sb $v0, 0xa($s1)
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x00608288: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x0060828c: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x00608290: sw $zero, 0x4ec($s1)
label_0x608294:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x00608294: lbu $v1, 0xa($s1)
    v0 = 0x95;                                                  // 0x00608298: addiu $v0, $zero, 0x95
    v1 = v1 + 1;                                                // 0x0060829c: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006082a0: sb $v1, 0xa($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x006082a4: lbu $v1, 9($s1)
    if (v1 == v0) goto label_0x608368;                          // 0x006082a8: beq $v1, $v0, 0x608368
    v0 = 0x94;                                                  // 0x006082ac: addiu $v0, $zero, 0x94
    if (v1 == v0) goto label_0x608360;                          // 0x006082b0: beq $v1, $v0, 0x608360
    /* nop */                                                   // 0x006082b4: nop 
    v0 = 0x93;                                                  // 0x006082b8: addiu $v0, $zero, 0x93
    if (v1 == v0) goto label_0x60831c;                          // 0x006082bc: beq $v1, $v0, 0x60831c
    a0 = s1;                                                    // 0x006082c0: move $a0, $s1
    v0 = 0x92;                                                  // 0x006082c4: addiu $v0, $zero, 0x92
    if (v1 == v0) goto label_0x6082d8;                          // 0x006082c8: beq $v1, $v0, 0x6082d8
    a0 = s1;                                                    // 0x006082cc: move $a0, $s1
    goto label_0x608370;                                        // 0x006082d0: b 0x608370
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x006082d4: lbu $v1, 0xbb2($s1)
label_0x6082d8:
    a1 = 3;                                                     // 0x006082d8: addiu $a1, $zero, 3
    func_0056af30();  // 56af30                                 // 0x006082dc: jal 0x56af30
    s0 = 2;                                                     // 0x006082e0: daddiu $s0, $zero, 2
    func_001afb80();  // 1afb80                                 // 0x006082e4: jal 0x1afb80
    a0 = s1;                                                    // 0x006082e8: move $a0, $s1
    v1 = 1;                                                     // 0x006082ec: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x60836c;                          // 0x006082f0: bne $v0, $v1, 0x60836c
    /* nop */                                                   // 0x006082f4: nop 
    v1 = *(uint8_t*)((s1) + 0xab9);                             // 0x006082f8: lbu $v1, 0xab9($s1)
    v0 = 0x2c;                                                  // 0x006082fc: addiu $v0, $zero, 0x2c
    if (v1 == v0) goto label_0x60836c;                          // 0x00608300: beq $v1, $v0, 0x60836c
    a0 = 0x12;                                                  // 0x00608304: addiu $a0, $zero, 0x12
    a1 = 0;                                                     // 0x00608308: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0060830c: jal 0x34ecb0
    a2 = 0;                                                     // 0x00608310: move $a2, $zero
    goto label_0x60836c;                                        // 0x00608314: b 0x60836c
    /* nop */                                                   // 0x00608318: nop 
label_0x60831c:
    a1 = 3;                                                     // 0x0060831c: addiu $a1, $zero, 3
    func_0056af30();  // 56af30                                 // 0x00608320: jal 0x56af30
    s0 = 7;                                                     // 0x00608324: daddiu $s0, $zero, 7
    func_001afb80();  // 1afb80                                 // 0x00608328: jal 0x1afb80
    a0 = s1;                                                    // 0x0060832c: move $a0, $s1
    v1 = 1;                                                     // 0x00608330: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x60836c;                          // 0x00608334: bne $v0, $v1, 0x60836c
    /* nop */                                                   // 0x00608338: nop 
    v1 = *(uint8_t*)((s1) + 0xab9);                             // 0x0060833c: lbu $v1, 0xab9($s1)
    v0 = 0x2c;                                                  // 0x00608340: addiu $v0, $zero, 0x2c
    if (v1 == v0) goto label_0x60836c;                          // 0x00608344: beq $v1, $v0, 0x60836c
    a0 = 0x12;                                                  // 0x00608348: addiu $a0, $zero, 0x12
    a1 = 0;                                                     // 0x0060834c: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x00608350: jal 0x34ecb0
    a2 = 0;                                                     // 0x00608354: move $a2, $zero
    goto label_0x60836c;                                        // 0x00608358: b 0x60836c
    /* nop */                                                   // 0x0060835c: nop 
label_0x608360:
    goto label_0x60836c;                                        // 0x00608360: b 0x60836c
    s0 = 2;                                                     // 0x00608364: daddiu $s0, $zero, 2
label_0x608368:
    s0 = 7;                                                     // 0x00608368: daddiu $s0, $zero, 7
label_0x60836c:
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x0060836c: lbu $v1, 0xbb2($s1)
label_0x608370:
    v0 = 2;                                                     // 0x00608370: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x608384;                          // 0x00608374: bne $v1, $v0, 0x608384
    /* nop */                                                   // 0x00608378: nop 
    goto label_0x60838c;                                        // 0x0060837c: b 0x60838c
    v0 = v0 & 0xffff;                                           // 0x00608380: andi $v0, $v0, 0xffff
label_0x608384:
    v0 = 0;                                                     // 0x00608384: move $v0, $zero
    v0 = v0 & 0xffff;                                           // 0x00608388: andi $v0, $v0, 0xffff
label_0x60838c:
    v1 = 0x41a0 << 16;                                          // 0x0060838c: lui $v1, 0x41a0
    v0 = s0 + v0;                                               // 0x00608390: addu $v0, $s0, $v0
    a0 = s1;                                                    // 0x00608394: move $a0, $s1
    s0 = v0 & 0xffff;                                           // 0x00608398: andi $s0, $v0, 0xffff
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x0060839c: mtc1 $v1, $f13
    v0 = 0x72 << 16;                                            // 0x006083a0: lui $v0, 0x72
    v0 = 0x0071ddb0;  // v0 + -0x2250                           // 0x006083a4: addiu $v0, $v0, -0x2250
    v1 = s0 << 3;                                               // 0x006083a8: sll $v1, $s0, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006083ac: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x006083b0: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x006083b4: addu $a1, $v0, $v1
    goto label_0x60843c;                                        // 0x006083b8: b 0x60843c
    /* nop */                                                   // 0x006083bc: nop 
label_0x6083c0:
    v0 = 0x3f80 << 16;                                          // 0x006083c0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006083c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006083c8: jal 0x55eb00
    a0 = s1;                                                    // 0x006083cc: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x006083d0: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006083d4: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006083d8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60843c;                          // 0x006083dc: bne $a0, $v1, 0x60843c
    v1 = 0xff;                                                  // 0x006083e0: addiu $v1, $zero, 0xff
    goto label_0x60843c;                                        // 0x006083e4: b 0x60843c
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006083e8: sb $v1, 0xa($s1)
label_0x6083ec:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006083ec: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x006083f0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x006083f4: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x006083f8: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006083fc: move $a0, $s1
    v1 = a1 & v1;                                               // 0x00608400: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00608404: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00608408: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0060840c: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00608410: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00608414: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00608418: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0060841c: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00608420: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00608424: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00608428: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060842c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00608430: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00608434: jal 0x55efb0
    a0 = s1;                                                    // 0x00608438: move $a0, $s1
label_0x60843c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0060843c: ld $ra, 0x20($sp)
label_0x608440:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00608440: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00608444: lq $s0, 0($sp)
    return;                                                     // 0x00608448: jr $ra
    sp = sp + 0x30;                                             // 0x0060844c: addiu $sp, $sp, 0x30
}