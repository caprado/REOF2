void func_00589bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00589bc0: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x00589bc4: lui $at, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00589bc8: sd $ra, 0x10($sp)
    a0 = -0xa;                                                  // 0x00589bcc: addiu $a0, $zero, -0xa
    *(vec128_t*)(sp) = s0;                                      // 0x00589bd0: sq $s0, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589bd4: lw $v1, -0x5d74($gp)
    a1 = *(uint16_t*)((v1) + 0x188);                            // 0x00589bd8: lhu $a1, 0x188($v1)
    at = v1 + at;                                               // 0x00589bdc: addu $at, $v1, $at
    a1 = a1 << 2;                                               // 0x00589be0: sll $a1, $a1, 2
    a1 = v1 + a1;                                               // 0x00589be4: addu $a1, $v1, $a1
    a1 = a1 + 0x1540;                                           // 0x00589be8: addiu $a1, $a1, 0x1540
    *(uint32_t*)((sp) + 0x2c) = a1;                             // 0x00589bec: sw $a1, 0x2c($sp)
    a3 = *(uint16_t*)((at) + -0x276c);                          // 0x00589bf0: lhu $a3, -0x276c($at)
    a1 = *(int8_t*)((v1) + 0x186);                              // 0x00589bf4: lb $a1, 0x186($v1)
    a2 = a3 << 1;                                               // 0x00589bf8: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00589bfc: addu $a2, $a2, $a3
    a2 = a2 << 3;                                               // 0x00589c00: sll $a2, $a2, 3
    a2 = a2 - a3;                                               // 0x00589c04: subu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x00589c08: sll $a2, $a2, 2
    a2 = v1 + a2;                                               // 0x00589c0c: addu $a2, $v1, $a2
    if (a1 == a0) goto label_0x589e10;                          // 0x00589c10: beq $a1, $a0, 0x589e10
    s0 = a2 + 0x24e0;                                           // 0x00589c14: addiu $s0, $a2, 0x24e0
    at = 1 << 16;                                               // 0x00589c18: lui $at, 1
    a0 = *(uint8_t*)((s0) + 0x50);                              // 0x00589c1c: lbu $a0, 0x50($s0)
    at = v1 + at;                                               // 0x00589c20: addu $at, $v1, $at
    a1 = *(uint16_t*)((s0) + 0x3e);                             // 0x00589c24: lhu $a1, 0x3e($s0)
    a3 = *(uint16_t*)((at) + -0x2732);                          // 0x00589c28: lhu $a3, -0x2732($at)
    a0 = a0 & 2;                                                // 0x00589c2c: andi $a0, $a0, 2
    a1 = a1 + a3;                                               // 0x00589c30: addu $a1, $a1, $a3
    if (a0 != 0) goto label_0x589c98;                           // 0x00589c34: bnez $a0, 0x589c98
    a2 = a1 & 0xffff;                                           // 0x00589c38: andi $a2, $a1, 0xffff
    if (a3 == 0) goto label_0x589c84;                           // 0x00589c3c: beqz $a3, 0x589c84
    at = 1 << 16;                                               // 0x00589c40: lui $at, 1
    a1 = *(uint16_t*)((v1) + 0x18);                             // 0x00589c44: lhu $a1, 0x18($v1)
    at = 1 << 16;                                               // 0x00589c48: lui $at, 1
    at = v1 + at;                                               // 0x00589c4c: addu $at, $v1, $at
    a0 = a2 & 0xffff;                                           // 0x00589c50: andi $a0, $a2, 0xffff
    a3 = *(uint16_t*)((at) + -0x2724);                          // 0x00589c54: lhu $a3, -0x2724($at)
    a1 = a1 << 3;                                               // 0x00589c58: sll $a1, $a1, 3
    a1 = a1 + 0x18;                                             // 0x00589c5c: addiu $a1, $a1, 0x18
    a0 = a0 + a1;                                               // 0x00589c60: addu $a0, $a0, $a1
    at = (a3 < a0) ? 1 : 0;                                     // 0x00589c64: slt $at, $a3, $a0
    if (at == 0) goto label_0x589c80;                           // 0x00589c68: beqz $at, 0x589c80
    a0 = s0;                                                    // 0x00589c6c: move $a0, $s0
    func_0058a290();  // 58a290                                 // 0x00589c70: jal 0x58a290
    a1 = sp + 0x2c;                                             // 0x00589c74: addiu $a1, $sp, 0x2c
    goto label_0x589cac;                                        // 0x00589c78: b 0x589cac
    a2 = v0 & 0xffff;                                           // 0x00589c7c: andi $a2, $v0, 0xffff
