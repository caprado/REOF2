void func_007daae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007daae0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007daae4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007daae8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007daaec: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x007daaf0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007daaf4: sq $s2, 0x20($sp)
    s3 = -1;                                                    // 0x007daaf8: addiu $s3, $zero, -1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007daafc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dab00: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x1070);                           // 0x007dab04: lhu $v0, 0x1070($a0)
    v0 = v0 >> 8;                                               // 0x007dab08: sra $v0, $v0, 8
    func_007d9fd0();  // 7d9fd0                                 // 0x007dab0c: jal 0x7d9fd0
    a1 = v0 & 0xff;                                             // 0x007dab10: andi $a1, $v0, 0xff
    s0 = v0;                                                    // 0x007dab14: move $s0, $v0
    if (s0 == 0) goto label_0x7dad1c;                           // 0x007dab18: beqz $s0, 0x7dad1c
    /* nop */                                                   // 0x007dab1c: nop 
    v1 = *(uint8_t*)((s0) + 0x30);                              // 0x007dab20: lbu $v1, 0x30($s0)
    v0 = 2;                                                     // 0x007dab24: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x7dab3c;                          // 0x007dab28: bne $v1, $v0, 0x7dab3c
    /* nop */                                                   // 0x007dab2c: nop 
    s2 = *(uint16_t*)((s0) + 0x4c);                             // 0x007dab30: lhu $s2, 0x4c($s0)
    goto label_0x7dab4c;                                        // 0x007dab34: b 0x7dab4c
    v1 = *(int32_t*)((s0) + 0x40);                              // 0x007dab38: lw $v1, 0x40($s0)
label_0x7dab3c:
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x007dab3c: lw $v0, 0x58($s0)
    v1 = *(int32_t*)((s0) + 0x40);                              // 0x007dab40: lw $v1, 0x40($s0)
    v0 = v0 + -0x8000;                                          // 0x007dab44: addiu $v0, $v0, -0x8000
    s2 = v0 & 0xffff;                                           // 0x007dab48: andi $s2, $v0, 0xffff
label_0x7dab4c:
    func_00550c80();  // 550c80                                 // 0x007dab4c: jal 0x550c80
    a0 = v1 & 0xffff;                                           // 0x007dab50: andi $a0, $v1, 0xffff
    a0 = *(uint8_t*)((s4) + 0x1024);                            // 0x007dab54: lbu $a0, 0x1024($s4)
    s1 = v0;                                                    // 0x007dab58: move $s1, $v0
    v0 = 3;                                                     // 0x007dab5c: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x7dacc8;                          // 0x007dab60: beq $a0, $v0, 0x7dacc8
    /* nop */                                                   // 0x007dab64: nop 
    v0 = 2;                                                     // 0x007dab68: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x7dabe4;                          // 0x007dab6c: beq $a0, $v0, 0x7dabe4
    v1 = 1;                                                     // 0x007dab70: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7dab94;                          // 0x007dab74: beq $a0, $v1, 0x7dab94
    /* nop */                                                   // 0x007dab78: nop 
    if (a0 == 0) goto label_0x7dab8c;                           // 0x007dab7c: beqz $a0, 0x7dab8c
    v0 = a0 + 1;                                                // 0x007dab80: addiu $v0, $a0, 1
    goto label_0x7dad14;                                        // 0x007dab84: b 0x7dad14
    a0 = s4;                                                    // 0x007dab88: move $a0, $s4
label_0x7dab8c:
    *(uint8_t*)((s4) + 0x1024) = v0;                            // 0x007dab8c: sb $v0, 0x1024($s4)
    *(uint8_t*)((s4) + 0x1056) = v1;                            // 0x007dab90: sb $v1, 0x1056($s4)
label_0x7dab94:
    v1 = *(uint8_t*)((s0) + 0x30);                              // 0x007dab94: lbu $v1, 0x30($s0)
    v0 = 2;                                                     // 0x007dab98: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x7dabb0;                          // 0x007dab9c: bne $v1, $v0, 0x7dabb0
    v0 = 6;                                                     // 0x007daba0: addiu $v0, $zero, 6
    if (s1 != v0) goto label_0x7dabb0;                          // 0x007daba4: bne $s1, $v0, 0x7dabb0
    /* nop */                                                   // 0x007daba8: nop 
    *(uint8_t*)((s4) + 0x1056) = 0;                             // 0x007dabac: sb $zero, 0x1056($s4)
