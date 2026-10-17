void func_005b9c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b9c70: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b9c74: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b9c78: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005b9c7c: move $s1, $a0
    func_00614680();  // 614680                                 // 0x005b9c80: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x005b9c84: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x005b9c88: move $s0, $v0
    v1 = 1;                                                     // 0x005b9c8c: addiu $v1, $zero, 1
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x005b9c90: sw $s0, 0x11c($s1)
    v0 = *(uint8_t*)((s1) + 0xb36);                             // 0x005b9c94: lbu $v0, 0xb36($s1)
    if (v0 != v1) goto label_0x5b9cc8;                          // 0x005b9c98: bne $v0, $v1, 0x5b9cc8
    a0 = s1;                                                    // 0x005b9c9c: move $a0, $s1
    if (s0 == 0) goto label_0x5b9cc4;                           // 0x005b9ca0: beqz $s0, 0x5b9cc4
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x005b9ca4: sb $zero, 0xb36($s1)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005b9ca8: lbu $v0, 2($s0)
    if (v0 == 0) goto label_0x5b9cbc;                           // 0x005b9cac: beqz $v0, 0x5b9cbc
    /* nop */                                                   // 0x005b9cb0: nop 
    if (v0 != v1) goto label_0x5b9cc4;                          // 0x005b9cb4: bne $v0, $v1, 0x5b9cc4
    /* nop */                                                   // 0x005b9cb8: nop 
label_0x5b9cbc:
    v0 = 6;                                                     // 0x005b9cbc: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x005b9cc0: sb $v0, 0xb36($s0)
label_0x5b9cc4:
    a0 = s1;                                                    // 0x005b9cc4: move $a0, $s1
label_0x5b9cc8:
    func_00611e80();  // 611e80                                 // 0x005b9cc8: jal 0x611e80
    a1 = s0;                                                    // 0x005b9ccc: move $a1, $s0
    *(uint32_t*)((s1) + 0xd24) = v0;                            // 0x005b9cd0: sw $v0, 0xd24($s1)
    a0 = s1;                                                    // 0x005b9cd4: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x005b9cd8: lbu $v1, 0x141($s1)
    v0 = 0x73 << 16;                                            // 0x005b9cdc: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x005b9ce0: addiu $v0, $v0, 0x74f0
    v1 = v1 << 2;                                               // 0x005b9ce4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b9ce8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005b9cec: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005b9cf0: jalr $v0
    a1 = 5;                                                     // 0x005b9cf4: addiu $a1, $zero, 5
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x005b9cf8: lw $v0, 0x138($s1)
    if (v0 <= 0) goto label_0x5b9d10;                           // 0x005b9cfc: blez $v0, 0x5b9d10
    a1 = s0;                                                    // 0x005b9d00: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x005b9d04: jal 0x63aa90
    a0 = s0;                                                    // 0x005b9d08: move $a0, $s0
    a1 = s0;                                                    // 0x005b9d0c: move $a1, $s0
label_0x5b9d10:
    a0 = s1;                                                    // 0x005b9d10: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x005b9d14: jal 0x615a40
    a2 = 0x64;                                                  // 0x005b9d18: addiu $a2, $zero, 0x64
    s0 = v0 & 0xff;                                             // 0x005b9d1c: andi $s0, $v0, 0xff
    v0 = 2;                                                     // 0x005b9d20: addiu $v0, $zero, 2
    if (s0 != v0) goto label_0x5b9d30;                          // 0x005b9d24: bne $s0, $v0, 0x5b9d30
    /* nop */                                                   // 0x005b9d28: nop 
    s0 = 0;                                                     // 0x005b9d2c: move $s0, $zero
