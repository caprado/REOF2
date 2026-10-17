void func_006fc8b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x006fc8b8: addiu $sp, $sp, -0x110
    *(uint64_t*)((sp) + 0xe0) = s7;                             // 0x006fc8bc: sd $s7, 0xe0($sp)
    *(uint32_t*)((sp) + 0x60) = a0;                             // 0x006fc8c0: sw $a0, 0x60($sp)
    s7 = 0;                                                     // 0x006fc8c4: move $s7, $zero
    *(uint64_t*)((sp) + 0x100) = ra;                            // 0x006fc8c8: sd $ra, 0x100($sp)
    *(uint64_t*)((sp) + 0xf0) = fp;                             // 0x006fc8cc: sd $fp, 0xf0($sp)
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x006fc8d0: sd $s6, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s5;                             // 0x006fc8d4: sd $s5, 0xc0($sp)
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x006fc8d8: sd $s4, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s3;                             // 0x006fc8dc: sd $s3, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s2;                             // 0x006fc8e0: sd $s2, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s1;                             // 0x006fc8e4: sd $s1, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x006fc8e8: sd $s0, 0x70($sp)
    *(uint32_t*)((sp) + 0x64) = a1;                             // 0x006fc8ec: sw $a1, 0x64($sp)
    if (a0 != 0) goto label_0x6fc904;                           // 0x006fc8f0: bnez $a0, 0x6fc904
    *(uint32_t*)((sp) + 0x68) = a2;                             // 0x006fc8f4: sw $a2, 0x68($sp)
    v0 = 0x71 << 16;                                            // 0x006fc8f8: lui $v0, 0x71
    goto label_0x6fcc4c;                                        // 0x006fc8fc: b 0x6fcc4c
    v0 = 0x0070ea30;  // v0 + -0x15d0                           // 0x006fc900: addiu $v0, $v0, -0x15d0
label_0x6fc904:
    v0 = *(int32_t*)((sp) + 0x64);                              // 0x006fc904: lw $v0, 0x64($sp)
    if (v0 != 0) goto label_0x6fc944;                           // 0x006fc908: bnez $v0, 0x6fc944
    v0 = *(int32_t*)((sp) + 0x68);                              // 0x006fc90c: lw $v0, 0x68($sp)
    func_006ca3e0();  // 6ca3e0                                 // 0x006fc910: jal 0x6ca3e0
    /* nop */                                                   // 0x006fc914: nop 
    s7 = v0;                                                    // 0x006fc918: move $s7, $v0
    if (s7 == 0) goto label_0x6fcc20;                           // 0x006fc91c: beqz $s7, 0x6fcc20
    a0 = s7;                                                    // 0x006fc920: move $a0, $s7
    func_006ca490();  // 6ca490                                 // 0x006fc924: jal 0x6ca490
    a1 = 0xc8;                                                  // 0x006fc928: addiu $a1, $zero, 0xc8
    if (v0 == 0) goto label_0x6fcc20;                           // 0x006fc92c: beqz $v0, 0x6fcc20
    v1 = 0xc8;                                                  // 0x006fc930: addiu $v1, $zero, 0xc8
    v0 = *(int32_t*)((s7) + 4);                                 // 0x006fc934: lw $v0, 4($s7)
    *(uint32_t*)((sp) + 0x68) = v1;                             // 0x006fc938: sw $v1, 0x68($sp)
    *(uint8_t*)(v0) = 0;                                        // 0x006fc93c: sb $zero, 0($v0)
    v0 = *(int32_t*)((sp) + 0x68);                              // 0x006fc940: lw $v0, 0x68($sp)
