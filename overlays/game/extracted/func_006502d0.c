void func_006502d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006502d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006502d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006502d8: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x006502dc: jal 0x63b190
    s0 = a0;                                                    // 0x006502e0: move $s0, $a0
    if (v0 == 0) goto label_0x650344;                           // 0x006502e4: beqz $v0, 0x650344
    /* nop */                                                   // 0x006502e8: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x006502ec: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x006502f0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x006502f4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x006502f8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006502fc: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00650300: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00650304: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00650308: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0065030c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00650310: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00650314: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00650318: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0065031c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00650320: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00650324: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00650328: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0065032c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00650330: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00650334: jal 0x55efb0
    a0 = s0;                                                    // 0x00650338: move $a0, $s0
    goto label_0x650848;                                        // 0x0065033c: b 0x650848
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00650340: ld $ra, 0x10($sp)
label_0x650344:
    v0 = *(int16_t*)((s0) + 0xbe0);                             // 0x00650344: lh $v0, 0xbe0($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00650348: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x0065034c: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00650350: cvt.s.w $f12, $f0
    v1 = 0x1555;                                                // 0x00650354: addiu $v1, $zero, 0x1555
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00650358: mtc1 $v1, $f1
    /* nop */                                                   // 0x0065035c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00650360: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00650364: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x65037c;                         // 0x00650368: bc1f 0x65037c
    /* nop */                                                   // 0x0065036c: nop 
    v1 = 1;                                                     // 0x00650370: addiu $v1, $zero, 1
    goto label_0x650398;                                        // 0x00650374: b 0x650398
    *(uint8_t*)((s0) + 0xbe5) = v1;                             // 0x00650378: sb $v1, 0xbe5($s0)
label_0x65037c:
    v1 = *(int16_t*)((s0) + 0xbe0);                             // 0x0065037c: lh $v1, 0xbe0($s0)
    if (v1 <= 0) goto label_0x650394;                           // 0x00650380: blez $v1, 0x650394
    v1 = 2;                                                     // 0x00650384: addiu $v1, $zero, 2
    goto label_0x650398;                                        // 0x00650388: b 0x650398
    *(uint8_t*)((s0) + 0xbe5) = 0;                              // 0x0065038c: sb $zero, 0xbe5($s0)
    v1 = 2;                                                     // 0x00650390: addiu $v1, $zero, 2
label_0x650394:
    *(uint8_t*)((s0) + 0xbe5) = v1;                             // 0x00650394: sb $v1, 0xbe5($s0)
label_0x650398:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00650398: lbu $a0, 0xa($s0)
    v1 = 0x19;                                                  // 0x0065039c: addiu $v1, $zero, 0x19
    if (a0 == v1) goto label_0x6507d8;                          // 0x006503a0: beq $a0, $v1, 0x6507d8
    /* nop */                                                   // 0x006503a4: nop 
    v1 = 0x18;                                                  // 0x006503a8: addiu $v1, $zero, 0x18
    if (a0 == v1) goto label_0x650784;                          // 0x006503ac: beq $a0, $v1, 0x650784
    v1 = a0 + 1;                                                // 0x006503b0: addiu $v1, $a0, 1
    v1 = 0x17;                                                  // 0x006503b4: addiu $v1, $zero, 0x17
    if (a0 == v1) goto label_0x6506e4;                          // 0x006503b8: beq $a0, $v1, 0x6506e4
    /* nop */                                                   // 0x006503bc: nop 
    v1 = 0x16;                                                  // 0x006503c0: addiu $v1, $zero, 0x16
    if (a0 == v1) goto label_0x650678;                          // 0x006503c4: beq $a0, $v1, 0x650678
    v1 = a0 + 1;                                                // 0x006503c8: addiu $v1, $a0, 1
    v1 = 0x15;                                                  // 0x006503cc: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x6504e4;                          // 0x006503d0: beq $a0, $v1, 0x6504e4
    /* nop */                                                   // 0x006503d4: nop 
    v1 = 0x14;                                                  // 0x006503d8: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x650468;                          // 0x006503dc: beq $a0, $v1, 0x650468
    /* nop */                                                   // 0x006503e0: nop 
    if (a0 == 0) goto label_0x6503f4;                           // 0x006503e4: beqz $a0, 0x6503f4
    /* nop */                                                   // 0x006503e8: nop 
    goto label_0x650844;                                        // 0x006503ec: b 0x650844
    /* nop */                                                   // 0x006503f0: nop 