label_0x5b9d30:
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x005b9d30: lbu $v0, 8($s1)
    at = 0x25 << 16;                                            // 0x005b9d34: lui $at, 0x25
    a0 = s1;                                                    // 0x005b9d38: move $a0, $s1
    a1 = 0;                                                     // 0x005b9d3c: move $a1, $zero
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x005b9d40: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x005b9d44: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x005b9d48: sb $v0, 0xbfd($s1)
    v0 = g_00249c68;  // Global at 0x00249c68                   // 0x005b9d4c: lw $v0, -0x6398($at)
    *(uint32_t*)((s1) + 0x1a8) = v0;                            // 0x005b9d50: sw $v0, 0x1a8($s1)
    *(uint16_t*)((s1) + 0x94) = 0;                              // 0x005b9d54: sh $zero, 0x94($s1)
    func_005aff90();  // 5aff90                                 // 0x005b9d58: jal 0x5aff90
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x005b9d5c: sh $zero, 0x90($s1)
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x005b9d60: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x005b9d64: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5b9dc0;                          // 0x005b9d68: bne $v1, $v0, 0x5b9dc0
    v0 = 3;                                                     // 0x005b9d6c: addiu $v0, $zero, 3
    v1 = *(int32_t*)((s1) + 0xb3c);                             // 0x005b9d70: lw $v1, 0xb3c($s1)
    if (v1 == 0) goto label_0x5b9d84;                           // 0x005b9d74: beqz $v1, 0x5b9d84
    a0 = s1;                                                    // 0x005b9d78: move $a0, $s1
    v0 = 6;                                                     // 0x005b9d7c: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x005b9d80: sb $v0, 0xb36($v1)
label_0x5b9d84:
    func_0063adb0();  // 63adb0                                 // 0x005b9d84: jal 0x63adb0
    /* nop */                                                   // 0x005b9d88: nop 
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005b9d8c: lbu $v0, 0x115($s1)
    v0 = v0 | 1;                                                // 0x005b9d90: ori $v0, $v0, 1
    if (s0 == 0) goto label_0x5b9dac;                           // 0x005b9d94: beqz $s0, 0x5b9dac
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005b9d98: sb $v0, 0x115($s1)
    func_005b9f80();  // 5b9f80                                 // 0x005b9d9c: jal 0x5b9f80
    a0 = s1;                                                    // 0x005b9da0: move $a0, $s1
    goto label_0x5b9e60;                                        // 0x005b9da4: b 0x5b9e60
    v1 = s0 & 0xff;                                             // 0x005b9da8: andi $v1, $s0, 0xff
label_0x5b9dac:
    a1 = *(uint8_t*)((s1) + 0x140);                             // 0x005b9dac: lbu $a1, 0x140($s1)
    func_005b9ef0();  // 5b9ef0                                 // 0x005b9db0: jal 0x5b9ef0
    a0 = s1;                                                    // 0x005b9db4: move $a0, $s1
    goto label_0x5b9e5c;                                        // 0x005b9db8: b 0x5b9e5c
    /* nop */                                                   // 0x005b9dbc: nop 
label_0x5b9dc0:
    if (v1 != v0) goto label_0x5b9e1c;                          // 0x005b9dc0: bne $v1, $v0, 0x5b9e1c
    /* nop */                                                   // 0x005b9dc4: nop 
    if (s0 == 0) goto label_0x5b9e0c;                           // 0x005b9dc8: beqz $s0, 0x5b9e0c
    a0 = 0x00249810;  // gp-0x78e0                              // 0x005b9dcc: addiu $a0, $gp, -0x78e0
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005b9dd0: lbu $v1, 9($s1)
    v0 = 6;                                                     // 0x005b9dd4: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x5b9dec;                          // 0x005b9dd8: beq $v1, $v0, 0x5b9dec
    a0 = 0x00249810;  // gp-0x78e0                              // 0x005b9ddc: addiu $a0, $gp, -0x78e0
    v0 = 7;                                                     // 0x005b9de0: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x5b9dfc;                          // 0x005b9de4: bne $v1, $v0, 0x5b9dfc
    /* nop */                                                   // 0x005b9de8: nop 
label_0x5b9dec:
    func_0057c2b0();  // 57c2b0                                 // 0x005b9dec: jal 0x57c2b0
    a1 = s1 + 0xcf0;                                            // 0x005b9df0: addiu $a1, $s1, 0xcf0
    goto label_0x5b9e5c;                                        // 0x005b9df4: b 0x5b9e5c
    /* nop */                                                   // 0x005b9df8: nop 
label_0x5b9dfc:
    func_005b9f80();  // 5b9f80                                 // 0x005b9dfc: jal 0x5b9f80
    a0 = s1;                                                    // 0x005b9e00: move $a0, $s1
    goto label_0x5b9e5c;                                        // 0x005b9e04: b 0x5b9e5c
    /* nop */                                                   // 0x005b9e08: nop 
