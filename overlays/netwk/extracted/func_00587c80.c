void func_00587c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00587c80: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00587c84: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00587c88: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00587c8c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x47);                              // 0x00587c90: lbu $v1, 0x47($a0)
    if (v1 == 0) goto label_0x587f40;                           // 0x00587c94: beqz $v1, 0x587f40
    /* nop */                                                   // 0x00587c98: nop 
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587c9c: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00587ca0: lui $at, 1
    s0 = 0;                                                     // 0x00587ca4: move $s0, $zero
    at = a1 + at;                                               // 0x00587ca8: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00587cac: lhu $v1, -0x276c($at)
    at = 1 << 16;                                               // 0x00587cb0: lui $at, 1
    at = a1 + at;                                               // 0x00587cb4: addu $at, $a1, $at
    *(uint16_t*)((at) + -0x2768) = v1;                          // 0x00587cb8: sh $v1, -0x2768($at)
    *(uint16_t*)((a0) + 0x34) = v1;                             // 0x00587cbc: sh $v1, 0x34($a0)
    at = 1 << 16;                                               // 0x00587cc0: lui $at, 1
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587cc4: lw $a2, -0x5d74($gp)
    at = a2 + at;                                               // 0x00587cc8: addu $at, $a2, $at
    a1 = *(uint16_t*)((at) + -0x2768);                          // 0x00587ccc: lhu $a1, -0x2768($at)
    v1 = a1 << 1;                                               // 0x00587cd0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00587cd4: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x00587cd8: sll $v1, $v1, 3
    v1 = v1 - a1;                                               // 0x00587cdc: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00587ce0: sll $v1, $v1, 2
    v1 = a2 + v1;                                               // 0x00587ce4: addu $v1, $a2, $v1
    goto label_0x587ea4;                                        // 0x00587ce8: b 0x587ea4
    s1 = v1 + 0x24e0;                                           // 0x00587cec: addiu $s1, $v1, 0x24e0
label_0x587cf0:
    func_00586aa0();  // 586aa0                                 // 0x00587cf0: jal 0x586aa0
    a0 = 4;                                                     // 0x00587cf4: addiu $a0, $zero, 4
    if (v0 >= 0) goto label_0x587d08;                           // 0x00587cf8: bgez $v0, 0x587d08
    /* nop */                                                   // 0x00587cfc: nop 
    goto label_0x587f44;                                        // 0x00587d00: b 0x587f44
    v0 = -1;                                                    // 0x00587d04: addiu $v0, $zero, -1
label_0x587d08:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587d08: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00587d0c: lui $at, 1
    at = a1 + at;                                               // 0x00587d10: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00587d14: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00587d18: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00587d1c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00587d20: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00587d24: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00587d28: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x00587d2c: addu $v0, $a1, $v0
    a0 = v0 + 0x24e0;                                           // 0x00587d30: addiu $a0, $v0, 0x24e0
    v0 = *(int32_t*)((v0) + 0x24e0);                            // 0x00587d34: lw $v0, 0x24e0($v0)
    if (v0 != 0) goto label_0x587d48;                           // 0x00587d38: bnez $v0, 0x587d48
    /* nop */                                                   // 0x00587d3c: nop 
    goto label_0x587f44;                                        // 0x00587d40: b 0x587f44
    v0 = -1;                                                    // 0x00587d44: addiu $v0, $zero, -1
