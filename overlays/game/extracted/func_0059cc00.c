void func_0059cc00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059cc00: addiu $sp, $sp, -0x20
    v0 = 0xf7ff << 16;                                          // 0x0059cc04: lui $v0, 0xf7ff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059cc08: sd $ra, 0x10($sp)
    v1 = 0x400 << 16;                                           // 0x0059cc0c: lui $v1, 0x400
    *(vec128_t*)(sp) = s0;                                      // 0x0059cc10: sq $s0, 0($sp)
    v0 = 0xf7ffffff;  // v0 | 0xffff                            // 0x0059cc14: ori $v0, $v0, 0xffff
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0059cc18: lw $a1, 0xbb8($a0)
    v1 = a1 | v1;                                               // 0x0059cc1c: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x0059cc20: sw $v1, 0xbb8($a0)
    *(uint8_t*)((a0) + 0xbe8) = 0;                              // 0x0059cc24: sb $zero, 0xbe8($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0059cc28: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x400;                                            // 0x0059cc2c: ori $v1, $v1, 0x400
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x0059cc30: sw $v1, 0xbb8($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0059cc34: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x8000;                                           // 0x0059cc38: ori $v1, $v1, 0x8000
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x0059cc3c: sw $v1, 0xbb8($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0059cc40: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x0059cc44: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x0059cc48: sw $v0, 0xbb8($a0)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0059cc4c: lhu $v0, 0x546($a0)
    v0 = v0 | 0x4000;                                           // 0x0059cc50: ori $v0, $v0, 0x4000
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0059cc54: sh $v0, 0x546($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x0059cc58: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x59ccac;                           // 0x0059cc5c: bnez $v0, 0x59ccac
    s0 = a0;                                                    // 0x0059cc60: move $s0, $a0
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0059cc64: lw $a1, 0xbbc($s0)
    v1 = 0x20 << 16;                                            // 0x0059cc68: lui $v1, 0x20
    v0 = -2;                                                    // 0x0059cc6c: addiu $v0, $zero, -2
    v1 = a1 | v1;                                               // 0x0059cc70: or $v1, $a1, $v1
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x0059cc74: sw $v1, 0xbbc($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0059cc78: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x0059cc7c: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0059cc80: sb $v1, 0x115($s0)
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x0059cc84: lh $v1, 0x544($s0)
    v0 = v1 & v0;                                               // 0x0059cc88: and $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x544) = v0;                            // 0x0059cc8c: sh $v0, 0x544($s0)
    func_001afb80();  // 1afb80                                 // 0x0059cc90: jal 0x1afb80
    *(uint32_t*)((s0) + 0xba8) = 0;                             // 0x0059cc94: sw $zero, 0xba8($s0)
    v1 = 1;                                                     // 0x0059cc98: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x59ccac;                          // 0x0059cc9c: bne $v0, $v1, 0x59ccac
    /* nop */                                                   // 0x0059cca0: nop 
    *(uint8_t*)((s0) + 0xfba) = 0;                              // 0x0059cca4: sb $zero, 0xfba($s0)
    *(uint16_t*)((s0) + 0xfb8) = 0;                             // 0x0059cca8: sh $zero, 0xfb8($s0)
label_0x59ccac:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0059ccac: lbu $v0, 9($s0)
    v1 = 0x55;                                                  // 0x0059ccb0: addiu $v1, $zero, 0x55
    if (v0 == v1) goto label_0x59d190;                          // 0x0059ccb4: beq $v0, $v1, 0x59d190
    a0 = s0;                                                    // 0x0059ccb8: move $a0, $s0
    v1 = 0x54;                                                  // 0x0059ccbc: addiu $v1, $zero, 0x54
    if (v0 == v1) goto label_0x59d180;                          // 0x0059ccc0: beq $v0, $v1, 0x59d180
    a0 = s0;                                                    // 0x0059ccc4: move $a0, $s0
    v1 = 0x53;                                                  // 0x0059ccc8: addiu $v1, $zero, 0x53
    if (v0 == v1) goto label_0x59d170;                          // 0x0059cccc: beq $v0, $v1, 0x59d170
    a0 = s0;                                                    // 0x0059ccd0: move $a0, $s0
    v1 = 0x52;                                                  // 0x0059ccd4: addiu $v1, $zero, 0x52
    if (v0 == v1) goto label_0x59d160;                          // 0x0059ccd8: beq $v0, $v1, 0x59d160
    a0 = s0;                                                    // 0x0059ccdc: move $a0, $s0
    v1 = 0x51;                                                  // 0x0059cce0: addiu $v1, $zero, 0x51
    if (v0 == v1) goto label_0x59d150;                          // 0x0059cce4: beq $v0, $v1, 0x59d150
    a0 = s0;                                                    // 0x0059cce8: move $a0, $s0
    v1 = 0x50;                                                  // 0x0059ccec: addiu $v1, $zero, 0x50
    if (v0 == v1) goto label_0x59d140;                          // 0x0059ccf0: beq $v0, $v1, 0x59d140
    a0 = s0;                                                    // 0x0059ccf4: move $a0, $s0
    v1 = 0x4f;                                                  // 0x0059ccf8: addiu $v1, $zero, 0x4f
    if (v0 == v1) goto label_0x59d130;                          // 0x0059ccfc: beq $v0, $v1, 0x59d130
    a0 = s0;                                                    // 0x0059cd00: move $a0, $s0
    v1 = 0x4e;                                                  // 0x0059cd04: addiu $v1, $zero, 0x4e
    if (v0 == v1) goto label_0x59d120;                          // 0x0059cd08: beq $v0, $v1, 0x59d120
    a0 = s0;                                                    // 0x0059cd0c: move $a0, $s0
    v1 = 0x4d;                                                  // 0x0059cd10: addiu $v1, $zero, 0x4d
    if (v0 == v1) goto label_0x59d110;                          // 0x0059cd14: beq $v0, $v1, 0x59d110
    a0 = s0;                                                    // 0x0059cd18: move $a0, $s0
    v1 = 0x4c;                                                  // 0x0059cd1c: addiu $v1, $zero, 0x4c
    if (v0 == v1) goto label_0x59d100;                          // 0x0059cd20: beq $v0, $v1, 0x59d100
    a0 = s0;                                                    // 0x0059cd24: move $a0, $s0
    v1 = 0x4b;                                                  // 0x0059cd28: addiu $v1, $zero, 0x4b
    if (v0 == v1) goto label_0x59d0f0;                          // 0x0059cd2c: beq $v0, $v1, 0x59d0f0
    a0 = s0;                                                    // 0x0059cd30: move $a0, $s0
    v1 = 0x4a;                                                  // 0x0059cd34: addiu $v1, $zero, 0x4a
    if (v0 == v1) goto label_0x59d0e0;                          // 0x0059cd38: beq $v0, $v1, 0x59d0e0
    a0 = s0;                                                    // 0x0059cd3c: move $a0, $s0
    v1 = 0x49;                                                  // 0x0059cd40: addiu $v1, $zero, 0x49
    if (v0 == v1) goto label_0x59d0d0;                          // 0x0059cd44: beq $v0, $v1, 0x59d0d0
    a0 = s0;                                                    // 0x0059cd48: move $a0, $s0
    v1 = 0x48;                                                  // 0x0059cd4c: addiu $v1, $zero, 0x48
    if (v0 == v1) goto label_0x59d0c0;                          // 0x0059cd50: beq $v0, $v1, 0x59d0c0
    a0 = s0;                                                    // 0x0059cd54: move $a0, $s0
    v1 = 0x47;                                                  // 0x0059cd58: addiu $v1, $zero, 0x47
    if (v0 == v1) goto label_0x59d0b0;                          // 0x0059cd5c: beq $v0, $v1, 0x59d0b0
    a0 = s0;                                                    // 0x0059cd60: move $a0, $s0
    v1 = 0x46;                                                  // 0x0059cd64: addiu $v1, $zero, 0x46
    if (v0 == v1) goto label_0x59d0a0;                          // 0x0059cd68: beq $v0, $v1, 0x59d0a0
    a0 = s0;                                                    // 0x0059cd6c: move $a0, $s0
    v1 = 0x45;                                                  // 0x0059cd70: addiu $v1, $zero, 0x45
    if (v0 == v1) goto label_0x59d090;                          // 0x0059cd74: beq $v0, $v1, 0x59d090
    a0 = s0;                                                    // 0x0059cd78: move $a0, $s0
    v1 = 0x44;                                                  // 0x0059cd7c: addiu $v1, $zero, 0x44
    if (v0 == v1) goto label_0x59d080;                          // 0x0059cd80: beq $v0, $v1, 0x59d080
    a0 = s0;                                                    // 0x0059cd84: move $a0, $s0
    v1 = 0x43;                                                  // 0x0059cd88: addiu $v1, $zero, 0x43
    if (v0 == v1) goto label_0x59d070;                          // 0x0059cd8c: beq $v0, $v1, 0x59d070
    a0 = s0;                                                    // 0x0059cd90: move $a0, $s0
    v1 = 0x42;                                                  // 0x0059cd94: addiu $v1, $zero, 0x42
    if (v0 == v1) goto label_0x59d060;                          // 0x0059cd98: beq $v0, $v1, 0x59d060
    a0 = s0;                                                    // 0x0059cd9c: move $a0, $s0
    v1 = 0x41;                                                  // 0x0059cda0: addiu $v1, $zero, 0x41
    if (v0 == v1) goto label_0x59d050;                          // 0x0059cda4: beq $v0, $v1, 0x59d050
    a0 = s0;                                                    // 0x0059cda8: move $a0, $s0
    v1 = 0x40;                                                  // 0x0059cdac: addiu $v1, $zero, 0x40
    if (v0 == v1) goto label_0x59d040;                          // 0x0059cdb0: beq $v0, $v1, 0x59d040
    a0 = s0;                                                    // 0x0059cdb4: move $a0, $s0
    v1 = 0x16;                                                  // 0x0059cdb8: addiu $v1, $zero, 0x16
    if (v0 == v1) goto label_0x59d030;                          // 0x0059cdbc: beq $v0, $v1, 0x59d030
    a0 = s0;                                                    // 0x0059cdc0: move $a0, $s0
    v1 = 0x15;                                                  // 0x0059cdc4: addiu $v1, $zero, 0x15
    if (v0 == v1) goto label_0x59d020;                          // 0x0059cdc8: beq $v0, $v1, 0x59d020
    a0 = s0;                                                    // 0x0059cdcc: move $a0, $s0
    v1 = 0x14;                                                  // 0x0059cdd0: addiu $v1, $zero, 0x14
    if (v0 == v1) goto label_0x59d010;                          // 0x0059cdd4: beq $v0, $v1, 0x59d010
    a0 = s0;                                                    // 0x0059cdd8: move $a0, $s0
    v1 = 0x13;                                                  // 0x0059cddc: addiu $v1, $zero, 0x13
    if (v0 == v1) goto label_0x59d000;                          // 0x0059cde0: beq $v0, $v1, 0x59d000
    a0 = s0;                                                    // 0x0059cde4: move $a0, $s0
    v1 = 0x12;                                                  // 0x0059cde8: addiu $v1, $zero, 0x12
    if (v0 == v1) goto label_0x59cff0;                          // 0x0059cdec: beq $v0, $v1, 0x59cff0
    a0 = s0;                                                    // 0x0059cdf0: move $a0, $s0
    v1 = 0x11;                                                  // 0x0059cdf4: addiu $v1, $zero, 0x11
    if (v0 == v1) goto label_0x59cfe0;                          // 0x0059cdf8: beq $v0, $v1, 0x59cfe0
    a0 = s0;                                                    // 0x0059cdfc: move $a0, $s0
    v1 = 0x10;                                                  // 0x0059ce00: addiu $v1, $zero, 0x10
    if (v0 == v1) goto label_0x59cfd0;                          // 0x0059ce04: beq $v0, $v1, 0x59cfd0
    a0 = s0;                                                    // 0x0059ce08: move $a0, $s0
    v1 = 0xf;                                                   // 0x0059ce0c: addiu $v1, $zero, 0xf
    if (v0 == v1) goto label_0x59cfc0;                          // 0x0059ce10: beq $v0, $v1, 0x59cfc0
    a0 = s0;                                                    // 0x0059ce14: move $a0, $s0
    v1 = 0xe;                                                   // 0x0059ce18: addiu $v1, $zero, 0xe
    if (v0 == v1) goto label_0x59cfb0;                          // 0x0059ce1c: beq $v0, $v1, 0x59cfb0
    a0 = s0;                                                    // 0x0059ce20: move $a0, $s0
    v1 = 0xd;                                                   // 0x0059ce24: addiu $v1, $zero, 0xd
    if (v0 == v1) goto label_0x59cfa0;                          // 0x0059ce28: beq $v0, $v1, 0x59cfa0
    a0 = s0;                                                    // 0x0059ce2c: move $a0, $s0
    v1 = 0xc;                                                   // 0x0059ce30: addiu $v1, $zero, 0xc
    if (v0 == v1) goto label_0x59cf90;                          // 0x0059ce34: beq $v0, $v1, 0x59cf90
    a0 = s0;                                                    // 0x0059ce38: move $a0, $s0
    v1 = 0xb;                                                   // 0x0059ce3c: addiu $v1, $zero, 0xb
    if (v0 == v1) goto label_0x59cf80;                          // 0x0059ce40: beq $v0, $v1, 0x59cf80
    a0 = s0;                                                    // 0x0059ce44: move $a0, $s0
    v1 = 0xa;                                                   // 0x0059ce48: addiu $v1, $zero, 0xa
    if (v0 == v1) goto label_0x59cf70;                          // 0x0059ce4c: beq $v0, $v1, 0x59cf70
    a0 = s0;                                                    // 0x0059ce50: move $a0, $s0
    v1 = 9;                                                     // 0x0059ce54: addiu $v1, $zero, 9
    if (v0 == v1) goto label_0x59cf60;                          // 0x0059ce58: beq $v0, $v1, 0x59cf60
    a0 = s0;                                                    // 0x0059ce5c: move $a0, $s0
    v1 = 8;                                                     // 0x0059ce60: addiu $v1, $zero, 8
    if (v0 == v1) goto label_0x59cf50;                          // 0x0059ce64: beq $v0, $v1, 0x59cf50
    a0 = s0;                                                    // 0x0059ce68: move $a0, $s0
    v1 = 7;                                                     // 0x0059ce6c: addiu $v1, $zero, 7
    if (v0 == v1) goto label_0x59cf40;                          // 0x0059ce70: beq $v0, $v1, 0x59cf40
    a0 = s0;                                                    // 0x0059ce74: move $a0, $s0
    v1 = 6;                                                     // 0x0059ce78: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x59cf30;                          // 0x0059ce7c: beq $v0, $v1, 0x59cf30
    a0 = s0;                                                    // 0x0059ce80: move $a0, $s0
    v1 = 5;                                                     // 0x0059ce84: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x59cf20;                          // 0x0059ce88: beq $v0, $v1, 0x59cf20
    a0 = s0;                                                    // 0x0059ce8c: move $a0, $s0
    v1 = 4;                                                     // 0x0059ce90: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x59cf10;                          // 0x0059ce94: beq $v0, $v1, 0x59cf10
    a0 = s0;                                                    // 0x0059ce98: move $a0, $s0
    v1 = 3;                                                     // 0x0059ce9c: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x59cf00;                          // 0x0059cea0: beq $v0, $v1, 0x59cf00
    a0 = s0;                                                    // 0x0059cea4: move $a0, $s0
    v1 = 2;                                                     // 0x0059cea8: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x59cef0;                          // 0x0059ceac: beq $v0, $v1, 0x59cef0
    a0 = s0;                                                    // 0x0059ceb0: move $a0, $s0
    a1 = 1;                                                     // 0x0059ceb4: addiu $a1, $zero, 1
    if (v0 == a1) goto label_0x59cee0;                          // 0x0059ceb8: beq $v0, $a1, 0x59cee0
    a0 = s0;                                                    // 0x0059cebc: move $a0, $s0
    if (v0 == 0) goto label_0x59ced0;                           // 0x0059cec0: beqz $v0, 0x59ced0
    a0 = s0;                                                    // 0x0059cec4: move $a0, $s0
    goto label_0x59d1a0;                                        // 0x0059cec8: b 0x59d1a0
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0059cecc: sb $zero, 0x54b($s0)
label_0x59ced0:
    func_0059d490();  // 59d490                                 // 0x0059ced0: jal 0x59d490
    /* nop */                                                   // 0x0059ced4: nop 
    goto label_0x59d1ec;                                        // 0x0059ced8: b 0x59d1ec
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0059cedc: lw $a0, 0xbb8($s0)
label_0x59cee0:
    func_0059d490();  // 59d490                                 // 0x0059cee0: jal 0x59d490
    /* nop */                                                   // 0x0059cee4: nop 
    goto label_0x59d1e8;                                        // 0x0059cee8: b 0x59d1e8
    /* nop */                                                   // 0x0059ceec: nop 
label_0x59cef0:
    func_0059d490();  // 59d490                                 // 0x0059cef0: jal 0x59d490
    /* nop */                                                   // 0x0059cef4: nop 
    goto label_0x59d1e8;                                        // 0x0059cef8: b 0x59d1e8
    /* nop */                                                   // 0x0059cefc: nop 
label_0x59cf00:
    func_0059d490();  // 59d490                                 // 0x0059cf00: jal 0x59d490
    /* nop */                                                   // 0x0059cf04: nop 
    goto label_0x59d1e8;                                        // 0x0059cf08: b 0x59d1e8
    /* nop */                                                   // 0x0059cf0c: nop 
label_0x59cf10:
    func_0059d490();  // 59d490                                 // 0x0059cf10: jal 0x59d490
    /* nop */                                                   // 0x0059cf14: nop 
    goto label_0x59d1e8;                                        // 0x0059cf18: b 0x59d1e8
    /* nop */                                                   // 0x0059cf1c: nop 
label_0x59cf20:
    func_0059d490();  // 59d490                                 // 0x0059cf20: jal 0x59d490
    /* nop */                                                   // 0x0059cf24: nop 
    goto label_0x59d1e8;                                        // 0x0059cf28: b 0x59d1e8
    /* nop */                                                   // 0x0059cf2c: nop 
label_0x59cf30:
    func_0059d490();  // 59d490                                 // 0x0059cf30: jal 0x59d490
    /* nop */                                                   // 0x0059cf34: nop 
    goto label_0x59d1e8;                                        // 0x0059cf38: b 0x59d1e8
    /* nop */                                                   // 0x0059cf3c: nop 
label_0x59cf40:
    func_0059d490();  // 59d490                                 // 0x0059cf40: jal 0x59d490
    /* nop */                                                   // 0x0059cf44: nop 
    goto label_0x59d1e8;                                        // 0x0059cf48: b 0x59d1e8
    /* nop */                                                   // 0x0059cf4c: nop 
label_0x59cf50:
    func_0059d490();  // 59d490                                 // 0x0059cf50: jal 0x59d490
    /* nop */                                                   // 0x0059cf54: nop 
    goto label_0x59d1e8;                                        // 0x0059cf58: b 0x59d1e8
    /* nop */                                                   // 0x0059cf5c: nop 
label_0x59cf60:
    func_0059e380();  // 59e380                                 // 0x0059cf60: jal 0x59e380
    /* nop */                                                   // 0x0059cf64: nop 
    goto label_0x59d1e8;                                        // 0x0059cf68: b 0x59d1e8
    /* nop */                                                   // 0x0059cf6c: nop 
label_0x59cf70:
    func_0059e430();  // 59e430                                 // 0x0059cf70: jal 0x59e430
    /* nop */                                                   // 0x0059cf74: nop 
    goto label_0x59d1e8;                                        // 0x0059cf78: b 0x59d1e8
    /* nop */                                                   // 0x0059cf7c: nop 
label_0x59cf80:
    func_0059d490();  // 59d490                                 // 0x0059cf80: jal 0x59d490
    /* nop */                                                   // 0x0059cf84: nop 
    goto label_0x59d1e8;                                        // 0x0059cf88: b 0x59d1e8
    /* nop */                                                   // 0x0059cf8c: nop 
label_0x59cf90:
    func_0059d490();  // 59d490                                 // 0x0059cf90: jal 0x59d490
    /* nop */                                                   // 0x0059cf94: nop 
    goto label_0x59d1e8;                                        // 0x0059cf98: b 0x59d1e8
    /* nop */                                                   // 0x0059cf9c: nop 
label_0x59cfa0:
    func_0059d490();  // 59d490                                 // 0x0059cfa0: jal 0x59d490
    /* nop */                                                   // 0x0059cfa4: nop 
    goto label_0x59d1e8;                                        // 0x0059cfa8: b 0x59d1e8
    /* nop */                                                   // 0x0059cfac: nop 
label_0x59cfb0:
    func_0059d490();  // 59d490                                 // 0x0059cfb0: jal 0x59d490
    /* nop */                                                   // 0x0059cfb4: nop 
    goto label_0x59d1e8;                                        // 0x0059cfb8: b 0x59d1e8
    /* nop */                                                   // 0x0059cfbc: nop 
label_0x59cfc0:
    func_0059d490();  // 59d490                                 // 0x0059cfc0: jal 0x59d490
    /* nop */                                                   // 0x0059cfc4: nop 
    goto label_0x59d1e8;                                        // 0x0059cfc8: b 0x59d1e8
    /* nop */                                                   // 0x0059cfcc: nop 
label_0x59cfd0:
    func_0059e4b0();  // 59e4b0                                 // 0x0059cfd0: jal 0x59e4b0
    /* nop */                                                   // 0x0059cfd4: nop 
    goto label_0x59d1e8;                                        // 0x0059cfd8: b 0x59d1e8
    /* nop */                                                   // 0x0059cfdc: nop 
label_0x59cfe0:
    func_0059e4b0();  // 59e4b0                                 // 0x0059cfe0: jal 0x59e4b0
    /* nop */                                                   // 0x0059cfe4: nop 
    goto label_0x59d1e8;                                        // 0x0059cfe8: b 0x59d1e8
    /* nop */                                                   // 0x0059cfec: nop 
label_0x59cff0:
    func_0059e750();  // 59e750                                 // 0x0059cff0: jal 0x59e750
    /* nop */                                                   // 0x0059cff4: nop 
    goto label_0x59d1e8;                                        // 0x0059cff8: b 0x59d1e8
    /* nop */                                                   // 0x0059cffc: nop 
label_0x59d000:
    func_0059d490();  // 59d490                                 // 0x0059d000: jal 0x59d490
    /* nop */                                                   // 0x0059d004: nop 
    goto label_0x59d1e8;                                        // 0x0059d008: b 0x59d1e8
    /* nop */                                                   // 0x0059d00c: nop 
label_0x59d010:
    func_0059ea10();  // 59ea10                                 // 0x0059d010: jal 0x59ea10
    /* nop */                                                   // 0x0059d014: nop 
    goto label_0x59d1e8;                                        // 0x0059d018: b 0x59d1e8
    /* nop */                                                   // 0x0059d01c: nop 
label_0x59d020:
    func_0059eb90();  // 59eb90                                 // 0x0059d020: jal 0x59eb90
    /* nop */                                                   // 0x0059d024: nop 
    goto label_0x59d1e8;                                        // 0x0059d028: b 0x59d1e8
    /* nop */                                                   // 0x0059d02c: nop 
label_0x59d030:
    func_0059f2c0();  // 59f2c0                                 // 0x0059d030: jal 0x59f2c0
    /* nop */                                                   // 0x0059d034: nop 
    goto label_0x59d1e8;                                        // 0x0059d038: b 0x59d1e8
    /* nop */                                                   // 0x0059d03c: nop 
label_0x59d040:
    func_0059d490();  // 59d490                                 // 0x0059d040: jal 0x59d490
    /* nop */                                                   // 0x0059d044: nop 
    goto label_0x59d1e8;                                        // 0x0059d048: b 0x59d1e8
    /* nop */                                                   // 0x0059d04c: nop 
label_0x59d050:
    func_0059fbd0();  // 59fbd0                                 // 0x0059d050: jal 0x59fbd0
    /* nop */                                                   // 0x0059d054: nop 
    goto label_0x59d1e8;                                        // 0x0059d058: b 0x59d1e8
    /* nop */                                                   // 0x0059d05c: nop 
label_0x59d060:
    func_005a0960();  // 5a0960                                 // 0x0059d060: jal 0x5a0960
    /* nop */                                                   // 0x0059d064: nop 
    goto label_0x59d1e8;                                        // 0x0059d068: b 0x59d1e8
    /* nop */                                                   // 0x0059d06c: nop 
label_0x59d070:
    func_0059f420();  // 59f420                                 // 0x0059d070: jal 0x59f420
    /* nop */                                                   // 0x0059d074: nop 
    goto label_0x59d1e8;                                        // 0x0059d078: b 0x59d1e8
    /* nop */                                                   // 0x0059d07c: nop 
label_0x59d080:
    func_0059d490();  // 59d490                                 // 0x0059d080: jal 0x59d490
    /* nop */                                                   // 0x0059d084: nop 
    goto label_0x59d1e8;                                        // 0x0059d088: b 0x59d1e8
    /* nop */                                                   // 0x0059d08c: nop 
label_0x59d090:
    func_0059f690();  // 59f690                                 // 0x0059d090: jal 0x59f690
    /* nop */                                                   // 0x0059d094: nop 
    goto label_0x59d1e8;                                        // 0x0059d098: b 0x59d1e8
    /* nop */                                                   // 0x0059d09c: nop 
label_0x59d0a0:
    func_0059f8d0();  // 59f8d0                                 // 0x0059d0a0: jal 0x59f8d0
    /* nop */                                                   // 0x0059d0a4: nop 
    goto label_0x59d1e8;                                        // 0x0059d0a8: b 0x59d1e8
    /* nop */                                                   // 0x0059d0ac: nop 
label_0x59d0b0:
    func_0059f8e0();  // 59f8e0                                 // 0x0059d0b0: jal 0x59f8e0
    /* nop */                                                   // 0x0059d0b4: nop 
    goto label_0x59d1e8;                                        // 0x0059d0b8: b 0x59d1e8
    /* nop */                                                   // 0x0059d0bc: nop 
label_0x59d0c0:
    func_005a1530();  // 5a1530                                 // 0x0059d0c0: jal 0x5a1530
    /* nop */                                                   // 0x0059d0c4: nop 
    goto label_0x59d1e8;                                        // 0x0059d0c8: b 0x59d1e8
    /* nop */                                                   // 0x0059d0cc: nop 
label_0x59d0d0:
    func_005a1770();  // 5a1770                                 // 0x0059d0d0: jal 0x5a1770
    /* nop */                                                   // 0x0059d0d4: nop 
    goto label_0x59d1e8;                                        // 0x0059d0d8: b 0x59d1e8
    /* nop */                                                   // 0x0059d0dc: nop 
label_0x59d0e0:
    func_0059f680();  // 59f680                                 // 0x0059d0e0: jal 0x59f680
    /* nop */                                                   // 0x0059d0e4: nop 
    goto label_0x59d1e8;                                        // 0x0059d0e8: b 0x59d1e8
    /* nop */                                                   // 0x0059d0ec: nop 
label_0x59d0f0:
    func_005a0720();  // 5a0720                                 // 0x0059d0f0: jal 0x5a0720
    /* nop */                                                   // 0x0059d0f4: nop 
    goto label_0x59d1e8;                                        // 0x0059d0f8: b 0x59d1e8
    /* nop */                                                   // 0x0059d0fc: nop 
label_0x59d100:
    func_0059fe70();  // 59fe70                                 // 0x0059d100: jal 0x59fe70
    /* nop */                                                   // 0x0059d104: nop 
    goto label_0x59d1e8;                                        // 0x0059d108: b 0x59d1e8
    /* nop */                                                   // 0x0059d10c: nop 
label_0x59d110:
    func_005a00b0();  // 5a00b0                                 // 0x0059d110: jal 0x5a00b0
    /* nop */                                                   // 0x0059d114: nop 
    goto label_0x59d1e8;                                        // 0x0059d118: b 0x59d1e8
    /* nop */                                                   // 0x0059d11c: nop 
label_0x59d120:
    func_005a0250();  // 5a0250                                 // 0x0059d120: jal 0x5a0250
    /* nop */                                                   // 0x0059d124: nop 
    goto label_0x59d1e8;                                        // 0x0059d128: b 0x59d1e8
    /* nop */                                                   // 0x0059d12c: nop 
label_0x59d130:
    func_005a04d0();  // 5a04d0                                 // 0x0059d130: jal 0x5a04d0
    /* nop */                                                   // 0x0059d134: nop 
    goto label_0x59d1e8;                                        // 0x0059d138: b 0x59d1e8
    /* nop */                                                   // 0x0059d13c: nop 
label_0x59d140:
    func_005a19e0();  // 5a19e0                                 // 0x0059d140: jal 0x5a19e0
    /* nop */                                                   // 0x0059d144: nop 
    goto label_0x59d1e8;                                        // 0x0059d148: b 0x59d1e8
    /* nop */                                                   // 0x0059d14c: nop 
label_0x59d150:
    func_005a11b0();  // 5a11b0                                 // 0x0059d150: jal 0x5a11b0
    /* nop */                                                   // 0x0059d154: nop 
    goto label_0x59d1e8;                                        // 0x0059d158: b 0x59d1e8
    /* nop */                                                   // 0x0059d15c: nop 
label_0x59d160:
    func_005a1ea0();  // 5a1ea0                                 // 0x0059d160: jal 0x5a1ea0
    /* nop */                                                   // 0x0059d164: nop 
    goto label_0x59d1e8;                                        // 0x0059d168: b 0x59d1e8
    /* nop */                                                   // 0x0059d16c: nop 
label_0x59d170:
    func_005a2130();  // 5a2130                                 // 0x0059d170: jal 0x5a2130
    /* nop */                                                   // 0x0059d174: nop 
    goto label_0x59d1e8;                                        // 0x0059d178: b 0x59d1e8
    /* nop */                                                   // 0x0059d17c: nop 
label_0x59d180:
    func_005a1c60();  // 5a1c60                                 // 0x0059d180: jal 0x5a1c60
    /* nop */                                                   // 0x0059d184: nop 
    goto label_0x59d1e8;                                        // 0x0059d188: b 0x59d1e8
    /* nop */                                                   // 0x0059d18c: nop 
label_0x59d190:
    func_0059d490();  // 59d490                                 // 0x0059d190: jal 0x59d490
    /* nop */                                                   // 0x0059d194: nop 
    goto label_0x59d1e8;                                        // 0x0059d198: b 0x59d1e8
    /* nop */                                                   // 0x0059d19c: nop 
label_0x59d1a0:
    v0 = -2;                                                    // 0x0059d1a0: addiu $v0, $zero, -2
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x0059d1a4: lh $v1, 0x544($s0)
    a0 = s0;                                                    // 0x0059d1a8: move $a0, $s0
    v0 = v1 & v0;                                               // 0x0059d1ac: and $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x544) = v0;                            // 0x0059d1b0: sh $v0, 0x544($s0)
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x0059d1b4: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0059d1b8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x0059d1bc: sb $a1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0059d1c0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059d1c4: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0059d1c8: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0059d1cc: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059d1d0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059d1d4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059d1d8: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0059d1dc: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0059d1e0: jal 0x55efb0
    a0 = s0;                                                    // 0x0059d1e4: move $a0, $s0
label_0x59d1e8:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0059d1e8: lw $a0, 0xbb8($s0)
label_0x59d1ec:
    v1 = 0x100 << 16;                                           // 0x0059d1ec: lui $v1, 0x100
    v1 = a0 & v1;                                               // 0x0059d1f0: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x59d238;                           // 0x0059d1f4: beqz $v1, 0x59d238
    /* nop */                                                   // 0x0059d1f8: nop 
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x0059d1fc: lwc1 $f1, 0xc4($s0)
    v1 = 0x4120 << 16;                                          // 0x0059d200: lui $v1, 0x4120
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0059d204: mtc1 $v1, $f0
    /* nop */                                                   // 0x0059d208: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0059d20c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x59d220;                          // 0x0059d210: bc1t 0x59d220
    v1 = 0xc120 << 16;                                          // 0x0059d214: lui $v1, 0xc120
    goto label_0x59d238;                                        // 0x0059d218: b 0x59d238
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x0059d21c: swc1 $f0, 0xc4($s0)
label_0x59d220:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0059d220: mtc1 $v1, $f0
    /* nop */                                                   // 0x0059d224: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0059d228: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x59d238;                         // 0x0059d22c: bc1f 0x59d238
    /* nop */                                                   // 0x0059d230: nop 
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x0059d234: swc1 $f0, 0xc4($s0)
label_0x59d238:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059d238: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059d23c: lq $s0, 0($sp)
    return;                                                     // 0x0059d240: jr $ra
    sp = sp + 0x20;                                             // 0x0059d244: addiu $sp, $sp, 0x20
}