void func_0063da40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0063da40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063da44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063da48: sq $s0, 0($sp)
    func_001afb80();  // 1afb80                                 // 0x0063da4c: jal 0x1afb80
    s0 = a0;                                                    // 0x0063da50: move $s0, $a0
    if (v0 != 0) goto label_0x63db30;                           // 0x0063da54: bnez $v0, 0x63db30
    /* nop */                                                   // 0x0063da58: nop 
    func_001af900();  // 1af900                                 // 0x0063da5c: jal 0x1af900
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0063da60: lbu $a0, 3($s0)
    func_00585ce0();  // 585ce0                                 // 0x0063da64: jal 0x585ce0
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0063da68: lbu $a0, 3($s0)
    a0 = *(uint8_t*)((s0) + 0x54b);                             // 0x0063da6c: lbu $a0, 0x54b($s0)
    v1 = 8;                                                     // 0x0063da70: addiu $v1, $zero, 8
    if (a0 != v1) goto label_0x63dad8;                          // 0x0063da74: bne $a0, $v1, 0x63dad8
    /* nop */                                                   // 0x0063da78: nop 
    v1 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0063da7c: lbu $v1, 0xcc0($s0)
    if (v1 == 0) goto label_0x63dad8;                           // 0x0063da80: beqz $v1, 0x63dad8
    at = 0x49 << 16;                                            // 0x0063da84: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0063da88: lui $v0, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x0063da8c: lbu $a1, 0x12bd($at)
    v0 = 0x0047c9f0;  // v0 + -0x3610                           // 0x0063da90: addiu $v0, $v0, -0x3610
    v1 = v1 & 0xff;                                             // 0x0063da94: andi $v1, $v1, 0xff
    a0 = a1 << 4;                                               // 0x0063da98: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0063da9c: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0063daa0: sll $a0, $a0, 8
    a0 = v0 + a0;                                               // 0x0063daa4: addu $a0, $v0, $a0
    v0 = *(uint8_t*)(a0);                                       // 0x0063daa8: lbu $v0, 0($a0)
    if (v1 != v0) goto label_0x63dab8;                          // 0x0063daac: bne $v1, $v0, 0x63dab8
    /* nop */                                                   // 0x0063dab0: nop 
    *(uint8_t*)(a0) = 0;                                        // 0x0063dab4: sb $zero, 0($a0)
label_0x63dab8:
    func_0068c460();  // 68c460                                 // 0x0063dab8: jal 0x68c460
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0063dabc: lbu $a0, 0xcc0($s0)
    *(uint8_t*)((s0) + 0xcc0) = 0;                              // 0x0063dac0: sb $zero, 0xcc0($s0)
    v1 = 0xdfff << 16;                                          // 0x0063dac4: lui $v1, 0xdfff
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063dac8: lw $a0, 0xbb8($s0)
    v1 = 0xdfffffff;  // v1 | 0xffff                            // 0x0063dacc: ori $v1, $v1, 0xffff
    v1 = a0 & v1;                                               // 0x0063dad0: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x0063dad4: sw $v1, 0xbb8($s0)
label_0x63dad8:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063dad8: lw $a0, 0xbb8($s0)
    v1 = 0x100 << 16;                                           // 0x0063dadc: lui $v1, 0x100
    v1 = a0 & v1;                                               // 0x0063dae0: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x63db30;                           // 0x0063dae4: beqz $v1, 0x63db30
    v1 = 0xfeff << 16;                                          // 0x0063dae8: lui $v1, 0xfeff
    at = 0x31 << 16;                                            // 0x0063daec: lui $at, 0x31
    v1 = 0xfeffffff;  // v1 | 0xffff                            // 0x0063daf0: ori $v1, $v1, 0xffff
    v1 = a0 & v1;                                               // 0x0063daf4: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x0063daf8: sw $v1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0xcc0) = 0;                              // 0x0063dafc: sb $zero, 0xcc0($s0)
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0063db00: lhu $a0, 0x1e2($s0)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x0063db04: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x63db30;                          // 0x0063db08: bne $a0, $v1, 0x63db30
    /* nop */                                                   // 0x0063db0c: nop 
    a0 = sp + 0x2f;                                             // 0x0063db10: addiu $a0, $sp, 0x2f
    func_0068b150();  // 68b150                                 // 0x0063db14: jal 0x68b150
    a1 = s0 + 0x38;                                             // 0x0063db18: addiu $a1, $s0, 0x38
    if (v0 == 0) goto label_0x63db30;                           // 0x0063db1c: beqz $v0, 0x63db30
    /* nop */                                                   // 0x0063db20: nop 
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0063db24: lbu $a1, 3($s0)
    func_0068aa90();  // 68aa90                                 // 0x0063db28: jal 0x68aa90
    a0 = *(uint8_t*)((sp) + 0x2f);                              // 0x0063db2c: lbu $a0, 0x2f($sp)
