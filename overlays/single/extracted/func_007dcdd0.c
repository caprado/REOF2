void func_007dcdd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dcdd0: addiu $sp, $sp, -0x20
    v1 = 0xa0;                                                  // 0x007dcdd4: addiu $v1, $zero, 0xa0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dcdd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dcddc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1019);                            // 0x007dcde0: lbu $a1, 0x1019($a0)
    if (a1 == v1) goto label_0x7dcf54;                          // 0x007dcde4: beq $a1, $v1, 0x7dcf54
    s0 = a0;                                                    // 0x007dcde8: move $s0, $a0
    v1 = 0x96;                                                  // 0x007dcdec: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x7dcf54;                          // 0x007dcdf0: beq $a1, $v1, 0x7dcf54
    v1 = 0xd2;                                                  // 0x007dcdf4: addiu $v1, $zero, 0xd2
    if (a1 == v1) goto label_0x7dcf54;                          // 0x007dcdf8: beq $a1, $v1, 0x7dcf54
    /* nop */                                                   // 0x007dcdfc: nop 
    v1 = 0xc8;                                                  // 0x007dce00: addiu $v1, $zero, 0xc8
    if (a1 == v1) goto label_0x7dcf54;                          // 0x007dce04: beq $a1, $v1, 0x7dcf54
    v1 = 0x64;                                                  // 0x007dce08: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x7dcf3c;                          // 0x007dce0c: beq $a1, $v1, 0x7dcf3c
    /* nop */                                                   // 0x007dce10: nop 
    v1 = 0x3c;                                                  // 0x007dce14: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x7dcf24;                          // 0x007dce18: beq $a1, $v1, 0x7dcf24
    v1 = 0x32;                                                  // 0x007dce1c: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x7dcf0c;                          // 0x007dce20: beq $a1, $v1, 0x7dcf0c
    /* nop */                                                   // 0x007dce24: nop 
    v1 = 1;                                                     // 0x007dce28: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7dce58;                          // 0x007dce2c: beq $a1, $v1, 0x7dce58
    a0 = s0;                                                    // 0x007dce30: move $a0, $s0
    if (a1 == 0) goto label_0x7dce44;                           // 0x007dce34: beqz $a1, 0x7dce44
    /* nop */                                                   // 0x007dce38: nop 
    goto label_0x7dcf6c;                                        // 0x007dce3c: b 0x7dcf6c
    v1 = 0xff;                                                  // 0x007dce40: addiu $v1, $zero, 0xff
label_0x7dce44:
    v0 = a1 + 1;                                                // 0x007dce44: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007dce48: sb $v0, 0x1019($s0)
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007dce4c: sb $zero, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dce50: sb $zero, 0x101b($s0)
    a0 = s0;                                                    // 0x007dce54: move $a0, $s0