label_0x589c80:
    at = 1 << 16;                                               // 0x00589c80: lui $at, 1
label_0x589c84:
    at = v1 + at;                                               // 0x00589c84: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x272a);                          // 0x00589c88: lhu $v1, -0x272a($at)
    v1 = a2 + v1;                                               // 0x00589c8c: addu $v1, $a2, $v1
    goto label_0x589cac;                                        // 0x00589c90: b 0x589cac
    a2 = v1 & 0xffff;                                           // 0x00589c94: andi $a2, $v1, 0xffff
label_0x589c98:
    at = 1 << 16;                                               // 0x00589c98: lui $at, 1
    at = v1 + at;                                               // 0x00589c9c: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x272a);                          // 0x00589ca0: lhu $v1, -0x272a($at)
    v1 = a2 + v1;                                               // 0x00589ca4: addu $v1, $a2, $v1
    a2 = v1 & 0xffff;                                           // 0x00589ca8: andi $a2, $v1, 0xffff
label_0x589cac:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589cac: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00589cb0: lui $at, 1
    a0 = *(uint16_t*)((a1) + 0x18);                             // 0x00589cb4: lhu $a0, 0x18($a1)
    at = a1 + at;                                               // 0x00589cb8: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x272e);                          // 0x00589cbc: lhu $v1, -0x272e($at)
    a0 = a0 << 3;                                               // 0x00589cc0: sll $a0, $a0, 3
    a0 = a0 + 0x18;                                             // 0x00589cc4: addiu $a0, $a0, 0x18
    at = 1 << 16;                                               // 0x00589cc8: lui $at, 1
    a0 = a0 & 0xffff;                                           // 0x00589ccc: andi $a0, $a0, 0xffff
    at = a1 + at;                                               // 0x00589cd0: addu $at, $a1, $at
    v1 = v1 + a0;                                               // 0x00589cd4: addu $v1, $v1, $a0
    *(uint16_t*)((at) + -0x272e) = v1;                          // 0x00589cd8: sh $v1, -0x272e($at)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589cdc: lw $a1, -0x5d74($gp)
    a0 = *(uint16_t*)((a1) + 0x18);                             // 0x00589ce0: lhu $a0, 0x18($a1)
    v1 = *(uint16_t*)((a1) + 0x16);                             // 0x00589ce4: lhu $v1, 0x16($a1)
    a0 = a0 << 3;                                               // 0x00589ce8: sll $a0, $a0, 3
    a0 = a0 + 0x18;                                             // 0x00589cec: addiu $a0, $a0, 0x18
    a0 = a0 & 0xffff;                                           // 0x00589cf0: andi $a0, $a0, 0xffff
    v1 = v1 + a0;                                               // 0x00589cf4: addu $v1, $v1, $a0
    *(uint16_t*)((a1) + 0x16) = v1;                             // 0x00589cf8: sh $v1, 0x16($a1)
    t3 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589cfc: lw $t3, -0x5d74($gp)
    v1 = *(int8_t*)((t3) + 0x186);                              // 0x00589d00: lb $v1, 0x186($t3)
    if (v1 != 0) goto label_0x589d9c;                           // 0x00589d04: bnez $v1, 0x589d9c
    at = 1 << 16;                                               // 0x00589d08: lui $at, 1
    at = t3 + at;                                               // 0x00589d0c: addu $at, $t3, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x00589d10: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x589d9c;                           // 0x00589d14: bnez $v1, 0x589d9c
    /* nop */                                                   // 0x00589d18: nop 
    at = 1 << 16;                                               // 0x00589d1c: lui $at, 1
    t2 = *(uint16_t*)((s0) + 0x3a);                             // 0x00589d20: lhu $t2, 0x3a($s0)
    at = t3 + at;                                               // 0x00589d24: addu $at, $t3, $at
    a3 = *(int32_t*)((sp) + 0x2c);                              // 0x00589d28: lw $a3, 0x2c($sp)
    a0 = *(uint16_t*)((at) + -0x2730);                          // 0x00589d2c: lhu $a0, -0x2730($at)
    t1 = *(uint16_t*)((s0) + 0x3c);                             // 0x00589d30: lhu $t1, 0x3c($s0)
    a1 = *(uint16_t*)((s0) + 0x3e);                             // 0x00589d34: lhu $a1, 0x3e($s0)
    v0 = a2 + t2;                                               // 0x00589d38: addu $v0, $a2, $t2
    a2 = v0 & 0xffff;                                           // 0x00589d3c: andi $a2, $v0, 0xffff
    a3 = *(uint16_t*)((a3) + 2);                                // 0x00589d40: lhu $a3, 2($a3)
    at = 1 << 16;                                               // 0x00589d44: lui $at, 1
    at = t3 + at;                                               // 0x00589d48: addu $at, $t3, $at
    t1 = t1 + a0;                                               // 0x00589d4c: addu $t1, $t1, $a0
    t0 = *(uint16_t*)((at) + -0x2728);                          // 0x00589d50: lhu $t0, -0x2728($at)
    a0 = a2;                                                    // 0x00589d54: move $a0, $a2
    at = 1 << 16;                                               // 0x00589d58: lui $at, 1
    a2 = t0 + t1;                                               // 0x00589d5c: addu $a2, $t0, $t1
    at = t3 + at;                                               // 0x00589d60: addu $at, $t3, $at
    t0 = a2 & 0xffff;                                           // 0x00589d64: andi $t0, $a2, 0xffff
    v1 = *(uint16_t*)((at) + -0x272a);                          // 0x00589d68: lhu $v1, -0x272a($at)
    at = 1 << 16;                                               // 0x00589d6c: lui $at, 1
    v1 = a1 + v1;                                               // 0x00589d70: addu $v1, $a1, $v1
    at = t3 + at;                                               // 0x00589d74: addu $at, $t3, $at
    v0 = *(uint16_t*)((at) + -0x272e);                          // 0x00589d78: lhu $v0, -0x272e($at)
    v0 = v0 + v1;                                               // 0x00589d7c: addu $v0, $v0, $v1
    v0 = t2 + v0;                                               // 0x00589d80: addu $v0, $t2, $v0
    v1 = t0 + a3;                                               // 0x00589d84: addu $v1, $t0, $a3
    a2 = v0 & 0xffff;                                           // 0x00589d88: andi $a2, $v0, 0xffff
    a3 = v1 & 0xffff;                                           // 0x00589d8c: andi $a3, $v1, 0xffff
    v0 = v1 + -0x14;                                            // 0x00589d90: addiu $v0, $v1, -0x14
    func_00570eb0();  // 570eb0                                 // 0x00589d94: jal 0x570eb0
    a1 = v0 & 0xffff;                                           // 0x00589d98: andi $a1, $v0, 0xffff
