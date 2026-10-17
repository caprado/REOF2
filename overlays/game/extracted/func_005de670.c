void func_005de670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005de670: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005de674: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005de678: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x005de67c: lbu $a1, 8($a0)
    s0 = a0;                                                    // 0x005de680: move $s0, $a0
    a0 = 1;                                                     // 0x005de684: addiu $a0, $zero, 1
    if (a1 != a0) goto label_0x5de6b8;                          // 0x005de688: bne $a1, $a0, 0x5de6b8
    v1 = 3;                                                     // 0x005de68c: addiu $v1, $zero, 3
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005de690: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x5de6b4;                           // 0x005de694: bnez $v1, 0x5de6b4
    /* nop */                                                   // 0x005de698: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x005de69c: jal 0x1ae5c0
    /* nop */                                                   // 0x005de6a0: nop 
    v1 = v0 & 0xffff;                                           // 0x005de6a4: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005de6a8: andi $v1, $v1, 1
    goto label_0x5de6f0;                                        // 0x005de6ac: b 0x5de6f0
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005de6b0: sb $v1, 0xb($s0)
label_0x5de6b4:
    v1 = 3;                                                     // 0x005de6b4: addiu $v1, $zero, 3
label_0x5de6b8:
    if (a1 != v1) goto label_0x5de6f0;                          // 0x005de6b8: bne $a1, $v1, 0x5de6f0
    /* nop */                                                   // 0x005de6bc: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005de6c0: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x5de6f0;                           // 0x005de6c4: bnez $v1, 0x5de6f0
    a0 = 1;                                                     // 0x005de6c8: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005de6cc: jal 0x1ae5c0
    /* nop */                                                   // 0x005de6d0: nop 
    a0 = v0 & 0xffff;                                           // 0x005de6d4: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x005de6d8: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005de6dc: div $zero, $a0, $v1
    /* nop */                                                   // 0x005de6e0: nop 
    /* nop */                                                   // 0x005de6e4: nop 
    v1 = hi;                                                    // 0x005de6e8: mfhi $v1
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005de6ec: sb $v1, 0xb($s0)
label_0x5de6f0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005de6f0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005de6f4: lq $s0, 0($sp)
    return;                                                     // 0x005de6f8: jr $ra
    sp = sp + 0x20;                                             // 0x005de6fc: addiu $sp, $sp, 0x20
}