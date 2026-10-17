void func_00649310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00649310: addiu $sp, $sp, -0x50
    v1 = 0x39 << 16;                                            // 0x00649314: lui $v1, 0x39
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00649318: sd $ra, 0x40($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0064931c: addiu $v1, $v1, 0x7b40
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00649320: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00649324: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00649328: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0064932c: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00649330: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xc8c);                             // 0x00649334: lbu $a2, 0xc8c($a0)
    v0 = *(int32_t*)((a0) + 0xbbc);                             // 0x00649338: lw $v0, 0xbbc($a0)
    s1 = *(uint8_t*)((a0) + 0xbb2);                             // 0x0064933c: lbu $s1, 0xbb2($a0)
    a1 = a2 << 4;                                               // 0x00649340: sll $a1, $a2, 4
    v0 = v0 | 0x100;                                            // 0x00649344: ori $v0, $v0, 0x100
    a1 = a1 - a2;                                               // 0x00649348: subu $a1, $a1, $a2
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x0064934c: sw $v0, 0xbbc($a0)
    v0 = a1 << 2;                                               // 0x00649350: sll $v0, $a1, 2
    func_0063b190();  // 63b190                                 // 0x00649354: jal 0x63b190
    s0 = v1 + v0;                                               // 0x00649358: addu $s0, $v1, $v0
    if (v0 == 0) goto label_0x6493bc;                           // 0x0064935c: beqz $v0, 0x6493bc
    /* nop */                                                   // 0x00649360: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x00649364: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x00649368: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0064936c: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x00649370: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x00649374: move $a0, $s2
    v1 = a1 & v1;                                               // 0x00649378: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0064937c: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x00649380: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00649384: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00649388: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064938c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x00649390: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x00649394: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00649398: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064939c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006493a0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006493a4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006493a8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006493ac: jal 0x55efb0
    a0 = s2;                                                    // 0x006493b0: move $a0, $s2
    goto label_0x64a880;                                        // 0x006493b4: b 0x64a880
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006493b8: ld $ra, 0x40($sp)
label_0x6493bc:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x006493bc: lbu $v1, 0xa($s2)
    a0 = 7;                                                     // 0x006493c0: addiu $a0, $zero, 7
    if (v1 == a0) goto label_0x64a7bc;                          // 0x006493c4: beq $v1, $a0, 0x64a7bc
    a0 = 6;                                                     // 0x006493c8: addiu $a0, $zero, 6
    if (v1 == a0) goto label_0x64a798;                          // 0x006493cc: beq $v1, $a0, 0x64a798
    /* nop */                                                   // 0x006493d0: nop 
    a0 = 5;                                                     // 0x006493d4: addiu $a0, $zero, 5
    if (v1 == a0) goto label_0x64a714;                          // 0x006493d8: beq $v1, $a0, 0x64a714
    a0 = 0x8f;                                                  // 0x006493dc: addiu $a0, $zero, 0x8f
    if (v1 == a0) goto label_0x64a6f0;                          // 0x006493e0: beq $v1, $a0, 0x64a6f0
    a2 = 0x8e;                                                  // 0x006493e4: addiu $a2, $zero, 0x8e
    if (v1 == a2) goto label_0x64a5cc;                          // 0x006493e8: beq $v1, $a2, 0x64a5cc
    a0 = 0x8d;                                                  // 0x006493ec: addiu $a0, $zero, 0x8d
    if (v1 == a0) goto label_0x64a4d4;                          // 0x006493f0: beq $v1, $a0, 0x64a4d4
    /* nop */                                                   // 0x006493f4: nop 
    a0 = 0x8c;                                                  // 0x006493f8: addiu $a0, $zero, 0x8c
    if (v1 == a0) goto label_0x64a3a0;                          // 0x006493fc: beq $v1, $a0, 0x64a3a0
    a0 = 0x78;                                                  // 0x00649400: addiu $a0, $zero, 0x78
    if (v1 == a0) goto label_0x64a34c;                          // 0x00649404: beq $v1, $a0, 0x64a34c
    /* nop */                                                   // 0x00649408: nop 
    a0 = 0x6f;                                                  // 0x0064940c: addiu $a0, $zero, 0x6f
    if (v1 == a0) goto label_0x64a294;                          // 0x00649410: beq $v1, $a0, 0x64a294
    at = 0x49 << 16;                                            // 0x00649414: lui $at, 0x49
    a0 = 0x6e;                                                  // 0x00649418: addiu $a0, $zero, 0x6e
    if (v1 == a0) goto label_0x64a244;                          // 0x0064941c: beq $v1, $a0, 0x64a244
    a0 = 0x5a;                                                  // 0x00649420: addiu $a0, $zero, 0x5a
    if (v1 == a0) goto label_0x64a1f0;                          // 0x00649424: beq $v1, $a0, 0x64a1f0
    /* nop */                                                   // 0x00649428: nop 
    a0 = 0x57;                                                  // 0x0064942c: addiu $a0, $zero, 0x57
    if (v1 == a0) goto label_0x64a1cc;                          // 0x00649430: beq $v1, $a0, 0x64a1cc
    a2 = 0x56;                                                  // 0x00649434: addiu $a2, $zero, 0x56
    if (v1 == a2) goto label_0x64a180;                          // 0x00649438: beq $v1, $a2, 0x64a180
    a0 = 0x55;                                                  // 0x0064943c: addiu $a0, $zero, 0x55
    if (v1 == a0) goto label_0x64a088;                          // 0x00649440: beq $v1, $a0, 0x64a088
    /* nop */                                                   // 0x00649444: nop 
    a0 = 0x54;                                                  // 0x00649448: addiu $a0, $zero, 0x54
    if (v1 == a0) goto label_0x64a038;                          // 0x0064944c: beq $v1, $a0, 0x64a038
    a0 = 0x53;                                                  // 0x00649450: addiu $a0, $zero, 0x53
    if (v1 == a0) goto label_0x64a014;                          // 0x00649454: beq $v1, $a0, 0x64a014
    /* nop */                                                   // 0x00649458: nop 
    a0 = 0x52;                                                  // 0x0064945c: addiu $a0, $zero, 0x52
    if (v1 == a0) goto label_0x649fc8;                          // 0x00649460: beq $v1, $a0, 0x649fc8
    a0 = 0x51;                                                  // 0x00649464: addiu $a0, $zero, 0x51
    if (v1 == a0) goto label_0x649fa4;                          // 0x00649468: beq $v1, $a0, 0x649fa4
    /* nop */                                                   // 0x0064946c: nop 
    a0 = 0x50;                                                  // 0x00649470: addiu $a0, $zero, 0x50
    if (v1 == a0) goto label_0x649f58;                          // 0x00649474: beq $v1, $a0, 0x649f58
    a0 = 0x43;                                                  // 0x00649478: addiu $a0, $zero, 0x43
    if (v1 == a0) goto label_0x649f34;                          // 0x0064947c: beq $v1, $a0, 0x649f34
    /* nop */                                                   // 0x00649480: nop 
    a0 = 0x42;                                                  // 0x00649484: addiu $a0, $zero, 0x42
    if (v1 == a0) goto label_0x649ee8;                          // 0x00649488: beq $v1, $a0, 0x649ee8
    a0 = 0x41;                                                  // 0x0064948c: addiu $a0, $zero, 0x41
    if (v1 == a0) goto label_0x649ec4;                          // 0x00649490: beq $v1, $a0, 0x649ec4
    /* nop */                                                   // 0x00649494: nop 
    a0 = 0x40;                                                  // 0x00649498: addiu $a0, $zero, 0x40
    if (v1 == a0) goto label_0x649e78;                          // 0x0064949c: beq $v1, $a0, 0x649e78
    a3 = 0x3f;                                                  // 0x006494a0: addiu $a3, $zero, 0x3f
    if (v1 == a3) goto label_0x649e54;                          // 0x006494a4: beq $v1, $a3, 0x649e54
    a1 = 0x3e;                                                  // 0x006494a8: addiu $a1, $zero, 0x3e
    if (v1 == a1) goto label_0x649e08;                          // 0x006494ac: beq $v1, $a1, 0x649e08
    a0 = 0x3d;                                                  // 0x006494b0: addiu $a0, $zero, 0x3d
    if (v1 == a0) goto label_0x649de4;                          // 0x006494b4: beq $v1, $a0, 0x649de4
    /* nop */                                                   // 0x006494b8: nop 
    a0 = 0x3c;                                                  // 0x006494bc: addiu $a0, $zero, 0x3c
    if (v1 == a0) goto label_0x649d74;                          // 0x006494c0: beq $v1, $a0, 0x649d74
    a0 = 0x34;                                                  // 0x006494c4: addiu $a0, $zero, 0x34
    if (v1 == a0) goto label_0x649d20;                          // 0x006494c8: beq $v1, $a0, 0x649d20
    /* nop */                                                   // 0x006494cc: nop 
    a0 = 0x32;                                                  // 0x006494d0: addiu $a0, $zero, 0x32
    if (v1 == a0) goto label_0x649ccc;                          // 0x006494d4: beq $v1, $a0, 0x649ccc
    a0 = 0x2d;                                                  // 0x006494d8: addiu $a0, $zero, 0x2d
    if (v1 == a0) goto label_0x649ca8;                          // 0x006494dc: beq $v1, $a0, 0x649ca8
    a2 = 0x2c;                                                  // 0x006494e0: addiu $a2, $zero, 0x2c
    if (v1 == a2) goto label_0x649c5c;                          // 0x006494e4: beq $v1, $a2, 0x649c5c
    a0 = 0x2b;                                                  // 0x006494e8: addiu $a0, $zero, 0x2b
    if (v1 == a0) goto label_0x649a40;                          // 0x006494ec: beq $v1, $a0, 0x649a40
    /* nop */                                                   // 0x006494f0: nop 
    a0 = 0x2a;                                                  // 0x006494f4: addiu $a0, $zero, 0x2a
    if (v1 == a0) goto label_0x6499f0;                          // 0x006494f8: beq $v1, $a0, 0x6499f0
    a0 = 0x29;                                                  // 0x006494fc: addiu $a0, $zero, 0x29
    if (v1 == a0) goto label_0x6499cc;                          // 0x00649500: beq $v1, $a0, 0x6499cc
    /* nop */                                                   // 0x00649504: nop 
    a0 = 0x28;                                                  // 0x00649508: addiu $a0, $zero, 0x28
    if (v1 == a0) goto label_0x649980;                          // 0x0064950c: beq $v1, $a0, 0x649980
    a0 = 0x19;                                                  // 0x00649510: addiu $a0, $zero, 0x19
    if (v1 == a0) goto label_0x64995c;                          // 0x00649514: beq $v1, $a0, 0x64995c
    /* nop */                                                   // 0x00649518: nop 
    a0 = 0x18;                                                  // 0x0064951c: addiu $a0, $zero, 0x18
    if (v1 == a0) goto label_0x649910;                          // 0x00649520: beq $v1, $a0, 0x649910
    a0 = 0x17;                                                  // 0x00649524: addiu $a0, $zero, 0x17
    if (v1 == a0) goto label_0x64989c;                          // 0x00649528: beq $v1, $a0, 0x64989c
    /* nop */                                                   // 0x0064952c: nop 
    a0 = 0x16;                                                  // 0x00649530: addiu $a0, $zero, 0x16
    if (v1 == a0) goto label_0x649850;                          // 0x00649534: beq $v1, $a0, 0x649850
    a0 = 0x15;                                                  // 0x00649538: addiu $a0, $zero, 0x15
    if (v1 == a0) goto label_0x64982c;                          // 0x0064953c: beq $v1, $a0, 0x64982c
    /* nop */                                                   // 0x00649540: nop 
    a0 = 0x14;                                                  // 0x00649544: addiu $a0, $zero, 0x14
    if (v1 == a0) goto label_0x6497c0;                          // 0x00649548: beq $v1, $a0, 0x6497c0
    a0 = 0xff;                                                  // 0x0064954c: addiu $a0, $zero, 0xff
    if (v1 == a0) goto label_0x64977c;                          // 0x00649550: beq $v1, $a0, 0x64977c
    a2 = 0xc;                                                   // 0x00649554: addiu $a2, $zero, 0xc
    if (v1 == a2) goto label_0x649728;                          // 0x00649558: beq $v1, $a2, 0x649728
    a0 = 0xa;                                                   // 0x0064955c: addiu $a0, $zero, 0xa
    if (v1 == a0) goto label_0x6496d8;                          // 0x00649560: beq $v1, $a0, 0x6496d8
    a1 = 1;                                                     // 0x00649564: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x649648;                          // 0x00649568: beq $v1, $a1, 0x649648
    /* nop */                                                   // 0x0064956c: nop 
    if (v1 == 0) goto label_0x649580;                           // 0x00649570: beqz $v1, 0x649580
    /* nop */                                                   // 0x00649574: nop 
    goto label_0x64a87c;                                        // 0x00649578: b 0x64a87c
    /* nop */                                                   // 0x0064957c: nop 