label_0x6fc944:
    fp = 0;                                                     // 0x006fc944: move $fp, $zero
    a0 = *(int32_t*)((sp) + 0x60);                              // 0x006fc948: lw $a0, 0x60($sp)
    v0 = v0 + -1;                                               // 0x006fc94c: addiu $v0, $v0, -1
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006fc950: lw $v1, 4($a0)
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x006fc954: sw $v0, 0x68($sp)
    v0 = *(int32_t*)(v1);                                       // 0x006fc958: lw $v0, 0($v1)
    if (v0 <= 0) goto label_0x6fcbfc;                           // 0x006fc95c: blez $v0, 0x6fcbfc
    s3 = 0;                                                     // 0x006fc960: move $s3, $zero
    a0 = sp + 0x10;                                             // 0x006fc964: addiu $a0, $sp, 0x10
    s6 = 1;                                                     // 0x006fc968: addiu $s6, $zero, 1
    *(uint32_t*)((sp) + 0x6c) = a0;                             // 0x006fc96c: sw $a0, 0x6c($sp)
    v1 = *(int32_t*)((v1) + 4);                                 // 0x006fc970: lw $v1, 4($v1)
    /* nop */                                                   // 0x006fc974: nop 
label_0x6fc978:
    v0 = s3 << 2;                                               // 0x006fc978: sll $v0, $s3, 2
    v0 = v0 + v1;                                               // 0x006fc97c: addu $v0, $v0, $v1
    s4 = *(int32_t*)(v0);                                       // 0x006fc980: lw $s4, 0($v0)
    func_006d8248();  // 6d8248                                 // 0x006fc984: jal 0x6d8248
    a0 = *(int32_t*)((s4) + 4);                                 // 0x006fc988: lw $a0, 4($s4)
    v1 = v0;                                                    // 0x006fc98c: move $v1, $v0
    if (v1 == 0) goto label_0x6fc9ac;                           // 0x006fc990: beqz $v1, 0x6fc9ac
    a0 = *(int32_t*)((sp) + 0x6c);                              // 0x006fc994: lw $a0, 0x6c($sp)
    func_006d80d0();  // 6d80d0                                 // 0x006fc998: jal 0x6d80d0
    a0 = v1;                                                    // 0x006fc99c: move $a0, $v1
    s2 = v0;                                                    // 0x006fc9a0: move $s2, $v0
    if (s2 != 0) goto label_0x6fc9bc;                           // 0x006fc9a4: bnez $s2, 0x6fc9bc
    a0 = *(int32_t*)((sp) + 0x6c);                              // 0x006fc9a8: lw $a0, 0x6c($sp)
label_0x6fc9ac:
    a1 = 0x50;                                                  // 0x006fc9ac: addiu $a1, $zero, 0x50
    a2 = *(int32_t*)((s4) + 4);                                 // 0x006fc9b0: lw $a2, 4($s4)
    func_006be1c0();  // 6be1c0                                 // 0x006fc9b4: jal 0x6be1c0
    s2 = a0;                                                    // 0x006fc9b8: move $s2, $a0
label_0x6fc9bc:
    func_0010ae00();  // 10ae00                                 // 0x006fc9bc: jal 0x10ae00
    a0 = s2;                                                    // 0x006fc9c0: move $a0, $s2
    s5 = v0;                                                    // 0x006fc9c4: move $s5, $v0
    a0 = 0x1b;                                                  // 0x006fc9c8: addiu $a0, $zero, 0x1b
    v0 = *(int32_t*)((s4) + 8);                                 // 0x006fc9cc: lw $v0, 8($s4)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006fc9d0: lw $v1, 4($v0)
    s1 = *(int32_t*)(v0);                                       // 0x006fc9d4: lw $s1, 0($v0)
    if (v1 != a0) goto label_0x6fca68;                          // 0x006fc9d8: bne $v1, $a0, 0x6fca68
    a3 = *(int32_t*)((v0) + 8);                                 // 0x006fc9dc: lw $a3, 8($v0)
    v0 = s1 & 3;                                                // 0x006fc9e0: andi $v0, $s1, 3
    if (v0 != 0) { *(uint32_t*)((sp) + 0xc) = s6; goto label_0x6fca6c; }  // 0x006fc9e4: bnezl $v0, 0x6fca6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc9e8: sw $s6, 0xc($sp)
    *(uint32_t*)((sp) + 0xc) = 0;                               // 0x006fc9ec: sw $zero, 0xc($sp)
    a2 = 0;                                                     // 0x006fc9f0: move $a2, $zero
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006fc9f4: sw $zero, 8($sp)
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006fc9f8: sw $zero, 4($sp)
    if (s1 <= 0) goto label_0x6fca38;                           // 0x006fc9fc: blez $s1, 0x6fca38
    *(uint32_t*)(sp) = 0;                                       // 0x006fca00: sw $zero, 0($sp)
    a0 = 1;                                                     // 0x006fca04: addiu $a0, $zero, 1
    v0 = a3 + a2;                                               // 0x006fca08: addu $v0, $a3, $a2
    /* nop */                                                   // 0x006fca0c: nop 
