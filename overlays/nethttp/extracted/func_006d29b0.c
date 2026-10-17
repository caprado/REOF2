void func_006d29b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d29b0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d29b4: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d29b8: sd $s4, 0x40($sp)
    s6 = a2;                                                    // 0x006d29bc: move $s6, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d29c0: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006d29c4: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d29c8: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006d29cc: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d29d0: sd $s1, 0x10($sp)
    s2 = t0;                                                    // 0x006d29d4: move $s2, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x006d29d8: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d29dc: move $s1, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006d29e0: sd $ra, 0x70($sp)
    s0 = 0;                                                     // 0x006d29e4: move $s0, $zero
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d29e8: sd $s5, 0x50($sp)
    if (s2 == 0) goto label_0x6d2af4;                           // 0x006d29ec: beqz $s2, 0x6d2af4
    *(uint32_t*)(s6) = 0;                                       // 0x006d29f0: sw $zero, 0($s6)
    a0 = *(int32_t*)(s3);                                       // 0x006d29f4: lw $a0, 0($s3)
    a2 = *(int32_t*)((s3) + 4);                                 // 0x006d29f8: lw $a2, 4($s3)
    v0 = a0 + s2;                                               // 0x006d29fc: addu $v0, $a0, $s2
    v0 = (v0 < a2) ? 1 : 0;                                     // 0x006d2a00: slt $v0, $v0, $a2
    if (v0 == 0) goto label_0x6d2a2c;                           // 0x006d2a04: beqz $v0, 0x6d2a2c
    a1 = s4;                                                    // 0x006d2a08: move $a1, $s4
    a0 = a0 + s3;                                               // 0x006d2a0c: addu $a0, $a0, $s3
    a0 = a0 + 8;                                                // 0x006d2a10: addiu $a0, $a0, 8
    func_00107ab8();  // 107ab8                                 // 0x006d2a14: jal 0x107ab8
    a2 = s2;                                                    // 0x006d2a18: move $a2, $s2
    v1 = *(int32_t*)(s3);                                       // 0x006d2a1c: lw $v1, 0($s3)
    v1 = v1 + s2;                                               // 0x006d2a20: addu $v1, $v1, $s2
    goto label_0x6d2af4;                                        // 0x006d2a24: b 0x6d2af4
    *(uint32_t*)(s3) = v1;                                      // 0x006d2a28: sw $v1, 0($s3)
label_0x6d2a2c:
    if (a0 == 0) goto label_0x6d2a8c;                           // 0x006d2a2c: beqz $a0, 0x6d2a8c
    v0 = (s2 < a2) ? 1 : 0;                                     // 0x006d2a30: slt $v0, $s2, $a2
    s0 = a2 - a0;                                               // 0x006d2a34: subu $s0, $a2, $a0
    a1 = s4;                                                    // 0x006d2a38: move $a1, $s4
    a0 = a0 + s3;                                               // 0x006d2a3c: addu $a0, $a0, $s3
    a2 = s0;                                                    // 0x006d2a40: move $a2, $s0
    a0 = a0 + 8;                                                // 0x006d2a44: addiu $a0, $a0, 8
    func_00107ab8();  // 107ab8                                 // 0x006d2a48: jal 0x107ab8
    s2 = s2 - s0;                                               // 0x006d2a4c: subu $s2, $s2, $s0
    s4 = s4 + s0;                                               // 0x006d2a50: addu $s4, $s4, $s0
    a2 = *(int32_t*)((s3) + 4);                                 // 0x006d2a54: lw $a2, 4($s3)
    a0 = s1;                                                    // 0x006d2a58: move $a0, $s1
    func_006d2b98();  // 6d2b98                                 // 0x006d2a5c: jal 0x6d2b98
    a1 = s3 + 8;                                                // 0x006d2a60: addiu $a1, $s3, 8
    a0 = v0;                                                    // 0x006d2a64: move $a0, $v0
    *(uint32_t*)(s3) = 0;                                       // 0x006d2a68: sw $zero, 0($s3)
    s1 = s1 + a0;                                               // 0x006d2a6c: addu $s1, $s1, $a0
    v0 = 0xa;                                                   // 0x006d2a70: addiu $v0, $zero, 0xa
    *(uint8_t*)(s1) = v0;                                       // 0x006d2a74: sb $v0, 0($s1)
    s0 = a0 + 1;                                                // 0x006d2a78: addiu $s0, $a0, 1
    s1 = s1 + 1;                                                // 0x006d2a7c: addiu $s1, $s1, 1
    *(uint8_t*)(s1) = 0;                                        // 0x006d2a80: sb $zero, 0($s1)
    a2 = *(int32_t*)((s3) + 4);                                 // 0x006d2a84: lw $a2, 4($s3)
    v0 = (s2 < a2) ? 1 : 0;                                     // 0x006d2a88: slt $v0, $s2, $a2