label_0x649580:
    v0 = 0x1c;                                                  // 0x00649580: addiu $v0, $zero, 0x1c
    a0 = s2;                                                    // 0x00649584: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x00649588: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x0064958c: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x00649590: sb $a1, 0xd14($s2)
    a0 = 0x3f80 << 16;                                          // 0x00649594: lui $a0, 0x3f80
    v1 = 0x39 << 16;                                            // 0x00649598: lui $v1, 0x39
    *(uint32_t*)((s2) + 0xbc0) = a0;                            // 0x0064959c: sw $a0, 0xbc0($s2)
    v1 = 0x00397b64;  // v1 + 0x7b64                            // 0x006495a0: addiu $v1, $v1, 0x7b64
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x006495a4: lbu $a0, 0xa($s2)
    a0 = a0 + 1;                                                // 0x006495a8: addiu $a0, $a0, 1
    *(uint8_t*)((s2) + 0xa) = a0;                               // 0x006495ac: sb $a0, 0xa($s2)
    a1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x006495b0: lbu $a1, 0xc8c($s2)
    a0 = a1 << 4;                                               // 0x006495b4: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x006495b8: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x006495bc: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006495c0: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006495c4: lh $v1, 0($v1)
    if (v1 != 0) goto label_0x6495e0;                           // 0x006495c8: bnez $v1, 0x6495e0
    /* nop */                                                   // 0x006495cc: nop 
    a0 = *(int32_t*)((s2) + 0xbbc);                             // 0x006495d0: lw $a0, 0xbbc($s2)
    v1 = 0x10 << 16;                                            // 0x006495d4: lui $v1, 0x10
    v1 = a0 | v1;                                               // 0x006495d8: or $v1, $a0, $v1
    *(uint32_t*)((s2) + 0xbbc) = v1;                            // 0x006495dc: sw $v1, 0xbbc($s2)
label_0x6495e0:
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x006495e0: lbu $a0, 9($s2)
    v1 = 0x3f;                                                  // 0x006495e4: addiu $v1, $zero, 0x3f
    if (a0 != v1) goto label_0x649648;                          // 0x006495e8: bne $a0, $v1, 0x649648
    /* nop */                                                   // 0x006495ec: nop 
    v0 = 5;                                                     // 0x006495f0: addiu $v0, $zero, 5
    a1 = 0x72 << 16;                                            // 0x006495f4: lui $a1, 0x72
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x006495f8: sb $v0, 0xa($s2)
    v1 = 0x73 << 16;                                            // 0x006495fc: lui $v1, 0x73
    a2 = *(uint16_t*)((s2) + 0xcb8);                            // 0x00649600: lhu $a2, 0xcb8($s2)
    v0 = 0x4120 << 16;                                          // 0x00649604: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649608: mtc1 $v0, $f13
    a1 = 0x00726f95;  // a1 + 0x6f95                            // 0x0064960c: addiu $a1, $a1, 0x6f95
    v1 = 0x00732858;  // v1 + 0x2858                            // 0x00649610: addiu $v1, $v1, 0x2858
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649614: mtc1 $zero, $f12
    v0 = a2 << 4;                                               // 0x00649618: sll $v0, $a2, 4
    v0 = v0 + a2;                                               // 0x0064961c: addu $v0, $v0, $a2
    v0 = v0 << 2;                                               // 0x00649620: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x00649624: addu $v0, $a1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x00649628: lbu $v0, 0($v0)
    v0 = v0 << 5;                                               // 0x0064962c: sll $v0, $v0, 5
    v0 = v1 + v0;                                               // 0x00649630: addu $v0, $v1, $v0
    a1 = *(int16_t*)(v0);                                       // 0x00649634: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x00649638: jal 0x5a4bf0
    a0 = s2;                                                    // 0x0064963c: move $a0, $s2
    goto label_0x64a87c;                                        // 0x00649640: b 0x64a87c
    /* nop */                                                   // 0x00649644: nop 
label_0x649648:
    a2 = *(uint16_t*)((s2) + 0xcb8);                            // 0x00649648: lhu $a2, 0xcb8($s2)
    a0 = 0x72 << 16;                                            // 0x0064964c: lui $a0, 0x72
    a0 = 0x00726f90;  // a0 + 0x6f90                            // 0x00649650: addiu $a0, $a0, 0x6f90
    v1 = 0x200;                                                 // 0x00649654: addiu $v1, $zero, 0x200
    a1 = a2 << 4;                                               // 0x00649658: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0064965c: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00649660: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00649664: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x00649668: lw $a0, 0($a0)
    a0 = a0 & 0x1e0;                                            // 0x0064966c: andi $a0, $a0, 0x1e0
    if (a0 == v1) goto label_0x6496d0;                          // 0x00649670: beq $a0, $v1, 0x6496d0
    v1 = 0xa;                                                   // 0x00649674: addiu $v1, $zero, 0xa
    v1 = 0x100;                                                 // 0x00649678: addiu $v1, $zero, 0x100
    if (a0 == v1) goto label_0x6496c8;                          // 0x0064967c: beq $a0, $v1, 0x6496c8
    v1 = 0x78;                                                  // 0x00649680: addiu $v1, $zero, 0x78
    v1 = 0x80;                                                  // 0x00649684: addiu $v1, $zero, 0x80
    if (a0 == v1) goto label_0x6496c0;                          // 0x00649688: beq $a0, $v1, 0x6496c0
    v1 = 0x5a;                                                  // 0x0064968c: addiu $v1, $zero, 0x5a
    v1 = 0x40;                                                  // 0x00649690: addiu $v1, $zero, 0x40
    if (a0 == v1) goto label_0x6496b8;                          // 0x00649694: beq $a0, $v1, 0x6496b8
    v1 = 0x32;                                                  // 0x00649698: addiu $v1, $zero, 0x32
    v1 = 0x20;                                                  // 0x0064969c: addiu $v1, $zero, 0x20
    if (a0 == v1) goto label_0x6496b0;                          // 0x006496a0: beq $a0, $v1, 0x6496b0
    v1 = 0xa;                                                   // 0x006496a4: addiu $v1, $zero, 0xa
    goto label_0x64a87c;                                        // 0x006496a8: b 0x64a87c
    /* nop */                                                   // 0x006496ac: nop 
label_0x6496b0:
    goto label_0x64a87c;                                        // 0x006496b0: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006496b4: sb $v1, 0xa($s2)
label_0x6496b8:
    goto label_0x64a87c;                                        // 0x006496b8: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006496bc: sb $v1, 0xa($s2)
label_0x6496c0:
    goto label_0x64a87c;                                        // 0x006496c0: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006496c4: sb $v1, 0xa($s2)
label_0x6496c8:
    goto label_0x64a87c;                                        // 0x006496c8: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006496cc: sb $v1, 0xa($s2)
label_0x6496d0:
    goto label_0x64a87c;                                        // 0x006496d0: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006496d4: sb $v1, 0xa($s2)
label_0x6496d8:
    a1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x006496d8: lbu $a1, 0xc8c($s2)
    func_00556ee0();  // 556ee0                                 // 0x006496dc: jal 0x556ee0
    a0 = s2;                                                    // 0x006496e0: move $a0, $s2
    *(uint8_t*)((s2) + 0xc93) = v0;                             // 0x006496e4: sb $v0, 0xc93($s2)
    s1 = *(int16_t*)((s0) + 0x24);                              // 0x006496e8: lh $s1, 0x24($s0)
    func_00588cc0();  // 588cc0                                 // 0x006496ec: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x006496f0: lbu $a0, 2($s0)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x006496f4: lh $v1, 8($v0)
    if (s1 != v1) goto label_0x649708;                          // 0x006496f8: bne $s1, $v1, 0x649708
    v1 = 0xff;                                                  // 0x006496fc: addiu $v1, $zero, 0xff
    goto label_0x64a87c;                                        // 0x00649700: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649704: sb $v1, 0xa($s2)
label_0x649708:
    a0 = *(uint8_t*)((s2) + 0xc93);                             // 0x00649708: lbu $a0, 0xc93($s2)
    v1 = 0xff;                                                  // 0x0064970c: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x649720;                          // 0x00649710: beq $a0, $v1, 0x649720
    v1 = 0x14;                                                  // 0x00649714: addiu $v1, $zero, 0x14
    goto label_0x64a87c;                                        // 0x00649718: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064971c: sb $v1, 0xa($s2)
