void func_00557160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00557160: addiu $sp, $sp, -0x30
    v0 = 0x72 << 16;                                            // 0x00557164: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00557168: sd $ra, 0x20($sp)
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x0055716c: addiu $v0, $v0, 0x6f90
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00557170: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00557174: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0xcb8);                            // 0x00557178: lhu $a1, 0xcb8($a0)
    s0 = *(uint8_t*)((a0) + 0xc8c);                             // 0x0055717c: lbu $s0, 0xc8c($a0)
    v1 = a1 << 4;                                               // 0x00557180: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x00557184: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00557188: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0055718c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00557190: lw $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x00557194: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5571b0;                           // 0x00557198: beqz $v0, 0x5571b0
    s1 = a0;                                                    // 0x0055719c: move $s1, $a0
    func_00557b30();  // 557b30                                 // 0x005571a0: jal 0x557b30
    a1 = 1;                                                     // 0x005571a4: addiu $a1, $zero, 1
    goto label_0x5571bc;                                        // 0x005571a8: b 0x5571bc
    v0 = *(uint16_t*)((s1) + 0xcb8);                            // 0x005571ac: lhu $v0, 0xcb8($s1)
label_0x5571b0:
    func_00557b30();  // 557b30                                 // 0x005571b0: jal 0x557b30
    a1 = 0;                                                     // 0x005571b4: move $a1, $zero
    v0 = *(uint16_t*)((s1) + 0xcb8);                            // 0x005571b8: lhu $v0, 0xcb8($s1)
label_0x5571bc:
    if (v0 == 0) goto label_0x5571f0;                           // 0x005571bc: beqz $v0, 0x5571f0
    a1 = v0 & 0xffff;                                           // 0x005571c0: andi $a1, $v0, 0xffff
    a0 = 0x72 << 16;                                            // 0x005571c4: lui $a0, 0x72
    v0 = a1 << 4;                                               // 0x005571c8: sll $v0, $a1, 4
    a0 = 0x00726f90;  // a0 + 0x6f90                            // 0x005571cc: addiu $a0, $a0, 0x6f90
    v0 = v0 + a1;                                               // 0x005571d0: addu $v0, $v0, $a1
    v1 = 8 << 16;                                               // 0x005571d4: lui $v1, 8
    v0 = v0 << 2;                                               // 0x005571d8: sll $v0, $v0, 2
    a0 = a0 + v0;                                               // 0x005571dc: addu $a0, $a0, $v0
    a2 = *(int32_t*)(a0);                                       // 0x005571e0: lw $a2, 0($a0)
    v1 = a2 & v1;                                               // 0x005571e4: and $v1, $a2, $v1
    if (v1 == 0) goto label_0x557288;                           // 0x005571e8: beqz $v1, 0x557288
    /* nop */                                                   // 0x005571ec: nop 
label_0x5571f0:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005571f0: lbu $v1, 0xbb0($s1)
    v0 = 6;                                                     // 0x005571f4: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x557264;                          // 0x005571f8: bne $v1, $v0, 0x557264
    v1 = 2;                                                     // 0x005571fc: addiu $v1, $zero, 2
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x00557200: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x00557204: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x557220;                          // 0x00557208: bne $v1, $v0, 0x557220
    /* nop */                                                   // 0x0055720c: nop 
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00557210: lbu $v1, 9($s1)
    v0 = 0x32;                                                  // 0x00557214: addiu $v0, $zero, 0x32
    if (v1 == v0) goto label_0x55723c;                          // 0x00557218: beq $v1, $v0, 0x55723c
    v1 = 2;                                                     // 0x0055721c: addiu $v1, $zero, 2
label_0x557220:
    v1 = *(int32_t*)((s1) + 0xf90);                             // 0x00557220: lw $v1, 0xf90($s1)
    v0 = v1 & 2;                                                // 0x00557224: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x557238;                           // 0x00557228: beqz $v0, 0x557238
    v0 = v1 & 0x800;                                            // 0x0055722c: andi $v0, $v1, 0x800
    if (v0 == 0) goto label_0x557260;                           // 0x00557230: beqz $v0, 0x557260
    /* nop */                                                   // 0x00557234: nop 
