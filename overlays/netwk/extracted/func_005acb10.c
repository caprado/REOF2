void func_005acb10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    at = 0xfffd << 16;                                          // 0x005acb10: lui $at, 0xfffd
    at = 0xfffd6af0;  // at | 0x6af0                            // 0x005acb14: ori $at, $at, 0x6af0
    sp = sp + at;                                               // 0x005acb18: addu $sp, $sp, $at
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005acb1c: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005acb20: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005acb24: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005acb28: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005acb2c: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005acb30: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005acb34: sq $s0, 0($sp)
    func_00544be0();  // 544be0                                 // 0x005acb38: jal 0x544be0
    a0 = 2;                                                     // 0x005acb3c: addiu $a0, $zero, 2
    a1 = *(int8_t*)((s1) + 0x10);                               // 0x005acb40: lb $a1, 0x10($s1)
    at = ((unsigned)a1 < (unsigned)7) ? 1 : 0;                  // 0x005acb44: sltiu $at, $a1, 7
    if (at == 0) goto label_0x5ace28;                           // 0x005acb48: beqz $at, 0x5ace28
    s0 = v0 & 0xffff;                                           // 0x005acb4c: andi $s0, $v0, 0xffff
    a0 = 0x60 << 16;                                            // 0x005acb50: lui $a0, 0x60
    v1 = a1 << 2;                                               // 0x005acb54: sll $v1, $a1, 2
    a0 = 0x005f8fd0;  // a0 + -0x7030                           // 0x005acb58: addiu $a0, $a0, -0x7030
    v1 = v1 + a0;                                               // 0x005acb5c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005acb60: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005acb64: jr $v1
    /* nop */                                                   // 0x005acb68: nop 
label_0x5acb6c:
    v0 = a1 + 1;                                                // 0x005acb6c: addiu $v0, $a1, 1
    a0 = 0x63 << 16;                                            // 0x005acb70: lui $a0, 0x63
    a0 = 0x00628da0;  // a0 + -0x7260                           // 0x005acb74: addiu $a0, $a0, -0x7260
    *(uint8_t*)((s1) + 0x10) = v0;                              // 0x005acb78: sb $v0, 0x10($s1)
    a1 = 0;                                                     // 0x005acb7c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005acb80: jal 0x107c70
    a2 = 0x28c8;                                                // 0x005acb84: addiu $a2, $zero, 0x28c8
    a0 = 0x60 << 16;                                            // 0x005acb88: lui $a0, 0x60
    v0 = 2 << 16;                                               // 0x005acb8c: lui $v0, 2
    a0 = 0x005ff6e0;  // a0 + -0x920                            // 0x005acb90: addiu $a0, $a0, -0x920
    a1 = 0;                                                     // 0x005acb94: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005acb98: jal 0x107c70
    a2 = 0x00029555;  // v0 | 0x9555                            // 0x005acb9c: ori $a2, $v0, 0x9555
    a2 = 0x1d;                                                  // 0x005acba0: addiu $a2, $zero, 0x1d
    v1 = 0x63 << 16;                                            // 0x005acba4: lui $v1, 0x63
    a0 = 0x15c;                                                 // 0x005acba8: addiu $a0, $zero, 0x15c
    v1 = 0x00628da0;  // v1 + -0x7260                           // 0x005acbac: addiu $v1, $v1, -0x7260
