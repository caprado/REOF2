void func_005fc9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fc9a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fc9a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fc9a8: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x005fc9ac: lbu $a1, 8($a0)
    s0 = a0;                                                    // 0x005fc9b0: move $s0, $a0
    a0 = 1;                                                     // 0x005fc9b4: addiu $a0, $zero, 1
    if (a1 != a0) goto label_0x5fca3c;                          // 0x005fc9b8: bne $a1, $a0, 0x5fca3c
    v1 = 2;                                                     // 0x005fc9bc: addiu $v1, $zero, 2
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x005fc9c0: lbu $a1, 9($s0)
    v1 = 9;                                                     // 0x005fc9c4: addiu $v1, $zero, 9
    if (a1 == v1) goto label_0x5fca20;                          // 0x005fc9c8: beq $a1, $v1, 0x5fca20
    v1 = 7;                                                     // 0x005fc9cc: addiu $v1, $zero, 7
    if (a1 == v1) goto label_0x5fca04;                          // 0x005fc9d0: beq $a1, $v1, 0x5fca04
    /* nop */                                                   // 0x005fc9d4: nop 
    v1 = 3;                                                     // 0x005fc9d8: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5fc9ec;                          // 0x005fc9dc: beq $a1, $v1, 0x5fc9ec
    /* nop */                                                   // 0x005fc9e0: nop 
    goto label_0x5fcb18;                                        // 0x005fc9e4: b 0x5fcb18
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fc9e8: ld $ra, 0x10($sp)
label_0x5fc9ec:
    func_001ae5c0();  // 1ae5c0                                 // 0x005fc9ec: jal 0x1ae5c0
    /* nop */                                                   // 0x005fc9f0: nop 
    v1 = v0 & 0xffff;                                           // 0x005fc9f4: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005fc9f8: andi $v1, $v1, 1
    goto label_0x5fcb14;                                        // 0x005fc9fc: b 0x5fcb14
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005fca00: sb $v1, 0xb($s0)
label_0x5fca04:
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005fca04: lh $v1, 0xbf4($s0)
    if (v1 >= 0) goto label_0x5fca18;                           // 0x005fca08: bgez $v1, 0x5fca18
    /* nop */                                                   // 0x005fca0c: nop 
    goto label_0x5fcb14;                                        // 0x005fca10: b 0x5fcb14
    *(uint8_t*)((s0) + 0xb) = a0;                               // 0x005fca14: sb $a0, 0xb($s0)
label_0x5fca18:
    goto label_0x5fcb14;                                        // 0x005fca18: b 0x5fcb14
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005fca1c: sb $zero, 0xb($s0)
label_0x5fca20:
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005fca20: lh $v1, 0xbf4($s0)
    if (v1 >= 0) goto label_0x5fca34;                           // 0x005fca24: bgez $v1, 0x5fca34
    /* nop */                                                   // 0x005fca28: nop 
    goto label_0x5fcb14;                                        // 0x005fca2c: b 0x5fcb14
    *(uint8_t*)((s0) + 0xb) = a0;                               // 0x005fca30: sb $a0, 0xb($s0)
label_0x5fca34:
    goto label_0x5fcb14;                                        // 0x005fca34: b 0x5fcb14
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005fca38: sb $zero, 0xb($s0)
label_0x5fca3c:
    if (a1 != v1) goto label_0x5fca68;                          // 0x005fca3c: bne $a1, $v1, 0x5fca68
    /* nop */                                                   // 0x005fca40: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005fca44: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x5fca6c;                           // 0x005fca48: bnez $v1, 0x5fca6c
    v1 = 3;                                                     // 0x005fca4c: addiu $v1, $zero, 3
    func_001ae5c0();  // 1ae5c0                                 // 0x005fca50: jal 0x1ae5c0
    /* nop */                                                   // 0x005fca54: nop 
    v1 = v0 & 0xffff;                                           // 0x005fca58: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005fca5c: andi $v1, $v1, 1
    goto label_0x5fcb14;                                        // 0x005fca60: b 0x5fcb14
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005fca64: sb $v1, 0xb($s0)
label_0x5fca68:
    v1 = 3;                                                     // 0x005fca68: addiu $v1, $zero, 3