label_0x6fca10:
    v1 = *(uint8_t*)(v0);                                       // 0x006fca10: lbu $v1, 0($v0)
    if (v1 == 0) goto label_0x6fca28;                           // 0x006fca14: beqz $v1, 0x6fca28
    v0 = a2 & 3;                                                // 0x006fca18: andi $v0, $a2, 3
    v0 = v0 << 2;                                               // 0x006fca1c: sll $v0, $v0, 2
    v1 = sp + v0;                                               // 0x006fca20: addu $v1, $sp, $v0
    *(uint32_t*)(v1) = a0;                                      // 0x006fca24: sw $a0, 0($v1)
label_0x6fca28:
    a2 = a2 + 1;                                                // 0x006fca28: addiu $a2, $a2, 1
    v0 = (a2 < s1) ? 1 : 0;                                     // 0x006fca2c: slt $v0, $a2, $s1
    if (v0 != 0) goto label_0x6fca10;                           // 0x006fca30: bnez $v0, 0x6fca10
    v0 = a3 + a2;                                               // 0x006fca34: addu $v0, $a3, $a2
label_0x6fca38:
    v0 = *(int32_t*)(sp);                                       // 0x006fca38: lw $v0, 0($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006fca3c: lw $v1, 4($sp)
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006fca40: lw $a0, 8($sp)
    v0 = v0 | v1;                                               // 0x006fca44: or $v0, $v0, $v1
    v0 = v0 | a0;                                               // 0x006fca48: or $v0, $v0, $a0
    if (v0 != 0) { *(uint32_t*)((sp) + 0xc) = s6; goto label_0x6fca6c; }  // 0x006fca4c: bnezl $v0, 0x6fca6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006fca50: sw $s6, 0xc($sp)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006fca54: sw $zero, 8($sp)
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006fca58: sw $zero, 4($sp)
    *(uint32_t*)(sp) = 0;                                       // 0x006fca5c: sw $zero, 0($sp)
    goto label_0x6fca78;                                        // 0x006fca60: b 0x6fca78
    *(uint32_t*)((sp) + 0xc) = s6;                              // 0x006fca64: sw $s6, 0xc($sp)
label_0x6fca68:
    *(uint32_t*)((sp) + 0xc) = s6;                              // 0x006fca68: sw $s6, 0xc($sp)
label_0x6fca6c:
    *(uint32_t*)((sp) + 8) = s6;                                // 0x006fca6c: sw $s6, 8($sp)
    *(uint32_t*)((sp) + 4) = s6;                                // 0x006fca70: sw $s6, 4($sp)
    *(uint32_t*)(sp) = s6;                                      // 0x006fca74: sw $s6, 0($sp)
label_0x6fca78:
    a1 = 0;                                                     // 0x006fca78: move $a1, $zero
    if (s1 <= 0) goto label_0x6fcac4;                           // 0x006fca7c: blez $s1, 0x6fcac4
    a2 = 0;                                                     // 0x006fca80: move $a2, $zero
    v0 = a2 & 3;                                                // 0x006fca84: andi $v0, $a2, 3
