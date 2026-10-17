void func_006bcdd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006bcdd0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006bcdd4: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bcdd8: sd $s0, 0x10($sp)
    s4 = a1;                                                    // 0x006bcddc: move $s4, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006bcde0: sd $ra, 0x70($sp)
    s0 = a0;                                                    // 0x006bcde4: move $s0, $a0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006bcde8: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006bcdec: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bcdf0: sd $s2, 0x30($sp)
    if (s0 != 0) goto label_0x6bce04;                           // 0x006bcdf4: bnez $s0, 0x6bce04
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bcdf8: sd $s1, 0x20($sp)
    goto label_0x6bcebc;                                        // 0x006bcdfc: b 0x6bcebc
    v0 = 0;                                                     // 0x006bce00: move $v0, $zero
label_0x6bce04:
    s2 = *(int32_t*)(s0);                                       // 0x006bce04: lw $s2, 0($s0)
    if (s2 <= 0) goto label_0x6bce2c;                           // 0x006bce08: blez $s2, 0x6bce2c
    s3 = 0;                                                     // 0x006bce0c: move $s3, $zero
    v0 = *(int64_t*)((s0) + 0x10);                              // 0x006bce10: ld $v0, 0x10($s0)
    v0 = v0 & 8;                                                // 0x006bce14: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6bce30;                           // 0x006bce18: beqz $v0, 0x6bce30
    s1 = s2 + 1;                                                // 0x006bce1c: addiu $s1, $s2, 1
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006bce20: lw $v0, 0x10($s0)
    goto label_0x6bce30;                                        // 0x006bce24: b 0x6bce30
    s3 = v0 & 7;                                                // 0x006bce28: andi $s3, $v0, 7
label_0x6bce2c:
    s1 = s2 + 1;                                                // 0x006bce2c: addiu $s1, $s2, 1
label_0x6bce30:
    a0 = 0;                                                     // 0x006bce30: move $a0, $zero
    a1 = s1;                                                    // 0x006bce34: move $a1, $s1
    func_006bf418();  // 6bf418                                 // 0x006bce38: jal 0x6bf418
    a2 = 3;                                                     // 0x006bce3c: addiu $a2, $zero, 3
    if (s4 == 0) goto label_0x6bcebc;                           // 0x006bce40: beqz $s4, 0x6bcebc
    s5 = v0;                                                    // 0x006bce44: move $s5, $v0
    v0 = *(int32_t*)(s4);                                       // 0x006bce48: lw $v0, 0($s4)
    a2 = s1;                                                    // 0x006bce4c: move $a2, $s1
    a0 = sp;                                                    // 0x006bce50: move $a0, $sp
    a1 = 0;                                                     // 0x006bce54: move $a1, $zero
    *(uint32_t*)(sp) = v0;                                      // 0x006bce58: sw $v0, 0($sp)
    a3 = 3;                                                     // 0x006bce5c: addiu $a3, $zero, 3
    func_006bf270();  // 6bf270                                 // 0x006bce60: jal 0x6bf270
    t0 = 0;                                                     // 0x006bce64: move $t0, $zero
    v0 = *(int32_t*)(sp);                                       // 0x006bce68: lw $v0, 0($sp)
    a2 = s2;                                                    // 0x006bce6c: move $a2, $s2
    *(uint8_t*)(v0) = s3;                                       // 0x006bce70: sb $s3, 0($v0)
    v0 = v0 + 1;                                                // 0x006bce74: addiu $v0, $v0, 1
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006bce78: lw $a1, 8($s0)
    a0 = v0;                                                    // 0x006bce7c: move $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x006bce80: jal 0x107ab8
    *(uint32_t*)(sp) = v0;                                      // 0x006bce84: sw $v0, 0($sp)
    v1 = *(int32_t*)(sp);                                       // 0x006bce88: lw $v1, 0($sp)
    v0 = v1 + s2;                                               // 0x006bce8c: addu $v0, $v1, $s2
    if (s2 <= 0) goto label_0x6bceb0;                           // 0x006bce90: blez $s2, 0x6bceb0
    *(uint32_t*)(sp) = v0;                                      // 0x006bce94: sw $v0, 0($sp)
    v0 = v0 + -0x8000;                                          // 0x006bce98: addiu $v0, $v0, -0x8000
    v1 = 0xff;                                                  // 0x006bce9c: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((v0) + 0x7fff);                            // 0x006bcea0: lbu $a0, 0x7fff($v0)
    v1 = v1 << s3;                                              // 0x006bcea4: sllv $v1, $v1, $s3
    a0 = a0 & v1;                                               // 0x006bcea8: and $a0, $a0, $v1
    *(uint8_t*)((v0) + 0x7fff) = a0;                            // 0x006bceac: sb $a0, 0x7fff($v0)
label_0x6bceb0:
    v1 = *(int32_t*)(sp);                                       // 0x006bceb0: lw $v1, 0($sp)
    v0 = s5;                                                    // 0x006bceb4: move $v0, $s5
    *(uint32_t*)(s4) = v1;                                      // 0x006bceb8: sw $v1, 0($s4)
label_0x6bcebc:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006bcebc: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006bcec0: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006bcec4: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bcec8: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bcecc: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bced0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bced4: ld $s0, 0x10($sp)
    return;                                                     // 0x006bced8: jr $ra
    sp = sp + 0x80;                                             // 0x006bcedc: addiu $sp, $sp, 0x80
}