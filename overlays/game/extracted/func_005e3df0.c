void func_005e3df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005e3df0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005e3df4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005e3df8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005e3dfc: move $s1, $a0
    func_00614680();  // 614680                                 // 0x005e3e00: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x005e3e04: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x005e3e08: move $s0, $v0
    a0 = s1;                                                    // 0x005e3e0c: move $a0, $s1
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x005e3e10: sw $s0, 0x11c($s1)
    v0 = 0x73 << 16;                                            // 0x005e3e14: lui $v0, 0x73
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x005e3e18: lbu $v1, 0x141($s1)
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x005e3e1c: addiu $v0, $v0, 0x74f0
    v1 = v1 << 2;                                               // 0x005e3e20: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e3e24: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005e3e28: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005e3e2c: jalr $v0
    a1 = 0x1e;                                                  // 0x005e3e30: addiu $a1, $zero, 0x1e
    a0 = s1;                                                    // 0x005e3e34: move $a0, $s1
    a1 = 6;                                                     // 0x005e3e38: addiu $a1, $zero, 6
    func_001b8a80();  // 1b8a80                                 // 0x005e3e3c: jal 0x1b8a80
    a2 = 0;                                                     // 0x005e3e40: move $a2, $zero
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x005e3e44: lw $v0, 0x138($s1)
    if (v0 <= 0) goto label_0x5e3e5c;                           // 0x005e3e48: blez $v0, 0x5e3e5c
    a1 = s0;                                                    // 0x005e3e4c: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x005e3e50: jal 0x63aa90
    a0 = s0;                                                    // 0x005e3e54: move $a0, $s0
    a1 = s0;                                                    // 0x005e3e58: move $a1, $s0
label_0x5e3e5c:
    a0 = s1;                                                    // 0x005e3e5c: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x005e3e60: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x005e3e64: addiu $a2, $zero, 0x3e8
    v0 = (int64_t)v0 << 0x38;                                   // 0x005e3e68: dsll32 $v0, $v0, 0x18
    a1 = 1;                                                     // 0x005e3e6c: addiu $a1, $zero, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005e3e70: dsra32 $v0, $v0, 0x18
    if (v0 != a1) goto label_0x5e3ea0;                          // 0x005e3e74: bne $v0, $a1, 0x5e3ea0
    /* nop */                                                   // 0x005e3e78: nop 
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005e3e7c: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005e3e80: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005e3e84: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x005e3e88: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005e3e8c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005e3e90: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005e3e94: addu $v0, $v0, $v1
    goto label_0x5e3ecc;                                        // 0x005e3e98: b 0x5e3ecc
    *(uint8_t*)(v0) = a1;                                       // 0x005e3e9c: sb $a1, 0($v0)