label_0x649720:
    v0 = 0xc;                                                   // 0x00649720: addiu $v0, $zero, 0xc
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00649724: sb $v0, 0xa($s2)
label_0x649728:
    a1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x00649728: lbu $a1, 0xc8c($s2)
    a0 = s2;                                                    // 0x0064972c: move $a0, $s2
    func_00556ee0();  // 556ee0                                 // 0x00649730: jal 0x556ee0
    a2 = 1;                                                     // 0x00649734: addiu $a2, $zero, 1
    *(uint8_t*)((s2) + 0xc93) = v0;                             // 0x00649738: sb $v0, 0xc93($s2)
    s1 = *(int16_t*)((s0) + 0x24);                              // 0x0064973c: lh $s1, 0x24($s0)
    func_00588cc0();  // 588cc0                                 // 0x00649740: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00649744: lbu $a0, 2($s0)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x00649748: lh $v1, 8($v0)
    if (s1 != v1) goto label_0x64975c;                          // 0x0064974c: bne $s1, $v1, 0x64975c
    v1 = 0xff;                                                  // 0x00649750: addiu $v1, $zero, 0xff
    goto label_0x64a87c;                                        // 0x00649754: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649758: sb $v1, 0xa($s2)
label_0x64975c:
    a0 = *(uint8_t*)((s2) + 0xc93);                             // 0x0064975c: lbu $a0, 0xc93($s2)
    v1 = 0xff;                                                  // 0x00649760: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x649778;                          // 0x00649764: beq $a0, $v1, 0x649778
    /* nop */                                                   // 0x00649768: nop 
    v1 = 0x28;                                                  // 0x0064976c: addiu $v1, $zero, 0x28
    goto label_0x64a87c;                                        // 0x00649770: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649774: sb $v1, 0xa($s2)
label_0x649778:
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649778: sb $v1, 0xa($s2)
label_0x64977c:
    v0 = 0x4120 << 16;                                          // 0x0064977c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00649780: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649784: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649788: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064978c: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x00649790: addiu $a1, $zero, 0x2051
    func_0055efb0();  // 55efb0                                 // 0x00649794: jal 0x55efb0
    a0 = s2;                                                    // 0x00649798: move $a0, $s2
    v0 = 1;                                                     // 0x0064979c: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x006497a0: move $a0, $s2
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x006497a4: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x006497a8: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x006497ac: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x006497b0: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x006497b4: sb $zero, 0xb($s2)
    goto label_0x64a87c;                                        // 0x006497b8: b 0x64a87c
    /* nop */                                                   // 0x006497bc: nop 
label_0x6497c0:
    v0 = 0x4120 << 16;                                          // 0x006497c0: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x006497c4: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006497c8: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006497cc: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006497d0: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x006497d4: move $a0, $s2
    a1 = 0x200d;                                                // 0x006497d8: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x006497dc: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x006497e0: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x006497e4: lui $v0, 0x4120
    a0 = s2;                                                    // 0x006497e8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006497ec: mtc1 $zero, $f12
    a1 = 0x2064;                                                // 0x006497f0: addiu $a1, $zero, 0x2064
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006497f4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006497f8: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x006497fc: sb $s1, 0xbb2($s2)
    t0 = 1;                                                     // 0x00649800: addiu $t0, $zero, 1
    a0 = s2;                                                    // 0x00649804: move $a0, $s2
    *(uint8_t*)((s2) + 0x1f0) = t0;                             // 0x00649808: sb $t0, 0x1f0($s2)
    v0 = *(uint8_t*)((s2) + 0xc93);                             // 0x0064980c: lbu $v0, 0xc93($s2)
    a2 = *(uint8_t*)((s0) + 2);                                 // 0x00649810: lbu $a2, 2($s0)
    v0 = v0 + s2;                                               // 0x00649814: addu $v0, $v0, $s2
    a3 = *(uint8_t*)((v0) + 0xc94);                             // 0x00649818: lbu $a3, 0xc94($v0)
    func_005c8a20();  // 5c8a20                                 // 0x0064981c: jal 0x5c8a20
    a1 = 0;                                                     // 0x00649820: move $a1, $zero
    goto label_0x64a87c;                                        // 0x00649824: b 0x64a87c
    /* nop */                                                   // 0x00649828: nop 
label_0x64982c:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064982c: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x00649830: jal 0x55eb00
    a0 = s2;                                                    // 0x00649834: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x00649838: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064983c: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x00649840: beqz $v1, 0x64a87c
    v1 = 0x16;                                                  // 0x00649844: addiu $v1, $zero, 0x16
    goto label_0x64a87c;                                        // 0x00649848: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064984c: sb $v1, 0xa($s2)
label_0x649850:
    v0 = 0x4120 << 16;                                          // 0x00649850: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x00649854: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649858: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064985c: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649860: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00649864: move $a0, $s2
    a1 = 0x200d;                                                // 0x00649868: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064986c: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x00649870: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x00649874: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00649878: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064987c: mtc1 $zero, $f12
    a1 = 0x2066;                                                // 0x00649880: addiu $a1, $zero, 0x2066
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649884: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00649888: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064988c: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x00649890: addiu $v1, $zero, 1
    goto label_0x64a87c;                                        // 0x00649894: b 0x64a87c
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x00649898: sb $v1, 0x1f0($s2)
label_0x64989c:
    a0 = *(uint16_t*)((s2) + 0xcb8);                            // 0x0064989c: lhu $a0, 0xcb8($s2)
    v0 = 0x72 << 16;                                            // 0x006498a0: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x006498a4: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x006498a8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006498ac: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006498b0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006498b4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006498b8: lw $v0, 0($v0)
    v0 = v0 & 0x200;                                            // 0x006498bc: andi $v0, $v0, 0x200
    if (v0 == 0) goto label_0x6498ec;                           // 0x006498c0: beqz $v0, 0x6498ec
    /* nop */                                                   // 0x006498c4: nop 
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x006498c8: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x006498cc: jal 0x55eb00
    a0 = s2;                                                    // 0x006498d0: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x006498d4: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x006498d8: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x006498dc: beqz $v1, 0x64a87c
    v1 = 0xff;                                                  // 0x006498e0: addiu $v1, $zero, 0xff
    goto label_0x64a87c;                                        // 0x006498e4: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006498e8: sb $v1, 0xa($s2)
label_0x6498ec:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x006498ec: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x006498f0: jal 0x55eb00
    a0 = s2;                                                    // 0x006498f4: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x006498f8: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x006498fc: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x00649900: beqz $v1, 0x64a87c
    v1 = 0x18;                                                  // 0x00649904: addiu $v1, $zero, 0x18
    goto label_0x64a87c;                                        // 0x00649908: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064990c: sb $v1, 0xa($s2)
label_0x649910:
    v0 = 0x4120 << 16;                                          // 0x00649910: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x00649914: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649918: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064991c: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649920: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00649924: move $a0, $s2
    a1 = 0x200d;                                                // 0x00649928: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064992c: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x00649930: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x00649934: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00649938: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064993c: mtc1 $zero, $f12
    a1 = 0x2067;                                                // 0x00649940: addiu $a1, $zero, 0x2067
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649944: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00649948: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064994c: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x00649950: addiu $v1, $zero, 1
    goto label_0x64a87c;                                        // 0x00649954: b 0x64a87c
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x00649958: sb $v1, 0x1f0($s2)
label_0x64995c:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064995c: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x00649960: jal 0x55eb00
    a0 = s2;                                                    // 0x00649964: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x00649968: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064996c: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x00649970: beqz $v1, 0x64a87c
    v1 = 0xff;                                                  // 0x00649974: addiu $v1, $zero, 0xff
    goto label_0x64a87c;                                        // 0x00649978: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064997c: sb $v1, 0xa($s2)
label_0x649980:
    v0 = 0x4120 << 16;                                          // 0x00649980: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x00649984: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649988: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064998c: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649990: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00649994: move $a0, $s2
    a1 = 0x200d;                                                // 0x00649998: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064999c: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x006499a0: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x006499a4: lui $v0, 0x4120
    a0 = s2;                                                    // 0x006499a8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006499ac: mtc1 $zero, $f12
    a1 = 0x2064;                                                // 0x006499b0: addiu $a1, $zero, 0x2064
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006499b4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006499b8: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x006499bc: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x006499c0: addiu $v1, $zero, 1
    goto label_0x64a87c;                                        // 0x006499c4: b 0x64a87c
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x006499c8: sb $v1, 0x1f0($s2)
label_0x6499cc:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x006499cc: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x006499d0: jal 0x55eb00
    a0 = s2;                                                    // 0x006499d4: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x006499d8: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x006499dc: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x006499e0: beqz $v1, 0x64a87c
    v1 = 0x2a;                                                  // 0x006499e4: addiu $v1, $zero, 0x2a
    goto label_0x64a87c;                                        // 0x006499e8: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006499ec: sb $v1, 0xa($s2)
label_0x6499f0:
    v0 = 0x4120 << 16;                                          // 0x006499f0: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x006499f4: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006499f8: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006499fc: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649a00: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00649a04: move $a0, $s2
    a1 = 0x200d;                                                // 0x00649a08: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x00649a0c: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x00649a10: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x00649a14: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00649a18: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649a1c: mtc1 $zero, $f12
    a1 = 0x2065;                                                // 0x00649a20: addiu $a1, $zero, 0x2065
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649a24: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00649a28: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x00649a2c: sb $s1, 0xbb2($s2)
    func_0055efb0();  // 55efb0                                 // 0x00649a30: jal 0x55efb0
    a0 = s2;                                                    // 0x00649a34: move $a0, $s2
    goto label_0x64a87c;                                        // 0x00649a38: b 0x64a87c
    /* nop */                                                   // 0x00649a3c: nop 
label_0x649a40:
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x00649a40: lbu $a0, 9($s2)
    v1 = 0x38;                                                  // 0x00649a44: addiu $v1, $zero, 0x38
    if (a0 == v1) goto label_0x649c08;                          // 0x00649a48: beq $a0, $v1, 0x649c08
    /* nop */                                                   // 0x00649a4c: nop 
    if (a0 == a3) goto label_0x649a68;                          // 0x00649a50: beq $a0, $a3, 0x649a68
    /* nop */                                                   // 0x00649a54: nop 
    if (a0 == a1) goto label_0x649a68;                          // 0x00649a58: beq $a0, $a1, 0x649a68
    /* nop */                                                   // 0x00649a5c: nop 
    goto label_0x64a87c;                                        // 0x00649a60: b 0x64a87c
    /* nop */                                                   // 0x00649a64: nop 