label_0x587d48:
    a1 = *(int8_t*)((a1) + 0x186);                              // 0x00587d48: lb $a1, 0x186($a1)
    v1 = -0xa;                                                  // 0x00587d4c: addiu $v1, $zero, -0xa
    if (a1 != v1) goto label_0x587dc8;                          // 0x00587d50: bne $a1, $v1, 0x587dc8
    /* nop */                                                   // 0x00587d54: nop 
    v1 = *(uint8_t*)((v0) + 0x4c);                              // 0x00587d58: lbu $v1, 0x4c($v0)
    at = 1 << 16;                                               // 0x00587d5c: lui $at, 1
    *(uint8_t*)((a0) + 0x4c) = v1;                              // 0x00587d60: sb $v1, 0x4c($a0)
    v1 = *(uint8_t*)((v0) + 0x4d);                              // 0x00587d64: lbu $v1, 0x4d($v0)
    *(uint8_t*)((a0) + 0x4d) = v1;                              // 0x00587d68: sb $v1, 0x4d($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587d6c: lw $v1, -0x5d74($gp)
    at = v1 + at;                                               // 0x00587d70: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x2768);                          // 0x00587d74: lhu $v1, -0x2768($at)
    *(uint16_t*)((a0) + 0x34) = v1;                             // 0x00587d78: sh $v1, 0x34($a0)
    v1 = *(uint8_t*)((s1) + 0x47);                              // 0x00587d7c: lbu $v1, 0x47($s1)
    *(uint8_t*)((a0) + 0x47) = v1;                              // 0x00587d80: sb $v1, 0x47($a0)
    v1 = *(uint8_t*)((s1) + 0x48);                              // 0x00587d84: lbu $v1, 0x48($s1)
    *(uint8_t*)((a0) + 0x48) = v1;                              // 0x00587d88: sb $v1, 0x48($a0)
    v1 = *(uint8_t*)((v0) + 0x45);                              // 0x00587d8c: lbu $v1, 0x45($v0)
    *(uint8_t*)((a0) + 0x45) = v1;                              // 0x00587d90: sb $v1, 0x45($a0)
    v1 = *(uint16_t*)((v0) + 0x32);                             // 0x00587d94: lhu $v1, 0x32($v0)
    *(uint16_t*)((a0) + 0x32) = v1;                             // 0x00587d98: sh $v1, 0x32($a0)
    v1 = *(uint16_t*)((v0) + 0x30);                             // 0x00587d9c: lhu $v1, 0x30($v0)
    *(uint16_t*)((a0) + 0x30) = v1;                             // 0x00587da0: sh $v1, 0x30($a0)
    *(uint8_t*)((a0) + 0x44) = 0;                               // 0x00587da4: sb $zero, 0x44($a0)
    *(uint16_t*)((a0) + 0x20) = 0;                              // 0x00587da8: sh $zero, 0x20($a0)
    *(uint16_t*)((a0) + 0x1c) = 0;                              // 0x00587dac: sh $zero, 0x1c($a0)
    v1 = *(uint16_t*)((s1) + 0x1e);                             // 0x00587db0: lhu $v1, 0x1e($s1)
    *(uint16_t*)((a0) + 0x1e) = v1;                             // 0x00587db4: sh $v1, 0x1e($a0)
    v1 = *(uint16_t*)((s1) + 0x24);                             // 0x00587db8: lhu $v1, 0x24($s1)
    *(uint16_t*)((a0) + 0x24) = v1;                             // 0x00587dbc: sh $v1, 0x24($a0)
    v1 = *(uint8_t*)((s1) + 0x46);                              // 0x00587dc0: lbu $v1, 0x46($s1)
    *(uint8_t*)((a0) + 0x46) = v1;                              // 0x00587dc4: sb $v1, 0x46($a0)