label_0x6503f4:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006503f4: sb $v1, 0xa($s0)
    v0 = 0x80;                                                  // 0x006503f8: addiu $v0, $zero, 0x80
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x006503fc: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x00650400: move $a0, $s0
    v0 = 1;                                                     // 0x00650404: addiu $v0, $zero, 1
    func_0063b140();  // 63b140                                 // 0x00650408: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0065040c: sb $v0, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x00650410: lui $v0, 0x3f80
    at = 0x31 << 16;                                            // 0x00650414: lui $at, 0x31
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00650418: sw $v0, 0xbc0($s0)
    v1 = 0x3c;                                                  // 0x0065041c: addiu $v1, $zero, 0x3c
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00650420: lbu $a1, 0x37ac($at)
    v0 = 0x78;                                                  // 0x00650424: addiu $v0, $zero, 0x78
    a0 = s0;                                                    // 0x00650428: move $a0, $s0
    if (a1 == 0) v1 = v0;                                       // 0x0065042c: movz $v1, $v0, $a1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00650430: sh $v1, 0xc($s0)
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x00650434: sh $zero, 0xe($s0)
    func_001afb80();  // 1afb80                                 // 0x00650438: jal 0x1afb80
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0065043c: sb $zero, 0xb($s0)
    v1 = 1;                                                     // 0x00650440: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x650468;                          // 0x00650444: bne $v0, $v1, 0x650468
    /* nop */                                                   // 0x00650448: nop 
    at = 0x39 << 16;                                            // 0x0065044c: lui $at, 0x39
    g_0038ae15 = v1;  // Global at 0x0038ae15                   // 0x00650450: sb $v1, -0x51eb($at)
    at = 0x39 << 16;                                            // 0x00650454: lui $at, 0x39
    v0 = g_0038ade4;  // Global at 0x0038ade4                   // 0x00650458: lw $v0, -0x521c($at)
    v0 = v0 + 1;                                                // 0x0065045c: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x00650460: lui $at, 0x39
    g_0038ade4 = v0;  // Global at 0x0038ade4                   // 0x00650464: sw $v0, -0x521c($at)
label_0x650468:
    v1 = 1;                                                     // 0x00650468: addiu $v1, $zero, 1
    a2 = 0x72 << 16;                                            // 0x0065046c: lui $a2, 0x72
    v0 = 0x3f80 << 16;                                          // 0x00650470: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0xd36) = v1;                             // 0x00650474: sb $v1, 0xd36($s0)
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00650478: sw $v0, 0xbc0($s0)
    a1 = 0x73 << 16;                                            // 0x0065047c: lui $a1, 0x73
    a3 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00650480: lhu $a3, 0xcb8($s0)
    v0 = 0x4080 << 16;                                          // 0x00650484: lui $v0, 0x4080
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00650488: mtc1 $v0, $f13
    v1 = *(uint8_t*)((s0) + 0xbe5);                             // 0x0065048c: lbu $v1, 0xbe5($s0)
    a2 = 0x00726f95;  // a2 + 0x6f95                            // 0x00650490: addiu $a2, $a2, 0x6f95
    a1 = 0x0073285a;  // a1 + 0x285a                            // 0x00650494: addiu $a1, $a1, 0x285a
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00650498: mtc1 $zero, $f12
    v0 = a3 << 4;                                               // 0x0065049c: sll $v0, $a3, 4
    a3 = v0 + a3;                                               // 0x006504a0: addu $a3, $v0, $a3
    v0 = v1 << 1;                                               // 0x006504a4: sll $v0, $v1, 1
    v1 = a3 << 2;                                               // 0x006504a8: sll $v1, $a3, 2
    v1 = a2 + v1;                                               // 0x006504ac: addu $v1, $a2, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x006504b0: lbu $v1, 0($v1)
    v1 = v1 << 5;                                               // 0x006504b4: sll $v1, $v1, 5
    v1 = a1 + v1;                                               // 0x006504b8: addu $v1, $a1, $v1
    v0 = v0 + v1;                                               // 0x006504bc: addu $v0, $v0, $v1
    a1 = *(int16_t*)(v0);                                       // 0x006504c0: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x006504c4: jal 0x5a4bf0
    a0 = s0;                                                    // 0x006504c8: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x006504cc: jal 0x55efb0
    a0 = s0;                                                    // 0x006504d0: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006504d4: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006504d8: addiu $v1, $v1, 1
    goto label_0x650844;                                        // 0x006504dc: b 0x650844
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006504e0: sb $v1, 0xa($s0)
label_0x6504e4:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x006504e4: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x006504e8: jal 0x55eb00
    a0 = s0;                                                    // 0x006504ec: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0x116);                             // 0x006504f0: lbu $v1, 0x116($s0)
    t0 = v0 & 0xff;                                             // 0x006504f4: andi $t0, $v0, 0xff
    if (v1 == 0) goto label_0x65054c;                           // 0x006504f8: beqz $v1, 0x65054c
    a3 = 0;                                                     // 0x006504fc: move $a3, $zero
    a3 = v1 & 0xff;                                             // 0x00650500: andi $a3, $v1, 0xff
    *(uint8_t*)((s0) + 0x116) = 0;                              // 0x00650504: sb $zero, 0x116($s0)
    v1 = *(uint8_t*)((s0) + 0x117);                             // 0x00650508: lbu $v1, 0x117($s0)
    a0 = 0xff;                                                  // 0x0065050c: addiu $a0, $zero, 0xff
    if (v1 != a0) goto label_0x650548;                          // 0x00650510: bne $v1, $a0, 0x650548
    /* nop */                                                   // 0x00650514: nop 
    v1 = *(uint8_t*)((s0) + 0x118);                             // 0x00650518: lbu $v1, 0x118($s0)
    if (v1 != a0) goto label_0x650548;                          // 0x0065051c: bne $v1, $a0, 0x650548
    /* nop */                                                   // 0x00650520: nop 
    v1 = *(uint8_t*)((s0) + 0x119);                             // 0x00650524: lbu $v1, 0x119($s0)
    if (v1 != a0) goto label_0x650548;                          // 0x00650528: bne $v1, $a0, 0x650548
    /* nop */                                                   // 0x0065052c: nop 
    v1 = *(uint8_t*)((s0) + 0x11a);                             // 0x00650530: lbu $v1, 0x11a($s0)
    if (v1 != a0) goto label_0x650548;                          // 0x00650534: bne $v1, $a0, 0x650548
    /* nop */                                                   // 0x00650538: nop 
    v1 = a3 + 1;                                                // 0x0065053c: addiu $v1, $a3, 1
    goto label_0x65054c;                                        // 0x00650540: b 0x65054c
    a3 = v1 & 0xff;                                             // 0x00650544: andi $a3, $v1, 0xff