label_0x649a68:
    a0 = *(uint16_t*)((s2) + 0xcb8);                            // 0x00649a68: lhu $a0, 0xcb8($s2)
    v0 = 0x72 << 16;                                            // 0x00649a6c: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00649a70: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x00649a74: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00649a78: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00649a7c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00649a80: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00649a84: lw $v0, 0($v0)
    v0 = v0 & 0x200;                                            // 0x00649a88: andi $v0, $v0, 0x200
    if (v0 == 0) goto label_0x649b50;                           // 0x00649a8c: beqz $v0, 0x649b50
    at = 0x49 << 16;                                            // 0x00649a90: lui $at, 0x49
    at = 0x49 << 16;                                            // 0x00649a94: lui $at, 0x49
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x00649a98: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00649a9c: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x649abc;                          // 0x00649aa0: bne $v1, $v0, 0x649abc
    /* nop */                                                   // 0x00649aa4: nop 
    v0 = *(int32_t*)((s2) + 0xf88);                             // 0x00649aa8: lw $v0, 0xf88($s2)
    v0 = v0 & 0x10;                                             // 0x00649aac: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x649abc;                           // 0x00649ab0: beqz $v0, 0x649abc
    v0 = 0xff;                                                  // 0x00649ab4: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x00649ab8: sb $v0, 0xb($s2)
label_0x649abc:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00649abc: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x00649ac0: jal 0x55eb00
    a0 = s2;                                                    // 0x00649ac4: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x00649ac8: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x00649acc: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x00649ad0: beqz $v1, 0x64a87c
    /* nop */                                                   // 0x00649ad4: nop 
    v0 = *(uint8_t*)((s2) + 0xc93);                             // 0x00649ad8: lbu $v0, 0xc93($s2)
    a0 = s2;                                                    // 0x00649adc: move $a0, $s2
    a2 = *(uint8_t*)((s0) + 2);                                 // 0x00649ae0: lbu $a2, 2($s0)
    a1 = 0;                                                     // 0x00649ae4: move $a1, $zero
    v0 = v0 + s2;                                               // 0x00649ae8: addu $v0, $v0, $s2
    a3 = *(uint8_t*)((v0) + 0xc94);                             // 0x00649aec: lbu $a3, 0xc94($v0)
    func_005c8a20();  // 5c8a20                                 // 0x00649af0: jal 0x5c8a20
    t0 = 1;                                                     // 0x00649af4: addiu $t0, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x00649af8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00649afc: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x00649b00: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x649b14;                          // 0x00649b04: beq $v1, $v0, 0x649b14
    /* nop */                                                   // 0x00649b08: nop 
    goto label_0x649b20;                                        // 0x00649b0c: b 0x649b20
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x00649b10: lbu $v1, 0xb($s2)
label_0x649b14:
    v0 = 0xff;                                                  // 0x00649b14: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00649b18: sb $v0, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x00649b1c: lbu $v1, 0xb($s2)
label_0x649b20:
    v0 = 0xff;                                                  // 0x00649b20: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x649b30;                          // 0x00649b24: bne $v1, $v0, 0x649b30
    /* nop */                                                   // 0x00649b28: nop 
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00649b2c: sb $v0, 0xa($s2)
label_0x649b30:
    s1 = *(int16_t*)((s0) + 0x24);                              // 0x00649b30: lh $s1, 0x24($s0)
    func_00588cc0();  // 588cc0                                 // 0x00649b34: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00649b38: lbu $a0, 2($s0)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x00649b3c: lh $v1, 8($v0)
    if (s1 != v1) goto label_0x64a87c;                          // 0x00649b40: bne $s1, $v1, 0x64a87c
    v1 = 0xff;                                                  // 0x00649b44: addiu $v1, $zero, 0xff
    goto label_0x64a87c;                                        // 0x00649b48: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649b4c: sb $v1, 0xa($s2)
label_0x649b50:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x00649b50: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00649b54: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x649b74;                          // 0x00649b58: bne $v1, $v0, 0x649b74
    /* nop */                                                   // 0x00649b5c: nop 
    v0 = *(int32_t*)((s2) + 0xf88);                             // 0x00649b60: lw $v0, 0xf88($s2)
    v0 = v0 & 0x10;                                             // 0x00649b64: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x649b74;                           // 0x00649b68: beqz $v0, 0x649b74
    v0 = 0xff;                                                  // 0x00649b6c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x00649b70: sb $v0, 0xb($s2)
label_0x649b74:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00649b74: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x00649b78: jal 0x55eb00
    a0 = s2;                                                    // 0x00649b7c: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x00649b80: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x00649b84: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x00649b88: beqz $v1, 0x64a87c
    /* nop */                                                   // 0x00649b8c: nop 
    v0 = *(uint8_t*)((s2) + 0xc93);                             // 0x00649b90: lbu $v0, 0xc93($s2)
    a0 = s2;                                                    // 0x00649b94: move $a0, $s2
    a2 = *(uint8_t*)((s0) + 2);                                 // 0x00649b98: lbu $a2, 2($s0)
    a1 = 0;                                                     // 0x00649b9c: move $a1, $zero
    v0 = v0 + s2;                                               // 0x00649ba0: addu $v0, $v0, $s2
    a3 = *(uint8_t*)((v0) + 0xc94);                             // 0x00649ba4: lbu $a3, 0xc94($v0)
    func_005c8a20();  // 5c8a20                                 // 0x00649ba8: jal 0x5c8a20
    t0 = 1;                                                     // 0x00649bac: addiu $t0, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x00649bb0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00649bb4: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x00649bb8: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x649bcc;                          // 0x00649bbc: beq $v1, $v0, 0x649bcc
    /* nop */                                                   // 0x00649bc0: nop 
    goto label_0x649bd8;                                        // 0x00649bc4: b 0x649bd8
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x00649bc8: lbu $v1, 0xb($s2)
label_0x649bcc:
    v0 = 0x2c;                                                  // 0x00649bcc: addiu $v0, $zero, 0x2c
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00649bd0: sb $v0, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x00649bd4: lbu $v1, 0xb($s2)
label_0x649bd8:
    v0 = 0xff;                                                  // 0x00649bd8: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x649be8;                          // 0x00649bdc: bne $v1, $v0, 0x649be8
    v0 = 0x2c;                                                  // 0x00649be0: addiu $v0, $zero, 0x2c
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00649be4: sb $v0, 0xa($s2)
label_0x649be8:
    s1 = *(int16_t*)((s0) + 0x24);                              // 0x00649be8: lh $s1, 0x24($s0)
    func_00588cc0();  // 588cc0                                 // 0x00649bec: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00649bf0: lbu $a0, 2($s0)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x00649bf4: lh $v1, 8($v0)
    if (s1 != v1) goto label_0x64a87c;                          // 0x00649bf8: bne $s1, $v1, 0x64a87c
    v1 = 0x2c;                                                  // 0x00649bfc: addiu $v1, $zero, 0x2c
    goto label_0x64a87c;                                        // 0x00649c00: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649c04: sb $v1, 0xa($s2)
label_0x649c08:
    a0 = *(uint16_t*)((s2) + 0xcb8);                            // 0x00649c08: lhu $a0, 0xcb8($s2)
    v0 = 0x72 << 16;                                            // 0x00649c0c: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00649c10: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x00649c14: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00649c18: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00649c1c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00649c20: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00649c24: lw $v0, 0($v0)
    v0 = v0 & 0x200;                                            // 0x00649c28: andi $v0, $v0, 0x200
    if (v0 == 0) goto label_0x649c4c;                           // 0x00649c2c: beqz $v0, 0x649c4c
    a0 = s2;                                                    // 0x00649c30: move $a0, $s2
    a0 = s2;                                                    // 0x00649c34: move $a0, $s2
    a1 = s0;                                                    // 0x00649c38: move $a1, $s0
    func_00648fb0();  // 648fb0                                 // 0x00649c3c: jal 0x648fb0
    a2 = 0xff;                                                  // 0x00649c40: addiu $a2, $zero, 0xff
    goto label_0x64a87c;                                        // 0x00649c44: b 0x64a87c
    /* nop */                                                   // 0x00649c48: nop 
label_0x649c4c:
    func_00648fb0();  // 648fb0                                 // 0x00649c4c: jal 0x648fb0
    a1 = s0;                                                    // 0x00649c50: move $a1, $s0
    goto label_0x64a87c;                                        // 0x00649c54: b 0x64a87c
    /* nop */                                                   // 0x00649c58: nop 
label_0x649c5c:
    v0 = 0x4120 << 16;                                          // 0x00649c5c: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x00649c60: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649c64: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649c68: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649c6c: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00649c70: move $a0, $s2
    a1 = 0x200d;                                                // 0x00649c74: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x00649c78: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x00649c7c: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x00649c80: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00649c84: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649c88: mtc1 $zero, $f12
    a1 = 0x2067;                                                // 0x00649c8c: addiu $a1, $zero, 0x2067
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649c90: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00649c94: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x00649c98: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x00649c9c: addiu $v1, $zero, 1
    goto label_0x64a87c;                                        // 0x00649ca0: b 0x64a87c
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x00649ca4: sb $v1, 0x1f0($s2)
label_0x649ca8:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00649ca8: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x00649cac: jal 0x55eb00
    a0 = s2;                                                    // 0x00649cb0: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x00649cb4: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x00649cb8: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x00649cbc: beqz $v1, 0x64a87c
    v1 = 0xff;                                                  // 0x00649cc0: addiu $v1, $zero, 0xff
    goto label_0x64a87c;                                        // 0x00649cc4: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649cc8: sb $v1, 0xa($s2)
label_0x649ccc:
    a1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x00649ccc: lbu $a1, 0xc8c($s2)
    a0 = s2;                                                    // 0x00649cd0: move $a0, $s2
    func_00556ee0();  // 556ee0                                 // 0x00649cd4: jal 0x556ee0
    a2 = 0xc;                                                   // 0x00649cd8: addiu $a2, $zero, 0xc
    *(uint8_t*)((s2) + 0xc93) = v0;                             // 0x00649cdc: sb $v0, 0xc93($s2)
    s3 = *(int16_t*)((s0) + 0x24);                              // 0x00649ce0: lh $s3, 0x24($s0)
    func_00588cc0();  // 588cc0                                 // 0x00649ce4: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00649ce8: lbu $a0, 2($s0)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x00649cec: lh $v1, 8($v0)
    if (s3 != v1) goto label_0x649d00;                          // 0x00649cf0: bne $s3, $v1, 0x649d00
    v1 = 0xff;                                                  // 0x00649cf4: addiu $v1, $zero, 0xff
    goto label_0x64a87c;                                        // 0x00649cf8: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649cfc: sb $v1, 0xa($s2)
label_0x649d00:
    a0 = *(uint8_t*)((s2) + 0xc93);                             // 0x00649d00: lbu $a0, 0xc93($s2)
    v1 = 0xff;                                                  // 0x00649d04: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x649d18;                          // 0x00649d08: beq $a0, $v1, 0x649d18
    v1 = 0x3c;                                                  // 0x00649d0c: addiu $v1, $zero, 0x3c
    goto label_0x64a87c;                                        // 0x00649d10: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649d14: sb $v1, 0xa($s2)
