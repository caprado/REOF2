void func_0054da20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x140;                                           // 0x0054da20: addiu $sp, $sp, -0x140
    at = 0x63 << 16;                                            // 0x0054da24: lui $at, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054da28: sd $ra, 0x10($sp)
    v1 = 0xc;                                                   // 0x0054da2c: addiu $v1, $zero, 0xc
    *(vec128_t*)(sp) = s0;                                      // 0x0054da30: sq $s0, 0($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054da34: lb $a0, -0x2210($at)
    if (a0 != v1) goto label_0x54db00;                          // 0x0054da38: bne $a0, $v1, 0x54db00
    a0 = sp + 0x30;                                             // 0x0054da3c: addiu $a0, $sp, 0x30
    func_0055afd0();  // 55afd0                                 // 0x0054da40: jal 0x55afd0
    /* nop */                                                   // 0x0054da44: nop 
    a0 = 0x63 << 16;                                            // 0x0054da48: lui $a0, 0x63
    a2 = 0;                                                     // 0x0054da4c: move $a2, $zero
    a1 = 0x3a8;                                                 // 0x0054da50: addiu $a1, $zero, 0x3a8
    goto label_0x54daa0;                                        // 0x0054da54: b 0x54daa0
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x0054da58: addiu $a0, $a0, -0x2210
label_0x54da5c:
    s0 = a0 + v1;                                               // 0x0054da5c: addu $s0, $a0, $v1
    v1 = *(int8_t*)((s0) + 0x2e6c);                             // 0x0054da60: lb $v1, 0x2e6c($s0)
    if (v1 != 0) goto label_0x54da9c;                           // 0x0054da64: bnez $v1, 0x54da9c
    /* nop */                                                   // 0x0054da68: nop 
    a0 = s0 + 0x2e6c;                                           // 0x0054da6c: addiu $a0, $s0, 0x2e6c
    func_0010ac68();  // 10ac68                                 // 0x0054da70: jal 0x10ac68
    a1 = sp + 0x30;                                             // 0x0054da74: addiu $a1, $sp, 0x30
    a0 = s0 + 0x2e74;                                           // 0x0054da78: addiu $a0, $s0, 0x2e74
    func_0010ac68();  // 10ac68                                 // 0x0054da7c: jal 0x10ac68
    a1 = sp + 0x38;                                             // 0x0054da80: addiu $a1, $sp, 0x38
    a0 = s0 + 0x2e88;                                           // 0x0054da84: addiu $a0, $s0, 0x2e88
    a1 = sp + 0x4c;                                             // 0x0054da88: addiu $a1, $sp, 0x4c
    func_00107ab8();  // 107ab8                                 // 0x0054da8c: jal 0x107ab8
    a2 = 0xf0;                                                  // 0x0054da90: addiu $a2, $zero, 0xf0
    goto label_0x54daac;                                        // 0x0054da94: b 0x54daac
    /* nop */                                                   // 0x0054da98: nop 
label_0x54da9c:
    a2 = a2 + 1;                                                // 0x0054da9c: addiu $a2, $a2, 1
label_0x54daa0:
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x0054daa0: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x54da5c;                           // 0x0054daa4: bnez $v1, 0x54da5c
    v1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x0054daa8: mult $v1, $a2, $a1
label_0x54daac:
    at = 0x31 << 16;                                            // 0x0054daac: lui $at, 0x31
    v1 = 0xc << 16;                                             // 0x0054dab0: lui $v1, 0xc
    a0 = g_00313814;  // Global at 0x00313814                   // 0x0054dab4: lw $a0, 0x3814($at)
    v1 = 0x000c3048;  // v1 | 0x3048                            // 0x0054dab8: ori $v1, $v1, 0x3048
    a1 = 0;                                                     // 0x0054dabc: move $a1, $zero
    goto label_0x54daf4;                                        // 0x0054dac0: b 0x54daf4
    s0 = a0 + v1;                                               // 0x0054dac4: addu $s0, $a0, $v1
label_0x54dac8:
    v1 = *(int8_t*)((s0) + 4);                                  // 0x0054dac8: lb $v1, 4($s0)
    if (v1 != 0) goto label_0x54daec;                           // 0x0054dacc: bnez $v1, 0x54daec
    a0 = s0 + 4;                                                // 0x0054dad0: addiu $a0, $s0, 4
    func_0010ac68();  // 10ac68                                 // 0x0054dad4: jal 0x10ac68
    a1 = sp + 0x30;                                             // 0x0054dad8: addiu $a1, $sp, 0x30
    v1 = 1;                                                     // 0x0054dadc: addiu $v1, $zero, 1
    *(uint8_t*)(s0) = v1;                                       // 0x0054dae0: sb $v1, 0($s0)
    goto label_0x54db00;                                        // 0x0054dae4: b 0x54db00
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x0054dae8: sb $v1, 1($s0)
label_0x54daec:
    a1 = a1 + 1;                                                // 0x0054daec: addiu $a1, $a1, 1
    s0 = s0 + 0x820;                                            // 0x0054daf0: addiu $s0, $s0, 0x820
label_0x54daf4:
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x0054daf4: slti $v1, $a1, 4
    if (v1 != 0) goto label_0x54dac8;                           // 0x0054daf8: bnez $v1, 0x54dac8
    /* nop */                                                   // 0x0054dafc: nop 
label_0x54db00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054db00: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054db04: lq $s0, 0($sp)
    return;                                                     // 0x0054db08: jr $ra
    sp = sp + 0x140;                                            // 0x0054db0c: addiu $sp, $sp, 0x140
}