label_0x5acbb0:
    v0 = lo = (uint64_t)a2 * a0; hi = high32;                   // 0x005acbb0: mult $v0, $a2, $a0
    a1 = a2 + 1;                                                // 0x005acbb4: addiu $a1, $a2, 1
    v0 = v1 + v0;                                               // 0x005acbb8: addu $v0, $v1, $v0
    a2 = a2 + -1;                                               // 0x005acbbc: addiu $a2, $a2, -1
    *(uint16_t*)(v0) = a1;                                      // 0x005acbc0: sh $a1, 0($v0)
    if (a2 >= 0) goto label_0x5acbb0;                           // 0x005acbc4: bgez $a2, 0x5acbb0
    /* nop */                                                   // 0x005acbc8: nop 
    func_0054de20();  // 54de20                                 // 0x005acbcc: jal 0x54de20
    /* nop */                                                   // 0x005acbd0: nop 
    a1 = 0x5b << 16;                                            // 0x005acbd4: lui $a1, 0x5b
    a0 = s0;                                                    // 0x005acbd8: move $a0, $s0
    func_0055a5c0();  // 55a5c0                                 // 0x005acbdc: jal 0x55a5c0
    a1 = 0x005af070;  // a1 + -0xf90                            // 0x005acbe0: addiu $a1, $a1, -0xf90
    a1 = 0x5b << 16;                                            // 0x005acbe4: lui $a1, 0x5b
    a0 = s0;                                                    // 0x005acbe8: move $a0, $s0
    func_0055a840();  // 55a840                                 // 0x005acbec: jal 0x55a840
    a1 = 0x005af100;  // a1 + -0xf00                            // 0x005acbf0: addiu $a1, $a1, -0xf00
    a1 = 0x5b << 16;                                            // 0x005acbf4: lui $a1, 0x5b
    a0 = s0;                                                    // 0x005acbf8: move $a0, $s0
    func_0055b640();  // 55b640                                 // 0x005acbfc: jal 0x55b640
    a1 = 0x005aee00;  // a1 + -0x1200                           // 0x005acc00: addiu $a1, $a1, -0x1200
    a1 = 0x5b << 16;                                            // 0x005acc04: lui $a1, 0x5b
    a0 = s0;                                                    // 0x005acc08: move $a0, $s0
    func_0055a320();  // 55a320                                 // 0x005acc0c: jal 0x55a320
    a1 = 0x005aef30;  // a1 + -0x10d0                           // 0x005acc10: addiu $a1, $a1, -0x10d0
    a1 = 0x5b << 16;                                            // 0x005acc14: lui $a1, 0x5b
    a0 = s0;                                                    // 0x005acc18: move $a0, $s0
    func_0055c350();  // 55c350                                 // 0x005acc1c: jal 0x55c350
    a1 = 0x005aefb0;  // a1 + -0x1050                           // 0x005acc20: addiu $a1, $a1, -0x1050
    a1 = 0x5b << 16;                                            // 0x005acc24: lui $a1, 0x5b
    a0 = s0;                                                    // 0x005acc28: move $a0, $s0
    func_0055edd0();  // 55edd0                                 // 0x005acc2c: jal 0x55edd0
    a1 = 0x005af010;  // a1 + -0xff0                            // 0x005acc30: addiu $a1, $a1, -0xff0
    a1 = 0x5b << 16;                                            // 0x005acc34: lui $a1, 0x5b
    a0 = s0;                                                    // 0x005acc38: move $a0, $s0
    func_0055ad40();  // 55ad40                                 // 0x005acc3c: jal 0x55ad40
    a1 = 0x005aee90;  // a1 + -0x1170                           // 0x005acc40: addiu $a1, $a1, -0x1170
    v0 = 0x10;                                                  // 0x005acc44: addiu $v0, $zero, 0x10
    a0 = 0x76;                                                  // 0x005acc48: addiu $a0, $zero, 0x76
    func_00550180();  // 550180                                 // 0x005acc4c: jal 0x550180
    *(uint16_t*)((s1) + 0x16) = v0;                             // 0x005acc50: sh $v0, 0x16($s1)
    goto label_0x5ace2c;                                        // 0x005acc54: b 0x5ace2c
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005acc58: ld $ra, 0x50($sp)
label_0x5acc5c:
    v1 = a1 + 1;                                                // 0x005acc5c: addiu $v1, $a1, 1
    goto label_0x5ace28;                                        // 0x005acc60: b 0x5ace28
    *(uint8_t*)((s1) + 0x10) = v1;                              // 0x005acc64: sb $v1, 0x10($s1)
