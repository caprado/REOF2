void func_005a5b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a5b40: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005a5b44: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a5b48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a5b4c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x45a) = 0;                              // 0x005a5b50: sb $zero, 0x45a($a0)
    s0 = a0;                                                    // 0x005a5b54: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x005a5b58: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x5a5bf0;                          // 0x005a5b5c: beq $a0, $v1, 0x5a5bf0
    v1 = 1;                                                     // 0x005a5b60: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a5be0;                          // 0x005a5b64: beq $a0, $v1, 0x5a5be0
    /* nop */                                                   // 0x005a5b68: nop 
    if (a0 == 0) goto label_0x5a5b7c;                           // 0x005a5b6c: beqz $a0, 0x5a5b7c
    v1 = a0 + 1;                                                // 0x005a5b70: addiu $v1, $a0, 1
    goto label_0x5a5d60;                                        // 0x005a5b74: b 0x5a5d60
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a5b78: ld $ra, 0x10($sp)
label_0x5a5b7c:
    v0 = 0xa;                                                   // 0x005a5b7c: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005a5b80: sb $v1, 0xf($s0)
    at = 0x63 << 16;                                            // 0x005a5b84: lui $at, 0x63
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005a5b88: sh $v0, 0x16($s0)
    func_00549240();  // 549240                                 // 0x005a5b8c: jal 0x549240
    g_0062d87c = 0;  // Global at 0x0062d87c                    // 0x005a5b90: sb $zero, -0x2784($at)
    a0 = 0x0024b480;  // gp-0x5c70                              // 0x005a5b94: addiu $a0, $gp, -0x5c70
    a1 = 0xff;                                                  // 0x005a5b98: addiu $a1, $zero, 0xff
    func_00107c70();  // 107c70                                 // 0x005a5b9c: jal 0x107c70
    a2 = 8;                                                     // 0x005a5ba0: addiu $a2, $zero, 8
    func_005a6570();  // 5a6570                                 // 0x005a5ba4: jal 0x5a6570
    a0 = s0;                                                    // 0x005a5ba8: move $a0, $s0
    *(uint8_t*)((s0) + 0x45a) = 0;                              // 0x005a5bac: sb $zero, 0x45a($s0)
    v0 = 1;                                                     // 0x005a5bb0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x454) = v0;                             // 0x005a5bb4: sb $v0, 0x454($s0)
    func_0054de20();  // 54de20                                 // 0x005a5bb8: jal 0x54de20
    *(uint8_t*)((s0) + 0x1043) = 0;                             // 0x005a5bbc: sb $zero, 0x1043($s0)
    a1 = 7;                                                     // 0x005a5bc0: addiu $a1, $zero, 7
    a2 = 0x5a << 16;                                            // 0x005a5bc4: lui $a2, 0x5a
    a0 = 0;                                                     // 0x005a5bc8: move $a0, $zero
    *(uint8_t*)((s0) + 0x42b) = a1;                             // 0x005a5bcc: sb $a1, 0x42b($s0)
    func_005599f0();  // 5599f0                                 // 0x005a5bd0: jal 0x5599f0
    a2 = 0x005a5d90;  // a2 + 0x5d90                            // 0x005a5bd4: addiu $a2, $a2, 0x5d90
    goto label_0x5a5d5c;                                        // 0x005a5bd8: b 0x5a5d5c
    /* nop */                                                   // 0x005a5bdc: nop 
label_0x5a5be0:
    func_0054de40();  // 54de40                                 // 0x005a5be0: jal 0x54de40
    /* nop */                                                   // 0x005a5be4: nop 
    goto label_0x5a5d5c;                                        // 0x005a5be8: b 0x5a5d5c
    /* nop */                                                   // 0x005a5bec: nop 