label_0x650548:
    a3 = 1;                                                     // 0x00650548: daddiu $a3, $zero, 1
label_0x65054c:
    a2 = *(uint16_t*)((s0) + 0xcb8);                            // 0x0065054c: lhu $a2, 0xcb8($s0)
    a0 = 0x72 << 16;                                            // 0x00650550: lui $a0, 0x72
    a0 = 0x00726f95;  // a0 + 0x6f95                            // 0x00650554: addiu $a0, $a0, 0x6f95
    v1 = 9;                                                     // 0x00650558: addiu $v1, $zero, 9
    a1 = a2 << 4;                                               // 0x0065055c: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x00650560: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00650564: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00650568: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0065056c: lbu $a0, 0($a0)
    if (a0 == v1) goto label_0x6505d8;                          // 0x00650570: beq $a0, $v1, 0x6505d8
    /* nop */                                                   // 0x00650574: nop 
    v1 = 6;                                                     // 0x00650578: addiu $v1, $zero, 6
    a0 = t0 & 0xff;                                             // 0x0065057c: andi $a0, $t0, 0xff
    v1 = 1;                                                     // 0x00650580: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x650844;                          // 0x00650584: bne $a0, $v1, 0x650844
    /* nop */                                                   // 0x00650588: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0065058c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00650590: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00650594: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00650598: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x650844;                           // 0x0065059c: bnez $v1, 0x650844
    /* nop */                                                   // 0x006505a0: nop 
    at = 0x49 << 16;                                            // 0x006505a4: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x006505a8: lbu $a0, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006505ac: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x650844;                          // 0x006505b0: bne $a0, $v1, 0x650844
    /* nop */                                                   // 0x006505b4: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006505b8: lw $v1, 0xbb8($s0)
    v0 = 0x8000 << 16;                                          // 0x006505bc: lui $v0, 0x8000
    a0 = s0;                                                    // 0x006505c0: move $a0, $s0
    v0 = v1 | v0;                                               // 0x006505c4: or $v0, $v1, $v0
    func_00631c50();  // 631c50                                 // 0x006505c8: jal 0x631c50
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x006505cc: sw $v0, 0xbb8($s0)
    goto label_0x650844;                                        // 0x006505d0: b 0x650844
    /* nop */                                                   // 0x006505d4: nop 