label_0x6fca88:
    v0 = v0 << 2;                                               // 0x006fca88: sll $v0, $v0, 2
    v1 = sp + v0;                                               // 0x006fca8c: addu $v1, $sp, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006fca90: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x6fcab4;                           // 0x006fca94: beqz $a0, 0x6fcab4
    v0 = a3 + a2;                                               // 0x006fca98: addu $v0, $a3, $a2
    a1 = a1 + 1;                                                // 0x006fca9c: addiu $a1, $a1, 1
    v1 = *(uint8_t*)(v0);                                       // 0x006fcaa0: lbu $v1, 0($v0)
    a0 = a1 + 3;                                                // 0x006fcaa4: addiu $a0, $a1, 3
    v1 = v1 + -0x20;                                            // 0x006fcaa8: addiu $v1, $v1, -0x20
    v1 = ((unsigned)v1 < (unsigned)0x5f) ? 1 : 0;               // 0x006fcaac: sltiu $v1, $v1, 0x5f
    if (v1 == 0) a1 = a0;                                       // 0x006fcab0: movz $a1, $a0, $v1
label_0x6fcab4:
    a2 = a2 + 1;                                                // 0x006fcab4: addiu $a2, $a2, 1
    v0 = (a2 < s1) ? 1 : 0;                                     // 0x006fcab8: slt $v0, $a2, $s1
    if (v0 != 0) goto label_0x6fca88;                           // 0x006fcabc: bnez $v0, 0x6fca88
    v0 = a2 & 3;                                                // 0x006fcac0: andi $v0, $a2, 3
label_0x6fcac4:
    s0 = fp;                                                    // 0x006fcac4: move $s0, $fp
    v1 = a1 + 2;                                                // 0x006fcac8: addiu $v1, $a1, 2
    v0 = s0 + s5;                                               // 0x006fcacc: addu $v0, $s0, $s5
    if (s7 == 0) goto label_0x6fcaf8;                           // 0x006fcad0: beqz $s7, 0x6fcaf8
    fp = v0 + v1;                                               // 0x006fcad4: addu $fp, $v0, $v1
    a0 = s7;                                                    // 0x006fcad8: move $a0, $s7
    func_006ca490();  // 6ca490                                 // 0x006fcadc: jal 0x6ca490
    a1 = fp + 1;                                                // 0x006fcae0: addiu $a1, $fp, 1
    if (v0 == 0) goto label_0x6fcc24;                           // 0x006fcae4: beqz $v0, 0x6fcc24
    a0 = 0xb;                                                   // 0x006fcae8: addiu $a0, $zero, 0xb
    v0 = *(int32_t*)((s7) + 4);                                 // 0x006fcaec: lw $v0, 4($s7)
    goto label_0x6fcb0c;                                        // 0x006fcaf0: b 0x6fcb0c
    s0 = v0 + s0;                                               // 0x006fcaf4: addu $s0, $v0, $s0
label_0x6fcaf8:
    v1 = *(int32_t*)((sp) + 0x68);                              // 0x006fcaf8: lw $v1, 0x68($sp)
    v0 = (v1 < fp) ? 1 : 0;                                     // 0x006fcafc: slt $v0, $v1, $fp
    if (v0 != 0) goto label_0x6fcbfc;                           // 0x006fcb00: bnez $v0, 0x6fcbfc
    a0 = *(int32_t*)((sp) + 0x64);                              // 0x006fcb04: lw $a0, 0x64($sp)
    s0 = a0 + s0;                                               // 0x006fcb08: addu $s0, $a0, $s0
label_0x6fcb0c:
    v0 = 0x2f;                                                  // 0x006fcb0c: addiu $v0, $zero, 0x2f
    a1 = s2;                                                    // 0x006fcb10: move $a1, $s2
    *(uint8_t*)(s0) = v0;                                       // 0x006fcb14: sb $v0, 0($s0)
    a2 = s5;                                                    // 0x006fcb18: move $a2, $s5
    s0 = s0 + 1;                                                // 0x006fcb1c: addiu $s0, $s0, 1
    func_00107ab8();  // 107ab8                                 // 0x006fcb20: jal 0x107ab8
    a0 = s0;                                                    // 0x006fcb24: move $a0, $s0
    s0 = s0 + s5;                                               // 0x006fcb28: addu $s0, $s0, $s5
    v0 = 0x3d;                                                  // 0x006fcb2c: addiu $v0, $zero, 0x3d
    a2 = 0;                                                     // 0x006fcb30: move $a2, $zero
    *(uint8_t*)(s0) = v0;                                       // 0x006fcb34: sb $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006fcb38: addiu $s0, $s0, 1
    v0 = *(int32_t*)((s4) + 8);                                 // 0x006fcb3c: lw $v0, 8($s4)
    if (s1 <= 0) goto label_0x6fcbd8;                           // 0x006fcb40: blez $s1, 0x6fcbd8
    a3 = *(int32_t*)((v0) + 8);                                 // 0x006fcb44: lw $a3, 8($v0)
    t0 = s3 + 1;                                                // 0x006fcb48: addiu $t0, $s3, 1
    v0 = a2 & 3;                                                // 0x006fcb4c: andi $v0, $a2, 3
