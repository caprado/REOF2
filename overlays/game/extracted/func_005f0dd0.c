void func_005f0dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x20;                                            // 0x005f0dd0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005f0dd4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f0dd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f0ddc: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x005f0de0: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x005f0de4: sh $zero, 0xc($a0)
    t0 = *(uint8_t*)((a0) + 8);                                 // 0x005f0de8: lbu $t0, 8($a0)
    if (t0 == v1) goto label_0x5f0ff8;                          // 0x005f0dec: beq $t0, $v1, 0x5f0ff8
    s0 = a0;                                                    // 0x005f0df0: move $s0, $a0
    a3 = 4;                                                     // 0x005f0df4: addiu $a3, $zero, 4
    if (t0 == a3) goto label_0x5f0f94;                          // 0x005f0df8: beq $t0, $a3, 0x5f0f94
    a2 = 3;                                                     // 0x005f0dfc: addiu $a2, $zero, 3
    if (t0 == a2) goto label_0x5f0f5c;                          // 0x005f0e00: beq $t0, $a2, 0x5f0f5c
    a1 = 2;                                                     // 0x005f0e04: addiu $a1, $zero, 2
    if (t0 == a1) goto label_0x5f0ff8;                          // 0x005f0e08: beq $t0, $a1, 0x5f0ff8
    a0 = 1;                                                     // 0x005f0e0c: addiu $a0, $zero, 1
    if (t0 == a0) goto label_0x5f0e20;                          // 0x005f0e10: beq $t0, $a0, 0x5f0e20
    /* nop */                                                   // 0x005f0e14: nop 
    goto label_0x5f0ffc;                                        // 0x005f0e18: b 0x5f0ffc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f0e1c: ld $ra, 0x10($sp)
label_0x5f0e20:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005f0e20: lbu $v1, 9($s0)
    if (v1 == a3) goto label_0x5f0f28;                          // 0x005f0e24: beq $v1, $a3, 0x5f0f28
    /* nop */                                                   // 0x005f0e28: nop 
    if (v1 == a2) goto label_0x5f0ef4;                          // 0x005f0e2c: beq $v1, $a2, 0x5f0ef4
    /* nop */                                                   // 0x005f0e30: nop 
    if (v1 == a1) goto label_0x5f0ea0;                          // 0x005f0e34: beq $v1, $a1, 0x5f0ea0
    /* nop */                                                   // 0x005f0e38: nop 
    if (v1 == a0) goto label_0x5f0e64;                          // 0x005f0e3c: beq $v1, $a0, 0x5f0e64
    /* nop */                                                   // 0x005f0e40: nop 
    if (v1 == 0) goto label_0x5f0e54;                           // 0x005f0e44: beqz $v1, 0x5f0e54
    /* nop */                                                   // 0x005f0e48: nop 
    goto label_0x5f0ff8;                                        // 0x005f0e4c: b 0x5f0ff8
    /* nop */                                                   // 0x005f0e50: nop 