label_0x589d9c:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589d9c: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00589da0: lui $at, 1
    a0 = 1;                                                     // 0x00589da4: addiu $a0, $zero, 1
    at = a1 + at;                                               // 0x00589da8: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x272e);                          // 0x00589dac: lhu $v1, -0x272e($at)
    at = 1 << 16;                                               // 0x00589db0: lui $at, 1
    at = a1 + at;                                               // 0x00589db4: addu $at, $a1, $at
    *(uint16_t*)((at) + -0x2732) = v1;                          // 0x00589db8: sh $v1, -0x2732($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589dbc: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00589dc0: lui $at, 1
    at = v1 + at;                                               // 0x00589dc4: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x2722) = a0;                           // 0x00589dc8: sb $a0, -0x2722($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589dcc: lw $v1, -0x5d74($gp)
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x00589dd0: lb $v1, 0x186($v1)
    if (v1 != a0) goto label_0x589eb8;                          // 0x00589dd4: bne $v1, $a0, 0x589eb8
    /* nop */                                                   // 0x00589dd8: nop 
    v1 = *(int32_t*)((sp) + 0x2c);                              // 0x00589ddc: lw $v1, 0x2c($sp)
    a0 = v1 + 2;                                                // 0x00589de0: addiu $a0, $v1, 2
    v1 = *(uint16_t*)((v1) + 2);                                // 0x00589de4: lhu $v1, 2($v1)
    at = (v1 < 0x14) ? 1 : 0;                                   // 0x00589de8: slti $at, $v1, 0x14
    if (at == 0) goto label_0x589df8;                           // 0x00589dec: beqz $at, 0x589df8
    v1 = 0x14;                                                  // 0x00589df0: addiu $v1, $zero, 0x14
    *(uint16_t*)(a0) = v1;                                      // 0x00589df4: sh $v1, 0($a0)
label_0x589df8:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589df8: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00589dfc: lui $at, 1
    at = v1 + at;                                               // 0x00589e00: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x272c);                          // 0x00589e04: lhu $v1, -0x272c($at)
    goto label_0x589eb8;                                        // 0x00589e08: b 0x589eb8
    *(uint16_t*)((s0) + 0x38) = v1;                             // 0x00589e0c: sh $v1, 0x38($s0)
