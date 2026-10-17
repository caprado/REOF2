void func_00555450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00555450: addiu $sp, $sp, -0xa0
    v0 = 0xa;                                                   // 0x00555454: addiu $v0, $zero, 0xa
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00555458: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0055545c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00555460: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00555464: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00555468: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055546c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00555470: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00555474: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00555478: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0055547c: move $s1, $a0
    v1 = *(int8_t*)((a1) + 8);                                  // 0x00555480: lb $v1, 8($a1)
    if (v1 == v0) goto label_0x5554ac;                          // 0x00555484: beq $v1, $v0, 0x5554ac
    s0 = a1;                                                    // 0x00555488: move $s0, $a1
    s3 = -1;                                                    // 0x0055548c: addiu $s3, $zero, -1
    a1 = 0x57 << 16;                                            // 0x00555490: lui $a1, 0x57
    a0 = s0 + 0x3410;                                           // 0x00555494: addiu $a0, $s0, 0x3410
    a1 = 0x00569b60;  // a1 + -0x64a0                           // 0x00555498: addiu $a1, $a1, -0x64a0
    func_005518f0();  // 5518f0                                 // 0x0055549c: jal 0x5518f0
    a2 = s3;                                                    // 0x005554a0: move $a2, $s3
    goto label_0x5554c8;                                        // 0x005554a4: b 0x5554c8
    a0 = s0;                                                    // 0x005554a8: move $a0, $s0
label_0x5554ac:
    s3 = -1;                                                    // 0x005554ac: addiu $s3, $zero, -1
    a1 = 0x57 << 16;                                            // 0x005554b0: lui $a1, 0x57
    a0 = s0 + 0x3410;                                           // 0x005554b4: addiu $a0, $s0, 0x3410
    a1 = 0x00569b74;  // a1 + -0x648c                           // 0x005554b8: addiu $a1, $a1, -0x648c
    func_005518f0();  // 5518f0                                 // 0x005554bc: jal 0x5518f0
    a2 = s3;                                                    // 0x005554c0: move $a2, $s3
    a0 = s0;                                                    // 0x005554c4: move $a0, $s0
label_0x5554c8:
    func_00554830();  // 554830                                 // 0x005554c8: jal 0x554830
    /* nop */                                                   // 0x005554cc: nop 
    if (v0 == 0) goto label_0x5559dc;                           // 0x005554d0: beqz $v0, 0x5559dc
    v1 = 0;                                                     // 0x005554d4: move $v1, $zero
    v1 = 1;                                                     // 0x005554d8: addiu $v1, $zero, 1
    a1 = s0 + 0x3f08;                                           // 0x005554dc: addiu $a1, $s0, 0x3f08
    if (v0 != v1) goto label_0x555558;                          // 0x005554e0: bne $v0, $v1, 0x555558
    *(uint16_t*)((s0) + 0x3f0a) = v1;                           // 0x005554e4: sh $v1, 0x3f0a($s0)
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x005554e8: lw $v1, 0x264($s0)
    at = 1 << 16;                                               // 0x005554ec: lui $at, 1
    v1 = v1 << 2;                                               // 0x005554f0: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x005554f4: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x005554f8: lw $v1, 0xbc($v1)
    v1 = v1 << 1;                                               // 0x005554fc: sll $v1, $v1, 1
    v1 = v1 + s0;                                               // 0x00555500: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x00555504: addu $at, $v1, $at
    v1 = *(int16_t*)((at) + -0x7ba4);                           // 0x00555508: lh $v1, -0x7ba4($at)
    *(uint16_t*)((a1) + 0x42) = v1;                             // 0x0055550c: sh $v1, 0x42($a1)
    v1 = *(int16_t*)((a1) + 0x42);                              // 0x00555510: lh $v1, 0x42($a1)
    if (v1 == 0) goto label_0x5555e0;                           // 0x00555514: beqz $v1, 0x5555e0
    /* nop */                                                   // 0x00555518: nop 
    a0 = *(int32_t*)((s0) + 0x264);                             // 0x0055551c: lw $a0, 0x264($s0)
    at = 1 << 16;                                               // 0x00555520: lui $at, 1
    at = s0 + at;                                               // 0x00555524: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x7a8c);                           // 0x00555528: lw $v1, -0x7a8c($at)
    a0 = a0 << 2;                                               // 0x0055552c: sll $a0, $a0, 2
    a0 = a0 + s0;                                               // 0x00555530: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0xbc);                              // 0x00555534: lw $a0, 0xbc($a0)
    at = 1 << 16;                                               // 0x00555538: lui $at, 1
    a0 = a0 << 1;                                               // 0x0055553c: sll $a0, $a0, 1
    a0 = a0 + s0;                                               // 0x00555540: addu $a0, $a0, $s0
    at = a0 + at;                                               // 0x00555544: addu $at, $a0, $at
    a0 = *(int16_t*)((at) + -0x7b5e);                           // 0x00555548: lh $a0, -0x7b5e($at)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0055554c: mult $v1, $a0, $v1
    v1 = v1 + 0x9a;                                             // 0x00555550: addiu $v1, $v1, 0x9a
    *(uint16_t*)((a1) + 0x3e) = v1;                             // 0x00555554: sh $v1, 0x3e($a1)
label_0x555558:
    v1 = 2;                                                     // 0x00555558: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x5555d8;                          // 0x0055555c: bne $v0, $v1, 0x5555d8
    a0 = s0;                                                    // 0x00555560: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00555564: lw $v0, 0x264($s0)
    at = 1 << 16;                                               // 0x00555568: lui $at, 1
    v0 = v0 << 2;                                               // 0x0055556c: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00555570: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x00555574: lw $v0, 0xbc($v0)
    v0 = v0 << 1;                                               // 0x00555578: sll $v0, $v0, 1
    v0 = v0 + s0;                                               // 0x0055557c: addu $v0, $v0, $s0
    at = v0 + at;                                               // 0x00555580: addu $at, $v0, $at
    v0 = *(int16_t*)((at) + -0x7b18);                           // 0x00555584: lh $v0, -0x7b18($at)
    *(uint16_t*)((a1) + 0x42) = v0;                             // 0x00555588: sh $v0, 0x42($a1)
    v0 = *(int16_t*)((a1) + 0x42);                              // 0x0055558c: lh $v0, 0x42($a1)
    if (v0 == 0) goto label_0x5555e0;                           // 0x00555590: beqz $v0, 0x5555e0
    /* nop */                                                   // 0x00555594: nop 
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x00555598: lw $v1, 0x264($s0)
    at = 1 << 16;                                               // 0x0055559c: lui $at, 1
    at = s0 + at;                                               // 0x005555a0: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x5318);                           // 0x005555a4: lw $v0, -0x5318($at)
    v1 = v1 << 2;                                               // 0x005555a8: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x005555ac: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x005555b0: lw $v1, 0xbc($v1)
    at = 1 << 16;                                               // 0x005555b4: lui $at, 1
    v1 = v1 << 1;                                               // 0x005555b8: sll $v1, $v1, 1
    v1 = v1 + s0;                                               // 0x005555bc: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x005555c0: addu $at, $v1, $at
    v1 = *(int16_t*)((at) + -0x7ad2);                           // 0x005555c4: lh $v1, -0x7ad2($at)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005555c8: mult $v0, $v1, $v0
    v0 = v0 + 0x9a;                                             // 0x005555cc: addiu $v0, $v0, 0x9a
    *(uint16_t*)((a1) + 0x3e) = v0;                             // 0x005555d0: sh $v0, 0x3e($a1)
    a0 = s0;                                                    // 0x005555d4: move $a0, $s0