label_0x649d18:
    v0 = 0x34;                                                  // 0x00649d18: addiu $v0, $zero, 0x34
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00649d1c: sb $v0, 0xa($s2)
label_0x649d20:
    a1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x00649d20: lbu $a1, 0xc8c($s2)
    a0 = s2;                                                    // 0x00649d24: move $a0, $s2
    func_00556ee0();  // 556ee0                                 // 0x00649d28: jal 0x556ee0
    a2 = 1;                                                     // 0x00649d2c: addiu $a2, $zero, 1
    *(uint8_t*)((s2) + 0xc93) = v0;                             // 0x00649d30: sb $v0, 0xc93($s2)
    s3 = *(int16_t*)((s0) + 0x24);                              // 0x00649d34: lh $s3, 0x24($s0)
    func_00588cc0();  // 588cc0                                 // 0x00649d38: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00649d3c: lbu $a0, 2($s0)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x00649d40: lh $v1, 8($v0)
    if (s3 != v1) goto label_0x649d54;                          // 0x00649d44: bne $s3, $v1, 0x649d54
    v1 = 0xff;                                                  // 0x00649d48: addiu $v1, $zero, 0xff
    goto label_0x64a87c;                                        // 0x00649d4c: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649d50: sb $v1, 0xa($s2)
label_0x649d54:
    a0 = *(uint8_t*)((s2) + 0xc93);                             // 0x00649d54: lbu $a0, 0xc93($s2)
    v1 = 0xff;                                                  // 0x00649d58: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x649d70;                          // 0x00649d5c: beq $a0, $v1, 0x649d70
    /* nop */                                                   // 0x00649d60: nop 
    v1 = 0x50;                                                  // 0x00649d64: addiu $v1, $zero, 0x50
    goto label_0x64a87c;                                        // 0x00649d68: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649d6c: sb $v1, 0xa($s2)
label_0x649d70:
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649d70: sb $v1, 0xa($s2)
label_0x649d74:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x00649d74: lbu $v1, 0xa($s2)
    v0 = 0x4120 << 16;                                          // 0x00649d78: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649d7c: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x00649d80: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649d84: mtc1 $zero, $f12
    a1 = 0x200d;                                                // 0x00649d88: addiu $a1, $zero, 0x200d
    v0 = v1 + 1;                                                // 0x00649d8c: addiu $v0, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00649d90: sb $v0, 0xa($s2)
    func_005a4bf0();  // 5a4bf0                                 // 0x00649d94: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x00649d98: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x00649d9c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00649da0: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649da4: mtc1 $zero, $f12
    a1 = 0x2064;                                                // 0x00649da8: addiu $a1, $zero, 0x2064
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649dac: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00649db0: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x00649db4: sb $s1, 0xbb2($s2)
    t0 = 1;                                                     // 0x00649db8: addiu $t0, $zero, 1
    a0 = s2;                                                    // 0x00649dbc: move $a0, $s2
    *(uint8_t*)((s2) + 0x1f0) = t0;                             // 0x00649dc0: sb $t0, 0x1f0($s2)
    v0 = *(uint8_t*)((s2) + 0xc93);                             // 0x00649dc4: lbu $v0, 0xc93($s2)
    a2 = *(uint8_t*)((s0) + 2);                                 // 0x00649dc8: lbu $a2, 2($s0)
    v0 = v0 + s2;                                               // 0x00649dcc: addu $v0, $v0, $s2
    a3 = *(uint8_t*)((v0) + 0xc94);                             // 0x00649dd0: lbu $a3, 0xc94($v0)
    func_005c8a20();  // 5c8a20                                 // 0x00649dd4: jal 0x5c8a20
    a1 = 0;                                                     // 0x00649dd8: move $a1, $zero
    goto label_0x64a87c;                                        // 0x00649ddc: b 0x64a87c
    /* nop */                                                   // 0x00649de0: nop 
label_0x649de4:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00649de4: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x00649de8: jal 0x55eb00
    a0 = s2;                                                    // 0x00649dec: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x00649df0: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x00649df4: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x00649df8: beqz $v1, 0x64a87c
    v1 = 0x3e;                                                  // 0x00649dfc: addiu $v1, $zero, 0x3e
    goto label_0x64a87c;                                        // 0x00649e00: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649e04: sb $v1, 0xa($s2)
label_0x649e08:
    v0 = 0x4120 << 16;                                          // 0x00649e08: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x00649e0c: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649e10: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649e14: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649e18: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00649e1c: move $a0, $s2
    a1 = 0x200d;                                                // 0x00649e20: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x00649e24: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x00649e28: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x00649e2c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00649e30: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649e34: mtc1 $zero, $f12
    a1 = 0x2062;                                                // 0x00649e38: addiu $a1, $zero, 0x2062
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649e3c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00649e40: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x00649e44: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x00649e48: addiu $v1, $zero, 1
    goto label_0x64a87c;                                        // 0x00649e4c: b 0x64a87c
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x00649e50: sb $v1, 0x1f0($s2)
label_0x649e54:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00649e54: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x00649e58: jal 0x55eb00
    a0 = s2;                                                    // 0x00649e5c: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x00649e60: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x00649e64: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x00649e68: beqz $v1, 0x64a87c
    v1 = 0x40;                                                  // 0x00649e6c: addiu $v1, $zero, 0x40
    goto label_0x64a87c;                                        // 0x00649e70: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649e74: sb $v1, 0xa($s2)
label_0x649e78:
    v0 = 0x4120 << 16;                                          // 0x00649e78: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x00649e7c: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649e80: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649e84: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649e88: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00649e8c: move $a0, $s2
    a1 = 0x200d;                                                // 0x00649e90: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x00649e94: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x00649e98: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x00649e9c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00649ea0: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649ea4: mtc1 $zero, $f12
    a1 = 0x2066;                                                // 0x00649ea8: addiu $a1, $zero, 0x2066
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649eac: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00649eb0: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x00649eb4: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x00649eb8: addiu $v1, $zero, 1
    goto label_0x64a87c;                                        // 0x00649ebc: b 0x64a87c
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x00649ec0: sb $v1, 0x1f0($s2)
label_0x649ec4:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00649ec4: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x00649ec8: jal 0x55eb00
    a0 = s2;                                                    // 0x00649ecc: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x00649ed0: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x00649ed4: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x00649ed8: beqz $v1, 0x64a87c
    v1 = 0x42;                                                  // 0x00649edc: addiu $v1, $zero, 0x42
    goto label_0x64a87c;                                        // 0x00649ee0: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649ee4: sb $v1, 0xa($s2)
label_0x649ee8:
    v0 = 0x4120 << 16;                                          // 0x00649ee8: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x00649eec: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649ef0: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649ef4: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649ef8: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00649efc: move $a0, $s2
    a1 = 0x200d;                                                // 0x00649f00: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x00649f04: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x00649f08: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x00649f0c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00649f10: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649f14: mtc1 $zero, $f12
    a1 = 0x2063;                                                // 0x00649f18: addiu $a1, $zero, 0x2063
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649f1c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00649f20: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x00649f24: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x00649f28: addiu $v1, $zero, 1
    goto label_0x64a87c;                                        // 0x00649f2c: b 0x64a87c
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x00649f30: sb $v1, 0x1f0($s2)
label_0x649f34:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00649f34: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x00649f38: jal 0x55eb00
    a0 = s2;                                                    // 0x00649f3c: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x00649f40: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x00649f44: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x00649f48: beqz $v1, 0x64a87c
    v1 = 0xff;                                                  // 0x00649f4c: addiu $v1, $zero, 0xff
    goto label_0x64a87c;                                        // 0x00649f50: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649f54: sb $v1, 0xa($s2)
label_0x649f58:
    v0 = 0x4120 << 16;                                          // 0x00649f58: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x00649f5c: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649f60: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649f64: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649f68: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00649f6c: move $a0, $s2
    a1 = 0x200d;                                                // 0x00649f70: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x00649f74: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x00649f78: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x00649f7c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00649f80: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649f84: mtc1 $zero, $f12
    a1 = 0x2064;                                                // 0x00649f88: addiu $a1, $zero, 0x2064
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649f8c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00649f90: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x00649f94: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x00649f98: addiu $v1, $zero, 1
    goto label_0x64a87c;                                        // 0x00649f9c: b 0x64a87c
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x00649fa0: sb $v1, 0x1f0($s2)
label_0x649fa4:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00649fa4: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x00649fa8: jal 0x55eb00
    a0 = s2;                                                    // 0x00649fac: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x00649fb0: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x00649fb4: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x00649fb8: beqz $v1, 0x64a87c
    v1 = 0x52;                                                  // 0x00649fbc: addiu $v1, $zero, 0x52
    goto label_0x64a87c;                                        // 0x00649fc0: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649fc4: sb $v1, 0xa($s2)
label_0x649fc8:
    v0 = 0x4120 << 16;                                          // 0x00649fc8: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x00649fcc: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649fd0: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00649fd4: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649fd8: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x00649fdc: move $a0, $s2
    a1 = 0x200d;                                                // 0x00649fe0: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x00649fe4: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x00649fe8: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x00649fec: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00649ff0: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00649ff4: mtc1 $zero, $f12
    a1 = 0x2062;                                                // 0x00649ff8: addiu $a1, $zero, 0x2062
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00649ffc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a000: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064a004: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064a008: addiu $v1, $zero, 1
    goto label_0x64a87c;                                        // 0x0064a00c: b 0x64a87c
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064a010: sb $v1, 0x1f0($s2)
label_0x64a014:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064a014: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064a018: jal 0x55eb00
    a0 = s2;                                                    // 0x0064a01c: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064a020: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064a024: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x0064a028: beqz $v1, 0x64a87c
    v1 = 0x54;                                                  // 0x0064a02c: addiu $v1, $zero, 0x54
    goto label_0x64a87c;                                        // 0x0064a030: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a034: sb $v1, 0xa($s2)
label_0x64a038:
    v0 = 0x4120 << 16;                                          // 0x0064a038: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x0064a03c: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a040: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a044: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a048: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064a04c: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064a050: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a054: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064a058: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064a05c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064a060: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a064: mtc1 $zero, $f12
    a1 = 0x2065;                                                // 0x0064a068: addiu $a1, $zero, 0x2065
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a06c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a070: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064a074: sb $s1, 0xbb2($s2)
    func_0055efb0();  // 55efb0                                 // 0x0064a078: jal 0x55efb0
    a0 = s2;                                                    // 0x0064a07c: move $a0, $s2
    goto label_0x64a87c;                                        // 0x0064a080: b 0x64a87c
    /* nop */                                                   // 0x0064a084: nop 