label_0x589e10:
    a2 = *(uint16_t*)((v1) + 0x18);                             // 0x00589e10: lhu $a2, 0x18($v1)
    at = 1 << 16;                                               // 0x00589e14: lui $at, 1
    a1 = *(uint16_t*)((v1) + 0x16);                             // 0x00589e18: lhu $a1, 0x16($v1)
    a0 = 1;                                                     // 0x00589e1c: addiu $a0, $zero, 1
    a3 = *(uint16_t*)((s0) + 0x3e);                             // 0x00589e20: lhu $a3, 0x3e($s0)
    a2 = a2 << 3;                                               // 0x00589e24: sll $a2, $a2, 3
    a2 = a2 + 0x18;                                             // 0x00589e28: addiu $a2, $a2, 0x18
    a2 = a2 & 0xffff;                                           // 0x00589e2c: andi $a2, $a2, 0xffff
    a1 = a1 + a2;                                               // 0x00589e30: addu $a1, $a1, $a2
    *(uint16_t*)((v1) + 0x16) = a1;                             // 0x00589e34: sh $a1, 0x16($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589e38: lw $v1, -0x5d74($gp)
    at = v1 + at;                                               // 0x00589e3c: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x2722) = a0;                           // 0x00589e40: sb $a0, -0x2722($at)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589e44: lw $a0, -0x5d74($gp)
    v1 = *(uint16_t*)((s0) + 0x22);                             // 0x00589e48: lhu $v1, 0x22($s0)
    a0 = *(uint16_t*)((a0) + 0x16);                             // 0x00589e4c: lhu $a0, 0x16($a0)
    a0 = a3 + a0;                                               // 0x00589e50: addu $a0, $a3, $a0
    at = (v1 < a0) ? 1 : 0;                                     // 0x00589e54: slt $at, $v1, $a0
    if (at == 0) goto label_0x589e64;                           // 0x00589e58: beqz $at, 0x589e64
    /* nop */                                                   // 0x00589e5c: nop 
    *(uint16_t*)((s0) + 0x22) = a0;                             // 0x00589e60: sh $a0, 0x22($s0)
label_0x589e64:
    v1 = *(uint8_t*)((s0) + 0x50);                              // 0x00589e64: lbu $v1, 0x50($s0)
    v1 = v1 & 2;                                                // 0x00589e68: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x589e90;                           // 0x00589e6c: beqz $v1, 0x589e90
    /* nop */                                                   // 0x00589e70: nop 
    a0 = *(uint16_t*)((s0) + 0x22);                             // 0x00589e74: lhu $a0, 0x22($s0)
    v1 = *(uint16_t*)((s0) + 0x20);                             // 0x00589e78: lhu $v1, 0x20($s0)
    at = (v1 < a0) ? 1 : 0;                                     // 0x00589e7c: slt $at, $v1, $a0
    if (at == 0) goto label_0x589eb8;                           // 0x00589e80: beqz $at, 0x589eb8
    /* nop */                                                   // 0x00589e84: nop 
    goto label_0x589eb8;                                        // 0x00589e88: b 0x589eb8
    *(uint16_t*)((s0) + 0x20) = a0;                             // 0x00589e8c: sh $a0, 0x20($s0)
label_0x589e90:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589e90: lw $a0, -0x5d74($gp)
    v1 = *(uint16_t*)((s0) + 0x20);                             // 0x00589e94: lhu $v1, 0x20($s0)
    a0 = *(uint16_t*)((a0) + 0x18);                             // 0x00589e98: lhu $a0, 0x18($a0)
    a0 = a0 << 3;                                               // 0x00589e9c: sll $a0, $a0, 3
    a0 = a3 + a0;                                               // 0x00589ea0: addu $a0, $a3, $a0
    a0 = a0 + 0x18;                                             // 0x00589ea4: addiu $a0, $a0, 0x18
    at = (v1 < a0) ? 1 : 0;                                     // 0x00589ea8: slt $at, $v1, $a0
    if (at == 0) goto label_0x589eb8;                           // 0x00589eac: beqz $at, 0x589eb8
    /* nop */                                                   // 0x00589eb0: nop 
    *(uint16_t*)((s0) + 0x20) = a0;                             // 0x00589eb4: sh $a0, 0x20($s0)
label_0x589eb8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00589eb8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00589ebc: lq $s0, 0($sp)
    return;                                                     // 0x00589ec0: jr $ra
    sp = sp + 0x30;                                             // 0x00589ec4: addiu $sp, $sp, 0x30
}