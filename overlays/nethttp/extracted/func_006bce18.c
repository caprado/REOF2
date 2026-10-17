void func_006bce18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006bce18: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006bce1c: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006bce20: sd $s3, 0x50($sp)
    s4 = a3;                                                    // 0x006bce24: move $s4, $a3
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bce28: sd $s2, 0x40($sp)
    s3 = a1;                                                    // 0x006bce2c: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006bce30: sd $s1, 0x30($sp)
    a1 = sp | 8;                                                // 0x006bce34: ori $a1, $sp, 8
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bce38: sd $s0, 0x20($sp)
    s1 = a0;                                                    // 0x006bce3c: move $s1, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006bce40: sd $ra, 0x70($sp)
    s0 = a2;                                                    // 0x006bce44: move $s0, $a2
    a0 = sp;                                                    // 0x006bce48: move $a0, $sp
    a2 = sp + 0x10;                                             // 0x006bce4c: addiu $a2, $sp, 0x10
    v0 = *(int32_t*)(s3);                                       // 0x006bce50: lw $v0, 0($s3)
    a3 = sp + 0x14;                                             // 0x006bce54: addiu $a3, $sp, 0x14
    t0 = s0;                                                    // 0x006bce58: move $t0, $s0
    s2 = 0;                                                     // 0x006bce5c: move $s2, $zero
    func_006bee60();  // 6bee60                                 // 0x006bce60: jal 0x6bee60
    *(uint32_t*)(sp) = v0;                                      // 0x006bce64: sw $v0, 0($sp)
    v0 = v0 & 0x80;                                             // 0x006bce68: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6bcfb0;                           // 0x006bce6c: bnez $v0, 0x6bcfb0
    a2 = 0x65;                                                  // 0x006bce70: addiu $a2, $zero, 0x65
    v0 = *(int32_t*)(sp);                                       // 0x006bce74: lw $v0, 0($sp)
    v1 = *(int32_t*)(s3);                                       // 0x006bce78: lw $v1, 0($s3)
    a2 = *(int64_t*)((sp) + 8);                                 // 0x006bce7c: ld $a2, 8($sp)
    v0 = v0 - v1;                                               // 0x006bce80: subu $v0, $v0, $v1
    v0 = s0 - v0;  // 64-bit                                    // 0x006bce84: dsubu $v0, $s0, $v0
    v0 = (v0 < a2) ? 1 : 0;                                     // 0x006bce88: slt $v0, $v0, $a2
    if (v0 == 0) goto label_0x6bce9c;                           // 0x006bce8c: beqz $v0, 0x6bce9c
    a1 = *(int32_t*)((sp) + 0x10);                              // 0x006bce90: lw $a1, 0x10($sp)
    goto label_0x6bcfb0;                                        // 0x006bce94: b 0x6bcfb0
    a2 = 0x65;                                                  // 0x006bce98: addiu $a2, $zero, 0x65
label_0x6bce9c:
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x006bce9c: slti $v0, $a1, 0x20
    if (v0 != 0) goto label_0x6bceb0;                           // 0x006bcea0: bnez $v0, 0x6bceb0
    v0 = 0x70 << 16;                                            // 0x006bcea4: lui $v0, 0x70
    goto label_0x6bcfb0;                                        // 0x006bcea8: b 0x6bcfb0
    a2 = 0x87;                                                  // 0x006bceac: addiu $a2, $zero, 0x87
label_0x6bceb0:
    a0 = a1 << 3;                                               // 0x006bceb0: sll $a0, $a1, 3
    v0 = 0x00704230;  // v0 + 0x4230                            // 0x006bceb4: addiu $v0, $v0, 0x4230
    a0 = a0 + v0;                                               // 0x006bceb8: addu $a0, $a0, $v0
    v1 = *(int64_t*)(a0);                                       // 0x006bcebc: ld $v1, 0($a0)
    v1 = s4 & v1;                                               // 0x006bcec0: and $v1, $s4, $v1
    if (v1 != 0) goto label_0x6bced4;                           // 0x006bcec4: bnez $v1, 0x6bced4
    v0 = 3;                                                     // 0x006bcec8: addiu $v0, $zero, 3
    goto label_0x6bcfb0;                                        // 0x006bcecc: b 0x6bcfb0
    a2 = 0x96;                                                  // 0x006bced0: addiu $a2, $zero, 0x96
label_0x6bced4:
    if (a1 != v0) goto label_0x6bcef0;                          // 0x006bced4: bne $a1, $v0, 0x6bcef0
    a0 = s1;                                                    // 0x006bced8: move $a0, $s1
    a1 = s3;                                                    // 0x006bcedc: move $a1, $s3
    func_006bcae8();  // 6bcae8                                 // 0x006bcee0: jal 0x6bcae8
    a2 = s0;                                                    // 0x006bcee4: move $a2, $s0
    goto label_0x6bcff0;                                        // 0x006bcee8: b 0x6bcff0
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006bceec: ld $ra, 0x70($sp)
label_0x6bcef0:
    if (s1 == 0) goto label_0x6bcf04;                           // 0x006bcef0: beqz $s1, 0x6bcf04
    /* nop */                                                   // 0x006bcef4: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006bcef8: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6bcf20;                           // 0x006bcefc: bnez $v0, 0x6bcf20
    s2 = v0;                                                    // 0x006bcf00: move $s2, $v0