label_0x64a088:
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x0064a088: lbu $a0, 9($s2)
    v1 = 0x38;                                                  // 0x0064a08c: addiu $v1, $zero, 0x38
    if (a0 == v1) goto label_0x64a16c;                          // 0x0064a090: beq $a0, $v1, 0x64a16c
    v1 = 0x3f;                                                  // 0x0064a094: addiu $v1, $zero, 0x3f
    if (a0 == v1) goto label_0x64a0b4;                          // 0x0064a098: beq $a0, $v1, 0x64a0b4
    at = 0x49 << 16;                                            // 0x0064a09c: lui $at, 0x49
    v1 = 0x3e;                                                  // 0x0064a0a0: addiu $v1, $zero, 0x3e
    if (a0 == v1) goto label_0x64a0b4;                          // 0x0064a0a4: beq $a0, $v1, 0x64a0b4
    /* nop */                                                   // 0x0064a0a8: nop 
    goto label_0x64a87c;                                        // 0x0064a0ac: b 0x64a87c
    /* nop */                                                   // 0x0064a0b0: nop 
label_0x64a0b4:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0064a0b4: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064a0b8: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64a0d8;                          // 0x0064a0bc: bne $v1, $v0, 0x64a0d8
    /* nop */                                                   // 0x0064a0c0: nop 
    v0 = *(int32_t*)((s2) + 0xf88);                             // 0x0064a0c4: lw $v0, 0xf88($s2)
    v0 = v0 & 0x10;                                             // 0x0064a0c8: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x64a0d8;                           // 0x0064a0cc: beqz $v0, 0x64a0d8
    v0 = 0xff;                                                  // 0x0064a0d0: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x0064a0d4: sb $v0, 0xb($s2)
label_0x64a0d8:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064a0d8: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064a0dc: jal 0x55eb00
    a0 = s2;                                                    // 0x0064a0e0: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064a0e4: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064a0e8: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x0064a0ec: beqz $v1, 0x64a87c
    /* nop */                                                   // 0x0064a0f0: nop 
    v0 = *(uint8_t*)((s2) + 0xc93);                             // 0x0064a0f4: lbu $v0, 0xc93($s2)
    a0 = s2;                                                    // 0x0064a0f8: move $a0, $s2
    a2 = *(uint8_t*)((s0) + 2);                                 // 0x0064a0fc: lbu $a2, 2($s0)
    a1 = 0;                                                     // 0x0064a100: move $a1, $zero
    v0 = v0 + s2;                                               // 0x0064a104: addu $v0, $v0, $s2
    a3 = *(uint8_t*)((v0) + 0xc94);                             // 0x0064a108: lbu $a3, 0xc94($v0)
    func_005c8a20();  // 5c8a20                                 // 0x0064a10c: jal 0x5c8a20
    t0 = 1;                                                     // 0x0064a110: addiu $t0, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064a114: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064a118: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x0064a11c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x64a130;                          // 0x0064a120: beq $v1, $v0, 0x64a130
    /* nop */                                                   // 0x0064a124: nop 
    goto label_0x64a13c;                                        // 0x0064a128: b 0x64a13c
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0064a12c: lbu $v1, 0xb($s2)
label_0x64a130:
    v0 = 0x56;                                                  // 0x0064a130: addiu $v0, $zero, 0x56
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064a134: sb $v0, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0064a138: lbu $v1, 0xb($s2)
label_0x64a13c:
    v0 = 0xff;                                                  // 0x0064a13c: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x64a14c;                          // 0x0064a140: bne $v1, $v0, 0x64a14c
    v0 = 0x56;                                                  // 0x0064a144: addiu $v0, $zero, 0x56
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064a148: sb $v0, 0xa($s2)
label_0x64a14c:
    s1 = *(int16_t*)((s0) + 0x24);                              // 0x0064a14c: lh $s1, 0x24($s0)
    func_00588cc0();  // 588cc0                                 // 0x0064a150: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0064a154: lbu $a0, 2($s0)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x0064a158: lh $v1, 8($v0)
    if (s1 != v1) goto label_0x64a87c;                          // 0x0064a15c: bne $s1, $v1, 0x64a87c
    v1 = 0x56;                                                  // 0x0064a160: addiu $v1, $zero, 0x56
    goto label_0x64a87c;                                        // 0x0064a164: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a168: sb $v1, 0xa($s2)
label_0x64a16c:
    a0 = s2;                                                    // 0x0064a16c: move $a0, $s2
    func_006490d0();  // 6490d0                                 // 0x0064a170: jal 0x6490d0
    a1 = s0;                                                    // 0x0064a174: move $a1, $s0
    goto label_0x64a87c;                                        // 0x0064a178: b 0x64a87c
    /* nop */                                                   // 0x0064a17c: nop 
label_0x64a180:
    v0 = 0x4120 << 16;                                          // 0x0064a180: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x0064a184: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a188: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a18c: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a190: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064a194: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064a198: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a19c: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064a1a0: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064a1a4: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064a1a8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a1ac: mtc1 $zero, $f12
    a1 = 0x2063;                                                // 0x0064a1b0: addiu $a1, $zero, 0x2063
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a1b4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a1b8: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064a1bc: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064a1c0: addiu $v1, $zero, 1
    goto label_0x64a87c;                                        // 0x0064a1c4: b 0x64a87c
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064a1c8: sb $v1, 0x1f0($s2)
label_0x64a1cc:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064a1cc: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064a1d0: jal 0x55eb00
    a0 = s2;                                                    // 0x0064a1d4: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064a1d8: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064a1dc: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x0064a1e0: beqz $v1, 0x64a87c
    v1 = 0xff;                                                  // 0x0064a1e4: addiu $v1, $zero, 0xff
    goto label_0x64a87c;                                        // 0x0064a1e8: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a1ec: sb $v1, 0xa($s2)
label_0x64a1f0:
    a1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0064a1f0: lbu $a1, 0xc8c($s2)
    a0 = s2;                                                    // 0x0064a1f4: move $a0, $s2
    func_00556ee0();  // 556ee0                                 // 0x0064a1f8: jal 0x556ee0
    a2 = 1;                                                     // 0x0064a1fc: addiu $a2, $zero, 1
    *(uint8_t*)((s2) + 0xc93) = v0;                             // 0x0064a200: sb $v0, 0xc93($s2)
    s3 = *(int16_t*)((s0) + 0x24);                              // 0x0064a204: lh $s3, 0x24($s0)
    func_00588cc0();  // 588cc0                                 // 0x0064a208: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0064a20c: lbu $a0, 2($s0)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x0064a210: lh $v1, 8($v0)
    if (s3 != v1) goto label_0x64a224;                          // 0x0064a214: bne $s3, $v1, 0x64a224
    v1 = 0xff;                                                  // 0x0064a218: addiu $v1, $zero, 0xff
    goto label_0x64a87c;                                        // 0x0064a21c: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a220: sb $v1, 0xa($s2)
label_0x64a224:
    a0 = *(uint8_t*)((s2) + 0xc93);                             // 0x0064a224: lbu $a0, 0xc93($s2)
    v1 = 0xff;                                                  // 0x0064a228: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x64a240;                          // 0x0064a22c: beq $a0, $v1, 0x64a240
    /* nop */                                                   // 0x0064a230: nop 
    v1 = 0x6e;                                                  // 0x0064a234: addiu $v1, $zero, 0x6e
    goto label_0x64a87c;                                        // 0x0064a238: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a23c: sb $v1, 0xa($s2)
label_0x64a240:
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a240: sb $v1, 0xa($s2)
label_0x64a244:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0064a244: lbu $v1, 0xa($s2)
    v0 = 0x4120 << 16;                                          // 0x0064a248: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a24c: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0064a250: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a254: mtc1 $zero, $f12
    a1 = 0x200d;                                                // 0x0064a258: addiu $a1, $zero, 0x200d
    v0 = v1 + 1;                                                // 0x0064a25c: addiu $v0, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064a260: sb $v0, 0xa($s2)
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a264: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064a268: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064a26c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064a270: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a274: mtc1 $zero, $f12
    a1 = 0x206c;                                                // 0x0064a278: addiu $a1, $zero, 0x206c
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a27c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a280: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064a284: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064a288: addiu $v1, $zero, 1
    goto label_0x64a87c;                                        // 0x0064a28c: b 0x64a87c
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064a290: sb $v1, 0x1f0($s2)
label_0x64a294:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0064a294: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064a298: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64a2b8;                          // 0x0064a29c: bne $v1, $v0, 0x64a2b8
    /* nop */                                                   // 0x0064a2a0: nop 
    v0 = *(int32_t*)((s2) + 0xf88);                             // 0x0064a2a4: lw $v0, 0xf88($s2)
    v0 = v0 & 0x10;                                             // 0x0064a2a8: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x64a2b8;                           // 0x0064a2ac: beqz $v0, 0x64a2b8
    v0 = 0xff;                                                  // 0x0064a2b0: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x0064a2b4: sb $v0, 0xb($s2)
label_0x64a2b8:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064a2b8: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064a2bc: jal 0x55eb00
    a0 = s2;                                                    // 0x0064a2c0: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064a2c4: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064a2c8: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x0064a2cc: beqz $v1, 0x64a87c
    /* nop */                                                   // 0x0064a2d0: nop 
    v0 = *(uint8_t*)((s2) + 0xc93);                             // 0x0064a2d4: lbu $v0, 0xc93($s2)
    a0 = s2;                                                    // 0x0064a2d8: move $a0, $s2
    a2 = *(uint8_t*)((s0) + 2);                                 // 0x0064a2dc: lbu $a2, 2($s0)
    a1 = 0;                                                     // 0x0064a2e0: move $a1, $zero
    v0 = v0 + s2;                                               // 0x0064a2e4: addu $v0, $v0, $s2
    a3 = *(uint8_t*)((v0) + 0xc94);                             // 0x0064a2e8: lbu $a3, 0xc94($v0)
    func_005c8a20();  // 5c8a20                                 // 0x0064a2ec: jal 0x5c8a20
    t0 = 1;                                                     // 0x0064a2f0: addiu $t0, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064a2f4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064a2f8: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x0064a2fc: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x64a310;                          // 0x0064a300: beq $v1, $v0, 0x64a310
    /* nop */                                                   // 0x0064a304: nop 
    goto label_0x64a31c;                                        // 0x0064a308: b 0x64a31c
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0064a30c: lbu $v1, 0xb($s2)
label_0x64a310:
    v0 = 0xff;                                                  // 0x0064a310: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064a314: sb $v0, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0064a318: lbu $v1, 0xb($s2)