label_0x587dc8:
    v1 = *(uint8_t*)((v0) + 0x4c);                              // 0x00587dc8: lbu $v1, 0x4c($v0)
    at = 1 << 16;                                               // 0x00587dcc: lui $at, 1
    v1 = v1 + 1;                                                // 0x00587dd0: addiu $v1, $v1, 1
    *(uint8_t*)((v0) + 0x4c) = v1;                              // 0x00587dd4: sb $v1, 0x4c($v0)
    a2 = *(uint16_t*)((v0) + 0x28);                             // 0x00587dd8: lhu $a2, 0x28($v0)
    a1 = *(uint16_t*)((v0) + 0x2c);                             // 0x00587ddc: lhu $a1, 0x2c($v0)
    v1 = *(uint16_t*)((a0) + 0x30);                             // 0x00587de0: lhu $v1, 0x30($a0)
    a1 = a2 + a1;                                               // 0x00587de4: addu $a1, $a2, $a1
    v1 = v1 + a1;                                               // 0x00587de8: addu $v1, $v1, $a1
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x00587dec: sh $v1, 0x28($a0)
    a1 = *(uint16_t*)((v0) + 0x2a);                             // 0x00587df0: lhu $a1, 0x2a($v0)
    v1 = *(uint16_t*)((v0) + 0x2e);                             // 0x00587df4: lhu $v1, 0x2e($v0)
    v0 = *(uint16_t*)((a0) + 0x30);                             // 0x00587df8: lhu $v0, 0x30($a0)
    v1 = a1 + v1;                                               // 0x00587dfc: addu $v1, $a1, $v1
    v0 = v0 + v1;                                               // 0x00587e00: addu $v0, $v0, $v1
    *(uint16_t*)((a0) + 0x2a) = v0;                             // 0x00587e04: sh $v0, 0x2a($a0)
    *(uint16_t*)((a0) + 0x2c) = 0;                              // 0x00587e08: sh $zero, 0x2c($a0)
    *(uint16_t*)((a0) + 0x2e) = 0;                              // 0x00587e0c: sh $zero, 0x2e($a0)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587e10: lw $v1, -0x5d74($gp)
    at = v1 + at;                                               // 0x00587e14: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00587e18: lbu $v0, -0x276e($at)
    v0 = v0 << 1;                                               // 0x00587e1c: sll $v0, $v0, 1
    at = 1 << 16;                                               // 0x00587e20: lui $at, 1
    v0 = v1 + v0;                                               // 0x00587e24: addu $v0, $v1, $v0
    at = v0 + at;                                               // 0x00587e28: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2766);                          // 0x00587e2c: lhu $v0, -0x2766($at)
    at = 1 << 16;                                               // 0x00587e30: lui $at, 1
    at = v1 + at;                                               // 0x00587e34: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x276c) = v0;                          // 0x00587e38: sh $v0, -0x276c($at)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587e3c: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00587e40: lui $at, 1
    at = a1 + at;                                               // 0x00587e44: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00587e48: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00587e4c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00587e50: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00587e54: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00587e58: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00587e5c: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x00587e60: addu $v0, $a1, $v0
    a0 = v0 + 0x24e0;                                           // 0x00587e64: addiu $a0, $v0, 0x24e0
    v0 = *(int32_t*)((v0) + 0x24e0);                            // 0x00587e68: lw $v0, 0x24e0($v0)
    if (v0 != 0) goto label_0x587e7c;                           // 0x00587e6c: bnez $v0, 0x587e7c
    at = 0 | 0xd892;                                            // 0x00587e70: ori $at, $zero, 0xd892
    goto label_0x587f44;                                        // 0x00587e74: b 0x587f44
    v0 = -1;                                                    // 0x00587e78: addiu $v0, $zero, -1
label_0x587e7c:
    a1 = a1 + at;                                               // 0x00587e7c: addu $a1, $a1, $at
    v1 = *(uint8_t*)(a1);                                       // 0x00587e80: lbu $v1, 0($a1)
    if (v1 == 0) goto label_0x587e98;                           // 0x00587e84: beqz $v1, 0x587e98
    /* nop */                                                   // 0x00587e88: nop 
    v1 = v1 + -1;                                               // 0x00587e8c: addiu $v1, $v1, -1
    goto label_0x587ea0;                                        // 0x00587e90: b 0x587ea0
    *(uint8_t*)(a1) = v1;                                       // 0x00587e94: sb $v1, 0($a1)
label_0x587e98:
    goto label_0x587f44;                                        // 0x00587e98: b 0x587f44
    v0 = -1;                                                    // 0x00587e9c: addiu $v0, $zero, -1
label_0x587ea0:
    s0 = s0 + 1;                                                // 0x00587ea0: addiu $s0, $s0, 1