label_0x5f0e54:
    func_00611550();  // 611550                                 // 0x005f0e54: jal 0x611550
    /* nop */                                                   // 0x005f0e58: nop 
    goto label_0x5f0ff8;                                        // 0x005f0e5c: b 0x5f0ff8
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005f0e60: sh $v0, 0xe($s0)
label_0x5f0e64:
    func_001ae5c0();  // 1ae5c0                                 // 0x005f0e64: jal 0x1ae5c0
    /* nop */                                                   // 0x005f0e68: nop 
    a0 = v0 & 0xffff;                                           // 0x005f0e6c: andi $a0, $v0, 0xffff
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f0e70: lbu $v1, -0x5f20($gp)
    a1 = a0 & 3;                                                // 0x005f0e74: andi $a1, $a0, 3
    a0 = a1 << 4;                                               // 0x005f0e78: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005f0e7c: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005f0e80: sll $a0, $a0, 2
    a0 = a0 + 0x78;                                             // 0x005f0e84: addiu $a0, $a0, 0x78
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005f0e88: div $zero, $a0, $v1
    /* nop */                                                   // 0x005f0e8c: nop 
    /* nop */                                                   // 0x005f0e90: nop 
    v1 = lo;                                                    // 0x005f0e94: mflo $v1
    goto label_0x5f0ff8;                                        // 0x005f0e98: b 0x5f0ff8
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005f0e9c: sh $v1, 0xe($s0)
label_0x5f0ea0:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f0ea0: lbu $v0, -0x5f20($gp)
    v1 = 0x3c;                                                  // 0x005f0ea4: addiu $v1, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005f0ea8: div $zero, $v1, $v0
    /* nop */                                                   // 0x005f0eac: nop 
    /* nop */                                                   // 0x005f0eb0: nop 
    v0 = lo;                                                    // 0x005f0eb4: mflo $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x005f0eb8: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005f0ebc: sh $v0, 0xc($s0)
    a0 = v0 & 0xffff;                                           // 0x005f0ec0: andi $a0, $v0, 0xffff
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f0ec4: lbu $v1, -0x5f20($gp)
    a1 = a0 & 3;                                                // 0x005f0ec8: andi $a1, $a0, 3
    a0 = a1 << 4;                                               // 0x005f0ecc: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005f0ed0: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005f0ed4: sll $a0, $a0, 2
    a0 = a0 + 0x3c;                                             // 0x005f0ed8: addiu $a0, $a0, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005f0edc: div $zero, $a0, $v1
    /* nop */                                                   // 0x005f0ee0: nop 
    /* nop */                                                   // 0x005f0ee4: nop 
    v1 = lo;                                                    // 0x005f0ee8: mflo $v1
    goto label_0x5f0ff8;                                        // 0x005f0eec: b 0x5f0ff8
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005f0ef0: sh $v1, 0xe($s0)
label_0x5f0ef4:
    a1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f0ef4: lbu $a1, -0x5f20($gp)
    a0 = 0x3c;                                                  // 0x005f0ef8: addiu $a0, $zero, 0x3c
    v1 = 0x78;                                                  // 0x005f0efc: addiu $v1, $zero, 0x78
    lo = a0 / a1; hi = a0 % a1;                                 // 0x005f0f00: div $zero, $a0, $a1
    /* nop */                                                   // 0x005f0f04: nop 
    /* nop */                                                   // 0x005f0f08: nop 
    a0 = lo;                                                    // 0x005f0f0c: mflo $a0
    lo1 = v1 / a1; hi1 = v1 % a1;                               // 0x005f0f10: div1 $zero, $v1, $a1
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x005f0f14: sh $a0, 0xc($s0)
    /* nop */                                                   // 0x005f0f18: nop 
    v1 = lo1;                                                   // 0x005f0f1c: mflo1 $v1
    goto label_0x5f0ff8;                                        // 0x005f0f20: b 0x5f0ff8
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005f0f24: sh $v1, 0xe($s0)
label_0x5f0f28:
    a1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f0f28: lbu $a1, -0x5f20($gp)
    a0 = 0x3c;                                                  // 0x005f0f2c: addiu $a0, $zero, 0x3c
    v1 = 0x168;                                                 // 0x005f0f30: addiu $v1, $zero, 0x168
    lo = a0 / a1; hi = a0 % a1;                                 // 0x005f0f34: div $zero, $a0, $a1
    /* nop */                                                   // 0x005f0f38: nop 
    /* nop */                                                   // 0x005f0f3c: nop 
    a0 = lo;                                                    // 0x005f0f40: mflo $a0
    lo1 = v1 / a1; hi1 = v1 % a1;                               // 0x005f0f44: div1 $zero, $v1, $a1
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x005f0f48: sh $a0, 0xc($s0)
    /* nop */                                                   // 0x005f0f4c: nop 
    v1 = lo1;                                                   // 0x005f0f50: mflo1 $v1
    goto label_0x5f0ff8;                                        // 0x005f0f54: b 0x5f0ff8
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005f0f58: sh $v1, 0xe($s0)
label_0x5f0f5c:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005f0f5c: lbu $a0, 9($s0)
    v1 = 7;                                                     // 0x005f0f60: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x5f0f74;                          // 0x005f0f64: beq $a0, $v1, 0x5f0f74
    /* nop */                                                   // 0x005f0f68: nop 
    goto label_0x5f0ff8;                                        // 0x005f0f6c: b 0x5f0ff8
    /* nop */                                                   // 0x005f0f70: nop 