label_0x5acc68:
    v1 = a1 + 1;                                                // 0x005acc68: addiu $v1, $a1, 1
    goto label_0x5ace28;                                        // 0x005acc6c: b 0x5ace28
    *(uint8_t*)((s1) + 0x10) = v1;                              // 0x005acc70: sb $v1, 0x10($s1)
label_0x5acc74:
    v1 = *(int16_t*)((s1) + 0x16);                              // 0x005acc74: lh $v1, 0x16($s1)
    v1 = v1 + -1;                                               // 0x005acc78: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0x16) = v1;                             // 0x005acc7c: sh $v1, 0x16($s1)
    v1 = *(int16_t*)((s1) + 0x16);                              // 0x005acc80: lh $v1, 0x16($s1)
    if (v1 >= 0) goto label_0x5ace28;                           // 0x005acc84: bgez $v1, 0x5ace28
    /* nop */                                                   // 0x005acc88: nop 
    v0 = *(int8_t*)((s1) + 0x10);                               // 0x005acc8c: lb $v0, 0x10($s1)
    v0 = v0 + 1;                                                // 0x005acc90: addiu $v0, $v0, 1
    func_0054de20();  // 54de20                                 // 0x005acc94: jal 0x54de20
    *(uint8_t*)((s1) + 0x10) = v0;                              // 0x005acc98: sb $v0, 0x10($s1)
    v0 = 0x16;                                                  // 0x005acc9c: addiu $v0, $zero, 0x16
    a0 = 2;                                                     // 0x005acca0: addiu $a0, $zero, 2
    func_00544be0();  // 544be0                                 // 0x005acca4: jal 0x544be0
    *(uint8_t*)((s1) + 0x42b) = v0;                             // 0x005acca8: sb $v0, 0x42b($s1)
    a1 = 0x5b << 16;                                            // 0x005accac: lui $a1, 0x5b
    a0 = v0 & 0xffff;                                           // 0x005accb0: andi $a0, $v0, 0xffff
    func_0055b170();  // 55b170                                 // 0x005accb4: jal 0x55b170
    a1 = 0x005af1e0;  // a1 + -0xe20                            // 0x005accb8: addiu $a1, $a1, -0xe20
    goto label_0x5ace28;                                        // 0x005accbc: b 0x5ace28
    /* nop */                                                   // 0x005accc0: nop 
label_0x5accc4:
    func_0054de40();  // 54de40                                 // 0x005accc4: jal 0x54de40
    /* nop */                                                   // 0x005accc8: nop 
    goto label_0x5ace28;                                        // 0x005acccc: b 0x5ace28
    /* nop */                                                   // 0x005accd0: nop 
label_0x5accd4:
    v0 = a1 + 1;                                                // 0x005accd4: addiu $v0, $a1, 1
    a0 = 2;                                                     // 0x005accd8: addiu $a0, $zero, 2
    func_00544be0();  // 544be0                                 // 0x005accdc: jal 0x544be0
    *(uint8_t*)((s1) + 0x10) = v0;                              // 0x005acce0: sb $v0, 0x10($s1)
    a0 = v0 & 0xffff;                                           // 0x005acce4: andi $a0, $v0, 0xffff
    func_0055bd70();  // 55bd70                                 // 0x005acce8: jal 0x55bd70
    a1 = sp + 0x60;                                             // 0x005accec: addiu $a1, $sp, 0x60
    a1 = *(uint8_t*)((sp) + 0x60);                              // 0x005accf0: lbu $a1, 0x60($sp)
    at = 0x60 << 16;                                            // 0x005accf4: lui $at, 0x60
    a0 = *(uint8_t*)((sp) + 0x61);                              // 0x005accf8: lbu $a0, 0x61($sp)
    s0 = 0;                                                     // 0x005accfc: move $s0, $zero
    v1 = *(uint8_t*)((sp) + 0x62);                              // 0x005acd00: lbu $v1, 0x62($sp)
    g_005ff6e0 = a1;  // Global at 0x005ff6e0                   // 0x005acd04: sb $a1, -0x920($at)
    at = 0x60 << 16;                                            // 0x005acd08: lui $at, 0x60
    g_005ff6e1 = a0;  // Global at 0x005ff6e1                   // 0x005acd0c: sb $a0, -0x91f($at)
    at = 0x60 << 16;                                            // 0x005acd10: lui $at, 0x60
    goto label_0x5acda4;                                        // 0x005acd14: b 0x5acda4
    g_005ff734 = v1;  // Global at 0x005ff734                   // 0x005acd18: sb $v1, -0x8cc($at)