label_0x5555d8:
    func_00559a80();  // 559a80                                 // 0x005555d8: jal 0x559a80
    a2 = 1;                                                     // 0x005555dc: addiu $a2, $zero, 1
label_0x5555e0:
    *(uint16_t*)((s0) + 0x3f0a) = 0;                            // 0x005555e0: sh $zero, 0x3f0a($s0)
    s1 = s0 + 0x3da0;                                           // 0x005555e4: addiu $s1, $s0, 0x3da0
    s2 = 0x39;                                                  // 0x005555e8: addiu $s2, $zero, 0x39
label_0x5555ec:
    v0 = (s2 < 0x55) ? 1 : 0;                                   // 0x005555ec: slti $v0, $s2, 0x55
    if (v0 != 0) goto label_0x555608;                           // 0x005555f0: bnez $v0, 0x555608
    a0 = s0;                                                    // 0x005555f4: move $a0, $s0
    at = (s2 < 0x5d) ? 1 : 0;                                   // 0x005555f8: slti $at, $s2, 0x5d
    if (at != 0) goto label_0x555614;                           // 0x005555fc: bnez $at, 0x555614
    /* nop */                                                   // 0x00555600: nop 
    a0 = s0;                                                    // 0x00555604: move $a0, $s0
label_0x555608:
    a1 = s1;                                                    // 0x00555608: move $a1, $s1
    func_00559a80();  // 559a80                                 // 0x0055560c: jal 0x559a80
    a2 = 1;                                                     // 0x00555610: addiu $a2, $zero, 1
label_0x555614:
    s2 = s2 + 1;                                                // 0x00555614: addiu $s2, $s2, 1
    v0 = (s2 < 0x5e) ? 1 : 0;                                   // 0x00555618: slti $v0, $s2, 0x5e
    if (v0 != 0) goto label_0x5555ec;                           // 0x0055561c: bnez $v0, 0x5555ec
    s1 = s1 + 0x48;                                             // 0x00555620: addiu $s1, $s1, 0x48
    s1 = s0 + 0x4580;                                           // 0x00555624: addiu $s1, $s0, 0x4580
    s2 = 0;                                                     // 0x00555628: move $s2, $zero
label_0x55562c:
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x0055562c: lw $v0, 0x264($s0)
    at = 1 << 16;                                               // 0x00555630: lui $at, 1
    v0 = v0 << 3;                                               // 0x00555634: sll $v0, $v0, 3
    v0 = s0 + v0;                                               // 0x00555638: addu $v0, $s0, $v0
    v0 = v0 + s2;                                               // 0x0055563c: addu $v0, $v0, $s2
    at = v0 + at;                                               // 0x00555640: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + -0x79fc);                           // 0x00555644: lbu $v0, -0x79fc($at)
    if (v0 == 0) goto label_0x55565c;                           // 0x00555648: beqz $v0, 0x55565c
    v0 = 0xff40 << 16;                                          // 0x0055564c: lui $v0, 0xff40
    goto label_0x555664;                                        // 0x00555650: b 0x555664
    *(uint32_t*)((s1) + 0x44) = s3;                             // 0x00555654: sw $s3, 0x44($s1)
    v0 = 0xff40 << 16;                                          // 0x00555658: lui $v0, 0xff40
label_0x55565c:
    v0 = 0xff404040;  // v0 | 0x4040                            // 0x0055565c: ori $v0, $v0, 0x4040
    *(uint32_t*)((s1) + 0x44) = v0;                             // 0x00555660: sw $v0, 0x44($s1)