label_0x63db30:
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063db30: lw $a1, 0xbb8($s0)
    v1 = a1 & 0x200;                                            // 0x0063db34: andi $v1, $a1, 0x200
    if (v1 != 0) goto label_0x63de2c;                           // 0x0063db38: bnez $v1, 0x63de2c
    /* nop */                                                   // 0x0063db3c: nop 
    v0 = -9;                                                    // 0x0063db40: addiu $v0, $zero, -9
    a0 = s0;                                                    // 0x0063db44: move $a0, $s0
    v0 = a1 & v0;                                               // 0x0063db48: and $v0, $a1, $v0
    a1 = 5;                                                     // 0x0063db4c: addiu $a1, $zero, 5
    func_006340e0();  // 6340e0                                 // 0x0063db50: jal 0x6340e0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0063db54: sw $v0, 0xbb8($s0)
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063db58: lw $a2, 0xbb8($s0)
    a1 = -0x21;                                                 // 0x0063db5c: addiu $a1, $zero, -0x21
    v1 = 1 << 16;                                               // 0x0063db60: lui $v1, 1
    v0 = 0x73 << 16;                                            // 0x0063db64: lui $v0, 0x73
    v1 = 0x00010040;  // v1 | 0x40                              // 0x0063db68: ori $v1, $v1, 0x40
    v0 = 0x00728500;  // v0 + -0x7b00                           // 0x0063db6c: addiu $v0, $v0, -0x7b00
    a0 = s0;                                                    // 0x0063db70: move $a0, $s0
    a1 = a2 & a1;                                               // 0x0063db74: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0063db78: sw $a1, 0xbb8($s0)
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063db7c: lw $a1, 0xbb8($s0)
    v1 = a1 | v1;                                               // 0x0063db80: or $v1, $a1, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x0063db84: sw $v1, 0xbb8($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063db88: lw $v1, 0xbb8($s0)
    v1 = v1 | 0x200;                                            // 0x0063db8c: ori $v1, $v1, 0x200
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x0063db90: sw $v1, 0xbb8($s0)
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063db94: lbu $v1, 0xbb0($s0)
    v1 = v1 << 2;                                               // 0x0063db98: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063db9c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0063dba0: lw $v0, 0($v0)
    func_001afb80();  // 1afb80                                 // 0x0063dba4: jal 0x1afb80
    *(uint32_t*)((s0) + 0xbc4) = v0;                            // 0x0063dba8: sw $v0, 0xbc4($s0)
    if (v0 != 0) goto label_0x63dbc0;                           // 0x0063dbac: bnez $v0, 0x63dbc0
    /* nop */                                                   // 0x0063dbb0: nop 
    a0 = s0;                                                    // 0x0063dbb4: move $a0, $s0
    func_005ca1f0();  // 5ca1f0                                 // 0x0063dbb8: jal 0x5ca1f0
    a1 = 1;                                                     // 0x0063dbbc: addiu $a1, $zero, 1
label_0x63dbc0:
    at = 0x31 << 16;                                            // 0x0063dbc0: lui $at, 0x31
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0063dbc4: lhu $v1, 0x1e2($s0)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x0063dbc8: lhu $v0, 0x37bc($at)
    if (v1 != v0) goto label_0x63dc70;                          // 0x0063dbcc: bne $v1, $v0, 0x63dc70
    /* nop */                                                   // 0x0063dbd0: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x0063dbd4: lw $v0, 0xbbc($s0)
    v0 = v0 & 0x100;                                            // 0x0063dbd8: andi $v0, $v0, 0x100
    if (v0 == 0) goto label_0x63dc18;                           // 0x0063dbdc: beqz $v0, 0x63dc18
    a0 = s0;                                                    // 0x0063dbe0: move $a0, $s0
    func_005ca1f0();  // 5ca1f0                                 // 0x0063dbe4: jal 0x5ca1f0
    a1 = 0;                                                     // 0x0063dbe8: move $a1, $zero
    v1 = 0xa0;                                                  // 0x0063dbec: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x0063dbf0: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0063dbf4: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0063dbf8: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0063dbfc: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0063dc00: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063dc04: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063dc08: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063dc0c: sb $zero, 0xb($s0)
    goto label_0x63ddf8;                                        // 0x0063dc10: b 0x63ddf8
    a0 = s0;                                                    // 0x0063dc14: move $a0, $s0
