void func_0054db10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x170;                                           // 0x0054db10: addiu $sp, $sp, -0x170
    at = 0x63 << 16;                                            // 0x0054db14: lui $at, 0x63
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0054db18: sd $ra, 0x40($sp)
    v1 = 0xc;                                                   // 0x0054db1c: addiu $v1, $zero, 0xc
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054db20: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054db24: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054db28: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054db2c: sq $s0, 0($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054db30: lb $a0, -0x2210($at)
    if (a0 != v1) goto label_0x54dcfc;                          // 0x0054db34: bne $a0, $v1, 0x54dcfc
    a0 = sp + 0x60;                                             // 0x0054db38: addiu $a0, $sp, 0x60
    func_0055afd0();  // 55afd0                                 // 0x0054db3c: jal 0x55afd0
    /* nop */                                                   // 0x0054db40: nop 
    goto label_0x54dba8;                                        // 0x0054db44: b 0x54dba8
    s1 = 0;                                                     // 0x0054db48: move $s1, $zero
label_0x54db4c:
    v0 = 0x63 << 16;                                            // 0x0054db4c: lui $v0, 0x63
    v1 = lo = (uint64_t)s1 * v1; hi = high32;                   // 0x0054db50: mult $v1, $s1, $v1
    v0 = 0x0062ddf0;  // v0 + -0x2210                           // 0x0054db54: addiu $v0, $v0, -0x2210
    a1 = sp + 0x60;                                             // 0x0054db58: addiu $a1, $sp, 0x60
    s0 = v0 + v1;                                               // 0x0054db5c: addu $s0, $v0, $v1
    func_0010ab20();  // 10ab20                                 // 0x0054db60: jal 0x10ab20
    a0 = s0 + 0x2e6c;                                           // 0x0054db64: addiu $a0, $s0, 0x2e6c
    if (v0 != 0) goto label_0x54dba4;                           // 0x0054db68: bnez $v0, 0x54dba4
    a0 = s0 + 0x2e6c;                                           // 0x0054db6c: addiu $a0, $s0, 0x2e6c
    a1 = 0;                                                     // 0x0054db70: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054db74: jal 0x107c70
    a2 = 8;                                                     // 0x0054db78: addiu $a2, $zero, 8
    a0 = s0 + 0x2e74;                                           // 0x0054db7c: addiu $a0, $s0, 0x2e74
    a1 = 0;                                                     // 0x0054db80: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054db84: jal 0x107c70
    a2 = 0x10;                                                  // 0x0054db88: addiu $a2, $zero, 0x10
    a0 = s0 + 0x2e88;                                           // 0x0054db8c: addiu $a0, $s0, 0x2e88
    a1 = 0;                                                     // 0x0054db90: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054db94: jal 0x107c70
    a2 = 0xf0;                                                  // 0x0054db98: addiu $a2, $zero, 0xf0
    goto label_0x54dbb8;                                        // 0x0054db9c: b 0x54dbb8
    s0 = s1 + 1;                                                // 0x0054dba0: addiu $s0, $s1, 1
label_0x54dba4:
    s1 = s1 + 1;                                                // 0x0054dba4: addiu $s1, $s1, 1
label_0x54dba8:
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x0054dba8: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x54db4c;                           // 0x0054dbac: bnez $v0, 0x54db4c
    v1 = 0x3a8;                                                 // 0x0054dbb0: addiu $v1, $zero, 0x3a8
    s0 = s1 + 1;                                                // 0x0054dbb4: addiu $s0, $s1, 1
label_0x54dbb8:
    goto label_0x54dc0c;                                        // 0x0054dbb8: b 0x54dc0c
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x0054dbbc: slti $v0, $s1, 4
label_0x54dbc0:
    v1 = 0x63 << 16;                                            // 0x0054dbc0: lui $v1, 0x63
    a1 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x0054dbc4: mult $a1, $s0, $v0
    v1 = 0x0062ddf0;  // v1 + -0x2210                           // 0x0054dbc8: addiu $v1, $v1, -0x2210
    v0 = lo1 = (uint64_t)s1 * v0; hi1 = high32;                 // 0x0054dbcc: mult1 $v0, $s1, $v0
    s3 = v1 + a1;                                               // 0x0054dbd0: addu $s3, $v1, $a1
    s2 = v1 + v0;                                               // 0x0054dbd4: addu $s2, $v1, $v0
    a1 = s3 + 0x2e6c;                                           // 0x0054dbd8: addiu $a1, $s3, 0x2e6c
    func_0010ac68();  // 10ac68                                 // 0x0054dbdc: jal 0x10ac68
    a0 = s2 + 0x2e6c;                                           // 0x0054dbe0: addiu $a0, $s2, 0x2e6c
    a0 = s2 + 0x2e74;                                           // 0x0054dbe4: addiu $a0, $s2, 0x2e74
    func_0010ac68();  // 10ac68                                 // 0x0054dbe8: jal 0x10ac68
    a1 = s3 + 0x2e74;                                           // 0x0054dbec: addiu $a1, $s3, 0x2e74
    a0 = s2 + 0x2e88;                                           // 0x0054dbf0: addiu $a0, $s2, 0x2e88
    a1 = s3 + 0x2e88;                                           // 0x0054dbf4: addiu $a1, $s3, 0x2e88
    func_00107ab8();  // 107ab8                                 // 0x0054dbf8: jal 0x107ab8
    a2 = 0xf0;                                                  // 0x0054dbfc: addiu $a2, $zero, 0xf0
    s1 = s1 + 1;                                                // 0x0054dc00: addiu $s1, $s1, 1
    s0 = s0 + 1;                                                // 0x0054dc04: addiu $s0, $s0, 1
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x0054dc08: slti $v0, $s1, 4
label_0x54dc0c:
    if (v0 != 0) goto label_0x54dbc0;                           // 0x0054dc0c: bnez $v0, 0x54dbc0
    v0 = 0x3a8;                                                 // 0x0054dc10: addiu $v0, $zero, 0x3a8
    a0 = 0x63 << 16;                                            // 0x0054dc14: lui $a0, 0x63
    a1 = 0;                                                     // 0x0054dc18: move $a1, $zero
    a0 = 0x00631754;  // a0 + 0x1754                            // 0x0054dc1c: addiu $a0, $a0, 0x1754
    func_00107c70();  // 107c70                                 // 0x0054dc20: jal 0x107c70
    a2 = 8;                                                     // 0x0054dc24: addiu $a2, $zero, 8
    a0 = 0x63 << 16;                                            // 0x0054dc28: lui $a0, 0x63
    a1 = 0;                                                     // 0x0054dc2c: move $a1, $zero
    a0 = 0x0063175c;  // a0 + 0x175c                            // 0x0054dc30: addiu $a0, $a0, 0x175c
    func_00107c70();  // 107c70                                 // 0x0054dc34: jal 0x107c70
    a2 = 0x10;                                                  // 0x0054dc38: addiu $a2, $zero, 0x10
    a0 = 0x63 << 16;                                            // 0x0054dc3c: lui $a0, 0x63
    a1 = 0;                                                     // 0x0054dc40: move $a1, $zero
    a0 = 0x00631770;  // a0 + 0x1770                            // 0x0054dc44: addiu $a0, $a0, 0x1770
    func_00107c70();  // 107c70                                 // 0x0054dc48: jal 0x107c70
    a2 = 0xf0;                                                  // 0x0054dc4c: addiu $a2, $zero, 0xf0
    at = 0x31 << 16;                                            // 0x0054dc50: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x0054dc54: lui $v0, 0xc
    v1 = g_00313814;  // Global at 0x00313814                   // 0x0054dc58: lw $v1, 0x3814($at)
    v0 = 0x000c3048;  // v0 | 0x3048                            // 0x0054dc5c: ori $v0, $v0, 0x3048
    s1 = 0;                                                     // 0x0054dc60: move $s1, $zero
    goto label_0x54dc98;                                        // 0x0054dc64: b 0x54dc98
    s3 = v1 + v0;                                               // 0x0054dc68: addu $s3, $v1, $v0
label_0x54dc6c:
    func_0010ab20();  // 10ab20                                 // 0x0054dc6c: jal 0x10ab20
    a1 = sp + 0x60;                                             // 0x0054dc70: addiu $a1, $sp, 0x60
    if (v0 != 0) goto label_0x54dc90;                           // 0x0054dc74: bnez $v0, 0x54dc90
    a0 = s3;                                                    // 0x0054dc78: move $a0, $s3
    a1 = 0;                                                     // 0x0054dc7c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054dc80: jal 0x107c70
    a2 = 0x820;                                                 // 0x0054dc84: addiu $a2, $zero, 0x820
    goto label_0x54dca8;                                        // 0x0054dc88: b 0x54dca8
    s2 = s3 + 0x820;                                            // 0x0054dc8c: addiu $s2, $s3, 0x820
label_0x54dc90:
    s1 = s1 + 1;                                                // 0x0054dc90: addiu $s1, $s1, 1
    s3 = s3 + 0x820;                                            // 0x0054dc94: addiu $s3, $s3, 0x820
label_0x54dc98:
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x0054dc98: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x54dc6c;                           // 0x0054dc9c: bnez $v0, 0x54dc6c
    a0 = s3 + 4;                                                // 0x0054dca0: addiu $a0, $s3, 4
    s2 = s3 + 0x820;                                            // 0x0054dca4: addiu $s2, $s3, 0x820
label_0x54dca8:
    goto label_0x54dccc;                                        // 0x0054dca8: b 0x54dccc
    s0 = s1 + 1;                                                // 0x0054dcac: addiu $s0, $s1, 1
label_0x54dcb0:
    a1 = s2;                                                    // 0x0054dcb0: move $a1, $s2
    func_00107ab8();  // 107ab8                                 // 0x0054dcb4: jal 0x107ab8
    a2 = 0x820;                                                 // 0x0054dcb8: addiu $a2, $zero, 0x820
    s1 = s1 + 1;                                                // 0x0054dcbc: addiu $s1, $s1, 1
    s0 = s0 + 1;                                                // 0x0054dcc0: addiu $s0, $s0, 1
    s3 = s3 + 0x820;                                            // 0x0054dcc4: addiu $s3, $s3, 0x820
    s2 = s2 + 0x820;                                            // 0x0054dcc8: addiu $s2, $s2, 0x820
label_0x54dccc:
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x0054dccc: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x54dcb0;                           // 0x0054dcd0: bnez $v0, 0x54dcb0
    a0 = s3;                                                    // 0x0054dcd4: move $a0, $s3
    at = 0x31 << 16;                                            // 0x0054dcd8: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x0054dcdc: lui $v0, 0xc
    v1 = g_00313814;  // Global at 0x00313814                   // 0x0054dce0: lw $v1, 0x3814($at)
    v0 = 0x000c3048;  // v0 | 0x3048                            // 0x0054dce4: ori $v0, $v0, 0x3048
    a1 = 0;                                                     // 0x0054dce8: move $a1, $zero
    a2 = 0x820;                                                 // 0x0054dcec: addiu $a2, $zero, 0x820
    v0 = v1 + v0;                                               // 0x0054dcf0: addu $v0, $v1, $v0
    func_00107c70();  // 107c70                                 // 0x0054dcf4: jal 0x107c70
    a0 = v0 + 0x1860;                                           // 0x0054dcf8: addiu $a0, $v0, 0x1860
label_0x54dcfc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0054dcfc: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054dd00: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054dd04: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054dd08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054dd0c: lq $s0, 0($sp)
    return;                                                     // 0x0054dd10: jr $ra
    sp = sp + 0x170;                                            // 0x0054dd14: addiu $sp, $sp, 0x170
}