label_0x7dabb0:
    v0 = *(uint16_t*)((s4) + 0x1070);                           // 0x007dabb0: lhu $v0, 0x1070($s4)
    a0 = s4;                                                    // 0x007dabb4: move $a0, $s4
    v0 = v0 >> 8;                                               // 0x007dabb8: sra $v0, $v0, 8
    func_007dba10();  // 7dba10                                 // 0x007dabbc: jal 0x7dba10
    a1 = v0 & 0xff;                                             // 0x007dabc0: andi $a1, $v0, 0xff
    s3 = v0;                                                    // 0x007dabc4: move $s3, $v0
    if (s3 == 0) goto label_0x7dad10;                           // 0x007dabc8: beqz $s3, 0x7dad10
    /* nop */                                                   // 0x007dabcc: nop 
    v0 = *(int8_t*)((s4) + 0x1028);                             // 0x007dabd0: lb $v0, 0x1028($s4)
    *(uint8_t*)((s4) + 0x1082) = v0;                            // 0x007dabd4: sb $v0, 0x1082($s4)
    v0 = *(uint8_t*)((s4) + 0x1024);                            // 0x007dabd8: lbu $v0, 0x1024($s4)
    v0 = v0 + 1;                                                // 0x007dabdc: addiu $v0, $v0, 1
    *(uint8_t*)((s4) + 0x1024) = v0;                            // 0x007dabe0: sb $v0, 0x1024($s4)
label_0x7dabe4:
    v0 = *(uint16_t*)((s4) + 0x1070);                           // 0x007dabe4: lhu $v0, 0x1070($s4)
    a0 = s4;                                                    // 0x007dabe8: move $a0, $s4
    v0 = v0 >> 8;                                               // 0x007dabec: sra $v0, $v0, 8
    func_007dba10();  // 7dba10                                 // 0x007dabf0: jal 0x7dba10
    a1 = v0 & 0xff;                                             // 0x007dabf4: andi $a1, $v0, 0xff
    at = ((unsigned)s1 < (unsigned)7) ? 1 : 0;                  // 0x007dabf8: sltiu $at, $s1, 7
    if (at == 0) goto label_0x7dac48;                           // 0x007dabfc: beqz $at, 0x7dac48
    s3 = v0;                                                    // 0x007dac00: move $s3, $v0
    v1 = 0x7f << 16;                                            // 0x007dac04: lui $v1, 0x7f
    v0 = s1 << 2;                                               // 0x007dac08: sll $v0, $s1, 2
    v1 = 0x007f29c0;  // v1 + 0x29c0                            // 0x007dac0c: addiu $v1, $v1, 0x29c0
    v0 = v0 + v1;                                               // 0x007dac10: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007dac14: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007dac18: jr $v0
    /* nop */                                                   // 0x007dac1c: nop 
label_0x7dac20:
    a0 = s4;                                                    // 0x007dac20: move $a0, $s4
    func_007da650();  // 7da650                                 // 0x007dac24: jal 0x7da650
    a1 = 0;                                                     // 0x007dac28: move $a1, $zero
    goto label_0x7dad20;                                        // 0x007dac2c: b 0x7dad20
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007dac30: ld $ra, 0x50($sp)
label_0x7dac34:
    v0 = 1;                                                     // 0x007dac34: addiu $v0, $zero, 1
    goto label_0x7dac48;                                        // 0x007dac38: b 0x7dac48
    *(uint8_t*)((s4) + 0x100f) = v0;                            // 0x007dac3c: sb $v0, 0x100f($s4)
label_0x7dac40:
    *(uint16_t*)((s4) + 0x1054) = s2;                           // 0x007dac40: sh $s2, 0x1054($s4)
    s3 = 0;                                                     // 0x007dac44: move $s3, $zero