label_0x64a31c:
    v0 = 0xff;                                                  // 0x0064a31c: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x64a32c;                          // 0x0064a320: bne $v1, $v0, 0x64a32c
    /* nop */                                                   // 0x0064a324: nop 
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064a328: sb $v0, 0xa($s2)
label_0x64a32c:
    s1 = *(int16_t*)((s0) + 0x24);                              // 0x0064a32c: lh $s1, 0x24($s0)
    func_00588cc0();  // 588cc0                                 // 0x0064a330: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0064a334: lbu $a0, 2($s0)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x0064a338: lh $v1, 8($v0)
    if (s1 != v1) goto label_0x64a87c;                          // 0x0064a33c: bne $s1, $v1, 0x64a87c
    v1 = 0xff;                                                  // 0x0064a340: addiu $v1, $zero, 0xff
    goto label_0x64a87c;                                        // 0x0064a344: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a348: sb $v1, 0xa($s2)
label_0x64a34c:
    a1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0064a34c: lbu $a1, 0xc8c($s2)
    a0 = s2;                                                    // 0x0064a350: move $a0, $s2
    func_00556ee0();  // 556ee0                                 // 0x0064a354: jal 0x556ee0
    a2 = 1;                                                     // 0x0064a358: addiu $a2, $zero, 1
    *(uint8_t*)((s2) + 0xc93) = v0;                             // 0x0064a35c: sb $v0, 0xc93($s2)
    s3 = *(int16_t*)((s0) + 0x24);                              // 0x0064a360: lh $s3, 0x24($s0)
    func_00588cc0();  // 588cc0                                 // 0x0064a364: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0064a368: lbu $a0, 2($s0)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x0064a36c: lh $v1, 8($v0)
    if (s3 != v1) goto label_0x64a380;                          // 0x0064a370: bne $s3, $v1, 0x64a380
    v1 = 0xff;                                                  // 0x0064a374: addiu $v1, $zero, 0xff
    goto label_0x64a87c;                                        // 0x0064a378: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a37c: sb $v1, 0xa($s2)
label_0x64a380:
    a0 = *(uint8_t*)((s2) + 0xc93);                             // 0x0064a380: lbu $a0, 0xc93($s2)
    v1 = 0xff;                                                  // 0x0064a384: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x64a39c;                          // 0x0064a388: beq $a0, $v1, 0x64a39c
    /* nop */                                                   // 0x0064a38c: nop 
    v1 = 0x8c;                                                  // 0x0064a390: addiu $v1, $zero, 0x8c
    goto label_0x64a87c;                                        // 0x0064a394: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a398: sb $v1, 0xa($s2)
label_0x64a39c:
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a39c: sb $v1, 0xa($s2)
label_0x64a3a0:
    a1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0064a3a0: lbu $a1, 0xc8c($s2)
    v1 = 0x39 << 16;                                            // 0x0064a3a4: lui $v1, 0x39
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x0064a3a8: addiu $v1, $v1, 0x7b46
    v0 = 0xd;                                                   // 0x0064a3ac: addiu $v0, $zero, 0xd
    a0 = a1 << 4;                                               // 0x0064a3b0: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x0064a3b4: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0064a3b8: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0064a3bc: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x0064a3c0: lhu $v1, 0($v1)
    if (v1 == v0) goto label_0x64a430;                          // 0x0064a3c4: beq $v1, $v0, 0x64a430
    v0 = 0xc;                                                   // 0x0064a3c8: addiu $v0, $zero, 0xc
    if (v1 == v0) goto label_0x64a3dc;                          // 0x0064a3cc: beq $v1, $v0, 0x64a3dc
    /* nop */                                                   // 0x0064a3d0: nop 
    goto label_0x64a484;                                        // 0x0064a3d4: b 0x64a484
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0064a3d8: lbu $v1, 0xa($s2)
label_0x64a3dc:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0064a3dc: lbu $v1, 0xa($s2)
    v0 = 0x4120 << 16;                                          // 0x0064a3e0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a3e4: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0064a3e8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a3ec: mtc1 $zero, $f12
    a1 = 0x200d;                                                // 0x0064a3f0: addiu $a1, $zero, 0x200d
    v0 = v1 + 1;                                                // 0x0064a3f4: addiu $v0, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064a3f8: sb $v0, 0xa($s2)
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a3fc: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064a400: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064a404: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064a408: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a40c: mtc1 $zero, $f12
    a1 = 0x2071;                                                // 0x0064a410: addiu $a1, $zero, 0x2071
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a414: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a418: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064a41c: sb $s1, 0xbb2($s2)
    func_0055efb0();  // 55efb0                                 // 0x0064a420: jal 0x55efb0
    a0 = s2;                                                    // 0x0064a424: move $a0, $s2
    goto label_0x64a87c;                                        // 0x0064a428: b 0x64a87c
    /* nop */                                                   // 0x0064a42c: nop 
label_0x64a430:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0064a430: lbu $v1, 0xa($s2)
    v0 = 0x4120 << 16;                                          // 0x0064a434: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a438: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0064a43c: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a440: mtc1 $zero, $f12
    a1 = 0x200d;                                                // 0x0064a444: addiu $a1, $zero, 0x200d
    v0 = v1 + 1;                                                // 0x0064a448: addiu $v0, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064a44c: sb $v0, 0xa($s2)
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a450: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064a454: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064a458: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064a45c: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a460: mtc1 $zero, $f12
    a1 = 0x206f;                                                // 0x0064a464: addiu $a1, $zero, 0x206f
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a468: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a46c: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064a470: sb $s1, 0xbb2($s2)
    func_0055efb0();  // 55efb0                                 // 0x0064a474: jal 0x55efb0
    a0 = s2;                                                    // 0x0064a478: move $a0, $s2
    goto label_0x64a87c;                                        // 0x0064a47c: b 0x64a87c
    /* nop */                                                   // 0x0064a480: nop 
label_0x64a484:
    v0 = 0x4120 << 16;                                          // 0x0064a484: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a488: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0064a48c: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a490: mtc1 $zero, $f12
    a1 = 0x200d;                                                // 0x0064a494: addiu $a1, $zero, 0x200d
    v0 = v1 + 1;                                                // 0x0064a498: addiu $v0, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064a49c: sb $v0, 0xa($s2)
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a4a0: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064a4a4: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064a4a8: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064a4ac: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a4b0: mtc1 $zero, $f12
    a1 = 0x206d;                                                // 0x0064a4b4: addiu $a1, $zero, 0x206d
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a4b8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a4bc: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064a4c0: sb $s1, 0xbb2($s2)
    func_0055efb0();  // 55efb0                                 // 0x0064a4c4: jal 0x55efb0
    a0 = s2;                                                    // 0x0064a4c8: move $a0, $s2
    goto label_0x64a87c;                                        // 0x0064a4cc: b 0x64a87c
    /* nop */                                                   // 0x0064a4d0: nop 
label_0x64a4d4:
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x0064a4d4: lbu $a0, 9($s2)
    v1 = 0x38;                                                  // 0x0064a4d8: addiu $v1, $zero, 0x38
    if (a0 == v1) goto label_0x64a5b8;                          // 0x0064a4dc: beq $a0, $v1, 0x64a5b8
    v1 = 0x3f;                                                  // 0x0064a4e0: addiu $v1, $zero, 0x3f
    if (a0 == v1) goto label_0x64a500;                          // 0x0064a4e4: beq $a0, $v1, 0x64a500
    at = 0x49 << 16;                                            // 0x0064a4e8: lui $at, 0x49
    v1 = 0x3e;                                                  // 0x0064a4ec: addiu $v1, $zero, 0x3e
    if (a0 == v1) goto label_0x64a500;                          // 0x0064a4f0: beq $a0, $v1, 0x64a500
    /* nop */                                                   // 0x0064a4f4: nop 
    goto label_0x64a87c;                                        // 0x0064a4f8: b 0x64a87c
    /* nop */                                                   // 0x0064a4fc: nop 
label_0x64a500:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0064a500: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064a504: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64a524;                          // 0x0064a508: bne $v1, $v0, 0x64a524
    /* nop */                                                   // 0x0064a50c: nop 
    v0 = *(int32_t*)((s2) + 0xf88);                             // 0x0064a510: lw $v0, 0xf88($s2)
    v0 = v0 & 0x10;                                             // 0x0064a514: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x64a524;                           // 0x0064a518: beqz $v0, 0x64a524
    v0 = 0xff;                                                  // 0x0064a51c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x0064a520: sb $v0, 0xb($s2)
label_0x64a524:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064a524: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064a528: jal 0x55eb00
    a0 = s2;                                                    // 0x0064a52c: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064a530: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064a534: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x0064a538: beqz $v1, 0x64a87c
    /* nop */                                                   // 0x0064a53c: nop 
    v0 = *(uint8_t*)((s2) + 0xc93);                             // 0x0064a540: lbu $v0, 0xc93($s2)
    a0 = s2;                                                    // 0x0064a544: move $a0, $s2
    a2 = *(uint8_t*)((s0) + 2);                                 // 0x0064a548: lbu $a2, 2($s0)
    a1 = 0;                                                     // 0x0064a54c: move $a1, $zero
    v0 = v0 + s2;                                               // 0x0064a550: addu $v0, $v0, $s2
    a3 = *(uint8_t*)((v0) + 0xc94);                             // 0x0064a554: lbu $a3, 0xc94($v0)
    func_005c8a20();  // 5c8a20                                 // 0x0064a558: jal 0x5c8a20
    t0 = 1;                                                     // 0x0064a55c: addiu $t0, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064a560: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064a564: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x0064a568: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x64a57c;                          // 0x0064a56c: beq $v1, $v0, 0x64a57c
    /* nop */                                                   // 0x0064a570: nop 
    goto label_0x64a588;                                        // 0x0064a574: b 0x64a588
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0064a578: lbu $v1, 0xb($s2)
label_0x64a57c:
    v0 = 0x8e;                                                  // 0x0064a57c: addiu $v0, $zero, 0x8e
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064a580: sb $v0, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0064a584: lbu $v1, 0xb($s2)
label_0x64a588:
    v0 = 0xff;                                                  // 0x0064a588: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x64a598;                          // 0x0064a58c: bne $v1, $v0, 0x64a598
    v0 = 0x8e;                                                  // 0x0064a590: addiu $v0, $zero, 0x8e
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064a594: sb $v0, 0xa($s2)
label_0x64a598:
    s1 = *(int16_t*)((s0) + 0x24);                              // 0x0064a598: lh $s1, 0x24($s0)
    func_00588cc0();  // 588cc0                                 // 0x0064a59c: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0064a5a0: lbu $a0, 2($s0)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x0064a5a4: lh $v1, 8($v0)
    if (s1 != v1) goto label_0x64a87c;                          // 0x0064a5a8: bne $s1, $v1, 0x64a87c
    v1 = 0x8e;                                                  // 0x0064a5ac: addiu $v1, $zero, 0x8e
    goto label_0x64a87c;                                        // 0x0064a5b0: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a5b4: sb $v1, 0xa($s2)