label_0x5acd1c:
    v0 = 0x14a8;                                                // 0x005acd1c: addiu $v0, $zero, 0x14a8
    a1 = lo = (uint64_t)s0 * v1; hi = high32;                   // 0x005acd20: mult $a1, $s0, $v1
    v1 = lo1 = (uint64_t)s0 * v0; hi1 = high32;                 // 0x005acd24: mult1 $v1, $s0, $v0
    v0 = 0x60 << 16;                                            // 0x005acd28: lui $v0, 0x60
    v0 = 0x005ff6e0;  // v0 + -0x920                            // 0x005acd2c: addiu $v0, $v0, -0x920
    s2 = v0 + v1;                                               // 0x005acd30: addu $s2, $v0, $v1
    v0 = a1 + sp;                                               // 0x005acd34: addu $v0, $a1, $sp
    a0 = s2 + 0x56;                                             // 0x005acd38: addiu $a0, $s2, 0x56
    s3 = v0 + 0x60;                                             // 0x005acd3c: addiu $s3, $v0, 0x60
    func_0010ac68();  // 10ac68                                 // 0x005acd40: jal 0x10ac68
    a1 = s3 + 4;                                                // 0x005acd44: addiu $a1, $s3, 4
    v1 = *(uint8_t*)((s3) + 0x45);                              // 0x005acd48: lbu $v1, 0x45($s3)
    s1 = s2 + 0x97;                                             // 0x005acd4c: addiu $s1, $s2, 0x97
    s4 = 0;                                                     // 0x005acd50: move $s4, $zero
    *(uint8_t*)((s2) + 0x98) = v1;                              // 0x005acd54: sb $v1, 0x98($s2)
    v1 = *(uint8_t*)((s3) + 0x46);                              // 0x005acd58: lbu $v1, 0x46($s3)
    *(uint8_t*)((s2) + 0x97) = v1;                              // 0x005acd5c: sb $v1, 0x97($s2)
    v1 = *(uint8_t*)((s3) + 0x47);                              // 0x005acd60: lbu $v1, 0x47($s3)
    *(uint8_t*)((s2) + 0x9a) = v1;                              // 0x005acd64: sb $v1, 0x9a($s2)
    goto label_0x5acd90;                                        // 0x005acd68: b 0x5acd90
    *(uint8_t*)((s2) + 0x99) = v1;                              // 0x005acd6c: sb $v1, 0x99($s2)
label_0x5acd70:
    v0 = s4 << 6;                                               // 0x005acd70: sll $v0, $s4, 6
    v0 = v0 + s4;                                               // 0x005acd74: addu $v0, $v0, $s4
    v1 = s2 + v0;                                               // 0x005acd78: addu $v1, $s2, $v0
    v0 = s3 + v0;                                               // 0x005acd7c: addu $v0, $s3, $v0
    a0 = v1 + 0xbd;                                             // 0x005acd80: addiu $a0, $v1, 0xbd
    func_0010ac68();  // 10ac68                                 // 0x005acd84: jal 0x10ac68
    a1 = v0 + 0x68;                                             // 0x005acd88: addiu $a1, $v0, 0x68
    s4 = s4 + 1;                                                // 0x005acd8c: addiu $s4, $s4, 1
label_0x5acd90:
    v1 = *(uint8_t*)(s1);                                       // 0x005acd90: lbu $v1, 0($s1)
    v1 = (s4 < v1) ? 1 : 0;                                     // 0x005acd94: slt $v1, $s4, $v1
    if (v1 != 0) goto label_0x5acd70;                           // 0x005acd98: bnez $v1, 0x5acd70
    /* nop */                                                   // 0x005acd9c: nop 
    s0 = s0 + 1;                                                // 0x005acda0: addiu $s0, $s0, 1