label_0x5e3ea0:
    a1 = 2;                                                     // 0x005e3ea0: addiu $a1, $zero, 2
    if (v0 != a1) goto label_0x5e3ecc;                          // 0x005e3ea4: bne $v0, $a1, 0x5e3ecc
    /* nop */                                                   // 0x005e3ea8: nop 
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005e3eac: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005e3eb0: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005e3eb4: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x005e3eb8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005e3ebc: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005e3ec0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005e3ec4: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x005e3ec8: sb $a1, 0($v0)
label_0x5e3ecc:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x005e3ecc: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x005e3ed0: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xbfc) = v1;                             // 0x005e3ed4: sb $v1, 0xbfc($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005e3ed8: lbu $v1, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v1;                             // 0x005e3edc: sb $v1, 0xbfd($s1)
    a1 = *(uint8_t*)((s1) + 8);                                 // 0x005e3ee0: lbu $a1, 8($s1)
    if (a1 != v0) goto label_0x5e3f34;                          // 0x005e3ee4: bne $a1, $v0, 0x5e3f34
    a0 = 3;                                                     // 0x005e3ee8: addiu $a0, $zero, 3
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x005e3eec: lbu $v1, 0x115($s1)
    v0 = 1;                                                     // 0x005e3ef0: addiu $v0, $zero, 1
    v1 = v1 | 1;                                                // 0x005e3ef4: ori $v1, $v1, 1
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x005e3ef8: sb $v1, 0x115($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005e3efc: lbu $v1, 9($s1)
    if (v1 != v0) goto label_0x5e3f24;                          // 0x005e3f00: bne $v1, $v0, 0x5e3f24
    v1 = 3;                                                     // 0x005e3f04: addiu $v1, $zero, 3
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005e3f08: lbu $v0, 0xa($s1)
    at = (v0 < 3) ? 1 : 0;                                      // 0x005e3f0c: slti $at, $v0, 3
    if (at == 0) goto label_0x5e3f28;                           // 0x005e3f10: beqz $at, 0x5e3f28
    v0 = 2;                                                     // 0x005e3f14: addiu $v0, $zero, 2
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x005e3f18: sh $zero, 0xc($s1)
    goto label_0x5e3fac;                                        // 0x005e3f1c: b 0x5e3fac
    v0 = 0;                                                     // 0x005e3f20: move $v0, $zero
label_0x5e3f24:
    v0 = 2;                                                     // 0x005e3f24: addiu $v0, $zero, 2
label_0x5e3f28:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005e3f28: sb $v1, 8($s1)
    goto label_0x5e3fa0;                                        // 0x005e3f2c: b 0x5e3fa0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005e3f30: sb $v0, 9($s1)
label_0x5e3f34:
    if (a1 != a0) goto label_0x5e3f50;                          // 0x005e3f34: bne $a1, $a0, 0x5e3f50
    v1 = 4;                                                     // 0x005e3f38: addiu $v1, $zero, 4
    a1 = s1 + 0xcf0;                                            // 0x005e3f3c: addiu $a1, $s1, 0xcf0
    func_0057c2b0();  // 57c2b0                                 // 0x005e3f40: jal 0x57c2b0
    a0 = 0x00249b18;  // gp-0x75d8                              // 0x005e3f44: addiu $a0, $gp, -0x75d8
    goto label_0x5e3fac;                                        // 0x005e3f48: b 0x5e3fac
    v0 = 2;                                                     // 0x005e3f4c: addiu $v0, $zero, 2
label_0x5e3f50:
    if (a1 != v1) goto label_0x5e3f60;                          // 0x005e3f50: bne $a1, $v1, 0x5e3f60
    v0 = 0;                                                     // 0x005e3f54: move $v0, $zero
    goto label_0x5e3fb0;                                        // 0x005e3f58: b 0x5e3fb0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e3f5c: ld $ra, 0x20($sp)
label_0x5e3f60:
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x005e3f60: lbu $v0, 0x140($s1)
    if (v0 != 0) goto label_0x5e3f94;                           // 0x005e3f64: bnez $v0, 0x5e3f94
    /* nop */                                                   // 0x005e3f68: nop 
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x005e3f6c: lh $v0, 0x540($s1)
    if (v0 > 0) goto label_0x5e3f88;                            // 0x005e3f70: bgtz $v0, 0x5e3f88
    /* nop */                                                   // 0x005e3f74: nop 
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005e3f78: sb $v1, 8($s1)
    v0 = 6;                                                     // 0x005e3f7c: addiu $v0, $zero, 6
    goto label_0x5e3fa0;                                        // 0x005e3f80: b 0x5e3fa0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005e3f84: sb $v0, 9($s1)
label_0x5e3f88:
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005e3f88: sb $a0, 8($s1)
    goto label_0x5e3fa0;                                        // 0x005e3f8c: b 0x5e3fa0
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005e3f90: sb $zero, 9($s1)
label_0x5e3f94:
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005e3f94: sb $a0, 8($s1)
    v0 = 1;                                                     // 0x005e3f98: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005e3f9c: sb $v0, 9($s1)
label_0x5e3fa0:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005e3fa0: sb $zero, 0xa($s1)
    v0 = 1;                                                     // 0x005e3fa4: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005e3fa8: sb $zero, 0xb($s1)
label_0x5e3fac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e3fac: ld $ra, 0x20($sp)
label_0x5e3fb0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005e3fb0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e3fb4: lq $s0, 0($sp)
    return;                                                     // 0x005e3fb8: jr $ra
    sp = sp + 0x30;                                             // 0x005e3fbc: addiu $sp, $sp, 0x30
}