label_0x5f0f74:
    v1 = *(uint8_t*)((s0) + 0xb37);                             // 0x005f0f74: lbu $v1, 0xb37($s0)
    if (v1 == 0) goto label_0x5f0f8c;                           // 0x005f0f78: beqz $v1, 0x5f0f8c
    v1 = 0x24;                                                  // 0x005f0f7c: addiu $v1, $zero, 0x24
    v1 = 0x2a;                                                  // 0x005f0f80: addiu $v1, $zero, 0x2a
    goto label_0x5f0ff8;                                        // 0x005f0f84: b 0x5f0ff8
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005f0f88: sh $v1, 0xe($s0)
label_0x5f0f8c:
    goto label_0x5f0ff8;                                        // 0x005f0f8c: b 0x5f0ff8
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005f0f90: sh $v1, 0xe($s0)
label_0x5f0f94:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005f0f94: lbu $a0, 9($s0)
    v1 = 3;                                                     // 0x005f0f98: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5f0fe4;                          // 0x005f0f9c: beq $a0, $v1, 0x5f0fe4
    v1 = 1;                                                     // 0x005f0fa0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5f0fe4;                          // 0x005f0fa4: beq $a0, $v1, 0x5f0fe4
    /* nop */                                                   // 0x005f0fa8: nop 
    if (a0 == a3) goto label_0x5f0fcc;                          // 0x005f0fac: beq $a0, $a3, 0x5f0fcc
    v1 = 2;                                                     // 0x005f0fb0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5f0fcc;                          // 0x005f0fb4: beq $a0, $v1, 0x5f0fcc
    /* nop */                                                   // 0x005f0fb8: nop 
    if (a0 == 0) goto label_0x5f0fcc;                           // 0x005f0fbc: beqz $a0, 0x5f0fcc
    /* nop */                                                   // 0x005f0fc0: nop 
    goto label_0x5f0ff8;                                        // 0x005f0fc4: b 0x5f0ff8
    /* nop */                                                   // 0x005f0fc8: nop 
label_0x5f0fcc:
    a0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005f0fcc: lbu $a0, 0xbfc($s0)
    v1 = 4;                                                     // 0x005f0fd0: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5f0ff8;                          // 0x005f0fd4: beq $a0, $v1, 0x5f0ff8
    v1 = 1;                                                     // 0x005f0fd8: addiu $v1, $zero, 1
    goto label_0x5f0ff8;                                        // 0x005f0fdc: b 0x5f0ff8
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005f0fe0: sh $v1, 0xc($s0)
label_0x5f0fe4:
    a0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005f0fe4: lbu $a0, 0xbfc($s0)
    v1 = 4;                                                     // 0x005f0fe8: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5f0ff8;                          // 0x005f0fec: beq $a0, $v1, 0x5f0ff8
    v1 = 1;                                                     // 0x005f0ff0: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005f0ff4: sh $v1, 0xc($s0)
label_0x5f0ff8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f0ff8: ld $ra, 0x10($sp)
label_0x5f0ffc:
    s0 = *(vec128_t*)(sp);                                      // 0x005f0ffc: lq $s0, 0($sp)
    return;                                                     // 0x005f1000: jr $ra
    sp = sp + 0x20;                                             // 0x005f1004: addiu $sp, $sp, 0x20
}