label_0x555664:
    a0 = s0;                                                    // 0x00555664: move $a0, $s0
    a1 = s1;                                                    // 0x00555668: move $a1, $s1
    func_00559a80();  // 559a80                                 // 0x0055566c: jal 0x559a80
    a2 = 1;                                                     // 0x00555670: addiu $a2, $zero, 1
    s2 = s2 + 1;                                                // 0x00555674: addiu $s2, $s2, 1
    v0 = (s2 < 8) ? 1 : 0;                                      // 0x00555678: slti $v0, $s2, 8
    if (v0 != 0) goto label_0x55562c;                           // 0x0055567c: bnez $v0, 0x55562c
    s1 = s1 + 0x48;                                             // 0x00555680: addiu $s1, $s1, 0x48
    a0 = s0;                                                    // 0x00555684: move $a0, $s0
    a1 = s0 + 0x4b68;                                           // 0x00555688: addiu $a1, $s0, 0x4b68
    func_00559a80();  // 559a80                                 // 0x0055568c: jal 0x559a80
    a2 = 1;                                                     // 0x00555690: addiu $a2, $zero, 1
    v0 = 0x8080 << 16;                                          // 0x00555694: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00555698: jal 0x1b5050
    a0 = 0x80806080;  // v0 | 0x6080                            // 0x0055569c: ori $a0, $v0, 0x6080
    func_001b4fd0();  // 1b4fd0                                 // 0x005556a0: jal 0x1b4fd0
    a0 = 0x20;                                                  // 0x005556a4: addiu $a0, $zero, 0x20
    a0 = 0x38;                                                  // 0x005556a8: addiu $a0, $zero, 0x38
    func_001b4ff0();  // 1b4ff0                                 // 0x005556ac: jal 0x1b4ff0
    a1 = 0x48;                                                  // 0x005556b0: addiu $a1, $zero, 0x48
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x005556b4: lw $v0, 0x264($s0)
    v0 = v0 << 2;                                               // 0x005556b8: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x005556bc: addu $v0, $v0, $s0
    s1 = *(int32_t*)((v0) + 0xbc);                              // 0x005556c0: lw $s1, 0xbc($v0)
    func_001c1ec0();  // 1c1ec0                                 // 0x005556c4: jal 0x1c1ec0
    a0 = s1;                                                    // 0x005556c8: move $a0, $s1
    func_001b5090();  // 1b5090                                 // 0x005556cc: jal 0x1b5090
    a0 = v0;                                                    // 0x005556d0: move $a0, $v0
    a0 = 0x57 << 16;                                            // 0x005556d4: lui $a0, 0x57
    func_001b5090();  // 1b5090                                 // 0x005556d8: jal 0x1b5090
    a0 = 0x0056c360;  // a0 + -0x3ca0                           // 0x005556dc: addiu $a0, $a0, -0x3ca0
    func_001b4fd0();  // 1b4fd0                                 // 0x005556e0: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x005556e4: addiu $a0, $zero, 0x14
    func_001c1ec0();  // 1c1ec0                                 // 0x005556e8: jal 0x1c1ec0
    a0 = s1;                                                    // 0x005556ec: move $a0, $s1
    func_001b6150();  // 1b6150                                 // 0x005556f0: jal 0x1b6150
    a0 = v0;                                                    // 0x005556f4: move $a0, $v0
    v0 = v0 << 4;                                               // 0x005556f8: sll $v0, $v0, 4
    a1 = 0x50;                                                  // 0x005556fc: addiu $a1, $zero, 0x50
    func_001b4ff0();  // 1b4ff0                                 // 0x00555700: jal 0x1b4ff0
    a0 = v0 + 0x42;                                             // 0x00555704: addiu $a0, $v0, 0x42
    func_001c1ef0();  // 1c1ef0                                 // 0x00555708: jal 0x1c1ef0
    a0 = s1;                                                    // 0x0055570c: move $a0, $s1
    func_001b5090();  // 1b5090                                 // 0x00555710: jal 0x1b5090
    a0 = v0;                                                    // 0x00555714: move $a0, $v0
    func_001b4fd0();  // 1b4fd0                                 // 0x00555718: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x0055571c: addiu $a0, $zero, 0x14
    v0 = 0x8080 << 16;                                          // 0x00555720: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00555724: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00555728: ori $a0, $v0, 0x8080
    v1 = *(int8_t*)((s0) + 9);                                  // 0x0055572c: lb $v1, 9($s0)
    v0 = 6;                                                     // 0x00555730: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x555894;                          // 0x00555734: bne $v1, $v0, 0x555894
    a0 = 0x16;                                                  // 0x00555738: addiu $a0, $zero, 0x16
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x0055573c: lw $v0, 0x264($s0)
    at = 1 << 16;                                               // 0x00555740: lui $at, 1
    v0 = v0 << 2;                                               // 0x00555744: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00555748: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x0055574c: lw $v0, 0xbc($v0)
    v0 = v0 << 2;                                               // 0x00555750: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00555754: addu $v0, $v0, $s0
    at = v0 + at;                                               // 0x00555758: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x7c30);                           // 0x0055575c: lw $v0, -0x7c30($at)
    if (v0 != 0) goto label_0x555798;                           // 0x00555760: bnez $v0, 0x555798
    a0 = 0x14;                                                  // 0x00555764: addiu $a0, $zero, 0x14
    func_001b4fd0();  // 1b4fd0                                 // 0x00555768: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x0055576c: addiu $a0, $zero, 0x14
    a0 = 0x90;                                                  // 0x00555770: addiu $a0, $zero, 0x90
    func_001b4ff0();  // 1b4ff0                                 // 0x00555774: jal 0x1b4ff0
    a1 = 0xea;                                                  // 0x00555778: addiu $a1, $zero, 0xea
    func_001c1dc0();  // 1c1dc0                                 // 0x0055577c: jal 0x1c1dc0
    /* nop */                                                   // 0x00555780: nop 
    func_001b5090();  // 1b5090                                 // 0x00555784: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x00555788: lw $a0, 0($v0)
    goto label_0x5559d0;                                        // 0x0055578c: b 0x5559d0
    /* nop */                                                   // 0x00555790: nop 
    a0 = 0x14;                                                  // 0x00555794: addiu $a0, $zero, 0x14
label_0x555798:
    func_001b4fd0();  // 1b4fd0                                 // 0x00555798: jal 0x1b4fd0
    /* nop */                                                   // 0x0055579c: nop 
    at = 1 << 16;                                               // 0x005557a0: lui $at, 1
    at = s0 + at;                                               // 0x005557a4: addu $at, $s0, $at
    s1 = *(int32_t*)((at) + -0x7a8c);                           // 0x005557a8: lw $s1, -0x7a8c($at)
    goto label_0x555810;                                        // 0x005557ac: b 0x555810
    s2 = 0x90;                                                  // 0x005557b0: addiu $s2, $zero, 0x90
    at = 1 << 16;                                               // 0x005557b4: lui $at, 1
label_0x5557b8:
    at = s0 + at;                                               // 0x005557b8: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x7a8c);                           // 0x005557bc: lw $v0, -0x7a8c($at)
    v0 = s1 - v0;                                               // 0x005557c0: subu $v0, $s1, $v0
    at = (v0 < 0xc) ? 1 : 0;                                    // 0x005557c4: slti $at, $v0, 0xc
    if (at == 0) goto label_0x555844;                           // 0x005557c8: beqz $at, 0x555844
    a0 = 0x1f4;                                                 // 0x005557cc: addiu $a0, $zero, 0x1f4
    a0 = 0x90;                                                  // 0x005557d0: addiu $a0, $zero, 0x90
    func_001b4ff0();  // 1b4ff0                                 // 0x005557d4: jal 0x1b4ff0
    a1 = s2;                                                    // 0x005557d8: move $a1, $s2
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x005557dc: lw $v0, 0x264($s0)
    v0 = v0 << 2;                                               // 0x005557e0: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x005557e4: addu $v0, $s0, $v0
    a0 = *(int32_t*)((v0) + 0xbc);                              // 0x005557e8: lw $a0, 0xbc($v0)
    v0 = a0 << 6;                                               // 0x005557ec: sll $v0, $a0, 6
    v0 = s0 + v0;                                               // 0x005557f0: addu $v0, $s0, $v0
    v0 = v0 + s1;                                               // 0x005557f4: addu $v0, $v0, $s1
    func_001c1ad0();  // 1c1ad0                                 // 0x005557f8: jal 0x1c1ad0
    a1 = *(uint8_t*)((v0) + 0x7a84);                            // 0x005557fc: lbu $a1, 0x7a84($v0)
    func_001b5090();  // 1b5090                                 // 0x00555800: jal 0x1b5090
    a0 = v0;                                                    // 0x00555804: move $a0, $v0
    s2 = s2 + 0x14;                                             // 0x00555808: addiu $s2, $s2, 0x14
    s1 = s1 + 1;                                                // 0x0055580c: addiu $s1, $s1, 1
label_0x555810:
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x00555810: lw $v0, 0x264($s0)
    at = 1 << 16;                                               // 0x00555814: lui $at, 1
    v0 = v0 << 2;                                               // 0x00555818: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x0055581c: addu $v0, $s0, $v0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x00555820: lw $v0, 0xbc($v0)
    v0 = v0 << 2;                                               // 0x00555824: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x00555828: addu $v0, $s0, $v0
    at = v0 + at;                                               // 0x0055582c: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x7c30);                           // 0x00555830: lw $v0, -0x7c30($at)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x00555834: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x5557b8;                           // 0x00555838: bnez $v0, 0x5557b8
    at = 1 << 16;                                               // 0x0055583c: lui $at, 1
    a0 = 0x1f4;                                                 // 0x00555840: addiu $a0, $zero, 0x1f4
