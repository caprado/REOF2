void func_0054cac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0xc0;                                            // 0x0054cac0: addiu $sp, $sp, -0xc0
    a1 = 0;                                                     // 0x0054cac4: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x0054cac8: sd $ra, 0($sp)
    a0 = sp + 0x20;                                             // 0x0054cacc: addiu $a0, $sp, 0x20
    func_00107c70();  // 107c70                                 // 0x0054cad0: jal 0x107c70
    a2 = 0x9c;                                                  // 0x0054cad4: addiu $a2, $zero, 0x9c
    a0 = sp + 0x20;                                             // 0x0054cad8: addiu $a0, $sp, 0x20
    a1 = sp + 0x28;                                             // 0x0054cadc: addiu $a1, $sp, 0x28
    func_0055f2b0();  // 55f2b0                                 // 0x0054cae0: jal 0x55f2b0
    a2 = sp + 0x3c;                                             // 0x0054cae4: addiu $a2, $sp, 0x3c
    a0 = 0x86 << 16;                                            // 0x0054cae8: lui $a0, 0x86
    a1 = 0x1e;                                                  // 0x0054caec: addiu $a1, $zero, 0x1e
    a0 = 0x008676c0;  // a0 + 0x76c0                            // 0x0054caf0: addiu $a0, $a0, 0x76c0
    func_005b2560();  // 5b2560                                 // 0x0054caf4: jal 0x5b2560
    a2 = sp + 0x20;                                             // 0x0054caf8: addiu $a2, $sp, 0x20
    v1 = -1;                                                    // 0x0054cafc: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x54cbfc;                          // 0x0054cb00: bne $v0, $v1, 0x54cbfc
    t1 = 6;                                                     // 0x0054cb04: addiu $t1, $zero, 6
    t0 = 7;                                                     // 0x0054cb08: addiu $t0, $zero, 7
    a2 = 0x63 << 16;                                            // 0x0054cb0c: lui $a2, 0x63
    a3 = 0x9d;                                                  // 0x0054cb10: addiu $a3, $zero, 0x9d
    a2 = 0x0062ddf0;  // a2 + -0x2210                           // 0x0054cb14: addiu $a2, $a2, -0x2210
label_0x54cb18:
    a1 = lo = (uint64_t)t1 * a3; hi = high32;                   // 0x0054cb18: mult $a1, $t1, $a3
    v0 = lo1 = (uint64_t)t0 * a3; hi1 = high32;                 // 0x0054cb1c: mult1 $v0, $t0, $a3
    v0 = a2 + v0;                                               // 0x0054cb20: addu $v0, $a2, $v0
    v1 = a3;                                                    // 0x0054cb24: move $v1, $a3
    a0 = v0 + 0x9ca;                                            // 0x0054cb28: addiu $a0, $v0, 0x9ca
    v0 = a2 + a1;                                               // 0x0054cb2c: addu $v0, $a2, $a1
    a1 = v0 + 0x9ca;                                            // 0x0054cb30: addiu $a1, $v0, 0x9ca