label_0x5b9e0c:
    func_0057c2b0();  // 57c2b0                                 // 0x005b9e0c: jal 0x57c2b0
    a1 = s1 + 0xcf0;                                            // 0x005b9e10: addiu $a1, $s1, 0xcf0
    goto label_0x5b9e5c;                                        // 0x005b9e14: b 0x5b9e5c
    /* nop */                                                   // 0x005b9e18: nop 
label_0x5b9e1c:
    v0 = 4;                                                     // 0x005b9e1c: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5b9e38;                          // 0x005b9e20: bne $v1, $v0, 0x5b9e38
    a0 = 0x00249810;  // gp-0x78e0                              // 0x005b9e24: addiu $a0, $gp, -0x78e0
    func_0057c2b0();  // 57c2b0                                 // 0x005b9e28: jal 0x57c2b0
    a1 = s1 + 0xcf0;                                            // 0x005b9e2c: addiu $a1, $s1, 0xcf0
    goto label_0x5b9e5c;                                        // 0x005b9e30: b 0x5b9e5c
    /* nop */                                                   // 0x005b9e34: nop 
label_0x5b9e38:
    if (s0 == 0) goto label_0x5b9e50;                           // 0x005b9e38: beqz $s0, 0x5b9e50
    a0 = s1;                                                    // 0x005b9e3c: move $a0, $s1
    func_005b9f80();  // 5b9f80                                 // 0x005b9e40: jal 0x5b9f80
    /* nop */                                                   // 0x005b9e44: nop 
    goto label_0x5b9e5c;                                        // 0x005b9e48: b 0x5b9e5c
    /* nop */                                                   // 0x005b9e4c: nop 
label_0x5b9e50:
    a1 = *(uint8_t*)((s1) + 0x140);                             // 0x005b9e50: lbu $a1, 0x140($s1)
    func_005b9ef0();  // 5b9ef0                                 // 0x005b9e54: jal 0x5b9ef0
    a0 = s1;                                                    // 0x005b9e58: move $a0, $s1
label_0x5b9e5c:
    v1 = s0 & 0xff;                                             // 0x005b9e5c: andi $v1, $s0, 0xff
label_0x5b9e60:
    v0 = 1;                                                     // 0x005b9e60: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5b9ecc;                          // 0x005b9e64: bne $v1, $v0, 0x5b9ecc
    a0 = s1;                                                    // 0x005b9e68: move $a0, $s1
    a1 = 7;                                                     // 0x005b9e6c: addiu $a1, $zero, 7
    func_001b8a80();  // 1b8a80                                 // 0x005b9e70: jal 0x1b8a80
    a2 = 0;                                                     // 0x005b9e74: move $a2, $zero
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005b9e78: lbu $a1, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005b9e7c: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x005b9e80: addiu $v0, $v0, 0x674
    a0 = s1;                                                    // 0x005b9e84: move $a0, $s1
    v1 = a1 << 1;                                               // 0x005b9e88: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005b9e8c: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005b9e90: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005b9e94: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005b9e98: lbu $v0, 0($v0)
    v0 = v0 ^ 1;                                                // 0x005b9e9c: xori $v0, $v0, 1
    func_0057c6c0();  // 57c6c0                                 // 0x005b9ea0: jal 0x57c6c0
    a1 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005b9ea4: sltiu $a1, $v0, 1
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005b9ea8: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005b9eac: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005b9eb0: addiu $v0, $v0, 0x675
    a1 = 1;                                                     // 0x005b9eb4: addiu $a1, $zero, 1
    v1 = a0 << 1;                                               // 0x005b9eb8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005b9ebc: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005b9ec0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005b9ec4: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x005b9ec8: sb $a1, 0($v0)
label_0x5b9ecc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b9ecc: ld $ra, 0x20($sp)
    v0 = 1;                                                     // 0x005b9ed0: addiu $v0, $zero, 1
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b9ed4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b9ed8: lq $s0, 0($sp)
    return;                                                     // 0x005b9edc: jr $ra
    sp = sp + 0x30;                                             // 0x005b9ee0: addiu $sp, $sp, 0x30
}