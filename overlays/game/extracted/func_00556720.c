void func_00556720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00556720: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00556724: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00556728: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055672c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00556730: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x556754;                           // 0x00556734: bnez $v0, 0x556754
    s1 = a0;                                                    // 0x00556738: move $s1, $a0
    func_00623e60();  // 623e60                                 // 0x0055673c: jal 0x623e60
    /* nop */                                                   // 0x00556740: nop 
    if (v0 == 0) goto label_0x556754;                           // 0x00556744: beqz $v0, 0x556754
    /* nop */                                                   // 0x00556748: nop 
    goto label_0x556bc8;                                        // 0x0055674c: b 0x556bc8
    v0 = 1;                                                     // 0x00556750: addiu $v0, $zero, 1
label_0x556754:
    a1 = *(uint8_t*)((s1) + 0xc8c);                             // 0x00556754: lbu $a1, 0xc8c($s1)
    if (a1 == 0) goto label_0x556798;                           // 0x00556758: beqz $a1, 0x556798
    a0 = s1;                                                    // 0x0055675c: move $a0, $s1
    a0 = a1 & 0xff;                                             // 0x00556760: andi $a0, $a1, 0xff
    v0 = 0x39 << 16;                                            // 0x00556764: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x00556768: sll $v1, $a0, 4
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0055676c: addiu $v0, $v0, 0x7b40
    v1 = v1 - a0;                                               // 0x00556770: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00556774: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00556778: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0055677c: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x556794;                           // 0x00556780: bnez $v0, 0x556794
    a0 = s1;                                                    // 0x00556784: move $a0, $s1
    func_005c5d10();  // 5c5d10                                 // 0x00556788: jal 0x5c5d10
    /* nop */                                                   // 0x0055678c: nop 
    *(uint8_t*)((s1) + 0xc8c) = 0;                              // 0x00556790: sb $zero, 0xc8c($s1)
label_0x556794:
    a0 = s1;                                                    // 0x00556794: move $a0, $s1
label_0x556798:
    func_005c5b30();  // 5c5b30                                 // 0x00556798: jal 0x5c5b30
    /* nop */                                                   // 0x0055679c: nop 
    *(uint16_t*)((s1) + 0xcb8) = v0;                            // 0x005567a0: sh $v0, 0xcb8($s1)
    a1 = *(uint16_t*)((s1) + 0xcb8);                            // 0x005567a4: lhu $a1, 0xcb8($s1)
    v0 = 0x72 << 16;                                            // 0x005567a8: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x005567ac: addiu $v0, $v0, 0x6f90
    v1 = a1 << 4;                                               // 0x005567b0: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x005567b4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005567b8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005567bc: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x005567c0: lw $s0, 0($v0)
    func_00557e10();  // 557e10                                 // 0x005567c4: jal 0x557e10
    a0 = s1;                                                    // 0x005567c8: move $a0, $s1
    *(uint16_t*)((s1) + 0xbe6) = v0;                            // 0x005567cc: sh $v0, 0xbe6($s1)
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x005567d0: lbu $a1, 0xa($s1)
    at = (a1 < 0x15) ? 1 : 0;                                   // 0x005567d4: slti $at, $a1, 0x15
    if (at != 0) goto label_0x5568f0;                           // 0x005567d8: bnez $at, 0x5568f0
    v1 = s0 & 8;                                                // 0x005567dc: andi $v1, $s0, 8
    if (v1 == 0) goto label_0x55687c;                           // 0x005567e0: beqz $v1, 0x55687c
    v0 = s0 & 2;                                                // 0x005567e4: andi $v0, $s0, 2
    v0 = (a1 < 0x15) ? 1 : 0;                                   // 0x005567e8: slti $v0, $a1, 0x15
    if (v0 != 0) goto label_0x556878;                           // 0x005567ec: bnez $v0, 0x556878
    /* nop */                                                   // 0x005567f0: nop 
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x005567f4: lh $v0, 0xc($s1)
    if (v0 != 0) goto label_0x556878;                           // 0x005567f8: bnez $v0, 0x556878
    /* nop */                                                   // 0x005567fc: nop 
    v0 = *(int32_t*)((s1) + 0xf90);                             // 0x00556800: lw $v0, 0xf90($s1)
    v0 = v0 & 0x20;                                             // 0x00556804: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x55683c;                           // 0x00556808: beqz $v0, 0x55683c
    v1 = 0x3f80 << 16;                                          // 0x0055680c: lui $v1, 0x3f80
    a0 = *(uint8_t*)((s1) + 0xc8c);                             // 0x00556810: lbu $a0, 0xc8c($s1)
    v0 = 0x39 << 16;                                            // 0x00556814: lui $v0, 0x39
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x00556818: addiu $v0, $v0, 0x7b64
    v1 = a0 << 4;                                               // 0x0055681c: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00556820: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00556824: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00556828: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x0055682c: lh $v0, 0($v0)
    if (v0 != 0) goto label_0x5568f0;                           // 0x00556830: bnez $v0, 0x5568f0
    /* nop */                                                   // 0x00556834: nop 
    v1 = 0x3f80 << 16;                                          // 0x00556838: lui $v1, 0x3f80