label_0x54cb34:
    v0 = *(int8_t*)(a1);                                        // 0x0054cb34: lb $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0054cb38: addiu $v1, $v1, -1
    *(uint8_t*)(a0) = v0;                                       // 0x0054cb3c: sb $v0, 0($a0)
    a1 = a1 + 1;                                                // 0x0054cb40: addiu $a1, $a1, 1
    a0 = a0 + 1;                                                // 0x0054cb44: addiu $a0, $a0, 1
    if (v1 > 0) goto label_0x54cb34;                            // 0x0054cb48: bgtz $v1, 0x54cb34
    /* nop */                                                   // 0x0054cb4c: nop 
    t0 = t0 + -1;                                               // 0x0054cb50: addiu $t0, $t0, -1
    if (t0 > 0) goto label_0x54cb18;                            // 0x0054cb54: bgtz $t0, 0x54cb18
    t1 = t1 + -1;                                               // 0x0054cb58: addiu $t1, $t1, -1
    a0 = 0x63 << 16;                                            // 0x0054cb5c: lui $a0, 0x63
    a1 = sp + 0x20;                                             // 0x0054cb60: addiu $a1, $sp, 0x20
    a0 = 0x0062e7bb;  // a0 + -0x1845                           // 0x0054cb64: addiu $a0, $a0, -0x1845
    func_0010b2a0();  // 10b2a0                                 // 0x0054cb68: jal 0x10b2a0
    a2 = 8;                                                     // 0x0054cb6c: addiu $a2, $zero, 8
    a0 = 0x63 << 16;                                            // 0x0054cb70: lui $a0, 0x63
    a1 = sp + 0x28;                                             // 0x0054cb74: addiu $a1, $sp, 0x28
    a0 = 0x0062e7c3;  // a0 + -0x183d                           // 0x0054cb78: addiu $a0, $a0, -0x183d
    func_0010b2a0();  // 10b2a0                                 // 0x0054cb7c: jal 0x10b2a0
    a2 = 0x10;                                                  // 0x0054cb80: addiu $a2, $zero, 0x10
    a0 = 0x63 << 16;                                            // 0x0054cb84: lui $a0, 0x63
    a1 = sp + 0x3c;                                             // 0x0054cb88: addiu $a1, $sp, 0x3c
    a0 = 0x0062e7d7;  // a0 + -0x1829                           // 0x0054cb8c: addiu $a0, $a0, -0x1829
    func_0010b2a0();  // 10b2a0                                 // 0x0054cb90: jal 0x10b2a0
    a2 = 0x80;                                                  // 0x0054cb94: addiu $a2, $zero, 0x80
    v0 = -0x20;                                                 // 0x0054cb98: addiu $v0, $zero, -0x20
    at = 0x63 << 16;                                            // 0x0054cb9c: lui $at, 0x63
    g_0062e7b8 = v0;  // Global at 0x0062e7b8                   // 0x0054cba0: sb $v0, -0x1848($at)
    v1 = 1;                                                     // 0x0054cba4: addiu $v1, $zero, 1
    at = 0x63 << 16;                                            // 0x0054cba8: lui $at, 0x63
    g_0062e7ba = v1;  // Global at 0x0062e7ba                   // 0x0054cbac: sb $v1, -0x1846($at)
    at = 0x63 << 16;                                            // 0x0054cbb0: lui $at, 0x63
    g_0062e7b7 = v1;  // Global at 0x0062e7b7                   // 0x0054cbb4: sb $v1, -0x1849($at)
    at = 0x63 << 16;                                            // 0x0054cbb8: lui $at, 0x63
    g_0062e7b9 = v1;  // Global at 0x0062e7b9                   // 0x0054cbbc: sb $v1, -0x1847($at)
    at = 0x63 << 16;                                            // 0x0054cbc0: lui $at, 0x63
    v0 = g_0062e7b6;  // Global at 0x0062e7b6                   // 0x0054cbc4: lbu $v0, -0x184a($at)
    v0 = v0 + 1;                                                // 0x0054cbc8: addiu $v0, $v0, 1
    at = 0x63 << 16;                                            // 0x0054cbcc: lui $at, 0x63
    g_0062e7b6 = v0;  // Global at 0x0062e7b6                   // 0x0054cbd0: sb $v0, -0x184a($at)
    at = 0x63 << 16;                                            // 0x0054cbd4: lui $at, 0x63
    v0 = g_0062e7b6;  // Global at 0x0062e7b6                   // 0x0054cbd8: lbu $v0, -0x184a($at)
    at = (v0 < 9) ? 1 : 0;                                      // 0x0054cbdc: slti $at, $v0, 9
    if (at != 0) goto label_0x54cbf4;                           // 0x0054cbe0: bnez $at, 0x54cbf4
    a0 = 3;                                                     // 0x0054cbe4: addiu $a0, $zero, 3
    v0 = 8;                                                     // 0x0054cbe8: addiu $v0, $zero, 8
    at = 0x63 << 16;                                            // 0x0054cbec: lui $at, 0x63
    g_0062e7b6 = v0;  // Global at 0x0062e7b6                   // 0x0054cbf0: sb $v0, -0x184a($at)
label_0x54cbf4:
    func_001b8010();  // 1b8010                                 // 0x0054cbf4: jal 0x1b8010
    /* nop */                                                   // 0x0054cbf8: nop 
label_0x54cbfc:
    ra = *(int64_t*)(sp);                                       // 0x0054cbfc: ld $ra, 0($sp)
    return;                                                     // 0x0054cc00: jr $ra
    sp = sp + 0xc0;                                             // 0x0054cc04: addiu $sp, $sp, 0xc0
}