label_0x555844:
    func_001b4ff0();  // 1b4ff0                                 // 0x00555844: jal 0x1b4ff0
    a1 = 0x6e;                                                  // 0x00555848: addiu $a1, $zero, 0x6e
    v0 = *(int32_t*)((s0) + 0x264);                             // 0x0055584c: lw $v0, 0x264($s0)
    a1 = 0x57 << 16;                                            // 0x00555850: lui $a1, 0x57
    at = 1 << 16;                                               // 0x00555854: lui $at, 1
    a0 = sp + 0x90;                                             // 0x00555858: addiu $a0, $sp, 0x90
    v0 = v0 << 2;                                               // 0x0055585c: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00555860: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0xbc);                              // 0x00555864: lw $v0, 0xbc($v0)
    v0 = v0 << 2;                                               // 0x00555868: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x0055586c: addu $v0, $v0, $s0
    at = v0 + at;                                               // 0x00555870: addu $at, $v0, $at
    a2 = *(int32_t*)((at) + -0x7a88);                           // 0x00555874: lw $a2, -0x7a88($at)
    func_0010a4d8();  // 10a4d8                                 // 0x00555878: jal 0x10a4d8
    a1 = 0x0056c368;  // a1 + -0x3c98                           // 0x0055587c: addiu $a1, $a1, -0x3c98
    func_001b5090();  // 1b5090                                 // 0x00555880: jal 0x1b5090
    a0 = sp + 0x90;                                             // 0x00555884: addiu $a0, $sp, 0x90
    goto label_0x5559d0;                                        // 0x00555888: b 0x5559d0
    /* nop */                                                   // 0x0055588c: nop 
    a0 = 0x16;                                                  // 0x00555890: addiu $a0, $zero, 0x16
label_0x555894:
    func_001b4fd0();  // 1b4fd0                                 // 0x00555894: jal 0x1b4fd0
    /* nop */                                                   // 0x00555898: nop 
    v0 = 0x8080 << 16;                                          // 0x0055589c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x005558a0: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005558a4: ori $a0, $v0, 0x8080
    a0 = 0x40;                                                  // 0x005558a8: addiu $a0, $zero, 0x40
    func_001b4ff0();  // 1b4ff0                                 // 0x005558ac: jal 0x1b4ff0
    a1 = 0x6c;                                                  // 0x005558b0: addiu $a1, $zero, 0x6c
    func_001c1dc0();  // 1c1dc0                                 // 0x005558b4: jal 0x1c1dc0
    /* nop */                                                   // 0x005558b8: nop 
    func_001b5090();  // 1b5090                                 // 0x005558bc: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 4);                                 // 0x005558c0: lw $a0, 4($v0)
    func_001b4fd0();  // 1b4fd0                                 // 0x005558c4: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x005558c8: addiu $a0, $zero, 0x14
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x005558cc: lw $v1, 0x264($s0)
    at = 1 << 16;                                               // 0x005558d0: lui $at, 1
    v1 = v1 << 2;                                               // 0x005558d4: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x005558d8: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x005558dc: lw $v1, 0xbc($v1)
    v1 = v1 << 2;                                               // 0x005558e0: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x005558e4: addu $v1, $v1, $s0
    at = v1 + at;                                               // 0x005558e8: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x53a4);                           // 0x005558ec: lw $v1, -0x53a4($at)
    if (v1 != 0) goto label_0x555920;                           // 0x005558f0: bnez $v1, 0x555920
    at = 1 << 16;                                               // 0x005558f4: lui $at, 1
    a0 = 0x90;                                                  // 0x005558f8: addiu $a0, $zero, 0x90
    func_001b4ff0();  // 1b4ff0                                 // 0x005558fc: jal 0x1b4ff0
    a1 = 0xea;                                                  // 0x00555900: addiu $a1, $zero, 0xea
    func_001c1dc0();  // 1c1dc0                                 // 0x00555904: jal 0x1c1dc0
    /* nop */                                                   // 0x00555908: nop 
    func_001b5090();  // 1b5090                                 // 0x0055590c: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 8);                                 // 0x00555910: lw $a0, 8($v0)
    goto label_0x5559d0;                                        // 0x00555914: b 0x5559d0
    /* nop */                                                   // 0x00555918: nop 
    at = 1 << 16;                                               // 0x0055591c: lui $at, 1
label_0x555920:
    at = s0 + at;                                               // 0x00555920: addu $at, $s0, $at
    s2 = *(int32_t*)((at) + -0x5318);                           // 0x00555924: lw $s2, -0x5318($at)
    goto label_0x5559a0;                                        // 0x00555928: b 0x5559a0
    s1 = 0x90;                                                  // 0x0055592c: addiu $s1, $zero, 0x90
    at = 1 << 16;                                               // 0x00555930: lui $at, 1
label_0x555934:
    at = s0 + at;                                               // 0x00555934: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x5318);                           // 0x00555938: lw $v1, -0x5318($at)
    v1 = s2 - v1;                                               // 0x0055593c: subu $v1, $s2, $v1
    at = (v1 < 0xc) ? 1 : 0;                                    // 0x00555940: slti $at, $v1, 0xc
    if (at == 0) goto label_0x555e3c;                           // 0x00555944: beqz $at, 0x555e3c
    /* nop */                                                   // 0x00555948: nop 
    v1 = a1 << 4;                                               // 0x0055594c: sll $v1, $a1, 4
    a0 = s2 << 2;                                               // 0x00555950: sll $a0, $s2, 2
    a1 = v1 - a1;                                               // 0x00555954: subu $a1, $v1, $a1
    at = 1 << 16;                                               // 0x00555958: lui $at, 1
    a1 = a1 << 4;                                               // 0x0055595c: sll $a1, $a1, 4
    v1 = -1;                                                    // 0x00555960: addiu $v1, $zero, -1
    a1 = s0 + a1;                                               // 0x00555964: addu $a1, $s0, $a1
    a0 = a1 + a0;                                               // 0x00555968: addu $a0, $a1, $a0
    at = a0 + at;                                               // 0x0055596c: addu $at, $a0, $at
    s3 = *(int32_t*)((at) + -0x7474);                           // 0x00555970: lw $s3, -0x7474($at)
    if (s3 == v1) goto label_0x555e3c;                          // 0x00555974: beq $s3, $v1, 0x555e3c
    /* nop */                                                   // 0x00555978: nop 
    a0 = 0x90;                                                  // 0x0055597c: addiu $a0, $zero, 0x90
    func_001b4ff0();  // 1b4ff0                                 // 0x00555980: jal 0x1b4ff0
    a1 = s1;                                                    // 0x00555984: move $a1, $s1
    func_001c1b20();  // 1c1b20                                 // 0x00555988: jal 0x1c1b20
    a0 = s3;                                                    // 0x0055598c: move $a0, $s3
    func_001b5090();  // 1b5090                                 // 0x00555990: jal 0x1b5090
    a0 = v0;                                                    // 0x00555994: move $a0, $v0
    s1 = s1 + 0x14;                                             // 0x00555998: addiu $s1, $s1, 0x14
    s2 = s2 + 1;                                                // 0x0055599c: addiu $s2, $s2, 1
