void func_0054c9f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x160;                                           // 0x0054c9f0: addiu $sp, $sp, -0x160
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054c9f4: sd $ra, 0x20($sp)
    a0 = sp + 0x40;                                             // 0x0054c9f8: addiu $a0, $sp, 0x40
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054c9fc: sq $s1, 0x10($sp)
    func_005609b0();  // 5609b0                                 // 0x0054ca00: jal 0x5609b0
    *(vec128_t*)(sp) = s0;                                      // 0x0054ca04: sq $s0, 0($sp)
    s0 = sp + 0x15c;                                            // 0x0054ca08: addiu $s0, $sp, 0x15c
    a1 = *(uint8_t*)(s0);                                       // 0x0054ca0c: lbu $a1, 0($s0)
    if (a1 == 0) goto label_0x54ca8c;                           // 0x0054ca10: beqz $a1, 0x54ca8c
    at = 0x63 << 16;                                            // 0x0054ca14: lui $at, 0x63
    a0 = 4;                                                     // 0x0054ca18: addiu $a0, $zero, 4
    v1 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054ca1c: lb $v1, -0x2210($at)
    if (v1 != a0) goto label_0x54ca84;                          // 0x0054ca20: bne $v1, $a0, 0x54ca84
    v1 = a1 & 0xff;                                             // 0x0054ca24: andi $v1, $a1, 0xff
    v1 = a1 & 0xff;                                             // 0x0054ca28: andi $v1, $a1, 0xff
    if (v1 != a0) goto label_0x54caac;                          // 0x0054ca2c: bne $v1, $a0, 0x54caac
    s1 = 0;                                                     // 0x0054ca30: move $s1, $zero
    goto label_0x54ca74;                                        // 0x0054ca34: b 0x54ca74
    v1 = (s1 < 4) ? 1 : 0;                                      // 0x0054ca38: slti $v1, $s1, 4
label_0x54ca3c:
    v1 = 0x63 << 16;                                            // 0x0054ca3c: lui $v1, 0x63
    a0 = lo = (uint64_t)s1 * a0; hi = high32;                   // 0x0054ca40: mult $a0, $s1, $a0
    v1 = 0x0062ddf0;  // v1 + -0x2210                           // 0x0054ca44: addiu $v1, $v1, -0x2210
    a0 = v1 + a0;                                               // 0x0054ca48: addu $a0, $v1, $a0
    v1 = *(int8_t*)((a0) + 0x2e6c);                             // 0x0054ca4c: lb $v1, 0x2e6c($a0)
    if (v1 == 0) goto label_0x54ca6c;                           // 0x0054ca50: beqz $v1, 0x54ca6c
    /* nop */                                                   // 0x0054ca54: nop 
    a0 = a0 + 0x2e6c;                                           // 0x0054ca58: addiu $a0, $a0, 0x2e6c
    func_0010ab20();  // 10ab20                                 // 0x0054ca5c: jal 0x10ab20
    a1 = sp + 0x40;                                             // 0x0054ca60: addiu $a1, $sp, 0x40
    if (v0 == 0) goto label_0x54ca8c;                           // 0x0054ca64: beqz $v0, 0x54ca8c
    /* nop */                                                   // 0x0054ca68: nop 
label_0x54ca6c:
    s1 = s1 + 1;                                                // 0x0054ca6c: addiu $s1, $s1, 1
    v1 = (s1 < 4) ? 1 : 0;                                      // 0x0054ca70: slti $v1, $s1, 4
label_0x54ca74:
    if (v1 != 0) goto label_0x54ca3c;                           // 0x0054ca74: bnez $v1, 0x54ca3c
    a0 = 0x3a8;                                                 // 0x0054ca78: addiu $a0, $zero, 0x3a8
    goto label_0x54cab0;                                        // 0x0054ca7c: b 0x54cab0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054ca80: ld $ra, 0x20($sp)
label_0x54ca84:
    if (v1 == a0) goto label_0x54caac;                          // 0x0054ca84: beq $v1, $a0, 0x54caac
    /* nop */                                                   // 0x0054ca88: nop 
label_0x54ca8c:
    a3 = *(uint8_t*)(s0);                                       // 0x0054ca8c: lbu $a3, 0($s0)
    a0 = sp + 0x40;                                             // 0x0054ca90: addiu $a0, $sp, 0x40
    t0 = *(uint8_t*)((sp) + 0x15d);                             // 0x0054ca94: lbu $t0, 0x15d($sp)
    a1 = sp + 0x48;                                             // 0x0054ca98: addiu $a1, $sp, 0x48
    t1 = *(uint8_t*)((sp) + 0x15e);                             // 0x0054ca9c: lbu $t1, 0x15e($sp)
    t2 = *(uint8_t*)((sp) + 0x15f);                             // 0x0054caa0: lbu $t2, 0x15f($sp)
    func_005a31f0();  // 5a31f0                                 // 0x0054caa4: jal 0x5a31f0
    a2 = sp + 0x5c;                                             // 0x0054caa8: addiu $a2, $sp, 0x5c
label_0x54caac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054caac: ld $ra, 0x20($sp)
label_0x54cab0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054cab0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054cab4: lq $s0, 0($sp)
    return;                                                     // 0x0054cab8: jr $ra
    sp = sp + 0x160;                                            // 0x0054cabc: addiu $sp, $sp, 0x160
}