label_0x5a5bf0:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a5bf0: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a5bf4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a5bf8: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a5bfc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a5c00: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5a5d5c;                           // 0x005a5c04: bgez $v1, 0x5a5d5c
    a0 = 0;                                                     // 0x005a5c08: move $a0, $zero
    func_00544be0();  // 544be0                                 // 0x005a5c0c: jal 0x544be0
    /* nop */                                                   // 0x005a5c10: nop 
    a1 = 0x5a << 16;                                            // 0x005a5c14: lui $a1, 0x5a
    a0 = v0 & 0xffff;                                           // 0x005a5c18: andi $a0, $v0, 0xffff
    func_005594b0();  // 5594b0                                 // 0x005a5c1c: jal 0x5594b0
    a1 = 0x005a5d70;  // a1 + 0x5d70                            // 0x005a5c20: addiu $a1, $a1, 0x5d70
    v0 = *(int8_t*)((s0) + 0xe);                                // 0x005a5c24: lb $v0, 0xe($s0)
    a0 = s0;                                                    // 0x005a5c28: move $a0, $s0
    v0 = v0 + 1;                                                // 0x005a5c2c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005a5c30: sb $v0, 0xe($s0)
    func_005ac450();  // 5ac450                                 // 0x005a5c34: jal 0x5ac450
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005a5c38: sb $zero, 0xf($s0)
    a0 = 0x0024b480;  // gp-0x5c70                              // 0x005a5c3c: addiu $a0, $gp, -0x5c70
    a1 = 0xff;                                                  // 0x005a5c40: addiu $a1, $zero, 0xff
    func_00107c70();  // 107c70                                 // 0x005a5c44: jal 0x107c70
    a2 = 8;                                                     // 0x005a5c48: addiu $a2, $zero, 8
    at = 0x63 << 16;                                            // 0x005a5c4c: lui $at, 0x63
    v0 = g_0062b67e;  // Global at 0x0062b67e                   // 0x005a5c50: lbu $v0, -0x4982($at)
    if (v0 == 0) goto label_0x5a5c64;                           // 0x005a5c54: beqz $v0, 0x5a5c64
    a3 = 1;                                                     // 0x005a5c58: addiu $a3, $zero, 1
    v0 = 1;                                                     // 0x005a5c5c: addiu $v0, $zero, 1
    g_0024b480 = v0;  // Global at 0x0024b480 (gp-0x5c70)       // 0x005a5c60: sb $v0, -0x5c70($gp)
label_0x5a5c64:
    a1 = 0x63 << 16;                                            // 0x005a5c64: lui $a1, 0x63
    v1 = 0x0024b480;  // gp-0x5c70                              // 0x005a5c68: addiu $v1, $gp, -0x5c70
    a0 = 0xff;                                                  // 0x005a5c6c: addiu $a0, $zero, 0xff
    a2 = 0x15c;                                                 // 0x005a5c70: addiu $a2, $zero, 0x15c
    a1 = 0x0062b670;  // a1 + -0x4990                           // 0x005a5c74: addiu $a1, $a1, -0x4990
    v0 = lo = (uint64_t)a3 * a2; hi = high32;                   // 0x005a5c78: mult $v0, $a3, $a2
label_0x5a5c7c:
    v0 = a1 + v0;                                               // 0x005a5c7c: addu $v0, $a1, $v0
    v0 = *(uint8_t*)((v0) + 0xe);                               // 0x005a5c80: lbu $v0, 0xe($v0)
    if (v0 != 0) goto label_0x5a5c98;                           // 0x005a5c84: bnez $v0, 0x5a5c98
    v0 = v1 + a3;                                               // 0x005a5c88: addu $v0, $v1, $a3
    v0 = v1 + a3;                                               // 0x005a5c8c: addu $v0, $v1, $a3
    goto label_0x5a5c9c;                                        // 0x005a5c90: b 0x5a5c9c
    *(uint8_t*)(v0) = a0;                                       // 0x005a5c94: sb $a0, 0($v0)
label_0x5a5c98:
    *(uint8_t*)(v0) = 0;                                        // 0x005a5c98: sb $zero, 0($v0)
label_0x5a5c9c:
    a3 = a3 + 1;                                                // 0x005a5c9c: addiu $a3, $a3, 1
    v0 = (a3 < 6) ? 1 : 0;                                      // 0x005a5ca0: slti $v0, $a3, 6
    if (v0 != 0) goto label_0x5a5c7c;                           // 0x005a5ca4: bnez $v0, 0x5a5c7c
    v0 = lo = (uint64_t)a3 * a2; hi = high32;                   // 0x005a5ca8: mult $v0, $a3, $a2
    at = 0x63 << 16;                                            // 0x005a5cac: lui $at, 0x63
    v0 = g_0062d878;  // Global at 0x0062d878                   // 0x005a5cb0: lbu $v0, -0x2788($at)
    v0 = v0 + -1;                                               // 0x005a5cb4: addiu $v0, $v0, -1
    func_005521f0();  // 5521f0                                 // 0x005a5cb8: jal 0x5521f0
    a0 = v0 & 0xffff;                                           // 0x005a5cbc: andi $a0, $v0, 0xffff
    a2 = 1;                                                     // 0x005a5cc0: addiu $a2, $zero, 1
    t0 = a2;                                                    // 0x005a5cc4: move $t0, $a2
    a0 = 0x0024b480;  // gp-0x5c70                              // 0x005a5cc8: addiu $a0, $gp, -0x5c70
    a1 = a2;                                                    // 0x005a5ccc: move $a1, $a2
    v1 = a2 + -1;                                               // 0x005a5cd0: addiu $v1, $a2, -1
