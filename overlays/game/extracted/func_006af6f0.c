void func_006af6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006af6f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006af6f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006af6f8: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x006af6fc: sh $zero, 0xe($a0)
    s0 = a0;                                                    // 0x006af700: move $s0, $a0
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x006af704: sh $zero, 0xc($a0)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x006af708: lbu $v0, 8($a0)
    a0 = 1;                                                     // 0x006af70c: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x6af720;                          // 0x006af710: beq $v0, $a0, 0x6af720
    /* nop */                                                   // 0x006af714: nop 
    goto label_0x6af80c;                                        // 0x006af718: b 0x6af80c
    a0 = s0;                                                    // 0x006af71c: move $a0, $s0
label_0x6af720:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006af720: lbu $v0, 9($s0)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006af724: sltiu $at, $v0, 6
    if (at == 0) goto label_0x6af808;                           // 0x006af728: beqz $at, 0x6af808
    v1 = 0x75 << 16;                                            // 0x006af72c: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006af730: sll $v0, $v0, 2
    v1 = 0x00753de0;  // v1 + 0x3de0                            // 0x006af734: addiu $v1, $v1, 0x3de0
    v0 = v0 + v1;                                               // 0x006af738: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006af73c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006af740: jr $v0
    /* nop */                                                   // 0x006af744: nop 
label_0x6af748:
    func_00611550();  // 611550                                 // 0x006af748: jal 0x611550
    /* nop */                                                   // 0x006af74c: nop 
    goto label_0x6af808;                                        // 0x006af750: b 0x6af808
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006af754: sh $v0, 0xe($s0)
label_0x6af758:
    func_001ae5c0();  // 1ae5c0                                 // 0x006af758: jal 0x1ae5c0
    /* nop */                                                   // 0x006af75c: nop 
    v1 = v0 & 0xffff;                                           // 0x006af760: andi $v1, $v0, 0xffff
    v0 = 0xb4;                                                  // 0x006af764: addiu $v0, $zero, 0xb4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006af768: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006af76c: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x006af770: nop 
    v1 = hi;                                                    // 0x006af774: mfhi $v1
    v1 = v1 + 0x78;                                             // 0x006af778: addiu $v1, $v1, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006af77c: div $zero, $v1, $v0
    /* nop */                                                   // 0x006af780: nop 
    /* nop */                                                   // 0x006af784: nop 
    v0 = lo;                                                    // 0x006af788: mflo $v0
    goto label_0x6af808;                                        // 0x006af78c: b 0x6af808
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006af790: sh $v0, 0xe($s0)
label_0x6af794:
    func_001ae5c0();  // 1ae5c0                                 // 0x006af794: jal 0x1ae5c0
    /* nop */                                                   // 0x006af798: nop 
    v1 = v0 & 0xffff;                                           // 0x006af79c: andi $v1, $v0, 0xffff
    v0 = 0x3c;                                                  // 0x006af7a0: addiu $v0, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006af7a4: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006af7a8: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x006af7ac: nop 
    v1 = hi;                                                    // 0x006af7b0: mfhi $v1
    v1 = v1 + 0x3c;                                             // 0x006af7b4: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006af7b8: div $zero, $v1, $v0
    /* nop */                                                   // 0x006af7bc: nop 
    /* nop */                                                   // 0x006af7c0: nop 
    v0 = lo;                                                    // 0x006af7c4: mflo $v0
    goto label_0x6af808;                                        // 0x006af7c8: b 0x6af808
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006af7cc: sh $v0, 0xe($s0)
label_0x6af7d0:
    func_001ae5c0();  // 1ae5c0                                 // 0x006af7d0: jal 0x1ae5c0
    /* nop */                                                   // 0x006af7d4: nop 
    v1 = v0 & 0xffff;                                           // 0x006af7d8: andi $v1, $v0, 0xffff
    v0 = 0x78;                                                  // 0x006af7dc: addiu $v0, $zero, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006af7e0: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006af7e4: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x006af7e8: nop 
    v1 = hi;                                                    // 0x006af7ec: mfhi $v1
    v1 = v1 + 0x3c;                                             // 0x006af7f0: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006af7f4: div $zero, $v1, $v0
    /* nop */                                                   // 0x006af7f8: nop 
    /* nop */                                                   // 0x006af7fc: nop 
    v0 = lo;                                                    // 0x006af800: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006af804: sh $v0, 0xe($s0)
label_0x6af808:
    a0 = s0;                                                    // 0x006af808: move $a0, $s0
label_0x6af80c:
    func_006af690();  // 6af690                                 // 0x006af80c: jal 0x6af690
    /* nop */                                                   // 0x006af810: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006af814: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006af818: lq $s0, 0($sp)
    return;                                                     // 0x006af81c: jr $ra
    sp = sp + 0x20;                                             // 0x006af820: addiu $sp, $sp, 0x20
}