label_0x64a5b8:
    a0 = s2;                                                    // 0x0064a5b8: move $a0, $s2
    func_006491f0();  // 6491f0                                 // 0x0064a5bc: jal 0x6491f0
    a1 = s0;                                                    // 0x0064a5c0: move $a1, $s0
    goto label_0x64a87c;                                        // 0x0064a5c4: b 0x64a87c
    /* nop */                                                   // 0x0064a5c8: nop 
label_0x64a5cc:
    a2 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0064a5cc: lbu $a2, 0xc8c($s2)
    a0 = 0x39 << 16;                                            // 0x0064a5d0: lui $a0, 0x39
    a0 = 0x00397b46;  // a0 + 0x7b46                            // 0x0064a5d4: addiu $a0, $a0, 0x7b46
    v0 = 0xd;                                                   // 0x0064a5d8: addiu $v0, $zero, 0xd
    a1 = a2 << 4;                                               // 0x0064a5dc: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x0064a5e0: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0064a5e4: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0064a5e8: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x0064a5ec: lhu $a0, 0($a0)
    if (a0 == v0) goto label_0x64a65c;                          // 0x0064a5f0: beq $a0, $v0, 0x64a65c
    v0 = 0x4120 << 16;                                          // 0x0064a5f4: lui $v0, 0x4120
    v0 = 0xc;                                                   // 0x0064a5f8: addiu $v0, $zero, 0xc
    if (a0 == v0) goto label_0x64a60c;                          // 0x0064a5fc: beq $a0, $v0, 0x64a60c
    v0 = 0x4120 << 16;                                          // 0x0064a600: lui $v0, 0x4120
    goto label_0x64a6a8;                                        // 0x0064a604: b 0x64a6a8
    v0 = 0x4120 << 16;                                          // 0x0064a608: lui $v0, 0x4120
label_0x64a60c:
    v1 = v1 + 1;                                                // 0x0064a60c: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a610: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a614: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a618: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064a61c: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064a620: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a624: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064a628: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064a62c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064a630: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a634: mtc1 $zero, $f12
    a1 = 0x2072;                                                // 0x0064a638: addiu $a1, $zero, 0x2072
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a63c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a640: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064a644: sb $s1, 0xbb2($s2)
    a0 = 1;                                                     // 0x0064a648: addiu $a0, $zero, 1
    v1 = 2;                                                     // 0x0064a64c: addiu $v1, $zero, 2
    *(uint8_t*)((s2) + 0x1f0) = a0;                             // 0x0064a650: sb $a0, 0x1f0($s2)
    goto label_0x64a87c;                                        // 0x0064a654: b 0x64a87c
    *(uint8_t*)((s2) + 0xcbd) = v1;                             // 0x0064a658: sb $v1, 0xcbd($s2)
label_0x64a65c:
    v1 = v1 + 1;                                                // 0x0064a65c: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a660: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a664: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a668: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064a66c: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064a670: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a674: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064a678: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064a67c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064a680: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a684: mtc1 $zero, $f12
    a1 = 0x2070;                                                // 0x0064a688: addiu $a1, $zero, 0x2070
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a68c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a690: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064a694: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064a698: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064a69c: sb $v1, 0x1f0($s2)
    goto label_0x64a87c;                                        // 0x0064a6a0: b 0x64a87c
    *(uint8_t*)((s2) + 0xcbd) = v1;                             // 0x0064a6a4: sb $v1, 0xcbd($s2)
label_0x64a6a8:
    v1 = v1 + 1;                                                // 0x0064a6a8: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a6ac: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a6b0: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a6b4: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064a6b8: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064a6bc: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a6c0: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064a6c4: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064a6c8: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064a6cc: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a6d0: mtc1 $zero, $f12
    a1 = 0x206e;                                                // 0x0064a6d4: addiu $a1, $zero, 0x206e
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a6d8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a6dc: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064a6e0: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064a6e4: addiu $v1, $zero, 1
    goto label_0x64a87c;                                        // 0x0064a6e8: b 0x64a87c
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064a6ec: sb $v1, 0x1f0($s2)
label_0x64a6f0:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064a6f0: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064a6f4: jal 0x55eb00
    a0 = s2;                                                    // 0x0064a6f8: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064a6fc: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064a700: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64a87c;                           // 0x0064a704: beqz $v1, 0x64a87c
    v1 = 0xff;                                                  // 0x0064a708: addiu $v1, $zero, 0xff
    goto label_0x64a87c;                                        // 0x0064a70c: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a710: sb $v1, 0xa($s2)
label_0x64a714:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064a714: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064a718: jal 0x55eb00
    a0 = s2;                                                    // 0x0064a71c: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064a720: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064a724: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x64a87c;                           // 0x0064a728: blez $v1, 0x64a87c
    /* nop */                                                   // 0x0064a72c: nop 
    a2 = *(uint16_t*)((s2) + 0xcb8);                            // 0x0064a730: lhu $a2, 0xcb8($s2)
    a0 = 0x72 << 16;                                            // 0x0064a734: lui $a0, 0x72
    a0 = 0x00726f95;  // a0 + 0x6f95                            // 0x0064a738: addiu $a0, $a0, 0x6f95
    v1 = 2;                                                     // 0x0064a73c: addiu $v1, $zero, 2
    a1 = a2 << 4;                                               // 0x0064a740: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0064a744: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0064a748: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0064a74c: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0064a750: lbu $a0, 0($a0)
    if (a0 == v1) goto label_0x64a764;                          // 0x0064a754: beq $a0, $v1, 0x64a764
    v1 = 7;                                                     // 0x0064a758: addiu $v1, $zero, 7
    if (a0 != v1) goto label_0x64a78c;                          // 0x0064a75c: bne $a0, $v1, 0x64a78c
    /* nop */                                                   // 0x0064a760: nop 
label_0x64a764:
    v0 = 0x4120 << 16;                                          // 0x0064a764: lui $v0, 0x4120
    v1 = 6;                                                     // 0x0064a768: addiu $v1, $zero, 6
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a76c: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a770: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a774: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064a778: move $a0, $s2
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a77c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064a780: addiu $a1, $zero, 0x2050
    goto label_0x64a87c;                                        // 0x0064a784: b 0x64a87c
    /* nop */                                                   // 0x0064a788: nop 
label_0x64a78c:
    v1 = 1;                                                     // 0x0064a78c: addiu $v1, $zero, 1
    goto label_0x64a87c;                                        // 0x0064a790: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a794: sb $v1, 0xa($s2)
label_0x64a798:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064a798: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064a79c: jal 0x55eb00
    a0 = s2;                                                    // 0x0064a7a0: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064a7a4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064a7a8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x64a87c;                           // 0x0064a7ac: blez $v1, 0x64a87c
    v1 = 1;                                                     // 0x0064a7b0: addiu $v1, $zero, 1
    goto label_0x64a87c;                                        // 0x0064a7b4: b 0x64a87c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a7b8: sb $v1, 0xa($s2)
label_0x64a7bc:
    v1 = *(uint8_t*)((s2) + 0xbb2);                             // 0x0064a7bc: lbu $v1, 0xbb2($s2)
    v0 = 2;                                                     // 0x0064a7c0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x64a7dc;                          // 0x0064a7c4: bne $v1, $v0, 0x64a7dc
    v0 = 0x41d0 << 16;                                          // 0x0064a7c8: lui $v0, 0x41d0
    v0 = 0x4208 << 16;                                          // 0x0064a7cc: lui $v0, 0x4208
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064a7d0: mtc1 $v0, $f12
    goto label_0x64a7e4;                                        // 0x0064a7d4: b 0x64a7e4
    v0 = 0x3f80 << 16;                                          // 0x0064a7d8: lui $v0, 0x3f80
label_0x64a7dc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064a7dc: mtc1 $v0, $f12
    v0 = 0x3f80 << 16;                                          // 0x0064a7e0: lui $v0, 0x3f80
label_0x64a7e4:
    a0 = s2;                                                    // 0x0064a7e4: move $a0, $s2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a7e8: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x0064a7ec: jal 0x545580
    a1 = 1;                                                     // 0x0064a7f0: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x64a858;                           // 0x0064a7f4: beqz $v0, 0x64a858
    /* nop */                                                   // 0x0064a7f8: nop 
    v0 = *(uint8_t*)((s2) + 0xc8f);                             // 0x0064a7fc: lbu $v0, 0xc8f($s2)
    *(uint8_t*)((s2) + 0xc8c) = v0;                             // 0x0064a800: sb $v0, 0xc8c($s2)
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x0064a804: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x64a81c;                           // 0x0064a808: bnez $v0, 0x64a81c
    /* nop */                                                   // 0x0064a80c: nop 
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0064a810: lbu $v0, 3($s2)
    goto label_0x64a824;                                        // 0x0064a814: b 0x64a824
    a1 = v0 + 1;                                                // 0x0064a818: addiu $a1, $v0, 1
label_0x64a81c:
    v0 = *(uint16_t*)((s2) + 0xbc8);                            // 0x0064a81c: lhu $v0, 0xbc8($s2)
    a1 = v0 + 5;                                                // 0x0064a820: addiu $a1, $v0, 5
label_0x64a824:
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0064a824: lbu $a0, 0xc8c($s2)
    v0 = 0x39 << 16;                                            // 0x0064a828: lui $v0, 0x39
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x0064a82c: addiu $v0, $v0, 0x7b68
    v1 = a0 << 4;                                               // 0x0064a830: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0064a834: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0064a838: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0064a83c: addu $v0, $v0, $v1
    *(uint16_t*)(v0) = a1;                                      // 0x0064a840: sh $a1, 0($v0)
    func_00585ea0();  // 585ea0                                 // 0x0064a844: jal 0x585ea0
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0064a848: lbu $a0, 0xc8c($s2)
    func_005c5b30();  // 5c5b30                                 // 0x0064a84c: jal 0x5c5b30
    a0 = s2;                                                    // 0x0064a850: move $a0, $s2
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x0064a854: sh $v0, 0xcb8($s2)
label_0x64a858:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064a858: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064a85c: jal 0x55eb00
    a0 = s2;                                                    // 0x0064a860: move $a0, $s2
    FPU_F1 = *(float*)((s2) + 0x204);  // Load float            // 0x0064a864: lwc1 $f1, 0x204($s2)
    FPU_F0 = *(float*)((s2) + 0x208);  // Load float            // 0x0064a868: lwc1 $f0, 0x208($s2)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0064a86c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x64a87c;                          // 0x0064a870: bc1t 0x64a87c
    v1 = 1;                                                     // 0x0064a874: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064a878: sb $v1, 0xa($s2)
label_0x64a87c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0064a87c: ld $ra, 0x40($sp)
label_0x64a880:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0064a880: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0064a884: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0064a888: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0064a88c: lq $s0, 0($sp)
    return;                                                     // 0x0064a890: jr $ra
    sp = sp + 0x50;                                             // 0x0064a894: addiu $sp, $sp, 0x50
}