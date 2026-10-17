void func_005fcb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fcb30: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x005fcb34: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fcb38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fcb3c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x005fcb40: sh $zero, 0xe($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005fcb44: lbu $v1, 8($a0)
    if (v1 == v0) goto label_0x5fcce4;                          // 0x005fcb48: beq $v1, $v0, 0x5fcce4
    s0 = a0;                                                    // 0x005fcb4c: move $s0, $a0
    a0 = 1;                                                     // 0x005fcb50: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x5fcb64;                          // 0x005fcb54: beq $v1, $a0, 0x5fcb64
    /* nop */                                                   // 0x005fcb58: nop 
    goto label_0x5fcd10;                                        // 0x005fcb5c: b 0x5fcd10
    a0 = s0;                                                    // 0x005fcb60: move $a0, $s0
label_0x5fcb64:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005fcb64: lbu $v0, 9($s0)
    at = ((unsigned)v0 < (unsigned)0xb) ? 1 : 0;                // 0x005fcb68: sltiu $at, $v0, 0xb
    if (at == 0) goto label_0x5fcd0c;                           // 0x005fcb6c: beqz $at, 0x5fcd0c
    v1 = 0x75 << 16;                                            // 0x005fcb70: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005fcb74: sll $v0, $v0, 2
    v1 = 0x00752a60;  // v1 + 0x2a60                            // 0x005fcb78: addiu $v1, $v1, 0x2a60
    v0 = v0 + v1;                                               // 0x005fcb7c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005fcb80: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005fcb84: jr $v0
    /* nop */                                                   // 0x005fcb88: nop 
label_0x5fcb8c:
    func_00611550();  // 611550                                 // 0x005fcb8c: jal 0x611550
    /* nop */                                                   // 0x005fcb90: nop 
    goto label_0x5fcd0c;                                        // 0x005fcb94: b 0x5fcd0c
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fcb98: sh $v0, 0xe($s0)
label_0x5fcb9c:
    func_001ae5c0();  // 1ae5c0                                 // 0x005fcb9c: jal 0x1ae5c0
    /* nop */                                                   // 0x005fcba0: nop 
    v1 = v0 & 0xffff;                                           // 0x005fcba4: andi $v1, $v0, 0xffff
    v0 = 0x1e0;                                                 // 0x005fcba8: addiu $v0, $zero, 0x1e0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005fcbac: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005fcbb0: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005fcbb4: nop 
    v1 = hi;                                                    // 0x005fcbb8: mfhi $v1
    v1 = v1 + 0x78;                                             // 0x005fcbbc: addiu $v1, $v1, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005fcbc0: div $zero, $v1, $v0
    /* nop */                                                   // 0x005fcbc4: nop 
    /* nop */                                                   // 0x005fcbc8: nop 
    v0 = lo;                                                    // 0x005fcbcc: mflo $v0
    goto label_0x5fcd0c;                                        // 0x005fcbd0: b 0x5fcd0c
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fcbd4: sh $v0, 0xe($s0)
label_0x5fcbd8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005fcbd8: jal 0x1ae5c0
    /* nop */                                                   // 0x005fcbdc: nop 
    v0 = v0 & 0xffff;                                           // 0x005fcbe0: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x005fcbe4: andi $v0, $v0, 1
    v0 = v0 + 2;                                                // 0x005fcbe8: addiu $v0, $v0, 2
    goto label_0x5fcd0c;                                        // 0x005fcbec: b 0x5fcd0c
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fcbf0: sh $v0, 0xe($s0)
label_0x5fcbf4:
    func_001ae5c0();  // 1ae5c0                                 // 0x005fcbf4: jal 0x1ae5c0
    /* nop */                                                   // 0x005fcbf8: nop 
    v1 = v0 & 0xffff;                                           // 0x005fcbfc: andi $v1, $v0, 0xffff
    v0 = 0xf;                                                   // 0x005fcc00: addiu $v0, $zero, 0xf
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005fcc04: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005fcc08: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005fcc0c: nop 
    v1 = hi;                                                    // 0x005fcc10: mfhi $v1
    v1 = v1 + 0xf;                                              // 0x005fcc14: addiu $v1, $v1, 0xf
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005fcc18: div $zero, $v1, $v0
    /* nop */                                                   // 0x005fcc1c: nop 
    /* nop */                                                   // 0x005fcc20: nop 
    v0 = lo;                                                    // 0x005fcc24: mflo $v0
    goto label_0x5fcd0c;                                        // 0x005fcc28: b 0x5fcd0c
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fcc2c: sh $v0, 0xe($s0)
label_0x5fcc30:
    func_001ae5c0();  // 1ae5c0                                 // 0x005fcc30: jal 0x1ae5c0
    /* nop */                                                   // 0x005fcc34: nop 
    v1 = v0 & 0xffff;                                           // 0x005fcc38: andi $v1, $v0, 0xffff
    v0 = 0x1e;                                                  // 0x005fcc3c: addiu $v0, $zero, 0x1e
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005fcc40: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005fcc44: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005fcc48: nop 
    v1 = hi;                                                    // 0x005fcc4c: mfhi $v1
    v1 = v1 + 0x1e;                                             // 0x005fcc50: addiu $v1, $v1, 0x1e
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005fcc54: div $zero, $v1, $v0
    /* nop */                                                   // 0x005fcc58: nop 
    /* nop */                                                   // 0x005fcc5c: nop 
    v0 = lo;                                                    // 0x005fcc60: mflo $v0
    goto label_0x5fcd0c;                                        // 0x005fcc64: b 0x5fcd0c
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fcc68: sh $v0, 0xe($s0)
label_0x5fcc6c:
    func_001ae5c0();  // 1ae5c0                                 // 0x005fcc6c: jal 0x1ae5c0
    /* nop */                                                   // 0x005fcc70: nop 
    v1 = v0 & 0xffff;                                           // 0x005fcc74: andi $v1, $v0, 0xffff
    v0 = 0x3c;                                                  // 0x005fcc78: addiu $v0, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005fcc7c: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005fcc80: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005fcc84: nop 
    v1 = hi;                                                    // 0x005fcc88: mfhi $v1
    v1 = v1 + 0x3c;                                             // 0x005fcc8c: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005fcc90: div $zero, $v1, $v0
    /* nop */                                                   // 0x005fcc94: nop 
    /* nop */                                                   // 0x005fcc98: nop 
    v0 = lo;                                                    // 0x005fcc9c: mflo $v0
    goto label_0x5fcd0c;                                        // 0x005fcca0: b 0x5fcd0c
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fcca4: sh $v0, 0xe($s0)
label_0x5fcca8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005fcca8: jal 0x1ae5c0
    /* nop */                                                   // 0x005fccac: nop 
    v1 = v0 & 0xffff;                                           // 0x005fccb0: andi $v1, $v0, 0xffff
    v0 = 0xb4;                                                  // 0x005fccb4: addiu $v0, $zero, 0xb4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005fccb8: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005fccbc: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005fccc0: nop 
    v1 = hi;                                                    // 0x005fccc4: mfhi $v1
    v1 = v1 + 0x78;                                             // 0x005fccc8: addiu $v1, $v1, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005fcccc: div $zero, $v1, $v0
    /* nop */                                                   // 0x005fccd0: nop 
    /* nop */                                                   // 0x005fccd4: nop 
    v0 = lo;                                                    // 0x005fccd8: mflo $v0
    goto label_0x5fcd0c;                                        // 0x005fccdc: b 0x5fcd0c
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fcce0: sh $v0, 0xe($s0)
label_0x5fcce4:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005fcce4: lbu $v1, 9($s0)
    v0 = 3;                                                     // 0x005fcce8: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5fccfc;                          // 0x005fccec: beq $v1, $v0, 0x5fccfc
    v0 = 7;                                                     // 0x005fccf0: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x5fcd0c;                          // 0x005fccf4: bne $v1, $v0, 0x5fcd0c
    /* nop */                                                   // 0x005fccf8: nop 
label_0x5fccfc:
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x005fccfc: lbu $a1, 0xc47($s0)
    func_00611330();  // 611330                                 // 0x005fcd00: jal 0x611330
    a0 = s0;                                                    // 0x005fcd04: move $a0, $s0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fcd08: sh $v0, 0xe($s0)
label_0x5fcd0c:
    a0 = s0;                                                    // 0x005fcd0c: move $a0, $s0
label_0x5fcd10:
    func_005fc9a0();  // 5fc9a0                                 // 0x005fcd10: jal 0x5fc9a0
    /* nop */                                                   // 0x005fcd14: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fcd18: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005fcd1c: lq $s0, 0($sp)
    return;                                                     // 0x005fcd20: jr $ra
    sp = sp + 0x20;                                             // 0x005fcd24: addiu $sp, $sp, 0x20
}