label_0x557238:
    v1 = 2;                                                     // 0x00557238: addiu $v1, $zero, 2
label_0x55723c:
    v0 = 0x13;                                                  // 0x0055723c: addiu $v0, $zero, 0x13
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00557240: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00557244: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00557248: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0055724c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00557250: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00557254: sb $zero, 0xb($s1)
    goto label_0x557664;                                        // 0x00557258: b 0x557664
    v0 = 1;                                                     // 0x0055725c: addiu $v0, $zero, 1
label_0x557260:
    v1 = 2;                                                     // 0x00557260: addiu $v1, $zero, 2
label_0x557264:
    v0 = 3;                                                     // 0x00557264: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00557268: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0055726c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00557270: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00557274: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00557278: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0055727c: sb $zero, 0xb($s1)
    goto label_0x557664;                                        // 0x00557280: b 0x557664
    v0 = 1;                                                     // 0x00557284: addiu $v0, $zero, 1
label_0x557288:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00557288: lbu $v1, 9($s1)
    a1 = 0x32;                                                  // 0x0055728c: addiu $a1, $zero, 0x32
    if (v1 != a1) goto label_0x557304;                          // 0x00557290: bne $v1, $a1, 0x557304
    v1 = 0x20 << 16;                                            // 0x00557294: lui $v1, 0x20
    v1 = a2 & v1;                                               // 0x00557298: and $v1, $a2, $v1
    if (v1 == 0) goto label_0x557304;                           // 0x0055729c: beqz $v1, 0x557304
    /* nop */                                                   // 0x005572a0: nop 
    v1 = 2;                                                     // 0x005572a4: addiu $v1, $zero, 2
    v0 = 0x14;                                                  // 0x005572a8: addiu $v0, $zero, 0x14
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005572ac: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x005572b0: move $a0, $s1
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x005572b4: sb $a1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005572b8: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x005572bc: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005572c0: sb $zero, 0xb($s1)
    a0 = *(uint8_t*)((s1) + 0xc8c);                             // 0x005572c4: lbu $a0, 0xc8c($s1)
    v0 = 0x39 << 16;                                            // 0x005572c8: lui $v0, 0x39
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x005572cc: addiu $v0, $v0, 0x7b64
    v1 = a0 << 4;                                               // 0x005572d0: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005572d4: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005572d8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005572dc: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005572e0: lh $v0, 0($v0)
    if (v0 != 0) goto label_0x5572f4;                           // 0x005572e4: bnez $v0, 0x5572f4
    a0 = s1;                                                    // 0x005572e8: move $a0, $s1
    goto label_0x557664;                                        // 0x005572ec: b 0x557664
    v0 = 1;                                                     // 0x005572f0: addiu $v0, $zero, 1
label_0x5572f4:
    func_0065d140();  // 65d140                                 // 0x005572f4: jal 0x65d140
    a1 = 1;                                                     // 0x005572f8: addiu $a1, $zero, 1
    goto label_0x557664;                                        // 0x005572fc: b 0x557664
    v0 = 1;                                                     // 0x00557300: addiu $v0, $zero, 1
label_0x557304:
    a1 = *(uint8_t*)((s1) + 0xc8c);                             // 0x00557304: lbu $a1, 0xc8c($s1)
    v1 = 0x39 << 16;                                            // 0x00557308: lui $v1, 0x39
    v1 = 0x00397b64;  // v1 + 0x7b64                            // 0x0055730c: addiu $v1, $v1, 0x7b64
    a0 = a1 << 4;                                               // 0x00557310: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x00557314: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00557318: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0055731c: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x00557320: lh $v1, 0($v1)
    if (v1 != 0) goto label_0x5573d0;                           // 0x00557324: bnez $v1, 0x5573d0
    /* nop */                                                   // 0x00557328: nop 
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0055732c: lbu $v1, 2($s1)
    v0 = 1;                                                     // 0x00557330: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x557344;                          // 0x00557334: beq $v1, $v0, 0x557344
    a0 = s1;                                                    // 0x00557338: move $a0, $s1
    goto label_0x55737c;                                        // 0x0055733c: b 0x55737c
    a0 = *(uint16_t*)((s1) + 0xcb8);                            // 0x00557340: lhu $a0, 0xcb8($s1)
