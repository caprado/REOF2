void func_0058d640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058d640: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058d644: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058d648: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x0058d64c: sh $zero, 0xe($a0)
    s0 = a0;                                                    // 0x0058d650: move $s0, $a0
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x0058d654: sh $zero, 0xc($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0058d658: lbu $v1, 8($a0)
    a0 = 1;                                                     // 0x0058d65c: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x58d794;                          // 0x0058d660: bne $v1, $a0, 0x58d794
    /* nop */                                                   // 0x0058d664: nop 
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x0058d668: lbu $a1, 9($s0)
    v1 = 3;                                                     // 0x0058d66c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x58d714;                          // 0x0058d670: beq $a1, $v1, 0x58d714
    v1 = 2;                                                     // 0x0058d674: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x58d6d8;                          // 0x0058d678: beq $a1, $v1, 0x58d6d8
    /* nop */                                                   // 0x0058d67c: nop 
    v1 = 4;                                                     // 0x0058d680: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x58d69c;                          // 0x0058d684: beq $a1, $v1, 0x58d69c
    /* nop */                                                   // 0x0058d688: nop 
    if (a1 == a0) goto label_0x58d69c;                          // 0x0058d68c: beq $a1, $a0, 0x58d69c
    /* nop */                                                   // 0x0058d690: nop 
    goto label_0x58d798;                                        // 0x0058d694: b 0x58d798
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058d698: ld $ra, 0x10($sp)
label_0x58d69c:
    func_001ae5c0();  // 1ae5c0                                 // 0x0058d69c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0058d6a0: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x0058d6a4: andi $a0, $v0, 0xffff
    v1 = 0x12c;                                                 // 0x0058d6a8: addiu $v1, $zero, 0x12c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0058d6ac: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058d6b0: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x0058d6b4: nop 
    a0 = hi;                                                    // 0x0058d6b8: mfhi $a0
    a0 = a0 + 0x12c;                                            // 0x0058d6bc: addiu $a0, $a0, 0x12c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0058d6c0: div $zero, $a0, $v1
    /* nop */                                                   // 0x0058d6c4: nop 
    /* nop */                                                   // 0x0058d6c8: nop 
    v1 = lo;                                                    // 0x0058d6cc: mflo $v1
    goto label_0x58d794;                                        // 0x0058d6d0: b 0x58d794
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0058d6d4: sh $v1, 0xe($s0)
label_0x58d6d8:
    func_001ae5c0();  // 1ae5c0                                 // 0x0058d6d8: jal 0x1ae5c0
    /* nop */                                                   // 0x0058d6dc: nop 
    a0 = v0 & 0xffff;                                           // 0x0058d6e0: andi $a0, $v0, 0xffff
    v1 = 0x3c;                                                  // 0x0058d6e4: addiu $v1, $zero, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0058d6e8: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058d6ec: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x0058d6f0: nop 
    a0 = hi;                                                    // 0x0058d6f4: mfhi $a0
    a0 = a0 + 0x3c;                                             // 0x0058d6f8: addiu $a0, $a0, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0058d6fc: div $zero, $a0, $v1
    /* nop */                                                   // 0x0058d700: nop 
    /* nop */                                                   // 0x0058d704: nop 
    v1 = lo;                                                    // 0x0058d708: mflo $v1
    goto label_0x58d794;                                        // 0x0058d70c: b 0x58d794
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0058d710: sh $v1, 0xe($s0)
label_0x58d714:
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0058d714: lbu $v0, 0xbbb($s0)
    if (v0 == 0) goto label_0x58d75c;                           // 0x0058d718: beqz $v0, 0x58d75c
    /* nop */                                                   // 0x0058d71c: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x0058d720: jal 0x1ae5c0
    /* nop */                                                   // 0x0058d724: nop 
    a0 = v0 & 0xffff;                                           // 0x0058d728: andi $a0, $v0, 0xffff
    v1 = 0x1e0;                                                 // 0x0058d72c: addiu $v1, $zero, 0x1e0
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0058d730: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058d734: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x0058d738: nop 
    a0 = hi;                                                    // 0x0058d73c: mfhi $a0
    a0 = a0 + 0x12c;                                            // 0x0058d740: addiu $a0, $a0, 0x12c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0058d744: div $zero, $a0, $v1
    /* nop */                                                   // 0x0058d748: nop 
    /* nop */                                                   // 0x0058d74c: nop 
    v1 = lo;                                                    // 0x0058d750: mflo $v1
    goto label_0x58d794;                                        // 0x0058d754: b 0x58d794
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0058d758: sh $v1, 0xe($s0)
label_0x58d75c:
    func_001ae5c0();  // 1ae5c0                                 // 0x0058d75c: jal 0x1ae5c0
    /* nop */                                                   // 0x0058d760: nop 
    a0 = v0 & 0xffff;                                           // 0x0058d764: andi $a0, $v0, 0xffff
    v1 = 0x78;                                                  // 0x0058d768: addiu $v1, $zero, 0x78
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0058d76c: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058d770: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x0058d774: nop 
    a0 = hi;                                                    // 0x0058d778: mfhi $a0
    a0 = a0 + 0x3c;                                             // 0x0058d77c: addiu $a0, $a0, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0058d780: div $zero, $a0, $v1
    /* nop */                                                   // 0x0058d784: nop 
    /* nop */                                                   // 0x0058d788: nop 
    v1 = lo;                                                    // 0x0058d78c: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0058d790: sh $v1, 0xe($s0)
label_0x58d794:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058d794: ld $ra, 0x10($sp)
label_0x58d798:
    s0 = *(vec128_t*)(sp);                                      // 0x0058d798: lq $s0, 0($sp)
    return;                                                     // 0x0058d79c: jr $ra
    sp = sp + 0x20;                                             // 0x0058d7a0: addiu $sp, $sp, 0x20
}