label_0x7dac48:
    v1 = *(uint8_t*)((s4) + 0x1070);                            // 0x007dac48: lbu $v1, 0x1070($s4)
    v0 = 3;                                                     // 0x007dac4c: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x7dac94;                          // 0x007dac50: bne $v1, $v0, 0x7dac94
    /* nop */                                                   // 0x007dac54: nop 
    v1 = *(int8_t*)((s4) + 0x1082);                             // 0x007dac58: lb $v1, 0x1082($s4)
    v0 = *(int8_t*)((s4) + 0x1028);                             // 0x007dac5c: lb $v0, 0x1028($s4)
    if (v1 == v0) goto label_0x7dad10;                          // 0x007dac60: beq $v1, $v0, 0x7dad10
    /* nop */                                                   // 0x007dac64: nop 
    v1 = *(uint8_t*)((s4) + 0x54b);                             // 0x007dac68: lbu $v1, 0x54b($s4)
    v0 = 0xa;                                                   // 0x007dac6c: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x7dacb8;                          // 0x007dac70: beq $v1, $v0, 0x7dacb8
    /* nop */                                                   // 0x007dac74: nop 
    v1 = *(int32_t*)((s4) + 0xbbc);                             // 0x007dac78: lw $v1, 0xbbc($s4)
    v0 = 2 << 16;                                               // 0x007dac7c: lui $v0, 2
    v0 = v1 & v0;                                               // 0x007dac80: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x7dacb8;                           // 0x007dac84: bnez $v0, 0x7dacb8
    /* nop */                                                   // 0x007dac88: nop 
    goto label_0x7dad10;                                        // 0x007dac8c: b 0x7dad10
    /* nop */                                                   // 0x007dac90: nop 
label_0x7dac94:
    v1 = *(uint8_t*)((s4) + 0x54b);                             // 0x007dac94: lbu $v1, 0x54b($s4)
    v0 = 0xa;                                                   // 0x007dac98: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x7dacb8;                          // 0x007dac9c: beq $v1, $v0, 0x7dacb8
    /* nop */                                                   // 0x007daca0: nop 
    v1 = *(int32_t*)((s4) + 0xbbc);                             // 0x007daca4: lw $v1, 0xbbc($s4)
    v0 = 2 << 16;                                               // 0x007daca8: lui $v0, 2
    v0 = v1 & v0;                                               // 0x007dacac: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7dad10;                           // 0x007dacb0: beqz $v0, 0x7dad10
    /* nop */                                                   // 0x007dacb4: nop 
label_0x7dacb8:
    *(uint8_t*)((s4) + 0x1056) = 0;                             // 0x007dacb8: sb $zero, 0x1056($s4)
    v0 = *(uint8_t*)((s4) + 0x1024);                            // 0x007dacbc: lbu $v0, 0x1024($s4)
    v0 = v0 + 1;                                                // 0x007dacc0: addiu $v0, $v0, 1
    *(uint8_t*)((s4) + 0x1024) = v0;                            // 0x007dacc4: sb $v0, 0x1024($s4)
label_0x7dacc8:
    v1 = *(uint8_t*)((s4) + 0x1070);                            // 0x007dacc8: lbu $v1, 0x1070($s4)
    v0 = 3;                                                     // 0x007daccc: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x7dacf8;                          // 0x007dacd0: bne $v1, $v0, 0x7dacf8
    /* nop */                                                   // 0x007dacd4: nop 
    v1 = *(int8_t*)((s4) + 0x1076);                             // 0x007dacd8: lb $v1, 0x1076($s4)
    v0 = 1;                                                     // 0x007dacdc: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7dad10;                          // 0x007dace0: bne $v1, $v0, 0x7dad10
    a0 = s4;                                                    // 0x007dace4: move $a0, $s4
    func_007da650();  // 7da650                                 // 0x007dace8: jal 0x7da650
    a1 = 0;                                                     // 0x007dacec: move $a1, $zero
    goto label_0x7dad1c;                                        // 0x007dacf0: b 0x7dad1c
    /* nop */                                                   // 0x007dacf4: nop 
label_0x7dacf8:
    v1 = *(int32_t*)((s4) + 0xbbc);                             // 0x007dacf8: lw $v1, 0xbbc($s4)
    v0 = 1 << 16;                                               // 0x007dacfc: lui $v0, 1
    v0 = v1 & v0;                                               // 0x007dad00: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x7dad10;                           // 0x007dad04: bnez $v0, 0x7dad10
    v0 = 2;                                                     // 0x007dad08: addiu $v0, $zero, 2
    *(uint8_t*)((s4) + 0x1024) = v0;                            // 0x007dad0c: sb $v0, 0x1024($s4)
label_0x7dad10:
    a0 = s4;                                                    // 0x007dad10: move $a0, $s4
label_0x7dad14:
    func_007dbc90();  // 7dbc90                                 // 0x007dad14: jal 0x7dbc90
    a1 = s3;                                                    // 0x007dad18: move $a1, $s3
label_0x7dad1c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007dad1c: ld $ra, 0x50($sp)
label_0x7dad20:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007dad20: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007dad24: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007dad28: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007dad2c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dad30: lq $s0, 0($sp)
    return;                                                     // 0x007dad34: jr $ra
    sp = sp + 0x60;                                             // 0x007dad38: addiu $sp, $sp, 0x60
}