label_0x63dc18:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063dc18: lw $v1, 0xbb8($s0)
    v0 = 0x40 << 16;                                            // 0x0063dc1c: lui $v0, 0x40
    a0 = s0;                                                    // 0x0063dc20: move $a0, $s0
    a1 = 0;                                                     // 0x0063dc24: move $a1, $zero
    v0 = v1 | v0;                                               // 0x0063dc28: or $v0, $v1, $v0
    func_005ca1f0();  // 5ca1f0                                 // 0x0063dc2c: jal 0x5ca1f0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0063dc30: sw $v0, 0xbb8($s0)
    v0 = 0xa0;                                                  // 0x0063dc34: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0063dc38: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0063dc3c: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x0063dc40: move $a0, $s0
    v0 = 8;                                                     // 0x0063dc44: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063dc48: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063dc4c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063dc50: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063dc54: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063dc58: sb $zero, 0xb($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063dc5c: lw $v1, 0xbb8($s0)
    v0 = 0x40 << 16;                                            // 0x0063dc60: lui $v0, 0x40
    v0 = v1 | v0;                                               // 0x0063dc64: or $v0, $v1, $v0
    goto label_0x63ddf4;                                        // 0x0063dc68: b 0x63ddf4
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0063dc6c: sw $v0, 0xbb8($s0)
label_0x63dc70:
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x0063dc70: lbu $v0, 8($s0)
    a1 = 4;                                                     // 0x0063dc74: addiu $a1, $zero, 4
    if (v0 == a1) goto label_0x63ddf4;                          // 0x0063dc78: beq $v0, $a1, 0x63ddf4
    a0 = 1;                                                     // 0x0063dc7c: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x63dc90;                          // 0x0063dc80: beq $v0, $a0, 0x63dc90
    /* nop */                                                   // 0x0063dc84: nop 
    goto label_0x63dda4;                                        // 0x0063dc88: b 0x63dda4
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063dc8c: lw $v1, 0xbb8($s0)
label_0x63dc90:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0063dc90: lbu $v1, 9($s0)
    v0 = 0x15;                                                  // 0x0063dc94: addiu $v0, $zero, 0x15
    if (v1 == v0) goto label_0x63dd18;                          // 0x0063dc98: beq $v1, $v0, 0x63dd18
    v0 = 0xb;                                                   // 0x0063dc9c: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x63dd18;                          // 0x0063dca0: beq $v1, $v0, 0x63dd18
    /* nop */                                                   // 0x0063dca4: nop 
    v0 = 0xa;                                                   // 0x0063dca8: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x63dd18;                          // 0x0063dcac: beq $v1, $v0, 0x63dd18
    v0 = 9;                                                     // 0x0063dcb0: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x63dd18;                          // 0x0063dcb4: beq $v1, $v0, 0x63dd18
    /* nop */                                                   // 0x0063dcb8: nop 
    v0 = 8;                                                     // 0x0063dcbc: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x63dd18;                          // 0x0063dcc0: beq $v1, $v0, 0x63dd18
    v0 = 7;                                                     // 0x0063dcc4: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x63dd18;                          // 0x0063dcc8: beq $v1, $v0, 0x63dd18
    /* nop */                                                   // 0x0063dccc: nop 
    v0 = 6;                                                     // 0x0063dcd0: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x63dd18;                          // 0x0063dcd4: beq $v1, $v0, 0x63dd18
    v0 = 5;                                                     // 0x0063dcd8: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x63dd18;                          // 0x0063dcdc: beq $v1, $v0, 0x63dd18
    /* nop */                                                   // 0x0063dce0: nop 
    if (v1 == a1) goto label_0x63dd18;                          // 0x0063dce4: beq $v1, $a1, 0x63dd18
    v0 = 3;                                                     // 0x0063dce8: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x63dd18;                          // 0x0063dcec: beq $v1, $v0, 0x63dd18
    /* nop */                                                   // 0x0063dcf0: nop 
    v0 = 2;                                                     // 0x0063dcf4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x63dd18;                          // 0x0063dcf8: beq $v1, $v0, 0x63dd18
    /* nop */                                                   // 0x0063dcfc: nop 
    if (v1 == a0) goto label_0x63dd18;                          // 0x0063dd00: beq $v1, $a0, 0x63dd18
    /* nop */                                                   // 0x0063dd04: nop 
    if (v1 == 0) goto label_0x63dd1c;                           // 0x0063dd08: beqz $v1, 0x63dd1c
    a0 = s0;                                                    // 0x0063dd0c: move $a0, $s0
    goto label_0x63dd50;                                        // 0x0063dd10: b 0x63dd50
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063dd14: lw $v1, 0xbb8($s0)
label_0x63dd18:
    a0 = s0;                                                    // 0x0063dd18: move $a0, $s0