label_0x5559a0:
    v1 = *(int32_t*)((s0) + 0x264);                             // 0x005559a0: lw $v1, 0x264($s0)
    at = 1 << 16;                                               // 0x005559a4: lui $at, 1
    v1 = v1 << 2;                                               // 0x005559a8: sll $v1, $v1, 2
    v1 = s0 + v1;                                               // 0x005559ac: addu $v1, $s0, $v1
    a1 = *(int32_t*)((v1) + 0xbc);                              // 0x005559b0: lw $a1, 0xbc($v1)
    v1 = a1 << 2;                                               // 0x005559b4: sll $v1, $a1, 2
    v1 = s0 + v1;                                               // 0x005559b8: addu $v1, $s0, $v1
    at = v1 + at;                                               // 0x005559bc: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x53a4);                           // 0x005559c0: lw $v1, -0x53a4($at)
    v1 = (s2 < v1) ? 1 : 0;                                     // 0x005559c4: slt $v1, $s2, $v1
    if (v1 != 0) goto label_0x555934;                           // 0x005559c8: bnez $v1, 0x555934
    at = 1 << 16;                                               // 0x005559cc: lui $at, 1
label_0x5559d0:
    goto label_0x555e40;                                        // 0x005559d0: b 0x555e40
    ra = *(int64_t*)((sp) + 0x80);                              // 0x005559d4: ld $ra, 0x80($sp)
    v1 = 0;                                                     // 0x005559d8: move $v1, $zero
label_0x5559dc:
    goto label_0x555a08;                                        // 0x005559dc: b 0x555a08
    a3 = 0;                                                     // 0x005559e0: move $a3, $zero
    v0 = v1 << 2;                                               // 0x005559e4: sll $v0, $v1, 2
label_0x5559e8:
    v0 = s0 + v0;                                               // 0x005559e8: addu $v0, $s0, $v0
    v0 = *(int32_t*)((v0) + 0x7a14);                            // 0x005559ec: lw $v0, 0x7a14($v0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005559f0: slti $at, $v0, 2
    if (at != 0) goto label_0x555a04;                           // 0x005559f4: bnez $at, 0x555a04
    /* nop */                                                   // 0x005559f8: nop 
    goto label_0x555a14;                                        // 0x005559fc: b 0x555a14
    a3 = 1;                                                     // 0x00555a00: addiu $a3, $zero, 1
label_0x555a04:
    v1 = v1 + 1;                                                // 0x00555a04: addiu $v1, $v1, 1
label_0x555a08:
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x00555a08: slti $v0, $v1, 8
    if (v0 != 0) goto label_0x5559e8;                           // 0x00555a0c: bnez $v0, 0x5559e8
    v0 = v1 << 2;                                               // 0x00555a10: sll $v0, $v1, 2
label_0x555a14:
    func_00552060();  // 552060                                 // 0x00555a14: jal 0x552060
    a0 = s0;                                                    // 0x00555a18: move $a0, $s0
    at = (v0 < 2) ? 1 : 0;                                      // 0x00555a1c: slti $at, $v0, 2
    if (at != 0) goto label_0x555a2c;                           // 0x00555a20: bnez $at, 0x555a2c
    /* nop */                                                   // 0x00555a24: nop 
    a3 = 1;                                                     // 0x00555a28: addiu $a3, $zero, 1
label_0x555a2c:
    at = 0x31 << 16;                                            // 0x00555a2c: lui $at, 0x31
    v0 = g_00308076;  // Global at 0x00308076                   // 0x00555a30: lbu $v0, -0x7f8a($at)
    if (v0 != 0) goto label_0x555a48;                           // 0x00555a34: bnez $v0, 0x555a48
    v1 = s0 + 0x34e8;                                           // 0x00555a38: addiu $v1, $s0, 0x34e8
    a1 = 0x57 << 16;                                            // 0x00555a3c: lui $a1, 0x57
    goto label_0x555a64;                                        // 0x00555a40: b 0x555a64
    a1 = 0x00569fb4;  // a1 + -0x604c                           // 0x00555a44: addiu $a1, $a1, -0x604c
label_0x555a48:
    if (a3 != 0) goto label_0x555a5c;                           // 0x00555a48: bnez $a3, 0x555a5c
    /* nop */                                                   // 0x00555a4c: nop 
    a1 = 0x57 << 16;                                            // 0x00555a50: lui $a1, 0x57
    goto label_0x555a64;                                        // 0x00555a54: b 0x555a64
    a1 = 0x00569fa0;  // a1 + -0x6060                           // 0x00555a58: addiu $a1, $a1, -0x6060
label_0x555a5c:
    a1 = 0x57 << 16;                                            // 0x00555a5c: lui $a1, 0x57
    a1 = 0x00569faa;  // a1 + -0x6056                           // 0x00555a60: addiu $a1, $a1, -0x6056
label_0x555a64:
    a0 = 0;                                                     // 0x00555a64: move $a0, $zero
label_0x555a68:
    v0 = *(int16_t*)(a1);                                       // 0x00555a68: lh $v0, 0($a1)
    if (v0 != 0) goto label_0x555a7c;                           // 0x00555a6c: bnez $v0, 0x555a7c
    /* nop */                                                   // 0x00555a70: nop 
    goto label_0x555a80;                                        // 0x00555a74: b 0x555a80
    *(uint16_t*)((v1) + 2) = 0;                                 // 0x00555a78: sh $zero, 2($v1)
label_0x555a7c:
    *(uint16_t*)((v1) + 0x3c) = v0;                             // 0x00555a7c: sh $v0, 0x3c($v1)
label_0x555a80:
    a0 = a0 + 1;                                                // 0x00555a80: addiu $a0, $a0, 1
    v1 = v1 + 0x48;                                             // 0x00555a84: addiu $v1, $v1, 0x48
    v0 = (a0 < 5) ? 1 : 0;                                      // 0x00555a88: slti $v0, $a0, 5
    if (v0 != 0) goto label_0x555a68;                           // 0x00555a8c: bnez $v0, 0x555a68
    a1 = a1 + 2;                                                // 0x00555a90: addiu $a1, $a1, 2
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x00555a94: lw $v1, 0x28($s0)
    v0 = 1;                                                     // 0x00555a98: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x555ab4;                          // 0x00555a9c: beq $v1, $v0, 0x555ab4
    /* nop */                                                   // 0x00555aa0: nop 
    v0 = *(int8_t*)((s0) + 9);                                  // 0x00555aa4: lb $v0, 9($s0)
    at = (v0 < 3) ? 1 : 0;                                      // 0x00555aa8: slti $at, $v0, 3
    if (at == 0) goto label_0x555ac4;                           // 0x00555aac: beqz $at, 0x555ac4
    a0 = s0;                                                    // 0x00555ab0: move $a0, $s0