label_0x55683c:
    v0 = 2;                                                     // 0x0055683c: addiu $v0, $zero, 2
    *(uint32_t*)((s1) + 0xbc0) = v1;                            // 0x00556840: sw $v1, 0xbc0($s1)
    a0 = s1;                                                    // 0x00556844: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00556848: sb $v0, 8($s1)
    v1 = 0x32;                                                  // 0x0055684c: addiu $v1, $zero, 0x32
    v0 = 0xa;                                                   // 0x00556850: addiu $v0, $zero, 0xa
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00556854: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00556858: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0055685c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00556860: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00556864: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00556868: jal 0x65d140
    a1 = 1;                                                     // 0x0055686c: addiu $a1, $zero, 1
    goto label_0x556bc8;                                        // 0x00556870: b 0x556bc8
    v0 = 1;                                                     // 0x00556874: addiu $v0, $zero, 1
label_0x556878:
    v0 = s0 & 2;                                                // 0x00556878: andi $v0, $s0, 2
label_0x55687c:
    if (v0 != 0) goto label_0x55688c;                           // 0x0055687c: bnez $v0, 0x55688c
    v0 = 1;                                                     // 0x00556880: addiu $v0, $zero, 1
    goto label_0x556bcc;                                        // 0x00556884: b 0x556bcc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00556888: ld $ra, 0x20($sp)
label_0x55688c:
    if (v1 == 0) goto label_0x55689c;                           // 0x0055688c: beqz $v1, 0x55689c
    v0 = (a1 < 0x16) ? 1 : 0;                                   // 0x00556890: slti $v0, $a1, 0x16
    goto label_0x556bc8;                                        // 0x00556894: b 0x556bc8
    v0 = 1;                                                     // 0x00556898: addiu $v0, $zero, 1
label_0x55689c:
    if (v0 != 0) goto label_0x5568ac;                           // 0x0055689c: bnez $v0, 0x5568ac
    /* nop */                                                   // 0x005568a0: nop 
    goto label_0x556bc8;                                        // 0x005568a4: b 0x556bc8
    v0 = 1;                                                     // 0x005568a8: addiu $v0, $zero, 1
label_0x5568ac:
    v0 = *(int32_t*)((s1) + 0xf8c);                             // 0x005568ac: lw $v0, 0xf8c($s1)
    v0 = v0 & 0xf;                                              // 0x005568b0: andi $v0, $v0, 0xf
    if (v0 == 0) goto label_0x5568e8;                           // 0x005568b4: beqz $v0, 0x5568e8
    v0 = 1;                                                     // 0x005568b8: addiu $v0, $zero, 1
    v0 = 2;                                                     // 0x005568bc: addiu $v0, $zero, 2
    v1 = 0x32;                                                  // 0x005568c0: addiu $v1, $zero, 0x32
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005568c4: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x005568c8: move $a0, $s1
    v0 = 0x16;                                                  // 0x005568cc: addiu $v0, $zero, 0x16
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005568d0: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005568d4: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x005568d8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005568dc: sb $zero, 0xb($s1)
    goto label_0x556bc8;                                        // 0x005568e0: b 0x556bc8
    v0 = 1;                                                     // 0x005568e4: addiu $v0, $zero, 1
label_0x5568e8:
    goto label_0x556bc8;                                        // 0x005568e8: b 0x556bc8
    /* nop */                                                   // 0x005568ec: nop 
