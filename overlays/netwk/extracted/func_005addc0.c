void func_005addc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005addc0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005addc4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005addc8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005addcc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005addd0: move $s1, $a0
    g_0024b48c = 0;  // Global at 0x0024b48c (gp-0x5c64)        // 0x005addd4: sh $zero, -0x5c64($gp)
    s0 = 0;                                                     // 0x005addd8: move $s0, $zero
    goto label_0x5ade14;                                        // 0x005adddc: b 0x5ade14
    *(uint8_t*)((a0) + 0x900) = 0;                              // 0x005adde0: sb $zero, 0x900($a0)
label_0x5adde4:
    a1 = s1 + 0x1c24;                                           // 0x005adde4: addiu $a1, $s1, 0x1c24
    v0 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x005adde8: mult $v0, $s0, $v0
    v0 = s1 + v0;                                               // 0x005addec: addu $v0, $s1, $v0
    func_0010ab20();  // 10ab20                                 // 0x005addf0: jal 0x10ab20
    a0 = v0 + 0x2e6c;                                           // 0x005addf4: addiu $a0, $v0, 0x2e6c
    if (v0 != 0) goto label_0x5ade10;                           // 0x005addf8: bnez $v0, 0x5ade10
    /* nop */                                                   // 0x005addfc: nop 
    *(uint8_t*)((s1) + 0x900) = s0;                             // 0x005ade00: sb $s0, 0x900($s1)
    *(uint8_t*)((s1) + 0x49a) = s0;                             // 0x005ade04: sb $s0, 0x49a($s1)
    goto label_0x5ade20;                                        // 0x005ade08: b 0x5ade20
    *(uint8_t*)((s1) + 0x15) = s0;                              // 0x005ade0c: sb $s0, 0x15($s1)
label_0x5ade10:
    s0 = s0 + 1;                                                // 0x005ade10: addiu $s0, $s0, 1
label_0x5ade14:
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x005ade14: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x5adde4;                           // 0x005ade18: bnez $v0, 0x5adde4
    v0 = 0x3a8;                                                 // 0x005ade1c: addiu $v0, $zero, 0x3a8