label_0x555ab4:
    v0 = *(int8_t*)((s0) + 9);                                  // 0x00555ab4: lb $v0, 9($s0)
    if (v0 != 0) goto label_0x555b08;                           // 0x00555ab8: bnez $v0, 0x555b08
    /* nop */                                                   // 0x00555abc: nop 
    a0 = s0;                                                    // 0x00555ac0: move $a0, $s0
label_0x555ac4:
    a1 = s0 + 0x3338;                                           // 0x00555ac4: addiu $a1, $s0, 0x3338
    func_00559a80();  // 559a80                                 // 0x00555ac8: jal 0x559a80
    a2 = 1;                                                     // 0x00555acc: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00555ad0: move $a0, $s0
    a1 = s0 + 0x3380;                                           // 0x00555ad4: addiu $a1, $s0, 0x3380
    func_00559a80();  // 559a80                                 // 0x00555ad8: jal 0x559a80
    a2 = 1;                                                     // 0x00555adc: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00555ae0: move $a0, $s0
    a1 = s0 + 0x33c8;                                           // 0x00555ae4: addiu $a1, $s0, 0x33c8
    func_00559a80();  // 559a80                                 // 0x00555ae8: jal 0x559a80
    a2 = 1;                                                     // 0x00555aec: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00555af0: move $a0, $s0
    a1 = s0 + 0x3410;                                           // 0x00555af4: addiu $a1, $s0, 0x3410
    func_00559a80();  // 559a80                                 // 0x00555af8: jal 0x559a80
    a2 = 1;                                                     // 0x00555afc: addiu $a2, $zero, 1
    goto label_0x555e3c;                                        // 0x00555b00: b 0x555e3c
    /* nop */                                                   // 0x00555b04: nop 
label_0x555b08:
    *(uint16_t*)((s0) + 0x32f2) = 0;                            // 0x00555b08: sh $zero, 0x32f2($s0)
    v1 = s0 + 0x2d98;                                           // 0x00555b0c: addiu $v1, $s0, 0x2d98
    a0 = 0;                                                     // 0x00555b10: move $a0, $zero
label_0x555b14:
    a0 = a0 + 1;                                                // 0x00555b14: addiu $a0, $a0, 1
    *(uint16_t*)((v1) + 2) = 0;                                 // 0x00555b18: sh $zero, 2($v1)
    v0 = (a0 < 9) ? 1 : 0;                                      // 0x00555b1c: slti $v0, $a0, 9
    v1 = v1 + 0x48;                                             // 0x00555b20: addiu $v1, $v1, 0x48
    /* nop */                                                   // 0x00555b24: nop 
    if (v0 != 0) goto label_0x555b14;                           // 0x00555b28: bnez $v0, 0x555b14
    /* nop */                                                   // 0x00555b2c: nop 
    v0 = s0 + 0x3020;                                           // 0x00555b30: addiu $v0, $s0, 0x3020
    v1 = 0;                                                     // 0x00555b34: move $v1, $zero
    a3 = 2;                                                     // 0x00555b38: addiu $a3, $zero, 2
    a2 = 0xff00 << 16;                                          // 0x00555b3c: lui $a2, 0xff00
    t0 = 1;                                                     // 0x00555b40: addiu $t0, $zero, 1
label_0x555b44:
    a0 = v1 << 2;                                               // 0x00555b44: sll $a0, $v1, 2
    a0 = s0 + a0;                                               // 0x00555b48: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0x786c);  // Load float           // 0x00555b4c: lwc1 $f0, 0x786c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00555b50: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00555b54: mfc1 $a0, $f0
    /* nop */                                                   // 0x00555b58: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x00555b5c: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00555b60: dsra32 $a0, $a0, 0x10
    a0 = a0 + -0x23;                                            // 0x00555b64: addiu $a0, $a0, -0x23
    *(uint16_t*)((v0) + 0x3c) = a0;                             // 0x00555b68: sh $a0, 0x3c($v0)
    *(uint16_t*)((v0) + 2) = t0;                                // 0x00555b6c: sh $t0, 2($v0)
    a0 = *(int16_t*)((v0) + 0x3c);                              // 0x00555b70: lh $a0, 0x3c($v0)
    a0 = (a0 < 0x2a8) ? 1 : 0;                                  // 0x00555b74: slti $a0, $a0, 0x2a8
    if (a0 != 0) goto label_0x555b84;                           // 0x00555b78: bnez $a0, 0x555b84
    /* nop */                                                   // 0x00555b7c: nop 
    *(uint16_t*)((v0) + 2) = 0;                                 // 0x00555b80: sh $zero, 2($v0)
label_0x555b84:
    a0 = *(int16_t*)((v0) + 0x3c);                              // 0x00555b84: lh $a0, 0x3c($v0)
    at = (a0 < -0x27) ? 1 : 0;                                  // 0x00555b88: slti $at, $a0, -0x27
    if (at == 0) goto label_0x555b98;                           // 0x00555b8c: beqz $at, 0x555b98
    /* nop */                                                   // 0x00555b90: nop 
    *(uint16_t*)((v0) + 2) = 0;                                 // 0x00555b94: sh $zero, 2($v0)
label_0x555b98:
    a0 = *(int8_t*)((s0) + 9);                                  // 0x00555b98: lb $a0, 9($s0)
    if (a0 != a3) goto label_0x555bb0;                          // 0x00555b9c: bne $a0, $a3, 0x555bb0
    a1 = v1 + -2;                                               // 0x00555ba0: addiu $a1, $v1, -2
    goto label_0x555bf8;                                        // 0x00555ba4: b 0x555bf8
    *(uint32_t*)((v0) + 0x44) = a2;                             // 0x00555ba8: sw $a2, 0x44($v0)
    a1 = v1 + -2;                                               // 0x00555bac: addiu $a1, $v1, -2
label_0x555bb0:
    if (a1 >= 0) goto label_0x555bbc;                           // 0x00555bb0: bgez $a1, 0x555bbc
    /* nop */                                                   // 0x00555bb4: nop 
    a1 = a1 + 8;                                                // 0x00555bb8: addiu $a1, $a1, 8
label_0x555bbc:
    a0 = *(uint8_t*)((s1) + 0xc);                               // 0x00555bbc: lbu $a0, 0xc($s1)
    if (a1 != a0) goto label_0x555bf4;                          // 0x00555bc0: bne $a1, $a0, 0x555bf4
    /* nop */                                                   // 0x00555bc4: nop 
    *(uint32_t*)((v0) + 0x44) = a2;                             // 0x00555bc8: sw $a2, 0x44($v0)
    a1 = *(uint8_t*)((s1) + 0xc);                               // 0x00555bcc: lbu $a1, 0xc($s1)
    at = (a1 < 9) ? 1 : 0;                                      // 0x00555bd0: slti $at, $a1, 9
    if (at == 0) goto label_0x555bf8;                           // 0x00555bd4: beqz $at, 0x555bf8
    /* nop */                                                   // 0x00555bd8: nop 
    a0 = a1 << 3;                                               // 0x00555bdc: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x00555be0: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x00555be4: sll $a0, $a0, 3
    a0 = s0 + a0;                                               // 0x00555be8: addu $a0, $s0, $a0
    goto label_0x555bf8;                                        // 0x00555bec: b 0x555bf8
    *(uint16_t*)((a0) + 0x2d9a) = t0;                           // 0x00555bf0: sh $t0, 0x2d9a($a0)
