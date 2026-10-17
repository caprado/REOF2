void func_007ddab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007ddab0: addiu $sp, $sp, -0x20
    v1 = 0xa0;                                                  // 0x007ddab4: addiu $v1, $zero, 0xa0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007ddab8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007ddabc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1019);                            // 0x007ddac0: lbu $a1, 0x1019($a0)
    if (a1 == v1) goto label_0x7ddbf0;                          // 0x007ddac4: beq $a1, $v1, 0x7ddbf0
    s0 = a0;                                                    // 0x007ddac8: move $s0, $a0
    v1 = 0x96;                                                  // 0x007ddacc: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x7ddbd8;                          // 0x007ddad0: beq $a1, $v1, 0x7ddbd8
    v1 = 0xd2;                                                  // 0x007ddad4: addiu $v1, $zero, 0xd2
    if (a1 == v1) goto label_0x7ddbc0;                          // 0x007ddad8: beq $a1, $v1, 0x7ddbc0
    /* nop */                                                   // 0x007ddadc: nop 
    v1 = 0xc8;                                                  // 0x007ddae0: addiu $v1, $zero, 0xc8
    if (a1 == v1) goto label_0x7ddbc0;                          // 0x007ddae4: beq $a1, $v1, 0x7ddbc0
    v1 = 0x64;                                                  // 0x007ddae8: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x7ddba8;                          // 0x007ddaec: beq $a1, $v1, 0x7ddba8
    /* nop */                                                   // 0x007ddaf0: nop 
    v1 = 0x3c;                                                  // 0x007ddaf4: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x7ddb90;                          // 0x007ddaf8: beq $a1, $v1, 0x7ddb90
    v1 = 0x32;                                                  // 0x007ddafc: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x7ddb78;                          // 0x007ddb00: beq $a1, $v1, 0x7ddb78
    /* nop */                                                   // 0x007ddb04: nop 
    v1 = 1;                                                     // 0x007ddb08: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7ddb38;                          // 0x007ddb0c: beq $a1, $v1, 0x7ddb38
    a0 = s0;                                                    // 0x007ddb10: move $a0, $s0
    if (a1 == 0) goto label_0x7ddb24;                           // 0x007ddb14: beqz $a1, 0x7ddb24
    /* nop */                                                   // 0x007ddb18: nop 
    goto label_0x7ddc08;                                        // 0x007ddb1c: b 0x7ddc08
    v1 = 0xff;                                                  // 0x007ddb20: addiu $v1, $zero, 0xff
label_0x7ddb24:
    v0 = a1 + 1;                                                // 0x007ddb24: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007ddb28: sb $v0, 0x1019($s0)
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007ddb2c: sb $zero, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007ddb30: sb $zero, 0x101b($s0)
    a0 = s0;                                                    // 0x007ddb34: move $a0, $s0
label_0x7ddb38:
    func_007e2f50();  // 7e2f50                                 // 0x007ddb38: jal 0x7e2f50
    /* nop */                                                   // 0x007ddb3c: nop 
    if (v0 != 0) goto label_0x7ddc0c;                           // 0x007ddb40: bnez $v0, 0x7ddc0c
    a0 = s0;                                                    // 0x007ddb44: move $a0, $s0
    func_007e2f90();  // 7e2f90                                 // 0x007ddb48: jal 0x7e2f90
    /* nop */                                                   // 0x007ddb4c: nop 
    if (v0 != 0) goto label_0x7ddc0c;                           // 0x007ddb50: bnez $v0, 0x7ddc0c
    a0 = s0;                                                    // 0x007ddb54: move $a0, $s0
    func_007e25c0();  // 7e25c0                                 // 0x007ddb58: jal 0x7e25c0
    /* nop */                                                   // 0x007ddb5c: nop 
    if (v0 != 0) goto label_0x7ddc0c;                           // 0x007ddb60: bnez $v0, 0x7ddc0c
    a0 = s0;                                                    // 0x007ddb64: move $a0, $s0
    func_007e2400();  // 7e2400                                 // 0x007ddb68: jal 0x7e2400
    a1 = 0;                                                     // 0x007ddb6c: move $a1, $zero
    goto label_0x7ddc10;                                        // 0x007ddb70: b 0x7ddc10
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007ddb74: lbu $a0, 0x1019($s0)
label_0x7ddb78:
    func_007def00();  // 7def00                                 // 0x007ddb78: jal 0x7def00
    /* nop */                                                   // 0x007ddb7c: nop 
    if (v0 == 0) goto label_0x7ddc0c;                           // 0x007ddb80: beqz $v0, 0x7ddc0c
    v1 = 0xff;                                                  // 0x007ddb84: addiu $v1, $zero, 0xff
    goto label_0x7ddc0c;                                        // 0x007ddb88: b 0x7ddc0c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007ddb8c: sb $v1, 0x1019($s0)