label_0x6fcb50:
    v0 = v0 << 2;                                               // 0x006fcb50: sll $v0, $v0, 2
    v1 = sp + v0;                                               // 0x006fcb54: addu $v1, $sp, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006fcb58: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x6fcbc0;                           // 0x006fcb5c: beqz $a0, 0x6fcbc0
    v1 = a3 + a2;                                               // 0x006fcb60: addu $v1, $a3, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x006fcb64: lbu $v1, 0($v1)
    v0 = v1 + -0x20;                                            // 0x006fcb68: addiu $v0, $v1, -0x20
    v0 = ((unsigned)v0 < (unsigned)0x5f) ? 1 : 0;               // 0x006fcb6c: sltiu $v0, $v0, 0x5f
    if (v0 != 0) { *(uint8_t*)(s0) = v1; goto label_0x6fcbbc; } // 0x006fcb70: bnezl $v0, 0x6fcbbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006fcb74: sb $v1, 0($s0)
    v0 = 0x5c;                                                  // 0x006fcb78: addiu $v0, $zero, 0x5c
    a0 = (unsigned)v1 >> 4;                                     // 0x006fcb7c: srl $a0, $v1, 4
    *(uint8_t*)(s0) = v0;                                       // 0x006fcb80: sb $v0, 0($s0)
    a1 = 0x78;                                                  // 0x006fcb84: addiu $a1, $zero, 0x78
    s0 = s0 + 1;                                                // 0x006fcb88: addiu $s0, $s0, 1
    v0 = 0x71 << 16;                                            // 0x006fcb8c: lui $v0, 0x71
    *(uint8_t*)(s0) = a1;                                       // 0x006fcb90: sb $a1, 0($s0)
    v0 = 0x00708ac0;  // v0 + -0x7540                           // 0x006fcb94: addiu $v0, $v0, -0x7540
    v1 = v1 & 0xf;                                              // 0x006fcb98: andi $v1, $v1, 0xf
    a0 = a0 + v0;                                               // 0x006fcb9c: addu $a0, $a0, $v0
    v1 = v1 + v0;                                               // 0x006fcba0: addu $v1, $v1, $v0
    s0 = s0 + 1;                                                // 0x006fcba4: addiu $s0, $s0, 1
    v0 = *(uint8_t*)(a0);                                       // 0x006fcba8: lbu $v0, 0($a0)
    *(uint8_t*)(s0) = v0;                                       // 0x006fcbac: sb $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x006fcbb0: addiu $s0, $s0, 1
    v0 = *(uint8_t*)(v1);                                       // 0x006fcbb4: lbu $v0, 0($v1)
    *(uint8_t*)(s0) = v0;                                       // 0x006fcbb8: sb $v0, 0($s0)
label_0x6fcbbc:
    s0 = s0 + 1;                                                // 0x006fcbbc: addiu $s0, $s0, 1
label_0x6fcbc0:
    a2 = a2 + 1;                                                // 0x006fcbc0: addiu $a2, $a2, 1
    v0 = (a2 < s1) ? 1 : 0;                                     // 0x006fcbc4: slt $v0, $a2, $s1
    if (v0 != 0) goto label_0x6fcb50;                           // 0x006fcbc8: bnez $v0, 0x6fcb50
    v0 = a2 & 3;                                                // 0x006fcbcc: andi $v0, $a2, 3
    goto label_0x6fcbe0;                                        // 0x006fcbd0: b 0x6fcbe0
    *(uint8_t*)(s0) = 0;                                        // 0x006fcbd4: sb $zero, 0($s0)