label_0x5acda4:
    at = 0x60 << 16;                                            // 0x005acda4: lui $at, 0x60
    v1 = g_005ff734;  // Global at 0x005ff734                   // 0x005acda8: lbu $v1, -0x8cc($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005acdac: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5acd1c;                           // 0x005acdb0: bnez $v1, 0x5acd1c
    v1 = 0x14a5;                                                // 0x005acdb4: addiu $v1, $zero, 0x14a5
    goto label_0x5ace28;                                        // 0x005acdb8: b 0x5ace28
    /* nop */                                                   // 0x005acdbc: nop 
label_0x5acdc0:
    v1 = 4;                                                     // 0x005acdc0: addiu $v1, $zero, 4
    v0 = 1;                                                     // 0x005acdc4: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xf) = v1;                               // 0x005acdc8: sb $v1, 0xf($s1)
    a0 = 2;                                                     // 0x005acdcc: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x10) = 0;                               // 0x005acdd0: sb $zero, 0x10($s1)
    func_00544be0();  // 544be0                                 // 0x005acdd4: jal 0x544be0
    *(uint8_t*)((s1) + 0x975) = v0;                             // 0x005acdd8: sb $v0, 0x975($s1)
    v0 = v0 + -1;                                               // 0x005acddc: addiu $v0, $v0, -1
    v1 = 0x15c;                                                 // 0x005acde0: addiu $v1, $zero, 0x15c
    a0 = v0 & 0xffff;                                           // 0x005acde4: andi $a0, $v0, 0xffff
    s0 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005acde8: mult $s0, $a0, $v1
    v0 = 0x63 << 16;                                            // 0x005acdec: lui $v0, 0x63
    v0 = 0x00628da0;  // v0 + -0x7260                           // 0x005acdf0: addiu $v0, $v0, -0x7260
    a0 = 0x60 << 16;                                            // 0x005acdf4: lui $a0, 0x60
    v0 = v0 + s0;                                               // 0x005acdf8: addu $v0, $v0, $s0
    a0 = 0x005ff6f2;  // a0 + -0x90e                            // 0x005acdfc: addiu $a0, $a0, -0x90e
    func_0010ac68();  // 10ac68                                 // 0x005ace00: jal 0x10ac68
    a1 = v0 + 0x18;                                             // 0x005ace04: addiu $a1, $v0, 0x18
    v0 = 0x63 << 16;                                            // 0x005ace08: lui $v0, 0x63
    at = 0x60 << 16;                                            // 0x005ace0c: lui $at, 0x60
    v0 = 0x00628daf;  // v0 + -0x7251                           // 0x005ace10: addiu $v0, $v0, -0x7251
    a0 = 0x4c;                                                  // 0x005ace14: addiu $a0, $zero, 0x4c
    v0 = v0 + s0;                                               // 0x005ace18: addu $v0, $v0, $s0
    v0 = *(uint8_t*)(v0);                                       // 0x005ace1c: lbu $v0, 0($v0)
    func_00550570();  // 550570                                 // 0x005ace20: jal 0x550570
    g_005ff732 = v0;  // Global at 0x005ff732                   // 0x005ace24: sb $v0, -0x8ce($at)
label_0x5ace28:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005ace28: ld $ra, 0x50($sp)
label_0x5ace2c:
    at = 2 << 16;                                               // 0x005ace2c: lui $at, 2
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005ace30: lq $s4, 0x40($sp)
    at = 0x00029510;  // at | 0x9510                            // 0x005ace34: ori $at, $at, 0x9510
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ace38: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ace3c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ace40: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ace44: lq $s0, 0($sp)
    return;                                                     // 0x005ace48: jr $ra
    sp = sp + at;                                               // 0x005ace4c: addu $sp, $sp, $at
}