label_0x63dd1c:
    func_005ca1f0();  // 5ca1f0                                 // 0x0063dd1c: jal 0x5ca1f0
    a1 = 0;                                                     // 0x0063dd20: move $a1, $zero
    v1 = 0xa0;                                                  // 0x0063dd24: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x0063dd28: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0063dd2c: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0063dd30: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0063dd34: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0063dd38: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063dd3c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063dd40: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063dd44: sb $zero, 0xb($s0)
    goto label_0x63ddf4;                                        // 0x0063dd48: b 0x63ddf4
    /* nop */                                                   // 0x0063dd4c: nop 
label_0x63dd50:
    v0 = 0x40 << 16;                                            // 0x0063dd50: lui $v0, 0x40
    a0 = s0;                                                    // 0x0063dd54: move $a0, $s0
    a1 = 0;                                                     // 0x0063dd58: move $a1, $zero
    v0 = v1 | v0;                                               // 0x0063dd5c: or $v0, $v1, $v0
    func_005ca1f0();  // 5ca1f0                                 // 0x0063dd60: jal 0x5ca1f0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0063dd64: sw $v0, 0xbb8($s0)
    v0 = 0xa0;                                                  // 0x0063dd68: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0063dd6c: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0063dd70: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x0063dd74: move $a0, $s0
    v0 = 8;                                                     // 0x0063dd78: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063dd7c: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063dd80: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063dd84: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063dd88: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063dd8c: sb $zero, 0xb($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063dd90: lw $v1, 0xbb8($s0)
    v0 = 0x40 << 16;                                            // 0x0063dd94: lui $v0, 0x40
    v0 = v1 | v0;                                               // 0x0063dd98: or $v0, $v1, $v0
    goto label_0x63ddf4;                                        // 0x0063dd9c: b 0x63ddf4
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0063dda0: sw $v0, 0xbb8($s0)
label_0x63dda4:
    v0 = 0x40 << 16;                                            // 0x0063dda4: lui $v0, 0x40
    a0 = s0;                                                    // 0x0063dda8: move $a0, $s0
    a1 = 0;                                                     // 0x0063ddac: move $a1, $zero
    v0 = v1 | v0;                                               // 0x0063ddb0: or $v0, $v1, $v0
    func_005ca1f0();  // 5ca1f0                                 // 0x0063ddb4: jal 0x5ca1f0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0063ddb8: sw $v0, 0xbb8($s0)
    v0 = 0xa0;                                                  // 0x0063ddbc: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0063ddc0: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0063ddc4: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x0063ddc8: move $a0, $s0
    v0 = 8;                                                     // 0x0063ddcc: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063ddd0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063ddd4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063ddd8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063dddc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063dde0: sb $zero, 0xb($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063dde4: lw $v1, 0xbb8($s0)
    v0 = 0x40 << 16;                                            // 0x0063dde8: lui $v0, 0x40
    v0 = v1 | v0;                                               // 0x0063ddec: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0063ddf0: sw $v0, 0xbb8($s0)
label_0x63ddf4:
    a0 = s0;                                                    // 0x0063ddf4: move $a0, $s0
label_0x63ddf8:
    func_001afb80();  // 1afb80                                 // 0x0063ddf8: jal 0x1afb80
    /* nop */                                                   // 0x0063ddfc: nop 
    v1 = 1;                                                     // 0x0063de00: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63de2c;                          // 0x0063de04: bne $v0, $v1, 0x63de2c
    /* nop */                                                   // 0x0063de08: nop 
    func_001af880();  // 1af880                                 // 0x0063de0c: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0063de10: lbu $a0, 3($s0)
    a0 = s0;                                                    // 0x0063de14: move $a0, $s0
    func_0065db60();  // 65db60                                 // 0x0063de18: jal 0x65db60
    a1 = 1;                                                     // 0x0063de1c: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x0063de20: move $a0, $s0
    func_0065db60();  // 65db60                                 // 0x0063de24: jal 0x65db60
    a1 = 7;                                                     // 0x0063de28: addiu $a1, $zero, 7
label_0x63de2c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063de2c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063de30: lq $s0, 0($sp)
    return;                                                     // 0x0063de34: jr $ra
    sp = sp + 0x30;                                             // 0x0063de38: addiu $sp, $sp, 0x30
}