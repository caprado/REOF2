void func_005bc990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005bc990: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005bc994: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bc998: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005bc99c: move $s1, $a0
    func_00614680();  // 614680                                 // 0x005bc9a0: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x005bc9a4: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x005bc9a8: move $s0, $v0
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x005bc9ac: sw $s0, 0x11c($s1)
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x005bc9b0: lw $v0, 0x138($s1)
    if (v0 > 0) goto label_0x5bc9c4;                            // 0x005bc9b4: bgtz $v0, 0x5bc9c4
    /* nop */                                                   // 0x005bc9b8: nop 
    goto label_0x5bcad0;                                        // 0x005bc9bc: b 0x5bcad0
    v0 = 0;                                                     // 0x005bc9c0: move $v0, $zero
label_0x5bc9c4:
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x005bc9c4: lbu $v1, 0x141($s1)
    v0 = 0x73 << 16;                                            // 0x005bc9c8: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x005bc9cc: addiu $v0, $v0, 0x74f0
    a0 = s1;                                                    // 0x005bc9d0: move $a0, $s1
    v1 = v1 << 2;                                               // 0x005bc9d4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005bc9d8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005bc9dc: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005bc9e0: jalr $v0
    a1 = 0x37;                                                  // 0x005bc9e4: addiu $a1, $zero, 0x37
    a0 = s1;                                                    // 0x005bc9e8: move $a0, $s1
    a1 = 6;                                                     // 0x005bc9ec: addiu $a1, $zero, 6
    func_001b8a80();  // 1b8a80                                 // 0x005bc9f0: jal 0x1b8a80
    a2 = 0;                                                     // 0x005bc9f4: move $a2, $zero
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x005bc9f8: lw $v0, 0x138($s1)
    if (v0 <= 0) goto label_0x5bca10;                           // 0x005bc9fc: blez $v0, 0x5bca10
    a1 = s0;                                                    // 0x005bca00: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x005bca04: jal 0x63aa90
    a0 = s0;                                                    // 0x005bca08: move $a0, $s0
    a1 = s0;                                                    // 0x005bca0c: move $a1, $s0
label_0x5bca10:
    a0 = s1;                                                    // 0x005bca10: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x005bca14: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x005bca18: addiu $a2, $zero, 0x3e8
    v0 = (int64_t)v0 << 0x38;                                   // 0x005bca1c: dsll32 $v0, $v0, 0x18
    a1 = 1;                                                     // 0x005bca20: addiu $a1, $zero, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005bca24: dsra32 $v0, $v0, 0x18
    if (v0 != a1) goto label_0x5bca54;                          // 0x005bca28: bne $v0, $a1, 0x5bca54
    /* nop */                                                   // 0x005bca2c: nop 
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005bca30: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005bca34: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005bca38: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x005bca3c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005bca40: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005bca44: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005bca48: addu $v0, $v0, $v1
    goto label_0x5bca5c;                                        // 0x005bca4c: b 0x5bca5c
    *(uint8_t*)(v0) = a1;                                       // 0x005bca50: sb $a1, 0($v0)
label_0x5bca54:
    goto label_0x5bcad0;                                        // 0x005bca54: b 0x5bcad0
    v0 = 0;                                                     // 0x005bca58: move $v0, $zero
label_0x5bca5c:
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x005bca5c: lbu $v0, 8($s1)
    a0 = 2;                                                     // 0x005bca60: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x005bca64: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x005bca68: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x005bca6c: sb $v0, 0xbfd($s1)
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x005bca70: lbu $v1, 8($s1)
    if (v1 != a0) goto label_0x5bca98;                          // 0x005bca74: bne $v1, $a0, 0x5bca98
    v0 = 4;                                                     // 0x005bca78: addiu $v0, $zero, 4
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x005bca7c: lbu $v1, 0x115($s1)
    v0 = 4;                                                     // 0x005bca80: addiu $v0, $zero, 4
    v1 = v1 | 1;                                                // 0x005bca84: ori $v1, $v1, 1
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x005bca88: sb $v1, 0x115($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005bca8c: sb $v0, 8($s1)
    goto label_0x5bcac4;                                        // 0x005bca90: b 0x5bcac4
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x005bca94: sb $a0, 9($s1)
label_0x5bca98:
    if (v1 != v0) goto label_0x5bcaa8;                          // 0x005bca98: bne $v1, $v0, 0x5bcaa8
    /* nop */                                                   // 0x005bca9c: nop 
    goto label_0x5bcad0;                                        // 0x005bcaa0: b 0x5bcad0
    v0 = 0;                                                     // 0x005bcaa4: move $v0, $zero
label_0x5bcaa8:
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005bcaa8: sb $v0, 8($s1)
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x005bcaac: lbu $v0, 0x140($s1)
    if (v0 != a0) goto label_0x5bcac0;                          // 0x005bcab0: bne $v0, $a0, 0x5bcac0
    /* nop */                                                   // 0x005bcab4: nop 
    goto label_0x5bcac4;                                        // 0x005bcab8: b 0x5bcac4
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005bcabc: sb $zero, 9($s1)
label_0x5bcac0:
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x005bcac0: sb $a1, 9($s1)
label_0x5bcac4:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005bcac4: sb $zero, 0xa($s1)
    v0 = 1;                                                     // 0x005bcac8: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005bcacc: sb $zero, 0xb($s1)
label_0x5bcad0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bcad0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bcad4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bcad8: lq $s0, 0($sp)
    return;                                                     // 0x005bcadc: jr $ra
    sp = sp + 0x30;                                             // 0x005bcae0: addiu $sp, $sp, 0x30
}