label_0x5568f0:
    v1 = *(int32_t*)((s1) + 0xf90);                             // 0x005568f0: lw $v1, 0xf90($s1)
    v0 = v1 & 0x440;                                            // 0x005568f4: andi $v0, $v1, 0x440
    if (v0 != 0) goto label_0x556928;                           // 0x005568f8: bnez $v0, 0x556928
    v0 = v1 & 0x800;                                            // 0x005568fc: andi $v0, $v1, 0x800
    v1 = 2;                                                     // 0x00556900: addiu $v1, $zero, 2
    v0 = 7;                                                     // 0x00556904: addiu $v0, $zero, 7
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00556908: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0055690c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00556910: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00556914: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00556918: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0055691c: sb $zero, 0xb($s1)
    goto label_0x556bc8;                                        // 0x00556920: b 0x556bc8
    v0 = 1;                                                     // 0x00556924: addiu $v0, $zero, 1
label_0x556928:
    if (v0 != 0) goto label_0x556964;                           // 0x00556928: bnez $v0, 0x556964
    at = (a1 < 0x14) ? 1 : 0;                                   // 0x0055692c: slti $at, $a1, 0x14
    v1 = 2;                                                     // 0x00556930: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x00556934: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00556938: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0055693c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00556940: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00556944: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00556948: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0055694c: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00556950: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00556954: jal 0x65d140
    a1 = 1;                                                     // 0x00556958: addiu $a1, $zero, 1
    goto label_0x556bc8;                                        // 0x0055695c: b 0x556bc8
    v0 = 1;                                                     // 0x00556960: addiu $v0, $zero, 1
label_0x556964:
    if (at == 0) goto label_0x5569fc;                           // 0x00556964: beqz $at, 0x5569fc
    v0 = v1 & 0xf;                                              // 0x00556968: andi $v0, $v1, 0xf
    func_00631ce0();  // 631ce0                                 // 0x0055696c: jal 0x631ce0
    a0 = s1;                                                    // 0x00556970: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00556974: lw $v0, 0xf88($s1)
    v0 = v0 & 0x20;                                             // 0x00556978: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x55699c;                           // 0x0055697c: beqz $v0, 0x55699c
    a0 = s1;                                                    // 0x00556980: move $a0, $s1
    func_00557160();  // 557160                                 // 0x00556984: jal 0x557160
    /* nop */                                                   // 0x00556988: nop 
    if (v0 == 0) goto label_0x55699c;                           // 0x0055698c: beqz $v0, 0x55699c
    /* nop */                                                   // 0x00556990: nop 
    goto label_0x556bc8;                                        // 0x00556994: b 0x556bc8
    v0 = 1;                                                     // 0x00556998: addiu $v0, $zero, 1
label_0x55699c:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x0055699c: lw $v0, 0xf88($s1)
    v0 = v0 & 0x10;                                             // 0x005569a0: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x5569c4;                           // 0x005569a4: beqz $v0, 0x5569c4
    a0 = s1;                                                    // 0x005569a8: move $a0, $s1
    func_005579b0();  // 5579b0                                 // 0x005569ac: jal 0x5579b0
    /* nop */                                                   // 0x005569b0: nop 
    if (v0 == 0) goto label_0x5569c4;                           // 0x005569b4: beqz $v0, 0x5569c4
    /* nop */                                                   // 0x005569b8: nop 
    goto label_0x556bc8;                                        // 0x005569bc: b 0x556bc8
    v0 = 1;                                                     // 0x005569c0: addiu $v0, $zero, 1
label_0x5569c4:
    v1 = *(int32_t*)((s1) + 0xf90);                             // 0x005569c4: lw $v1, 0xf90($s1)
    v0 = v1 & 0xf;                                              // 0x005569c8: andi $v0, $v1, 0xf
    if (v0 != 0) goto label_0x556a88;                           // 0x005569cc: bnez $v0, 0x556a88
    v0 = v1 & 0x400;                                            // 0x005569d0: andi $v0, $v1, 0x400
    v1 = 2;                                                     // 0x005569d4: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x005569d8: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005569dc: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x005569e0: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005569e4: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005569e8: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x005569ec: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005569f0: sb $zero, 0xb($s1)
    goto label_0x556bc8;                                        // 0x005569f4: b 0x556bc8
    v0 = 1;                                                     // 0x005569f8: addiu $v0, $zero, 1
