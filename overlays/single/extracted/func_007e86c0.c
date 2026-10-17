void func_007e86c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x007e86c0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x007e86c4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007e86c8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e86cc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e86d0: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007e86d4: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e86d8: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x007e86dc: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e86e0: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x007e86e4: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e86e8: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x007e86ec: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x007e86f0: sq $s0, 0($sp)
    s1 = -1;                                                    // 0x007e86f4: addiu $s1, $zero, -1
    goto label_0x7e874c;                                        // 0x007e86f8: b 0x7e874c
    s0 = 0xff;                                                  // 0x007e86fc: daddiu $s0, $zero, 0xff
label_0x7e8700:
    a0 = *(uint8_t*)(s6);                                       // 0x007e8700: lbu $a0, 0($s6)
    if (a0 == 0) goto label_0x7e8748;                           // 0x007e8704: beqz $a0, 0x7e8748
    a1 = 0x218;                                                 // 0x007e8708: addiu $a1, $zero, 0x218
    func_00588d30();  // 588d30                                 // 0x007e870c: jal 0x588d30
    /* nop */                                                   // 0x007e8710: nop 
    if (v0 == 0) goto label_0x7e8748;                           // 0x007e8714: beqz $v0, 0x7e8748
    /* nop */                                                   // 0x007e8718: nop 
    a1 = *(uint8_t*)(s6);                                       // 0x007e871c: lbu $a1, 0($s6)
    func_007e7be0();  // 7e7be0                                 // 0x007e8720: jal 0x7e7be0
    a0 = s5;                                                    // 0x007e8724: move $a0, $s5
    v1 = v0 & 0xff;                                             // 0x007e8728: andi $v1, $v0, 0xff
    v0 = s0 & 0xff;                                             // 0x007e872c: andi $v0, $s0, 0xff
    at = (v1 < v0) ? 1 : 0;                                     // 0x007e8730: slt $at, $v1, $v0
    if (at == 0) goto label_0x7e8748;                           // 0x007e8734: beqz $at, 0x7e8748
    /* nop */                                                   // 0x007e8738: nop 
    s1 = (int64_t)s2 << 0x38;                                   // 0x007e873c: dsll32 $s1, $s2, 0x18
    s0 = v1;                                                    // 0x007e8740: move $s0, $v1
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007e8744: dsra32 $s1, $s1, 0x18
label_0x7e8748:
    s2 = s2 + 1;                                                // 0x007e8748: addiu $s2, $s2, 1
label_0x7e874c:
    v0 = (s2 < s3) ? 1 : 0;                                     // 0x007e874c: slt $v0, $s2, $s3
    if (v0 != 0) goto label_0x7e8700;                           // 0x007e8750: bnez $v0, 0x7e8700
    s6 = s4 + s2;                                               // 0x007e8754: addu $s6, $s4, $s2
    v0 = s1;                                                    // 0x007e8758: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007e875c: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007e8760: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e8764: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e8768: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e876c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e8770: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e8774: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e8778: lq $s0, 0($sp)
    return;                                                     // 0x007e877c: jr $ra
    sp = sp + 0x80;                                             // 0x007e8780: addiu $sp, $sp, 0x80
}