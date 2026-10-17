void func_006bc9d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006bc9d8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006bc9dc: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bc9e0: sd $s0, 0x10($sp)
    s4 = a1;                                                    // 0x006bc9e4: move $s4, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006bc9e8: sd $ra, 0x70($sp)
    s0 = a0;                                                    // 0x006bc9ec: move $s0, $a0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006bc9f0: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006bc9f4: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bc9f8: sd $s2, 0x30($sp)
    if (s0 != 0) goto label_0x6bca0c;                           // 0x006bc9fc: bnez $s0, 0x6bca0c
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bca00: sd $s1, 0x20($sp)
    goto label_0x6bcac4;                                        // 0x006bca04: b 0x6bcac4
    v0 = 0;                                                     // 0x006bca08: move $v0, $zero
label_0x6bca0c:
    s2 = *(int32_t*)(s0);                                       // 0x006bca0c: lw $s2, 0($s0)
    if (s2 <= 0) goto label_0x6bca34;                           // 0x006bca10: blez $s2, 0x6bca34
    s3 = 0;                                                     // 0x006bca14: move $s3, $zero
    v0 = *(int64_t*)((s0) + 0x10);                              // 0x006bca18: ld $v0, 0x10($s0)
    v0 = v0 & 8;                                                // 0x006bca1c: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6bca38;                           // 0x006bca20: beqz $v0, 0x6bca38
    s1 = s2 + 1;                                                // 0x006bca24: addiu $s1, $s2, 1
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006bca28: lw $v0, 0x10($s0)
    goto label_0x6bca38;                                        // 0x006bca2c: b 0x6bca38
    s3 = v0 & 7;                                                // 0x006bca30: andi $s3, $v0, 7
label_0x6bca34:
    s1 = s2 + 1;                                                // 0x006bca34: addiu $s1, $s2, 1
label_0x6bca38:
    a0 = 0;                                                     // 0x006bca38: move $a0, $zero
    a1 = s1;                                                    // 0x006bca3c: move $a1, $s1
    func_006bf1f8();  // 6bf1f8                                 // 0x006bca40: jal 0x6bf1f8
    a2 = 3;                                                     // 0x006bca44: addiu $a2, $zero, 3
    if (s4 == 0) goto label_0x6bcac4;                           // 0x006bca48: beqz $s4, 0x6bcac4
    s5 = v0;                                                    // 0x006bca4c: move $s5, $v0
    v0 = *(int32_t*)(s4);                                       // 0x006bca50: lw $v0, 0($s4)
    a2 = s1;                                                    // 0x006bca54: move $a2, $s1
    a0 = sp;                                                    // 0x006bca58: move $a0, $sp
    a1 = 0;                                                     // 0x006bca5c: move $a1, $zero
    *(uint32_t*)(sp) = v0;                                      // 0x006bca60: sw $v0, 0($sp)
    a3 = 3;                                                     // 0x006bca64: addiu $a3, $zero, 3
    func_006bf050();  // 6bf050                                 // 0x006bca68: jal 0x6bf050
    t0 = 0;                                                     // 0x006bca6c: move $t0, $zero
    v0 = *(int32_t*)(sp);                                       // 0x006bca70: lw $v0, 0($sp)
    a2 = s2;                                                    // 0x006bca74: move $a2, $s2
    *(uint8_t*)(v0) = s3;                                       // 0x006bca78: sb $s3, 0($v0)
    v0 = v0 + 1;                                                // 0x006bca7c: addiu $v0, $v0, 1
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006bca80: lw $a1, 8($s0)
    a0 = v0;                                                    // 0x006bca84: move $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x006bca88: jal 0x107ab8
    *(uint32_t*)(sp) = v0;                                      // 0x006bca8c: sw $v0, 0($sp)
    v1 = *(int32_t*)(sp);                                       // 0x006bca90: lw $v1, 0($sp)
    v0 = v1 + s2;                                               // 0x006bca94: addu $v0, $v1, $s2
    if (s2 <= 0) goto label_0x6bcab8;                           // 0x006bca98: blez $s2, 0x6bcab8
    *(uint32_t*)(sp) = v0;                                      // 0x006bca9c: sw $v0, 0($sp)
    v0 = v0 + -0x8000;                                          // 0x006bcaa0: addiu $v0, $v0, -0x8000
    v1 = 0xff;                                                  // 0x006bcaa4: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((v0) + 0x7fff);                            // 0x006bcaa8: lbu $a0, 0x7fff($v0)
    v1 = v1 << s3;                                              // 0x006bcaac: sllv $v1, $v1, $s3
    a0 = a0 & v1;                                               // 0x006bcab0: and $a0, $a0, $v1
    *(uint8_t*)((v0) + 0x7fff) = a0;                            // 0x006bcab4: sb $a0, 0x7fff($v0)
label_0x6bcab8:
    v1 = *(int32_t*)(sp);                                       // 0x006bcab8: lw $v1, 0($sp)
    v0 = s5;                                                    // 0x006bcabc: move $v0, $s5
    *(uint32_t*)(s4) = v1;                                      // 0x006bcac0: sw $v1, 0($s4)
label_0x6bcac4:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006bcac4: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006bcac8: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006bcacc: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bcad0: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bcad4: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bcad8: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bcadc: ld $s0, 0x10($sp)
    return;                                                     // 0x006bcae0: jr $ra
    sp = sp + 0x80;                                             // 0x006bcae4: addiu $sp, $sp, 0x80
}