label_0x6505d8:
    a0 = a3 & 0xff;                                             // 0x006505d8: andi $a0, $a3, 0xff
    v1 = 3;                                                     // 0x006505dc: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x650844;                          // 0x006505e0: beq $a0, $v1, 0x650844
    /* nop */                                                   // 0x006505e4: nop 
    v1 = 2;                                                     // 0x006505e8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x650608;                          // 0x006505ec: beq $a0, $v1, 0x650608
    /* nop */                                                   // 0x006505f0: nop 
    v1 = 1;                                                     // 0x006505f4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x650608;                          // 0x006505f8: beq $a0, $v1, 0x650608
    /* nop */                                                   // 0x006505fc: nop 
    goto label_0x650844;                                        // 0x00650600: b 0x650844
    /* nop */                                                   // 0x00650604: nop 
label_0x650608:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00650608: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x650844;                           // 0x0065060c: bnez $v1, 0x650844
    /* nop */                                                   // 0x00650610: nop 
    at = 0x49 << 16;                                            // 0x00650614: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00650618: lbu $a0, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065061c: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x650844;                          // 0x00650620: bne $a0, $v1, 0x650844
    /* nop */                                                   // 0x00650624: nop 
    a2 = *(uint8_t*)((s0) + 0xc8c);                             // 0x00650628: lbu $a2, 0xc8c($s0)
    a0 = 0x39 << 16;                                            // 0x0065062c: lui $a0, 0x39
    a0 = 0x00397b46;  // a0 + 0x7b46                            // 0x00650630: addiu $a0, $a0, 0x7b46
    v1 = 0x6c;                                                  // 0x00650634: addiu $v1, $zero, 0x6c
    a1 = a2 << 4;                                               // 0x00650638: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x0065063c: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00650640: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00650644: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x00650648: lhu $a0, 0($a0)
    if (a0 == v1) goto label_0x650844;                          // 0x0065064c: beq $a0, $v1, 0x650844
    /* nop */                                                   // 0x00650650: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00650654: lw $v1, 0xbb8($s0)
    v0 = 0x8000 << 16;                                          // 0x00650658: lui $v0, 0x8000
    a0 = s0;                                                    // 0x0065065c: move $a0, $s0
    v0 = v1 | v0;                                               // 0x00650660: or $v0, $v1, $v0
    func_00631c50();  // 631c50                                 // 0x00650664: jal 0x631c50
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00650668: sw $v0, 0xbb8($s0)
    goto label_0x650844;                                        // 0x0065066c: b 0x650844
    /* nop */                                                   // 0x00650670: nop 
    v1 = a0 + 1;                                                // 0x00650674: addiu $v1, $a0, 1