label_0x7dce58:
    func_007e2f50();  // 7e2f50                                 // 0x007dce58: jal 0x7e2f50
    /* nop */                                                   // 0x007dce5c: nop 
    if (v0 != 0) goto label_0x7dcf70;                           // 0x007dce60: bnez $v0, 0x7dcf70
    a0 = s0;                                                    // 0x007dce64: move $a0, $s0
    func_007e2f90();  // 7e2f90                                 // 0x007dce68: jal 0x7e2f90
    /* nop */                                                   // 0x007dce6c: nop 
    if (v0 != 0) goto label_0x7dcf70;                           // 0x007dce70: bnez $v0, 0x7dcf70
    a0 = s0;                                                    // 0x007dce74: move $a0, $s0
    func_007e25c0();  // 7e25c0                                 // 0x007dce78: jal 0x7e25c0
    /* nop */                                                   // 0x007dce7c: nop 
    if (v0 != 0) goto label_0x7dcf70;                           // 0x007dce80: bnez $v0, 0x7dcf70
    a0 = s0;                                                    // 0x007dce84: move $a0, $s0
    func_007e2400();  // 7e2400                                 // 0x007dce88: jal 0x7e2400
    a1 = 0;                                                     // 0x007dce8c: move $a1, $zero
    if (v0 != 0) goto label_0x7dcf70;                           // 0x007dce90: bnez $v0, 0x7dcf70
    /* nop */                                                   // 0x007dce94: nop 
    a1 = *(uint16_t*)((s0) + 0xcb8);                            // 0x007dce98: lhu $a1, 0xcb8($s0)
    v1 = 0x72 << 16;                                            // 0x007dce9c: lui $v1, 0x72
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x007dcea0: addiu $v1, $v1, 0x6f90
    a0 = a1 << 4;                                               // 0x007dcea4: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x007dcea8: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x007dceac: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007dceb0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007dceb4: lw $v1, 0($v1)
    v1 = v1 & 0x10;                                             // 0x007dceb8: andi $v1, $v1, 0x10
    if (v1 != 0) goto label_0x7dced4;                           // 0x007dcebc: bnez $v1, 0x7dced4
    a0 = 2;                                                     // 0x007dcec0: addiu $a0, $zero, 2
    v1 = 0xc8;                                                  // 0x007dcec4: addiu $v1, $zero, 0xc8
    *(uint8_t*)((s0) + 0x1057) = a0;                            // 0x007dcec8: sb $a0, 0x1057($s0)
    goto label_0x7dcf70;                                        // 0x007dcecc: b 0x7dcf70
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dced0: sb $v1, 0x1019($s0)
label_0x7dced4:
    a1 = *(uint8_t*)((s0) + 0xc8c);                             // 0x007dced4: lbu $a1, 0xc8c($s0)
    v1 = 0x39 << 16;                                            // 0x007dced8: lui $v1, 0x39
    v1 = 0x00397b64;  // v1 + 0x7b64                            // 0x007dcedc: addiu $v1, $v1, 0x7b64
    a0 = a1 << 4;                                               // 0x007dcee0: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x007dcee4: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x007dcee8: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007dceec: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x007dcef0: lh $v1, 0($v1)
    if (v1 != 0) goto label_0x7dcf70;                           // 0x007dcef4: bnez $v1, 0x7dcf70
    a0 = 2;                                                     // 0x007dcef8: addiu $a0, $zero, 2
    v1 = 0xc8;                                                  // 0x007dcefc: addiu $v1, $zero, 0xc8
    *(uint8_t*)((s0) + 0x1057) = a0;                            // 0x007dcf00: sb $a0, 0x1057($s0)
    goto label_0x7dcf70;                                        // 0x007dcf04: b 0x7dcf70
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dcf08: sb $v1, 0x1019($s0)
label_0x7dcf0c:
    func_007de670();  // 7de670                                 // 0x007dcf0c: jal 0x7de670
    /* nop */                                                   // 0x007dcf10: nop 
    if (v0 == 0) goto label_0x7dcf70;                           // 0x007dcf14: beqz $v0, 0x7dcf70
    v1 = 0xff;                                                  // 0x007dcf18: addiu $v1, $zero, 0xff
    goto label_0x7dcf70;                                        // 0x007dcf1c: b 0x7dcf70
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dcf20: sb $v1, 0x1019($s0)
label_0x7dcf24:
    func_007de880();  // 7de880                                 // 0x007dcf24: jal 0x7de880
    /* nop */                                                   // 0x007dcf28: nop 
    if (v0 == 0) goto label_0x7dcf70;                           // 0x007dcf2c: beqz $v0, 0x7dcf70
    v1 = 0xff;                                                  // 0x007dcf30: addiu $v1, $zero, 0xff
    goto label_0x7dcf70;                                        // 0x007dcf34: b 0x7dcf70
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dcf38: sb $v1, 0x1019($s0)
label_0x7dcf3c:
    func_007de780();  // 7de780                                 // 0x007dcf3c: jal 0x7de780
    /* nop */                                                   // 0x007dcf40: nop 
    if (v0 == 0) goto label_0x7dcf70;                           // 0x007dcf44: beqz $v0, 0x7dcf70
    v1 = 0xff;                                                  // 0x007dcf48: addiu $v1, $zero, 0xff
    goto label_0x7dcf70;                                        // 0x007dcf4c: b 0x7dcf70
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dcf50: sb $v1, 0x1019($s0)
label_0x7dcf54:
    func_007dfd00();  // 7dfd00                                 // 0x007dcf54: jal 0x7dfd00
    a0 = s0;                                                    // 0x007dcf58: move $a0, $s0
    if (v0 == 0) goto label_0x7dcf70;                           // 0x007dcf5c: beqz $v0, 0x7dcf70
    v1 = 0xff;                                                  // 0x007dcf60: addiu $v1, $zero, 0xff
    goto label_0x7dcf70;                                        // 0x007dcf64: b 0x7dcf70
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dcf68: sb $v1, 0x1019($s0)
label_0x7dcf6c:
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dcf6c: sb $v1, 0x1019($s0)
label_0x7dcf70:
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007dcf70: lbu $a0, 0x1019($s0)
    v1 = 0xff;                                                  // 0x007dcf74: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7dcf88;                          // 0x007dcf78: bne $a0, $v1, 0x7dcf88
    /* nop */                                                   // 0x007dcf7c: nop 
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007dcf80: sb $v1, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007dcf84: sb $zero, 0x1019($s0)
label_0x7dcf88:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dcf88: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dcf8c: lq $s0, 0($sp)
    return;                                                     // 0x007dcf90: jr $ra
    sp = sp + 0x20;                                             // 0x007dcf94: addiu $sp, $sp, 0x20
}