label_0x557344:
    func_00557010();  // 557010                                 // 0x00557344: jal 0x557010
    /* nop */                                                   // 0x00557348: nop 
    if (v0 == 0) goto label_0x557378;                           // 0x0055734c: beqz $v0, 0x557378
    v1 = 1;                                                     // 0x00557350: addiu $v1, $zero, 1
    v0 = 0x3f;                                                  // 0x00557354: addiu $v0, $zero, 0x3f
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00557358: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0055735c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00557360: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00557364: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00557368: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0055736c: sb $zero, 0xb($s1)
    goto label_0x557664;                                        // 0x00557370: b 0x557664
    v0 = 1;                                                     // 0x00557374: addiu $v0, $zero, 1
label_0x557378:
    a0 = *(uint16_t*)((s1) + 0xcb8);                            // 0x00557378: lhu $a0, 0xcb8($s1)
label_0x55737c:
    v0 = 0x72 << 16;                                            // 0x0055737c: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00557380: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x00557384: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00557388: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0055738c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00557390: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00557394: lw $v0, 0($v0)
    v0 = v0 & 0x10;                                             // 0x00557398: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x5573c8;                           // 0x0055739c: beqz $v0, 0x5573c8
    v0 = 1;                                                     // 0x005573a0: addiu $v0, $zero, 1
    v0 = 2;                                                     // 0x005573a4: addiu $v0, $zero, 2
    a0 = s1;                                                    // 0x005573a8: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005573ac: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005573b0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005573b4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x005573b8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005573bc: sb $zero, 0xb($s1)
    goto label_0x557664;                                        // 0x005573c0: b 0x557664
    v0 = 1;                                                     // 0x005573c4: addiu $v0, $zero, 1
label_0x5573c8:
    goto label_0x557668;                                        // 0x005573c8: b 0x557668
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005573cc: ld $ra, 0x20($sp)
label_0x5573d0:
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005573d0: lbu $a0, 0xbb0($s1)
    v1 = 4;                                                     // 0x005573d4: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x557414;                          // 0x005573d8: bne $a0, $v1, 0x557414
    v1 = 2;                                                     // 0x005573dc: addiu $v1, $zero, 2
    v1 = a2 & 0x400;                                            // 0x005573e0: andi $v1, $a2, 0x400
    if (v1 == 0) goto label_0x557410;                           // 0x005573e4: beqz $v1, 0x557410
    v1 = 2;                                                     // 0x005573e8: addiu $v1, $zero, 2
    v0 = 0xd;                                                   // 0x005573ec: addiu $v0, $zero, 0xd
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005573f0: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x005573f4: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005573f8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005573fc: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00557400: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00557404: sb $zero, 0xb($s1)
    goto label_0x557664;                                        // 0x00557408: b 0x557664
    v0 = 1;                                                     // 0x0055740c: addiu $v0, $zero, 1
label_0x557410:
    v1 = 2;                                                     // 0x00557410: addiu $v1, $zero, 2
label_0x557414:
    if (a0 != v1) goto label_0x557494;                          // 0x00557414: bne $a0, $v1, 0x557494
    /* nop */                                                   // 0x00557418: nop 
    a0 = 0x72 << 16;                                            // 0x0055741c: lui $a0, 0x72
    v1 = 4;                                                     // 0x00557420: addiu $v1, $zero, 4
    a0 = 0x00726f95;  // a0 + 0x6f95                            // 0x00557424: addiu $a0, $a0, 0x6f95
    v0 = a0 + v0;                                               // 0x00557428: addu $v0, $a0, $v0
    a0 = *(uint8_t*)(v0);                                       // 0x0055742c: lbu $a0, 0($v0)
    if (a0 == v1) goto label_0x557444;                          // 0x00557430: beq $a0, $v1, 0x557444
    /* nop */                                                   // 0x00557434: nop 
    v0 = 5;                                                     // 0x00557438: addiu $v0, $zero, 5
    if (a0 != v0) goto label_0x557494;                          // 0x0055743c: bne $a0, $v0, 0x557494
    /* nop */                                                   // 0x00557440: nop 