label_0x5a5cd4:
    v1 = a1 << v1;                                              // 0x005a5cd4: sllv $v1, $a1, $v1
    v1 = v0 & v1;                                               // 0x005a5cd8: and $v1, $v0, $v1
    if (v1 == 0) goto label_0x5a5cf8;                           // 0x005a5cdc: beqz $v1, 0x5a5cf8
    a3 = a0 + t0;                                               // 0x005a5ce0: addu $a3, $a0, $t0
    v1 = *(uint8_t*)(a3);                                       // 0x005a5ce4: lbu $v1, 0($a3)
    if (v1 != 0) goto label_0x5a5cf4;                           // 0x005a5ce8: bnez $v1, 0x5a5cf4
    /* nop */                                                   // 0x005a5cec: nop 
    *(uint8_t*)(a3) = a2;                                       // 0x005a5cf0: sb $a2, 0($a3)
label_0x5a5cf4:
    t0 = t0 + 1;                                                // 0x005a5cf4: addiu $t0, $t0, 1
label_0x5a5cf8:
    a2 = a2 + 1;                                                // 0x005a5cf8: addiu $a2, $a2, 1
    at = (a2 < 0xc) ? 1 : 0;                                    // 0x005a5cfc: slti $at, $a2, 0xc
    if (at != 0) goto label_0x5a5cd4;                           // 0x005a5d00: bnez $at, 0x5a5cd4
    v1 = a2 + -1;                                               // 0x005a5d04: addiu $v1, $a2, -1
    t0 = 1;                                                     // 0x005a5d08: addiu $t0, $zero, 1
    a0 = -1;                                                    // 0x005a5d0c: addiu $a0, $zero, -1
    a1 = 5;                                                     // 0x005a5d10: addiu $a1, $zero, 5
    a2 = 0xff;                                                  // 0x005a5d14: addiu $a2, $zero, 0xff
    a3 = 0x0024b480;  // gp-0x5c70                              // 0x005a5d18: addiu $a3, $gp, -0x5c70
    t1 = a3 + t0;                                               // 0x005a5d1c: addu $t1, $a3, $t0
label_0x5a5d20:
    v1 = *(uint8_t*)(t1);                                       // 0x005a5d20: lbu $v1, 0($t1)
    if (v1 == 0) goto label_0x5a5d4c;                           // 0x005a5d24: beqz $v1, 0x5a5d4c
    /* nop */                                                   // 0x005a5d28: nop 
    if (v1 == a2) goto label_0x5a5d4c;                          // 0x005a5d2c: beq $v1, $a2, 0x5a5d4c
    /* nop */                                                   // 0x005a5d30: nop 
    if (v1 != a1) goto label_0x5a5d4c;                          // 0x005a5d34: bne $v1, $a1, 0x5a5d4c
    /* nop */                                                   // 0x005a5d38: nop 
    v1 = *(int16_t*)((s0) + 0x4bc);                             // 0x005a5d3c: lh $v1, 0x4bc($s0)
    if (v1 != a0) goto label_0x5a5d4c;                          // 0x005a5d40: bne $v1, $a0, 0x5a5d4c
    /* nop */                                                   // 0x005a5d44: nop 
    *(uint8_t*)(t1) = 0;                                        // 0x005a5d48: sb $zero, 0($t1)
label_0x5a5d4c:
    t0 = t0 + 1;                                                // 0x005a5d4c: addiu $t0, $t0, 1
    v1 = (t0 < 6) ? 1 : 0;                                      // 0x005a5d50: slti $v1, $t0, 6
    if (v1 != 0) goto label_0x5a5d20;                           // 0x005a5d54: bnez $v1, 0x5a5d20
    t1 = a3 + t0;                                               // 0x005a5d58: addu $t1, $a3, $t0
label_0x5a5d5c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a5d5c: ld $ra, 0x10($sp)
label_0x5a5d60:
    s0 = *(vec128_t*)(sp);                                      // 0x005a5d60: lq $s0, 0($sp)
    return;                                                     // 0x005a5d64: jr $ra
    sp = sp + 0x20;                                             // 0x005a5d68: addiu $sp, $sp, 0x20
}