label_0x6fcbd8:
    t0 = s3 + 1;                                                // 0x006fcbd8: addiu $t0, $s3, 1
    *(uint8_t*)(s0) = 0;                                        // 0x006fcbdc: sb $zero, 0($s0)
label_0x6fcbe0:
    s3 = t0;                                                    // 0x006fcbe0: move $s3, $t0
    a0 = *(int32_t*)((sp) + 0x60);                              // 0x006fcbe4: lw $a0, 0x60($sp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006fcbe8: lw $v1, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x006fcbec: lw $v0, 0($v1)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x006fcbf0: slt $v0, $s3, $v0
    if (v0 != 0) { v1 = *(int32_t*)((v1) + 4); goto label_0x6fc978; }  // 0x006fcbf4: bnezl $v0, 0x6fc978
    /* (delay slot executed only when the branch above is taken) */  // 0x006fcbf8: lw $v1, 4($v1)
label_0x6fcbfc:
    if (s7 == 0) goto label_0x6fcc14;                           // 0x006fcbfc: beqz $s7, 0x6fcc14
    a0 = s7;                                                    // 0x006fcc00: move $a0, $s7
    func_006defa8();  // 6defa8                                 // 0x006fcc04: jal 0x6defa8
    s0 = *(int32_t*)((s7) + 4);                                 // 0x006fcc08: lw $s0, 4($s7)
    goto label_0x6fcc4c;                                        // 0x006fcc0c: b 0x6fcc4c
    v0 = s0;                                                    // 0x006fcc10: move $v0, $s0
label_0x6fcc14:
    s0 = *(int32_t*)((sp) + 0x64);                              // 0x006fcc14: lw $s0, 0x64($sp)
    goto label_0x6fcc4c;                                        // 0x006fcc18: b 0x6fcc4c
    v0 = s0;                                                    // 0x006fcc1c: move $v0, $s0
label_0x6fcc20:
    a0 = 0xb;                                                   // 0x006fcc20: addiu $a0, $zero, 0xb
label_0x6fcc24:
    a1 = 0xe6;                                                  // 0x006fcc24: addiu $a1, $zero, 0xe6
    a2 = 0x21;                                                  // 0x006fcc28: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fcc2c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fcc30: jal 0x6d3230
    t0 = 0;                                                     // 0x006fcc34: move $t0, $zero
    if (s7 == 0) goto label_0x6fcc4c;                           // 0x006fcc38: beqz $s7, 0x6fcc4c
    v0 = 0;                                                     // 0x006fcc3c: move $v0, $zero
    func_006ca438();  // 6ca438                                 // 0x006fcc40: jal 0x6ca438
    a0 = s7;                                                    // 0x006fcc44: move $a0, $s7
    v0 = 0;                                                     // 0x006fcc48: move $v0, $zero
label_0x6fcc4c:
    ra = *(int64_t*)((sp) + 0x100);                             // 0x006fcc4c: ld $ra, 0x100($sp)
    fp = *(int64_t*)((sp) + 0xf0);                              // 0x006fcc50: ld $fp, 0xf0($sp)
    s7 = *(int64_t*)((sp) + 0xe0);                              // 0x006fcc54: ld $s7, 0xe0($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x006fcc58: ld $s6, 0xd0($sp)
    s5 = *(int64_t*)((sp) + 0xc0);                              // 0x006fcc5c: ld $s5, 0xc0($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x006fcc60: ld $s4, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xa0);                              // 0x006fcc64: ld $s3, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0x90);                              // 0x006fcc68: ld $s2, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x80);                              // 0x006fcc6c: ld $s1, 0x80($sp)
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x006fcc70: ld $s0, 0x70($sp)
    return;                                                     // 0x006fcc74: jr $ra
    sp = sp + 0x110;                                            // 0x006fcc78: addiu $sp, $sp, 0x110
}