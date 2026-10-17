void func_006f1dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f1dd0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f1dd4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f1dd8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006f1ddc: move $s1, $a0
    func_00614680();  // 614680                                 // 0x006f1de0: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x006f1de4: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x006f1de8: move $s0, $v0
    v1 = 1;                                                     // 0x006f1dec: addiu $v1, $zero, 1
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x006f1df0: sw $s0, 0x11c($s1)
    v0 = *(uint8_t*)((s1) + 0xb36);                             // 0x006f1df4: lbu $v0, 0xb36($s1)
    if (v0 != v1) goto label_0x6f1e24;                          // 0x006f1df8: bne $v0, $v1, 0x6f1e24
    /* nop */                                                   // 0x006f1dfc: nop 
    if (s0 == 0) goto label_0x6f1e24;                           // 0x006f1e00: beqz $s0, 0x6f1e24
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x006f1e04: sb $zero, 0xb36($s1)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006f1e08: lbu $v0, 2($s0)
    if (v0 == 0) goto label_0x6f1e1c;                           // 0x006f1e0c: beqz $v0, 0x6f1e1c
    /* nop */                                                   // 0x006f1e10: nop 
    if (v0 != v1) goto label_0x6f1e24;                          // 0x006f1e14: bne $v0, $v1, 0x6f1e24
    /* nop */                                                   // 0x006f1e18: nop 
label_0x6f1e1c:
    v0 = 6;                                                     // 0x006f1e1c: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x006f1e20: sb $v0, 0xb36($s0)
label_0x6f1e24:
    if (s0 == 0) goto label_0x6f1e5c;                           // 0x006f1e24: beqz $s0, 0x6f1e5c
    a0 = s1 + 0x38;                                             // 0x006f1e28: addiu $a0, $s1, 0x38
    func_00349ed0();  // 349ed0                                 // 0x006f1e2c: jal 0x349ed0
    a1 = s0 + 0x38;                                             // 0x006f1e30: addiu $a1, $s0, 0x38
    v1 = (int64_t)v0 << 0x30;                                   // 0x006f1e34: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006f1e38: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f1e3c: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006f1e40: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x006f1e44: andi $v0, $v0, 0xffff
    v0 = v0 + 0x4000;                                           // 0x006f1e48: addiu $v0, $v0, 0x4000
    v0 = v0 & 0xffff;                                           // 0x006f1e4c: andi $v0, $v0, 0xffff
    v0 = (unsigned)v0 >> 0xf;                                   // 0x006f1e50: srl $v0, $v0, 0xf
    goto label_0x6f1e60;                                        // 0x006f1e54: b 0x6f1e60
    *(uint8_t*)((s1) + 0xb37) = v0;                             // 0x006f1e58: sb $v0, 0xb37($s1)
label_0x6f1e5c:
    *(uint8_t*)((s1) + 0xb37) = 0;                              // 0x006f1e5c: sb $zero, 0xb37($s1)
label_0x6f1e60:
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x006f1e60: lw $v0, 0x138($s1)
    if (v0 <= 0) goto label_0x6f1e78;                           // 0x006f1e64: blez $v0, 0x6f1e78
    a1 = s0;                                                    // 0x006f1e68: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x006f1e6c: jal 0x63aa90
    a0 = s0;                                                    // 0x006f1e70: move $a0, $s0
    a1 = s0;                                                    // 0x006f1e74: move $a1, $s0
label_0x6f1e78:
    a0 = s1;                                                    // 0x006f1e78: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x006f1e7c: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x006f1e80: addiu $a2, $zero, 0x3e8
    a1 = v0 & 0xff;                                             // 0x006f1e84: andi $a1, $v0, 0xff
    v0 = 2;                                                     // 0x006f1e88: addiu $v0, $zero, 2
    if (a1 != v0) goto label_0x6f1e98;                          // 0x006f1e8c: bne $a1, $v0, 0x6f1e98
    /* nop */                                                   // 0x006f1e90: nop 
    a1 = 0;                                                     // 0x006f1e94: move $a1, $zero
label_0x6f1e98:
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x006f1e98: lbu $v0, 8($s1)
    v1 = 3;                                                     // 0x006f1e9c: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x006f1ea0: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x006f1ea4: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x006f1ea8: sb $v0, 0xbfd($s1)
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x006f1eac: lbu $a0, 8($s1)
    if (a0 == v1) goto label_0x6f1ed0;                          // 0x006f1eb0: beq $a0, $v1, 0x6f1ed0
    v0 = 4;                                                     // 0x006f1eb4: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x6f1ed0;                          // 0x006f1eb8: beq $a0, $v0, 0x6f1ed0
    /* nop */                                                   // 0x006f1ebc: nop 
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006f1ec0: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006f1ec4: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006f1ec8: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006f1ecc: sb $zero, 0xb($s1)
label_0x6f1ed0:
    v1 = a1 & 0xff;                                             // 0x006f1ed0: andi $v1, $a1, 0xff
    v0 = 1;                                                     // 0x006f1ed4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6f1f28;                          // 0x006f1ed8: bne $v1, $v0, 0x6f1f28
    a0 = s1;                                                    // 0x006f1edc: move $a0, $s1
    a0 = s1;                                                    // 0x006f1ee0: move $a0, $s1
    func_0057c6c0();  // 57c6c0                                 // 0x006f1ee4: jal 0x57c6c0
    a1 = 0;                                                     // 0x006f1ee8: move $a1, $zero
    a3 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006f1eec: lbu $a3, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x006f1ef0: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006f1ef4: addiu $v0, $v0, 0x675
    t0 = 1;                                                     // 0x006f1ef8: addiu $t0, $zero, 1
    a0 = s1;                                                    // 0x006f1efc: move $a0, $s1
    a1 = 7;                                                     // 0x006f1f00: addiu $a1, $zero, 7
    a2 = 0;                                                     // 0x006f1f04: move $a2, $zero
    v1 = a3 << 1;                                               // 0x006f1f08: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x006f1f0c: addu $v1, $v1, $a3
    v1 = v1 << 5;                                               // 0x006f1f10: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006f1f14: addu $v0, $v0, $v1
    func_001b8a80();  // 1b8a80                                 // 0x006f1f18: jal 0x1b8a80
    *(uint8_t*)(v0) = t0;                                       // 0x006f1f1c: sb $t0, 0($v0)
    goto label_0x6f1f38;                                        // 0x006f1f20: b 0x6f1f38
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f1f24: ld $ra, 0x20($sp)
label_0x6f1f28:
    a1 = 6;                                                     // 0x006f1f28: addiu $a1, $zero, 6
    func_001b8a80();  // 1b8a80                                 // 0x006f1f2c: jal 0x1b8a80
    a2 = 0;                                                     // 0x006f1f30: move $a2, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f1f34: ld $ra, 0x20($sp)
label_0x6f1f38:
    v0 = 1;                                                     // 0x006f1f38: addiu $v0, $zero, 1
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f1f3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f1f40: lq $s0, 0($sp)
    return;                                                     // 0x006f1f44: jr $ra
    sp = sp + 0x30;                                             // 0x006f1f48: addiu $sp, $sp, 0x30
}