label_0x555bf4:
    *(uint32_t*)((v0) + 0x44) = a2;                             // 0x00555bf4: sw $a2, 0x44($v0)
label_0x555bf8:
    v1 = v1 + 1;                                                // 0x00555bf8: addiu $v1, $v1, 1
    a0 = (v1 < 8) ? 1 : 0;                                      // 0x00555bfc: slti $a0, $v1, 8
    if (a0 != 0) goto label_0x555b44;                           // 0x00555c00: bnez $a0, 0x555b44
    v0 = v0 + 0x48;                                             // 0x00555c04: addiu $v0, $v0, 0x48
    a0 = s0;                                                    // 0x00555c08: move $a0, $s0
    a1 = s0 + 0x2d98;                                           // 0x00555c0c: addiu $a1, $s0, 0x2d98
    func_00559a80();  // 559a80                                 // 0x00555c10: jal 0x559a80
    a2 = 0x37;                                                  // 0x00555c14: addiu $a2, $zero, 0x37
    func_001b5010();  // 1b5010                                 // 0x00555c18: jal 0x1b5010
    a0 = -2;                                                    // 0x00555c1c: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x00555c20: jal 0x1b5040
    a0 = 0;                                                     // 0x00555c24: move $a0, $zero
    a1 = *(uint8_t*)((s1) + 0xc);                               // 0x00555c28: lbu $a1, 0xc($s1)
    s2 = 0x57 << 16;                                            // 0x00555c2c: lui $s2, 0x57
    a2 = *(uint8_t*)((s1) + 0xd);                               // 0x00555c30: lbu $a2, 0xd($s1)
    a0 = s0;                                                    // 0x00555c34: move $a0, $s0
    func_005553d0();  // 5553d0                                 // 0x00555c38: jal 0x5553d0
    s2 = 0x00568c20;  // s2 + -0x73e0                           // 0x00555c3c: addiu $s2, $s2, -0x73e0
    s6 = v0;                                                    // 0x00555c40: move $s6, $v0
    v0 = -1;                                                    // 0x00555c44: addiu $v0, $zero, -1
    if (s6 == v0) goto label_0x555d20;                          // 0x00555c48: beq $s6, $v0, 0x555d20
    a2 = 1;                                                     // 0x00555c4c: addiu $a2, $zero, 1
    s5 = 0;                                                     // 0x00555c50: move $s5, $zero
label_0x555c54:
    s4 = *(int16_t*)(s2);                                       // 0x00555c54: lh $s4, 0($s2)
    s3 = *(int16_t*)((s2) + 2);                                 // 0x00555c58: lh $s3, 2($s2)
    a0 = *(int16_t*)((s2) + 4);                                 // 0x00555c5c: lh $a0, 4($s2)
    func_001b4fd0();  // 1b4fd0                                 // 0x00555c60: jal 0x1b4fd0
    s2 = s2 + 6;                                                // 0x00555c64: addiu $s2, $s2, 6
    func_001c1ce0();  // 1c1ce0                                 // 0x00555c68: jal 0x1c1ce0
    /* nop */                                                   // 0x00555c6c: nop 
    if (s5 != 0) goto label_0x555cc4;                           // 0x00555c70: bnez $s5, 0x555cc4
    s7 = v0;                                                    // 0x00555c74: move $s7, $v0
    func_001b5050();  // 1b5050                                 // 0x00555c78: jal 0x1b5050
    a0 = 0x8000 << 16;                                          // 0x00555c7c: lui $a0, 0x8000
    a0 = s4 + 2;                                                // 0x00555c80: addiu $a0, $s4, 2
    func_001b4ff0();  // 1b4ff0                                 // 0x00555c84: jal 0x1b4ff0
    a1 = s3 + 2;                                                // 0x00555c88: addiu $a1, $s3, 2
    func_001c1800();  // 1c1800                                 // 0x00555c8c: jal 0x1c1800
    a0 = s6;                                                    // 0x00555c90: move $a0, $s6
    func_001b5090();  // 1b5090                                 // 0x00555c94: jal 0x1b5090
    a0 = v0;                                                    // 0x00555c98: move $a0, $v0
    v0 = 0x8080 << 16;                                          // 0x00555c9c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00555ca0: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00555ca4: ori $a0, $v0, 0x8080
    a0 = s4;                                                    // 0x00555ca8: move $a0, $s4
    func_001b4ff0();  // 1b4ff0                                 // 0x00555cac: jal 0x1b4ff0
    a1 = s3;                                                    // 0x00555cb0: move $a1, $s3
    func_001c1800();  // 1c1800                                 // 0x00555cb4: jal 0x1c1800
    a0 = s6;                                                    // 0x00555cb8: move $a0, $s6
    func_001b5090();  // 1b5090                                 // 0x00555cbc: jal 0x1b5090
    a0 = v0;                                                    // 0x00555cc0: move $a0, $v0
label_0x555cc4:
    func_001b5050();  // 1b5050                                 // 0x00555cc4: jal 0x1b5050
    a0 = 0x8000 << 16;                                          // 0x00555cc8: lui $a0, 0x8000
    a0 = s4 + 2;                                                // 0x00555ccc: addiu $a0, $s4, 2
    func_001b4ff0();  // 1b4ff0                                 // 0x00555cd0: jal 0x1b4ff0
    a1 = s3 + 2;                                                // 0x00555cd4: addiu $a1, $s3, 2
    v0 = s5 << 2;                                               // 0x00555cd8: sll $v0, $s5, 2
    v0 = s7 + v0;                                               // 0x00555cdc: addu $v0, $s7, $v0
    a0 = *(int32_t*)((v0) + 0xc8);                              // 0x00555ce0: lw $a0, 0xc8($v0)
    func_001b5090();  // 1b5090                                 // 0x00555ce4: jal 0x1b5090
    s7 = v0 + 0xc8;                                             // 0x00555ce8: addiu $s7, $v0, 0xc8
    v0 = 0x8080 << 16;                                          // 0x00555cec: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00555cf0: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00555cf4: ori $a0, $v0, 0x8080
    a0 = s4;                                                    // 0x00555cf8: move $a0, $s4
    func_001b4ff0();  // 1b4ff0                                 // 0x00555cfc: jal 0x1b4ff0
    a1 = s3;                                                    // 0x00555d00: move $a1, $s3
    func_001b5090();  // 1b5090                                 // 0x00555d04: jal 0x1b5090
    a0 = *(int32_t*)(s7);                                       // 0x00555d08: lw $a0, 0($s7)
    s5 = s5 + 1;                                                // 0x00555d0c: addiu $s5, $s5, 1
    v0 = (s5 < 5) ? 1 : 0;                                      // 0x00555d10: slti $v0, $s5, 5
    if (v0 != 0) goto label_0x555c54;                           // 0x00555d14: bnez $v0, 0x555c54
    /* nop */                                                   // 0x00555d18: nop 
    a2 = 1;                                                     // 0x00555d1c: addiu $a2, $zero, 1