label_0x6bcf04:
    func_006bf4b8();  // 6bf4b8                                 // 0x006bcf04: jal 0x6bf4b8
    /* nop */                                                   // 0x006bcf08: nop 
    s2 = v0;                                                    // 0x006bcf0c: move $s2, $v0
    if (s2 != 0) goto label_0x6bcf20;                           // 0x006bcf10: bnez $s2, 0x6bcf20
    a2 = *(int64_t*)((sp) + 8);                                 // 0x006bcf14: ld $a2, 8($sp)
    goto label_0x6bcfec;                                        // 0x006bcf18: b 0x6bcfec
    v0 = 0;                                                     // 0x006bcf1c: move $v0, $zero
label_0x6bcf20:
    if (a2 == 0) goto label_0x6bcf6c;                           // 0x006bcf20: beqz $a2, 0x6bcf6c
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006bcf24: lw $a0, 8($sp)
    func_006def58();  // 6def58                                 // 0x006bcf28: jal 0x6def58
    a0 = a0 + 1;                                                // 0x006bcf2c: addiu $a0, $a0, 1
    s0 = v0;                                                    // 0x006bcf30: move $s0, $v0
    if (s0 == 0) goto label_0x6bcfb0;                           // 0x006bcf34: beqz $s0, 0x6bcfb0
    a2 = 0x21;                                                  // 0x006bcf38: addiu $a2, $zero, 0x21
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006bcf3c: lw $a2, 8($sp)
    a0 = s0;                                                    // 0x006bcf40: move $a0, $s0
    func_00107ab8();  // 107ab8                                 // 0x006bcf44: jal 0x107ab8
    a1 = *(int32_t*)(sp);                                       // 0x006bcf48: lw $a1, 0($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006bcf4c: lw $v1, 8($sp)
    v1 = s0 + v1;                                               // 0x006bcf50: addu $v1, $s0, $v1
    *(uint8_t*)(v1) = 0;                                        // 0x006bcf54: sb $zero, 0($v1)
    v0 = *(int32_t*)(sp);                                       // 0x006bcf58: lw $v0, 0($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006bcf5c: lw $v1, 8($sp)
    v0 = v0 + v1;                                               // 0x006bcf60: addu $v0, $v0, $v1
    goto label_0x6bcf70;                                        // 0x006bcf64: b 0x6bcf70
    *(uint32_t*)(sp) = v0;                                      // 0x006bcf68: sw $v0, 0($sp)
label_0x6bcf6c:
    s0 = 0;                                                     // 0x006bcf6c: move $s0, $zero
label_0x6bcf70:
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006bcf70: lw $a0, 8($s2)
    if (a0 == 0) goto label_0x6bcf88;                           // 0x006bcf74: beqz $a0, 0x6bcf88
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006bcf78: lw $v1, 8($sp)
    func_006defa8();  // 6defa8                                 // 0x006bcf7c: jal 0x6defa8
    /* nop */                                                   // 0x006bcf80: nop 
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006bcf84: lw $v1, 8($sp)
label_0x6bcf88:
    *(uint32_t*)((s2) + 8) = s0;                                // 0x006bcf88: sw $s0, 8($s2)
    *(uint32_t*)(s2) = v1;                                      // 0x006bcf8c: sw $v1, 0($s2)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006bcf90: lw $v0, 0x10($sp)
    if (s1 == 0) goto label_0x6bcfa0;                           // 0x006bcf94: beqz $s1, 0x6bcfa0
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006bcf98: sw $v0, 4($s2)
    *(uint32_t*)(s1) = s2;                                      // 0x006bcf9c: sw $s2, 0($s1)
label_0x6bcfa0:
    v1 = *(int32_t*)(sp);                                       // 0x006bcfa0: lw $v1, 0($sp)
    v0 = s2;                                                    // 0x006bcfa4: move $v0, $s2
    goto label_0x6bcfec;                                        // 0x006bcfa8: b 0x6bcfec
    *(uint32_t*)(s3) = v1;                                      // 0x006bcfac: sw $v1, 0($s3)
label_0x6bcfb0:
    a0 = 0xd;                                                   // 0x006bcfb0: addiu $a0, $zero, 0xd
    a1 = 0x86;                                                  // 0x006bcfb4: addiu $a1, $zero, 0x86
    a3 = 0;                                                     // 0x006bcfb8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bcfbc: jal 0x6d3230
    t0 = 0;                                                     // 0x006bcfc0: move $t0, $zero
    if (s2 == 0) goto label_0x6bcfec;                           // 0x006bcfc4: beqz $s2, 0x6bcfec
    v0 = 0;                                                     // 0x006bcfc8: move $v0, $zero
    if (s1 == 0) goto label_0x6bcfe0;                           // 0x006bcfcc: beqz $s1, 0x6bcfe0
    /* nop */                                                   // 0x006bcfd0: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006bcfd4: lw $v0, 0($s1)
    if (v0 == s2) goto label_0x6bcfec;                          // 0x006bcfd8: beq $v0, $s2, 0x6bcfec
    v0 = 0;                                                     // 0x006bcfdc: move $v0, $zero
label_0x6bcfe0:
    func_006bf540();  // 6bf540                                 // 0x006bcfe0: jal 0x6bf540
    a0 = s2;                                                    // 0x006bcfe4: move $a0, $s2
    v0 = 0;                                                     // 0x006bcfe8: move $v0, $zero
label_0x6bcfec:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006bcfec: ld $ra, 0x70($sp)
label_0x6bcff0:
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006bcff0: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006bcff4: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006bcff8: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006bcffc: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bd000: ld $s0, 0x20($sp)
    return;                                                     // 0x006bd004: jr $ra
    sp = sp + 0x80;                                             // 0x006bd008: addiu $sp, $sp, 0x80
}