label_0x6d2a8c:
    if (v0 != 0) goto label_0x6d2ad8;                           // 0x006d2a8c: bnez $v0, 0x6d2ad8
    s5 = 0xa;                                                   // 0x006d2a90: addiu $s5, $zero, 0xa
    /* nop */                                                   // 0x006d2a94: nop 
label_0x6d2a98:
    a0 = s1;                                                    // 0x006d2a98: move $a0, $s1
    func_006d2b98();  // 6d2b98                                 // 0x006d2a9c: jal 0x6d2b98
    a1 = s4;                                                    // 0x006d2aa0: move $a1, $s4
    a0 = v0;                                                    // 0x006d2aa4: move $a0, $v0
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006d2aa8: lw $v1, 4($s3)
    s1 = s1 + a0;                                               // 0x006d2aac: addu $s1, $s1, $a0
    v0 = s0 + 1;                                                // 0x006d2ab0: addiu $v0, $s0, 1
    *(uint8_t*)(s1) = s5;                                       // 0x006d2ab4: sb $s5, 0($s1)
    s2 = s2 - v1;                                               // 0x006d2ab8: subu $s2, $s2, $v1
    s1 = s1 + 1;                                                // 0x006d2abc: addiu $s1, $s1, 1
    s0 = v0 + a0;                                               // 0x006d2ac0: addu $s0, $v0, $a0
    *(uint8_t*)(s1) = 0;                                        // 0x006d2ac4: sb $zero, 0($s1)
    a2 = *(int32_t*)((s3) + 4);                                 // 0x006d2ac8: lw $a2, 4($s3)
    v0 = (s2 < a2) ? 1 : 0;                                     // 0x006d2acc: slt $v0, $s2, $a2
    if (v0 == 0) goto label_0x6d2a98;                           // 0x006d2ad0: beqz $v0, 0x6d2a98
    s4 = s4 + v1;                                               // 0x006d2ad4: addu $s4, $s4, $v1
label_0x6d2ad8:
    if (s2 == 0) goto label_0x6d2aec;                           // 0x006d2ad8: beqz $s2, 0x6d2aec
    a1 = s4;                                                    // 0x006d2adc: move $a1, $s4
    a0 = s3 + 8;                                                // 0x006d2ae0: addiu $a0, $s3, 8
    func_00107ab8();  // 107ab8                                 // 0x006d2ae4: jal 0x107ab8
    a2 = s2;                                                    // 0x006d2ae8: move $a2, $s2
label_0x6d2aec:
    *(uint32_t*)(s3) = s2;                                      // 0x006d2aec: sw $s2, 0($s3)
    *(uint32_t*)(s6) = s0;                                      // 0x006d2af0: sw $s0, 0($s6)
label_0x6d2af4:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d2af4: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d2af8: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d2afc: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d2b00: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d2b04: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d2b08: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d2b0c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2b10: ld $s0, 0($sp)
    return;                                                     // 0x006d2b14: jr $ra
    sp = sp + 0x80;                                             // 0x006d2b18: addiu $sp, $sp, 0x80
}