label_0x555d20:
    a0 = s0;                                                    // 0x00555d20: move $a0, $s0
    *(uint16_t*)((s0) + 0x480a) = a2;                           // 0x00555d24: sh $a2, 0x480a($s0)
    a1 = s0 + 0x4808;                                           // 0x00555d28: addiu $a1, $s0, 0x4808
    func_00559a80();  // 559a80                                 // 0x00555d2c: jal 0x559a80
    *(uint16_t*)((s0) + 0x48e2) = a2;                           // 0x00555d30: sh $a2, 0x48e2($s0)
    at = 1 << 16;                                               // 0x00555d34: lui $at, 1
    a1 = s0 + 0x48e0;                                           // 0x00555d38: addiu $a1, $s0, 0x48e0
    at = s0 + at;                                               // 0x00555d3c: addu $at, $s0, $at
    a0 = s0;                                                    // 0x00555d40: move $a0, $s0
    v0 = *(int16_t*)((at) + -0x78cc);                           // 0x00555d44: lh $v0, -0x78cc($at)
    a2 = 1;                                                     // 0x00555d48: addiu $a2, $zero, 1
    func_00559a80();  // 559a80                                 // 0x00555d4c: jal 0x559a80
    *(uint16_t*)((s0) + 0x490a) = v0;                           // 0x00555d50: sh $v0, 0x490a($s0)
    a2 = 1;                                                     // 0x00555d54: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00555d58: move $a0, $s0
    *(uint16_t*)((s0) + 0x4852) = a2;                           // 0x00555d5c: sh $a2, 0x4852($s0)
    func_00559a80();  // 559a80                                 // 0x00555d60: jal 0x559a80
    a1 = s0 + 0x4850;                                           // 0x00555d64: addiu $a1, $s0, 0x4850
    a0 = 0x6c;                                                  // 0x00555d68: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00555d6c: jal 0x1aefd0
    a1 = 0;                                                     // 0x00555d70: move $a1, $zero
    a0 = *(int8_t*)((s0) + 9);                                  // 0x00555d74: lb $a0, 9($s0)
    v1 = 2;                                                     // 0x00555d78: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x555e3c;                          // 0x00555d7c: beq $a0, $v1, 0x555e3c
    /* nop */                                                   // 0x00555d80: nop 
    at = 0x31 << 16;                                            // 0x00555d84: lui $at, 0x31
    v1 = g_00308076;  // Global at 0x00308076                   // 0x00555d88: lbu $v1, -0x7f8a($at)
    if (v1 == 0) goto label_0x555e3c;                           // 0x00555d8c: beqz $v1, 0x555e3c
    /* nop */                                                   // 0x00555d90: nop 
    a1 = *(uint8_t*)((s1) + 0xc);                               // 0x00555d94: lbu $a1, 0xc($s1)
    a2 = *(uint8_t*)((s1) + 0xd);                               // 0x00555d98: lbu $a2, 0xd($s1)
    func_005553d0();  // 5553d0                                 // 0x00555d9c: jal 0x5553d0
    a0 = s0;                                                    // 0x00555da0: move $a0, $s0
    s2 = v0;                                                    // 0x00555da4: move $s2, $v0
    at = 1 << 16;                                               // 0x00555da8: lui $at, 1
    v0 = *(uint8_t*)((s1) + 0xc);                               // 0x00555dac: lbu $v0, 0xc($s1)
    v0 = v0 << 2;                                               // 0x00555db0: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x00555db4: addu $v0, $v0, $s0
    at = v0 + at;                                               // 0x00555db8: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x74c0);                           // 0x00555dbc: lw $v0, -0x74c0($at)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00555dc0: slti $at, $v0, 2
    if (at != 0) goto label_0x555dd8;                           // 0x00555dc4: bnez $at, 0x555dd8
    /* nop */                                                   // 0x00555dc8: nop 
    a1 = s0 + 0x3d10;                                           // 0x00555dcc: addiu $a1, $s0, 0x3d10
    func_00559a80();  // 559a80                                 // 0x00555dd0: jal 0x559a80
    a2 = 2;                                                     // 0x00555dd4: addiu $a2, $zero, 2
label_0x555dd8:
    s1 = g_002496a8;  // Global at 0x002496a8 (gp-0x7a48)       // 0x00555dd8: lh $s1, -0x7a48($gp)
    s0 = g_002496aa;  // Global at 0x002496aa (gp-0x7a46)       // 0x00555ddc: lh $s0, -0x7a46($gp)
    func_001c1800();  // 1c1800                                 // 0x00555de0: jal 0x1c1800
    a0 = s2;                                                    // 0x00555de4: move $a0, $s2
    func_001b6150();  // 1b6150                                 // 0x00555de8: jal 0x1b6150
    a0 = v0;                                                    // 0x00555dec: move $a0, $v0
    v1 = v0 << 3;                                               // 0x00555df0: sll $v1, $v0, 3
    a0 = 0x48;                                                  // 0x00555df4: addiu $a0, $zero, 0x48
    v0 = v1 + v0;                                               // 0x00555df8: addu $v0, $v1, $v0
    s1 = s1 + -9;                                               // 0x00555dfc: addiu $s1, $s1, -9
    v0 = a0 - v0;                                               // 0x00555e00: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x555e14;                           // 0x00555e04: bgez $v0, 0x555e14
    v1 = v0 >> 1;                                               // 0x00555e08: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x00555e0c: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x00555e10: sra $v1, $v0, 1
label_0x555e14:
    s1 = s1 + v1;                                               // 0x00555e14: addu $s1, $s1, $v1
    a1 = s0;                                                    // 0x00555e18: move $a1, $s0
    func_001b4ff0();  // 1b4ff0                                 // 0x00555e1c: jal 0x1b4ff0
    a0 = s1;                                                    // 0x00555e20: move $a0, $s1
    func_001b4fd0();  // 1b4fd0                                 // 0x00555e24: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x00555e28: addiu $a0, $zero, 0x12
    func_001c1800();  // 1c1800                                 // 0x00555e2c: jal 0x1c1800
    a0 = s2;                                                    // 0x00555e30: move $a0, $s2
    func_001b5090();  // 1b5090                                 // 0x00555e34: jal 0x1b5090
    a0 = v0;                                                    // 0x00555e38: move $a0, $v0
label_0x555e3c:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00555e3c: ld $ra, 0x80($sp)
label_0x555e40:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00555e40: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00555e44: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00555e48: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00555e4c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00555e50: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00555e54: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00555e58: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00555e5c: lq $s0, 0($sp)
    return;                                                     // 0x00555e60: jr $ra
    sp = sp + 0xa0;                                             // 0x00555e64: addiu $sp, $sp, 0xa0
}