label_0x5569fc:
    if (v0 != 0) goto label_0x556a70;                           // 0x005569fc: bnez $v0, 0x556a70
    /* nop */                                                   // 0x00556a00: nop 
    v0 = v1 & 0x20;                                             // 0x00556a04: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x556a48;                           // 0x00556a08: beqz $v0, 0x556a48
    v0 = s0 & 8;                                                // 0x00556a0c: andi $v0, $s0, 8
    if (v0 == 0) goto label_0x556a4c;                           // 0x00556a10: beqz $v0, 0x556a4c
    v1 = 2;                                                     // 0x00556a14: addiu $v1, $zero, 2
    s0 = *(uint8_t*)((s1) + 0xb);                               // 0x00556a18: lbu $s0, 0xb($s1)
    v1 = 2;                                                     // 0x00556a1c: addiu $v1, $zero, 2
    v0 = 0x1e;                                                  // 0x00556a20: addiu $v0, $zero, 0x1e
    a0 = s1;                                                    // 0x00556a24: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00556a28: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00556a2c: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00556a30: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00556a34: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00556a38: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xb) = s0;                               // 0x00556a3c: sb $s0, 0xb($s1)
    goto label_0x556bc8;                                        // 0x00556a40: b 0x556bc8
    v0 = 1;                                                     // 0x00556a44: addiu $v0, $zero, 1
label_0x556a48:
    v1 = 2;                                                     // 0x00556a48: addiu $v1, $zero, 2
label_0x556a4c:
    v0 = 1;                                                     // 0x00556a4c: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00556a50: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00556a54: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00556a58: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00556a5c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00556a60: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00556a64: sb $zero, 0xb($s1)
    goto label_0x556bc8;                                        // 0x00556a68: b 0x556bc8
    v0 = 1;                                                     // 0x00556a6c: addiu $v0, $zero, 1
label_0x556a70:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x00556a70: lh $v0, 0xc($s1)
    if (v0 == 0) goto label_0x556a84;                           // 0x00556a74: beqz $v0, 0x556a84
    v0 = 1;                                                     // 0x00556a78: addiu $v0, $zero, 1
    goto label_0x556bc8;                                        // 0x00556a7c: b 0x556bc8
    /* nop */                                                   // 0x00556a80: nop 
label_0x556a84:
    v0 = v1 & 0x400;                                            // 0x00556a84: andi $v0, $v1, 0x400
label_0x556a88:
    if (v0 != 0) goto label_0x556a98;                           // 0x00556a88: bnez $v0, 0x556a98
    v0 = 0;                                                     // 0x00556a8c: move $v0, $zero
    goto label_0x556bc8;                                        // 0x00556a90: b 0x556bc8
    /* nop */                                                   // 0x00556a94: nop 
label_0x556a98:
    v1 = *(uint8_t*)((s1) + 0xce4);                             // 0x00556a98: lbu $v1, 0xce4($s1)
    v0 = 0xff;                                                  // 0x00556a9c: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x556ab8;                          // 0x00556aa0: bne $v1, $v0, 0x556ab8
    a0 = s1;                                                    // 0x00556aa4: move $a0, $s1
    func_00632760();  // 632760                                 // 0x00556aa8: jal 0x632760
    a0 = s1;                                                    // 0x00556aac: move $a0, $s1
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x00556ab0: sw $v0, 0x24($s1)
    a0 = s1;                                                    // 0x00556ab4: move $a0, $s1
label_0x556ab8:
    func_00557ec0();  // 557ec0                                 // 0x00556ab8: jal 0x557ec0
    /* nop */                                                   // 0x00556abc: nop 
    if (v0 == 0) goto label_0x556ad0;                           // 0x00556ac0: beqz $v0, 0x556ad0
    /* nop */                                                   // 0x00556ac4: nop 
    v0 = 0xff;                                                  // 0x00556ac8: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 0xce4) = v0;                             // 0x00556acc: sb $v0, 0xce4($s1)
label_0x556ad0:
    a0 = *(uint8_t*)((s1) + 0xce4);                             // 0x00556ad0: lbu $a0, 0xce4($s1)
    v0 = 0xff;                                                  // 0x00556ad4: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x556b7c;                          // 0x00556ad8: beq $a0, $v0, 0x556b7c
    /* nop */                                                   // 0x00556adc: nop 
    func_0063e0d0();  // 63e0d0                                 // 0x00556ae0: jal 0x63e0d0
    /* nop */                                                   // 0x00556ae4: nop 
    v1 = *(int32_t*)((v0) + 0x34);                              // 0x00556ae8: lw $v1, 0x34($v0)
    if (v1 == 0) goto label_0x556b00;                           // 0x00556aec: beqz $v1, 0x556b00
    a0 = v1 + 0x820;                                            // 0x00556af0: addiu $a0, $v1, 0x820
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x00556af4: lw $v1, 0x820($v1)
    if (v1 != 0) goto label_0x556b20;                           // 0x00556af8: bnez $v1, 0x556b20
    /* nop */                                                   // 0x00556afc: nop 