label_0x557444:
    v0 = *(int16_t*)((s1) + 0xbe0);                             // 0x00557444: lh $v0, 0xbe0($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00557448: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x0055744c: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00557450: cvt.s.w $f12, $f0
    v0 = 0x1555;                                                // 0x00557454: addiu $v0, $zero, 0x1555
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00557458: mtc1 $v0, $f1
    /* nop */                                                   // 0x0055745c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00557460: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00557464: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x557494;                         // 0x00557468: bc1f 0x557494
    v1 = 2;                                                     // 0x0055746c: addiu $v1, $zero, 2
    v0 = 0x15;                                                  // 0x00557470: addiu $v0, $zero, 0x15
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00557474: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00557478: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0055747c: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00557480: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00557484: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00557488: sb $zero, 0xb($s1)
    goto label_0x557664;                                        // 0x0055748c: b 0x557664
    v0 = 1;                                                     // 0x00557490: addiu $v0, $zero, 1
label_0x557494:
    a1 = *(uint16_t*)((s1) + 0xcb8);                            // 0x00557494: lhu $a1, 0xcb8($s1)
    v1 = 0x72 << 16;                                            // 0x00557498: lui $v1, 0x72
    v1 = 0x00726f95;  // v1 + 0x6f95                            // 0x0055749c: addiu $v1, $v1, 0x6f95
    v0 = 6;                                                     // 0x005574a0: addiu $v0, $zero, 6
    a0 = a1 << 4;                                               // 0x005574a4: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x005574a8: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005574ac: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005574b0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005574b4: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5574e8;                          // 0x005574b8: bne $v1, $v0, 0x5574e8
    v0 = 9;                                                     // 0x005574bc: addiu $v0, $zero, 9
    v1 = 2;                                                     // 0x005574c0: addiu $v1, $zero, 2
    v0 = 0xb;                                                   // 0x005574c4: addiu $v0, $zero, 0xb
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005574c8: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x005574cc: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005574d0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005574d4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x005574d8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005574dc: sb $zero, 0xb($s1)
    goto label_0x557664;                                        // 0x005574e0: b 0x557664
    v0 = 1;                                                     // 0x005574e4: addiu $v0, $zero, 1
label_0x5574e8:
    if (v1 != v0) goto label_0x557518;                          // 0x005574e8: bne $v1, $v0, 0x557518
    /* nop */                                                   // 0x005574ec: nop 
    v1 = 2;                                                     // 0x005574f0: addiu $v1, $zero, 2
    v0 = 0x12;                                                  // 0x005574f4: addiu $v0, $zero, 0x12
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005574f8: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x005574fc: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00557500: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00557504: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00557508: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0055750c: sb $zero, 0xb($s1)
    goto label_0x557664;                                        // 0x00557510: b 0x557664
    v0 = 1;                                                     // 0x00557514: addiu $v0, $zero, 1
label_0x557518:
    v1 = 0x72 << 16;                                            // 0x00557518: lui $v1, 0x72
    v0 = 4 << 16;                                               // 0x0055751c: lui $v0, 4
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x00557520: addiu $v1, $v1, 0x6f90
    v1 = v1 + a0;                                               // 0x00557524: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00557528: lw $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x0055752c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x557560;                           // 0x00557530: beqz $v0, 0x557560
    v0 = v1 & 0x10;                                             // 0x00557534: andi $v0, $v1, 0x10
    v1 = 2;                                                     // 0x00557538: addiu $v1, $zero, 2
    v0 = 0xc;                                                   // 0x0055753c: addiu $v0, $zero, 0xc
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00557540: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00557544: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00557548: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0055754c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00557550: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00557554: sb $zero, 0xb($s1)
    goto label_0x557664;                                        // 0x00557558: b 0x557664
    v0 = 1;                                                     // 0x0055755c: addiu $v0, $zero, 1