label_0x7ddb90:
    func_007de880();  // 7de880                                 // 0x007ddb90: jal 0x7de880
    /* nop */                                                   // 0x007ddb94: nop 
    if (v0 == 0) goto label_0x7ddc0c;                           // 0x007ddb98: beqz $v0, 0x7ddc0c
    v1 = 0xff;                                                  // 0x007ddb9c: addiu $v1, $zero, 0xff
    goto label_0x7ddc0c;                                        // 0x007ddba0: b 0x7ddc0c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007ddba4: sb $v1, 0x1019($s0)
label_0x7ddba8:
    func_007de780();  // 7de780                                 // 0x007ddba8: jal 0x7de780
    /* nop */                                                   // 0x007ddbac: nop 
    if (v0 == 0) goto label_0x7ddc0c;                           // 0x007ddbb0: beqz $v0, 0x7ddc0c
    v1 = 0xff;                                                  // 0x007ddbb4: addiu $v1, $zero, 0xff
    goto label_0x7ddc0c;                                        // 0x007ddbb8: b 0x7ddc0c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007ddbbc: sb $v1, 0x1019($s0)
label_0x7ddbc0:
    func_007dfe10();  // 7dfe10                                 // 0x007ddbc0: jal 0x7dfe10
    a0 = s0;                                                    // 0x007ddbc4: move $a0, $s0
    if (v0 == 0) goto label_0x7ddc0c;                           // 0x007ddbc8: beqz $v0, 0x7ddc0c
    v1 = 0xff;                                                  // 0x007ddbcc: addiu $v1, $zero, 0xff
    goto label_0x7ddc0c;                                        // 0x007ddbd0: b 0x7ddc0c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007ddbd4: sb $v1, 0x1019($s0)
label_0x7ddbd8:
    func_007deaa0();  // 7deaa0                                 // 0x007ddbd8: jal 0x7deaa0
    /* nop */                                                   // 0x007ddbdc: nop 
    if (v0 == 0) goto label_0x7ddc0c;                           // 0x007ddbe0: beqz $v0, 0x7ddc0c
    v1 = 0xff;                                                  // 0x007ddbe4: addiu $v1, $zero, 0xff
    goto label_0x7ddc0c;                                        // 0x007ddbe8: b 0x7ddc0c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007ddbec: sb $v1, 0x1019($s0)
label_0x7ddbf0:
    func_007debd0();  // 7debd0                                 // 0x007ddbf0: jal 0x7debd0
    /* nop */                                                   // 0x007ddbf4: nop 
    if (v0 == 0) goto label_0x7ddc0c;                           // 0x007ddbf8: beqz $v0, 0x7ddc0c
    v1 = 0xff;                                                  // 0x007ddbfc: addiu $v1, $zero, 0xff
    goto label_0x7ddc0c;                                        // 0x007ddc00: b 0x7ddc0c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007ddc04: sb $v1, 0x1019($s0)
label_0x7ddc08:
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007ddc08: sb $v1, 0x1019($s0)
label_0x7ddc0c:
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007ddc0c: lbu $a0, 0x1019($s0)
label_0x7ddc10:
    v1 = 0xff;                                                  // 0x007ddc10: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7ddc24;                          // 0x007ddc14: bne $a0, $v1, 0x7ddc24
    /* nop */                                                   // 0x007ddc18: nop 
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007ddc1c: sb $v1, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007ddc20: sb $zero, 0x1019($s0)
label_0x7ddc24:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007ddc24: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ddc28: lq $s0, 0($sp)
    return;                                                     // 0x007ddc2c: jr $ra
    sp = sp + 0x20;                                             // 0x007ddc30: addiu $sp, $sp, 0x20
}