label_0x5fca6c:
    if (a1 != v1) goto label_0x5fcae0;                          // 0x005fca6c: bne $a1, $v1, 0x5fcae0
    v1 = 4;                                                     // 0x005fca70: addiu $v1, $zero, 4
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005fca74: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x5fcadc;                           // 0x005fca78: bnez $v1, 0x5fcadc
    /* nop */                                                   // 0x005fca7c: nop 
    a0 = *(int16_t*)((s0) + 0x520);                             // 0x005fca80: lh $a0, 0x520($s0)
    v1 = a0 + -4;                                               // 0x005fca84: addiu $v1, $a0, -4
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x005fca88: sltiu $at, $v1, 2
    if (at != 0) goto label_0x5fcabc;                           // 0x005fca8c: bnez $at, 0x5fcabc
    v1 = 2;                                                     // 0x005fca90: addiu $v1, $zero, 2
    v1 = a0 + -0x1a;                                            // 0x005fca94: addiu $v1, $a0, -0x1a
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x005fca98: sltiu $at, $v1, 2
    if (at != 0) goto label_0x5fcab8;                           // 0x005fca9c: bnez $at, 0x5fcab8
    v1 = 0x1d;                                                  // 0x005fcaa0: addiu $v1, $zero, 0x1d
    if (a0 == v1) goto label_0x5fcab8;                          // 0x005fcaa4: beq $a0, $v1, 0x5fcab8
    /* nop */                                                   // 0x005fcaa8: nop 
    v1 = 0x1e;                                                  // 0x005fcaac: addiu $v1, $zero, 0x1e
    if (a0 != v1) goto label_0x5fcac4;                          // 0x005fcab0: bne $a0, $v1, 0x5fcac4
    /* nop */                                                   // 0x005fcab4: nop 
label_0x5fcab8:
    v1 = 2;                                                     // 0x005fcab8: addiu $v1, $zero, 2
label_0x5fcabc:
    goto label_0x5fcb14;                                        // 0x005fcabc: b 0x5fcb14
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005fcac0: sb $v1, 0xb($s0)
label_0x5fcac4:
    func_001ae5c0();  // 1ae5c0                                 // 0x005fcac4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005fcac8: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005fcacc: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005fcad0: andi $v1, $v1, 1
    goto label_0x5fcb14;                                        // 0x005fcad4: b 0x5fcb14
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005fcad8: sb $v1, 0xb($s0)
label_0x5fcadc:
    v1 = 4;                                                     // 0x005fcadc: addiu $v1, $zero, 4
label_0x5fcae0:
    if (a1 != v1) goto label_0x5fcb14;                          // 0x005fcae0: bne $a1, $v1, 0x5fcb14
    /* nop */                                                   // 0x005fcae4: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005fcae8: lbu $a0, 9($s0)
    v1 = 3;                                                     // 0x005fcaec: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5fcb00;                          // 0x005fcaf0: beq $a0, $v1, 0x5fcb00
    v1 = 7;                                                     // 0x005fcaf4: addiu $v1, $zero, 7
    if (a0 != v1) goto label_0x5fcb14;                          // 0x005fcaf8: bne $a0, $v1, 0x5fcb14
    /* nop */                                                   // 0x005fcafc: nop 
label_0x5fcb00:
    func_001ae5c0();  // 1ae5c0                                 // 0x005fcb00: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005fcb04: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005fcb08: andi $v1, $v0, 0xffff
    v1 = v1 & 7;                                                // 0x005fcb0c: andi $v1, $v1, 7
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005fcb10: sb $v1, 0xb($s0)
label_0x5fcb14:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fcb14: ld $ra, 0x10($sp)
label_0x5fcb18:
    s0 = *(vec128_t*)(sp);                                      // 0x005fcb18: lq $s0, 0($sp)
    return;                                                     // 0x005fcb1c: jr $ra
    sp = sp + 0x20;                                             // 0x005fcb20: addiu $sp, $sp, 0x20
}