label_0x5ade20:
    v1 = *(int8_t*)((s1) + 0x900);                              // 0x005ade20: lb $v1, 0x900($s1)
    v0 = 0xc << 16;                                             // 0x005ade24: lui $v0, 0xc
    at = 0x31 << 16;                                            // 0x005ade28: lui $at, 0x31
    v0 = 0x000c3048;  // v0 | 0x3048                            // 0x005ade2c: ori $v0, $v0, 0x3048
    a1 = 0;                                                     // 0x005ade30: move $a1, $zero
    a2 = 0x820;                                                 // 0x005ade34: addiu $a2, $zero, 0x820
    *(uint8_t*)((s1) + 0x44c) = v1;                             // 0x005ade38: sb $v1, 0x44c($s1)
    a0 = g_00313814;  // Global at 0x00313814                   // 0x005ade3c: lw $a0, 0x3814($at)
    v1 = *(int8_t*)((s1) + 0x900);                              // 0x005ade40: lb $v1, 0x900($s1)
    s0 = a0 + v0;                                               // 0x005ade44: addu $s0, $a0, $v0
    v0 = v1 << 6;                                               // 0x005ade48: sll $v0, $v1, 6
    v0 = v0 + v1;                                               // 0x005ade4c: addu $v0, $v0, $v1
    v0 = v0 << 5;                                               // 0x005ade50: sll $v0, $v0, 5
    s0 = s0 + v0;                                               // 0x005ade54: addu $s0, $s0, $v0
    func_00107c70();  // 107c70                                 // 0x005ade58: jal 0x107c70
    a0 = s0;                                                    // 0x005ade5c: move $a0, $s0
    v1 = *(int8_t*)((s1) + 0x900);                              // 0x005ade60: lb $v1, 0x900($s1)
    v0 = 0x3a8;                                                 // 0x005ade64: addiu $v0, $zero, 0x3a8
    a0 = s0 + 4;                                                // 0x005ade68: addiu $a0, $s0, 4
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005ade6c: mult $v0, $v1, $v0
    v0 = s1 + v0;                                               // 0x005ade70: addu $v0, $s1, $v0
    func_0010ac68();  // 10ac68                                 // 0x005ade74: jal 0x10ac68
    a1 = v0 + 0x2e6c;                                           // 0x005ade78: addiu $a1, $v0, 0x2e6c
    func_007d4f70();  // 7d4f70                                 // 0x005ade7c: jal 0x7d4f70
    a0 = s0 + 0x20;                                             // 0x005ade80: addiu $a0, $s0, 0x20
    a0 = 4;                                                     // 0x005ade84: addiu $a0, $zero, 4
    v0 = 0xc << 16;                                             // 0x005ade88: lui $v0, 0xc
    *(uint8_t*)(s0) = a0;                                       // 0x005ade8c: sb $a0, 0($s0)
    v1 = 1;                                                     // 0x005ade90: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x005ade94: sb $a0, 1($s0)
    at = 0x31 << 16;                                            // 0x005ade98: lui $at, 0x31
    *(uint8_t*)((s0) + 3) = v1;                                 // 0x005ade9c: sb $v1, 3($s0)
    v0 = 0x000c50c8;  // v0 | 0x50c8                            // 0x005adea0: ori $v0, $v0, 0x50c8
    v1 = *(int8_t*)((s1) + 0xe);                                // 0x005adea4: lb $v1, 0xe($s1)
    a1 = s0;                                                    // 0x005adea8: move $a1, $s0
    a2 = 0x820;                                                 // 0x005adeac: addiu $a2, $zero, 0x820
    v1 = v1 + 1;                                                // 0x005adeb0: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xe) = v1;                               // 0x005adeb4: sb $v1, 0xe($s1)
    v1 = g_00313814;  // Global at 0x00313814                   // 0x005adeb8: lw $v1, 0x3814($at)
    func_00107ab8();  // 107ab8                                 // 0x005adebc: jal 0x107ab8
    a0 = v1 + v0;                                               // 0x005adec0: addu $a0, $v1, $v0
    v1 = *(int8_t*)((s1) + 0x900);                              // 0x005adec4: lb $v1, 0x900($s1)
    at = 0x31 << 16;                                            // 0x005adec8: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005adecc: lui $v0, 0xc
    a1 = g_00313814;  // Global at 0x00313814                   // 0x005aded0: lw $a1, 0x3814($at)
    a0 = 0x000c9180;  // v0 | 0x9180                            // 0x005aded4: ori $a0, $v0, 0x9180
    a2 = 0xd0;                                                  // 0x005aded8: addiu $a2, $zero, 0xd0
    v0 = 0x3a8;                                                 // 0x005adedc: addiu $v0, $zero, 0x3a8
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005adee0: mult $v0, $v1, $v0
    a0 = a1 + a0;                                               // 0x005adee4: addu $a0, $a1, $a0
    v0 = s1 + v0;                                               // 0x005adee8: addu $v0, $s1, $v0
    func_00107ab8();  // 107ab8                                 // 0x005adeec: jal 0x107ab8
    a1 = v0 + 0x2e88;                                           // 0x005adef0: addiu $a1, $v0, 0x2e88
    v0 = *(int8_t*)((s1) + 0x900);                              // 0x005adef4: lb $v0, 0x900($s1)
    a2 = 0x3a8;                                                 // 0x005adef8: addiu $a2, $zero, 0x3a8
    a0 = s1 + 0x3a8c;                                           // 0x005adefc: addiu $a0, $s1, 0x3a8c
    v0 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x005adf00: mult $v0, $v0, $a2
    v0 = s1 + v0;                                               // 0x005adf04: addu $v0, $s1, $v0
    func_00107ab8();  // 107ab8                                 // 0x005adf08: jal 0x107ab8
    a1 = v0 + 0x2bec;                                           // 0x005adf0c: addiu $a1, $v0, 0x2bec
    a0 = 0;                                                     // 0x005adf10: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x005adf14: jal 0x5460b0
    a1 = 1;                                                     // 0x005adf18: addiu $a1, $zero, 1
    func_005aff70();  // 5aff70                                 // 0x005adf1c: jal 0x5aff70
    a0 = s1;                                                    // 0x005adf20: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005adf24: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005adf28: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005adf2c: lq $s0, 0($sp)
    return;                                                     // 0x005adf30: jr $ra
    sp = sp + 0x30;                                             // 0x005adf34: addiu $sp, $sp, 0x30
}