label_0x650678:
    v0 = 0xb;                                                   // 0x00650678: addiu $v0, $zero, 0xb
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0065067c: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x00650680: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x00650684: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x00650688: sb $v1, 0x115($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0065068c: lbu $v1, 9($s0)
    if (v1 != v0) goto label_0x6506a4;                          // 0x00650690: bne $v1, $v0, 0x6506a4
    v0 = 9;                                                     // 0x00650694: addiu $v0, $zero, 9
    goto label_0x6506a4;                                        // 0x00650698: b 0x6506a4
    v0 = 6;                                                     // 0x0065069c: addiu $v0, $zero, 6
    v0 = 9;                                                     // 0x006506a0: addiu $v0, $zero, 9
label_0x6506a4:
    v1 = v0 & 0xff;                                             // 0x006506a4: andi $v1, $v0, 0xff
    a0 = v1 << 5;                                               // 0x006506a8: sll $a0, $v1, 5
    v0 = 0x73 << 16;                                            // 0x006506ac: lui $v0, 0x73
    v1 = *(uint8_t*)((s0) + 0xbe5);                             // 0x006506b0: lbu $v1, 0xbe5($s0)
    v0 = 0x00732864;  // v0 + 0x2864                            // 0x006506b4: addiu $v0, $v0, 0x2864
    a1 = v0 + a0;                                               // 0x006506b8: addu $a1, $v0, $a0
    v0 = 0x4120 << 16;                                          // 0x006506bc: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006506c0: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006506c4: mtc1 $zero, $f12
    v0 = v1 << 1;                                               // 0x006506c8: sll $v0, $v1, 1
    v0 = v0 + a1;                                               // 0x006506cc: addu $v0, $v0, $a1
    a1 = *(int16_t*)(v0);                                       // 0x006506d0: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x006506d4: jal 0x5a4bf0
    a0 = s0;                                                    // 0x006506d8: move $a0, $s0
    goto label_0x650844;                                        // 0x006506dc: b 0x650844
    /* nop */                                                   // 0x006506e0: nop 
label_0x6506e4:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x006506e4: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x006506e8: jal 0x55eb00
    a0 = s0;                                                    // 0x006506ec: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006506f0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006506f4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x650844;                           // 0x006506f8: blez $v1, 0x650844
    /* nop */                                                   // 0x006506fc: nop 
    v1 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00650700: lhu $v1, 0xcb8($s0)
    if (v1 != 0) goto label_0x65071c;                           // 0x00650704: bnez $v1, 0x65071c
    /* nop */                                                   // 0x00650708: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0065070c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00650710: addiu $v1, $v1, 1
    goto label_0x650844;                                        // 0x00650714: b 0x650844
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00650718: sb $v1, 0xa($s0)
label_0x65071c:
    at = 0x49 << 16;                                            // 0x0065071c: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00650720: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00650724: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x65075c;                          // 0x00650728: bne $v1, $v0, 0x65075c
    v1 = 2;                                                     // 0x0065072c: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x00650730: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x00650734: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00650738: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0065073c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00650740: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00650744: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00650748: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0065074c: sb $zero, 0xb($s0)
    goto label_0x650844;                                        // 0x00650750: b 0x650844
    /* nop */                                                   // 0x00650754: nop 
    v1 = 2;                                                     // 0x00650758: addiu $v1, $zero, 2
label_0x65075c:
    v0 = 1;                                                     // 0x0065075c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00650760: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00650764: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00650768: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0065076c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00650770: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00650774: sb $zero, 0xb($s0)
    goto label_0x650844;                                        // 0x00650778: b 0x650844
    /* nop */                                                   // 0x0065077c: nop 
    v1 = a0 + 1;                                                // 0x00650780: addiu $v1, $a0, 1
label_0x650784:
    v0 = 0xb;                                                   // 0x00650784: addiu $v0, $zero, 0xb
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00650788: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0065078c: lbu $v1, 9($s0)
    if (v1 != v0) goto label_0x6507a4;                          // 0x00650790: bne $v1, $v0, 0x6507a4
    v0 = 9;                                                     // 0x00650794: addiu $v0, $zero, 9
    goto label_0x6507a4;                                        // 0x00650798: b 0x6507a4
    v0 = 6;                                                     // 0x0065079c: addiu $v0, $zero, 6
    v0 = 9;                                                     // 0x006507a0: addiu $v0, $zero, 9
label_0x6507a4:
    v0 = v0 & 0xff;                                             // 0x006507a4: andi $v0, $v0, 0xff
    v1 = v0 << 5;                                               // 0x006507a8: sll $v1, $v0, 5
    v0 = 0x73 << 16;                                            // 0x006507ac: lui $v0, 0x73
    v0 = 0x00732858;  // v0 + 0x2858                            // 0x006507b0: addiu $v0, $v0, 0x2858
    v1 = v0 + v1;                                               // 0x006507b4: addu $v1, $v0, $v1
    a1 = *(int16_t*)(v1);                                       // 0x006507b8: lh $a1, 0($v1)
    v0 = 0x4120 << 16;                                          // 0x006507bc: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006507c0: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006507c4: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x006507c8: jal 0x5a4bf0
    a0 = s0;                                                    // 0x006507cc: move $a0, $s0
    goto label_0x650844;                                        // 0x006507d0: b 0x650844
    /* nop */                                                   // 0x006507d4: nop 
label_0x6507d8:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x006507d8: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x006507dc: jal 0x55eb00
    a0 = s0;                                                    // 0x006507e0: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006507e4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006507e8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x650844;                           // 0x006507ec: blez $v1, 0x650844
    /* nop */                                                   // 0x006507f0: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x006507f4: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x006507f8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x006507fc: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00650800: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00650804: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00650808: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0065080c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00650810: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00650814: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00650818: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0065081c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00650820: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00650824: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00650828: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0065082c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00650830: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00650834: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00650838: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0065083c: jal 0x55efb0
    a0 = s0;                                                    // 0x00650840: move $a0, $s0
label_0x650844:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00650844: ld $ra, 0x10($sp)
label_0x650848:
    s0 = *(vec128_t*)(sp);                                      // 0x00650848: lq $s0, 0($sp)
    return;                                                     // 0x0065084c: jr $ra
    sp = sp + 0x20;                                             // 0x00650850: addiu $sp, $sp, 0x20
}