label_0x587ea4:
    v1 = *(uint8_t*)((s1) + 0x47);                              // 0x00587ea4: lbu $v1, 0x47($s1)
    v1 = v1 + -1;                                               // 0x00587ea8: addiu $v1, $v1, -1
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00587eac: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x587cf0;                           // 0x00587eb0: bnez $v1, 0x587cf0
    /* nop */                                                   // 0x00587eb4: nop 
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587eb8: lw $a1, -0x5d74($gp)
    v1 = -0xa;                                                  // 0x00587ebc: addiu $v1, $zero, -0xa
    a1 = *(int8_t*)((a1) + 0x186);                              // 0x00587ec0: lb $a1, 0x186($a1)
    if (a1 != v1) goto label_0x587ed0;                          // 0x00587ec4: bne $a1, $v1, 0x587ed0
    v1 = 1;                                                     // 0x00587ec8: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0x49) = v1;                              // 0x00587ecc: sb $v1, 0x49($a0)
label_0x587ed0:
    a2 = *(uint16_t*)((s1) + 0x30);                             // 0x00587ed0: lhu $a2, 0x30($s1)
    v1 = -0xa;                                                  // 0x00587ed4: addiu $v1, $zero, -0xa
    a3 = *(uint16_t*)((s1) + 0x1c);                             // 0x00587ed8: lhu $a3, 0x1c($s1)
    a1 = *(uint16_t*)((s1) + 0x32);                             // 0x00587edc: lhu $a1, 0x32($s1)
    a0 = *(uint16_t*)((v0) + 0x2c);                             // 0x00587ee0: lhu $a0, 0x2c($v0)
    a2 = a2 << 1;                                               // 0x00587ee4: sll $a2, $a2, 1
    a2 = a3 + a2;                                               // 0x00587ee8: addu $a2, $a3, $a2
    a1 = a1 + a2;                                               // 0x00587eec: addu $a1, $a1, $a2
    a1 = a1 & 0xffff;                                           // 0x00587ef0: andi $a1, $a1, 0xffff
    a0 = a0 + a1;                                               // 0x00587ef4: addu $a0, $a0, $a1
    *(uint16_t*)((v0) + 0x2c) = a0;                             // 0x00587ef8: sh $a0, 0x2c($v0)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00587efc: lw $a0, -0x5d74($gp)
    a0 = *(int8_t*)((a0) + 0x186);                              // 0x00587f00: lb $a0, 0x186($a0)
    if (a0 != v1) goto label_0x587f40;                          // 0x00587f04: bne $a0, $v1, 0x587f40
    /* nop */                                                   // 0x00587f08: nop 
    a1 = *(uint16_t*)((s1) + 0x30);                             // 0x00587f0c: lhu $a1, 0x30($s1)
    a2 = *(uint16_t*)((s1) + 0x1c);                             // 0x00587f10: lhu $a2, 0x1c($s1)
    a0 = *(uint16_t*)((s1) + 0x32);                             // 0x00587f14: lhu $a0, 0x32($s1)
    v1 = *(uint16_t*)((v0) + 0x20);                             // 0x00587f18: lhu $v1, 0x20($v0)
    a1 = a1 << 1;                                               // 0x00587f1c: sll $a1, $a1, 1
    a1 = a2 + a1;                                               // 0x00587f20: addu $a1, $a2, $a1
    a0 = a0 + a1;                                               // 0x00587f24: addu $a0, $a0, $a1
    a0 = a0 & 0xffff;                                           // 0x00587f28: andi $a0, $a0, 0xffff
    v1 = v1 + a0;                                               // 0x00587f2c: addu $v1, $v1, $a0
    *(uint16_t*)((v0) + 0x20) = v1;                             // 0x00587f30: sh $v1, 0x20($v0)
    v1 = *(uint8_t*)((v0) + 0x44);                              // 0x00587f34: lbu $v1, 0x44($v0)
    v1 = v1 + 1;                                                // 0x00587f38: addiu $v1, $v1, 1
    *(uint8_t*)((v0) + 0x44) = v1;                              // 0x00587f3c: sb $v1, 0x44($v0)
label_0x587f40:
    v0 = 0;                                                     // 0x00587f40: move $v0, $zero
label_0x587f44:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00587f44: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00587f48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00587f4c: lq $s0, 0($sp)
    return;                                                     // 0x00587f50: jr $ra
    sp = sp + 0x30;                                             // 0x00587f54: addiu $sp, $sp, 0x30
}