label_0x557560:
    if (v0 == 0) goto label_0x55758c;                           // 0x00557560: beqz $v0, 0x55758c
    a0 = s0;                                                    // 0x00557564: move $a0, $s0
    v0 = 2;                                                     // 0x00557568: addiu $v0, $zero, 2
    a0 = s1;                                                    // 0x0055756c: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00557570: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00557574: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00557578: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0055757c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00557580: sb $zero, 0xb($s1)
    goto label_0x557664;                                        // 0x00557584: b 0x557664
    v0 = 1;                                                     // 0x00557588: addiu $v0, $zero, 1
label_0x55758c:
    func_00588cc0();  // 588cc0                                 // 0x0055758c: jal 0x588cc0
    /* nop */                                                   // 0x00557590: nop 
    v1 = *(int32_t*)(v0);                                       // 0x00557594: lw $v1, 0($v0)
    v0 = 0x100 << 16;                                           // 0x00557598: lui $v0, 0x100
    v0 = v1 & v0;                                               // 0x0055759c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5575cc;                           // 0x005575a0: beqz $v0, 0x5575cc
    v1 = 2;                                                     // 0x005575a4: addiu $v1, $zero, 2
    v0 = 4;                                                     // 0x005575a8: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005575ac: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x005575b0: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005575b4: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005575b8: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x005575bc: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005575c0: sb $zero, 0xb($s1)
    goto label_0x557664;                                        // 0x005575c4: b 0x557664
    v0 = 1;                                                     // 0x005575c8: addiu $v0, $zero, 1
label_0x5575cc:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005575cc: lbu $v1, 0xbb0($s1)
    v0 = 1;                                                     // 0x005575d0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x557644;                          // 0x005575d4: bne $v1, $v0, 0x557644
    v1 = 2;                                                     // 0x005575d8: addiu $v1, $zero, 2
    a1 = *(uint16_t*)((s1) + 0xcb8);                            // 0x005575dc: lhu $a1, 0xcb8($s1)
    v1 = 0x72 << 16;                                            // 0x005575e0: lui $v1, 0x72
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x005575e4: addiu $v1, $v1, 0x6f90
    v0 = 1 << 16;                                               // 0x005575e8: lui $v0, 1
    a0 = a1 << 4;                                               // 0x005575ec: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x005575f0: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005575f4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005575f8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005575fc: lw $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x00557600: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x557640;                           // 0x00557604: beqz $v0, 0x557640
    /* nop */                                                   // 0x00557608: nop 
    v0 = *(int32_t*)((s1) + 0xbbc);                             // 0x0055760c: lw $v0, 0xbbc($s1)
    v0 = v0 & 0x800;                                            // 0x00557610: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x557640;                           // 0x00557614: beqz $v0, 0x557640
    v1 = 2;                                                     // 0x00557618: addiu $v1, $zero, 2
    v0 = 0xe;                                                   // 0x0055761c: addiu $v0, $zero, 0xe
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00557620: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00557624: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00557628: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0055762c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00557630: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00557634: sb $zero, 0xb($s1)
    goto label_0x557664;                                        // 0x00557638: b 0x557664
    v0 = 1;                                                     // 0x0055763c: addiu $v0, $zero, 1
label_0x557640:
    v1 = 2;                                                     // 0x00557640: addiu $v1, $zero, 2
label_0x557644:
    v0 = 3;                                                     // 0x00557644: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00557648: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0055764c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00557650: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00557654: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00557658: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0055765c: sb $zero, 0xb($s1)
    v0 = 1;                                                     // 0x00557660: addiu $v0, $zero, 1
label_0x557664:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00557664: ld $ra, 0x20($sp)
label_0x557668:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00557668: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055766c: lq $s0, 0($sp)
    return;                                                     // 0x00557670: jr $ra
    sp = sp + 0x30;                                             // 0x00557674: addiu $sp, $sp, 0x30
}