label_0x556b00:
    FPU_F2 = *(float*)((v0) + 0x38);  // Load float             // 0x00556b00: lwc1 $f2, 0x38($v0)
    v1 = sp + 0x30;                                             // 0x00556b04: addiu $v1, $sp, 0x30
    FPU_F1 = *(float*)((v0) + 0x3c);  // Load float             // 0x00556b08: lwc1 $f1, 0x3c($v0)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x00556b0c: lwc1 $f0, 0x40($v0)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x00556b10: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x00556b14: swc1 $f1, 4($v1)
    goto label_0x556b4c;                                        // 0x00556b18: b 0x556b4c
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00556b1c: swc1 $f0, 8($v1)
label_0x556b20:
    v1 = *(uint8_t*)((v0) + 0x54d);                             // 0x00556b20: lbu $v1, 0x54d($v0)
    v1 = v1 << 2;                                               // 0x00556b24: sll $v1, $v1, 2
    v0 = sp + 0x30;                                             // 0x00556b28: addiu $v0, $sp, 0x30
    v1 = a0 + v1;                                               // 0x00556b2c: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00556b30: lw $v1, 0($v1)
    FPU_F2 = *(float*)((v1) + 0x30);  // Load float             // 0x00556b34: lwc1 $f2, 0x30($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x00556b38: lwc1 $f1, 0x34($v1)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x00556b3c: lwc1 $f0, 0x38($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00556b40: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00556b44: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00556b48: swc1 $f0, 8($v0)
label_0x556b4c:
    a0 = s1 + 0x38;                                             // 0x00556b4c: addiu $a0, $s1, 0x38
    func_00349ed0();  // 349ed0                                 // 0x00556b50: jal 0x349ed0
    a1 = sp + 0x30;                                             // 0x00556b54: addiu $a1, $sp, 0x30
    *(uint16_t*)((sp) + 0x3e) = v0;                             // 0x00556b58: sh $v0, 0x3e($sp)
    a0 = s1 + 0x92;                                             // 0x00556b5c: addiu $a0, $s1, 0x92
    v0 = 0x3f80 << 16;                                          // 0x00556b60: lui $v0, 0x3f80
    a1 = a0;                                                    // 0x00556b64: move $a1, $a0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00556b68: mtc1 $v0, $f12
    v0 = 0x4080 << 16;                                          // 0x00556b6c: lui $v0, 0x4080
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00556b70: mtc1 $v0, $f13
    func_00639e50();  // 639e50                                 // 0x00556b74: jal 0x639e50
    a2 = sp + 0x3e;                                             // 0x00556b78: addiu $a2, $sp, 0x3e
label_0x556b7c:
    a0 = *(uint16_t*)((s1) + 0xcb8);                            // 0x00556b7c: lhu $a0, 0xcb8($s1)
    v0 = 0x72 << 16;                                            // 0x00556b80: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00556b84: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x00556b88: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00556b8c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00556b90: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00556b94: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00556b98: lw $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x00556b9c: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x556bbc;                           // 0x00556ba0: beqz $v0, 0x556bbc
    a0 = s1;                                                    // 0x00556ba4: move $a0, $s1
    a0 = s1;                                                    // 0x00556ba8: move $a0, $s1
    func_00557b30();  // 557b30                                 // 0x00556bac: jal 0x557b30
    a1 = 1;                                                     // 0x00556bb0: addiu $a1, $zero, 1
    goto label_0x556bc8;                                        // 0x00556bb4: b 0x556bc8
    v0 = 0;                                                     // 0x00556bb8: move $v0, $zero
label_0x556bbc:
    func_00557b30();  // 557b30                                 // 0x00556bbc: jal 0x557b30
    a1 = 0;                                                     // 0x00556bc0: move $a1, $zero
    v0 = 0;                                                     // 0x00556bc4: move $v0, $zero
label_0x556bc8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00556bc8: ld $ra, 0x20($sp)
label_0x556bcc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00556bcc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00556bd0: lq $s0, 0($sp)
    return;                                                     // 0x00556bd4: jr $ra
    sp = sp + 0x40;                                             // 0x00556bd8: addiu $sp, $sp, 0x40
}