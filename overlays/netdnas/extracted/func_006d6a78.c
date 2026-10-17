void func_006d6a78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d6a78: addiu $sp, $sp, -0x40
    v1 = 0x80;                                                  // 0x006d6a7c: addiu $v1, $zero, 0x80
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d6a80: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d6a84: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006d6a88: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006d6a8c: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d6a90: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d6a94: sd $ra, 0x30($sp)
    s0 = s1 + 0x18;                                             // 0x006d6a98: addiu $s0, $s1, 0x18
    a1 = *(int32_t*)((s1) + 0x58);                              // 0x006d6a9c: lw $a1, 0x58($s1)
    v0 = s0 + a1;                                               // 0x006d6aa0: addu $v0, $s0, $a1
    *(uint8_t*)(v0) = v1;                                       // 0x006d6aa4: sb $v1, 0($v0)
    v0 = *(int32_t*)((s1) + 0x58);                              // 0x006d6aa8: lw $v0, 0x58($s1)
    v0 = (v0 < 0x38) ? 1 : 0;                                   // 0x006d6aac: slti $v0, $v0, 0x38
    if (v0 != 0) goto label_0x6d6af4;                           // 0x006d6ab0: bnez $v0, 0x6d6af4
    a1 = a1 + 1;                                                // 0x006d6ab4: addiu $a1, $a1, 1
    v0 = (a1 < 0x40) ? 1 : 0;                                   // 0x006d6ab8: slti $v0, $a1, 0x40
    if (v0 == 0) goto label_0x6d6ae8;                           // 0x006d6abc: beqz $v0, 0x6d6ae8
    a0 = s1;                                                    // 0x006d6ac0: move $a0, $s1
    /* nop */                                                   // 0x006d6ac4: nop 
label_0x6d6ac8:
    v1 = s0 + a1;                                               // 0x006d6ac8: addu $v1, $s0, $a1
    a1 = a1 + 1;                                                // 0x006d6acc: addiu $a1, $a1, 1
    *(uint8_t*)(v1) = 0;                                        // 0x006d6ad0: sb $zero, 0($v1)
    v0 = (a1 < 0x40) ? 1 : 0;                                   // 0x006d6ad4: slti $v0, $a1, 0x40
    /* nop */                                                   // 0x006d6ad8: nop 
    if (v0 != 0) goto label_0x6d6ac8;                           // 0x006d6adc: bnez $v0, 0x6d6ac8
    /* nop */                                                   // 0x006d6ae0: nop 
    a0 = s1;                                                    // 0x006d6ae4: move $a0, $s1
label_0x6d6ae8:
    func_006d6700();  // 6d6700                                 // 0x006d6ae8: jal 0x6d6700
    a1 = s0;                                                    // 0x006d6aec: move $a1, $s0
    a1 = 0;                                                     // 0x006d6af0: move $a1, $zero
label_0x6d6af4:
    a2 = 0x38;                                                  // 0x006d6af4: addiu $a2, $zero, 0x38
    a0 = s0 + a1;                                               // 0x006d6af8: addu $a0, $s0, $a1
    a2 = a2 - a1;                                               // 0x006d6afc: subu $a2, $a2, $a1
    func_00107c70();  // 107c70                                 // 0x006d6b00: jal 0x107c70
    a1 = 0;                                                     // 0x006d6b04: move $a1, $zero
    a3 = *(int32_t*)((s1) + 0x10);                              // 0x006d6b08: lw $a3, 0x10($s1)
    a1 = s0;                                                    // 0x006d6b0c: move $a1, $s0
    a0 = s1;                                                    // 0x006d6b10: move $a0, $s1
    a2 = (unsigned)a3 >> 0x18;                                  // 0x006d6b14: srl $a2, $a3, 0x18
    v0 = (unsigned)a3 >> 8;                                     // 0x006d6b18: srl $v0, $a3, 8
    v1 = (unsigned)a3 >> 0x10;                                  // 0x006d6b1c: srl $v1, $a3, 0x10
    *(uint8_t*)((s0) + 0x39) = v0;                              // 0x006d6b20: sb $v0, 0x39($s0)
    *(uint8_t*)((s0) + 0x3a) = v1;                              // 0x006d6b24: sb $v1, 0x3a($s0)
    *(uint8_t*)((s0) + 0x3b) = a2;                              // 0x006d6b28: sb $a2, 0x3b($s0)
    *(uint8_t*)((s0) + 0x38) = a3;                              // 0x006d6b2c: sb $a3, 0x38($s0)
    a3 = *(int32_t*)((s1) + 0x14);                              // 0x006d6b30: lw $a3, 0x14($s1)
    a2 = (unsigned)a3 >> 0x18;                                  // 0x006d6b34: srl $a2, $a3, 0x18
    v0 = (unsigned)a3 >> 8;                                     // 0x006d6b38: srl $v0, $a3, 8
    v1 = (unsigned)a3 >> 0x10;                                  // 0x006d6b3c: srl $v1, $a3, 0x10
    *(uint8_t*)((s0) + 0x3c) = a3;                              // 0x006d6b40: sb $a3, 0x3c($s0)
    *(uint8_t*)((s0) + 0x3d) = v0;                              // 0x006d6b44: sb $v0, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3e) = v1;                              // 0x006d6b48: sb $v1, 0x3e($s0)
    func_006d6700();  // 6d6700                                 // 0x006d6b4c: jal 0x6d6700
    *(uint8_t*)((s0) + 0x3f) = a2;                              // 0x006d6b50: sb $a2, 0x3f($s0)
    s0 = s2;                                                    // 0x006d6b54: move $s0, $s2
    a3 = *(int32_t*)(s1);                                       // 0x006d6b58: lw $a3, 0($s1)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d6b5c: ld $ra, 0x30($sp)
    *(uint8_t*)(s0) = a3;                                       // 0x006d6b60: sb $a3, 0($s0)
    v0 = (unsigned)a3 >> 8;                                     // 0x006d6b64: srl $v0, $a3, 8
    s0 = s0 + 1;                                                // 0x006d6b68: addiu $s0, $s0, 1
    v1 = (unsigned)a3 >> 0x10;                                  // 0x006d6b6c: srl $v1, $a3, 0x10
    *(uint8_t*)(s0) = v0;                                       // 0x006d6b70: sb $v0, 0($s0)
    a0 = (unsigned)a3 >> 0x18;                                  // 0x006d6b74: srl $a0, $a3, 0x18
    s0 = s0 + 1;                                                // 0x006d6b78: addiu $s0, $s0, 1
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d6b7c: ld $s2, 0x20($sp)
    *(uint8_t*)(s0) = v1;                                       // 0x006d6b80: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x006d6b84: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = a0;                                       // 0x006d6b88: sb $a0, 0($s0)
    s0 = s0 + 1;                                                // 0x006d6b8c: addiu $s0, $s0, 1
    a3 = *(int32_t*)((s1) + 4);                                 // 0x006d6b90: lw $a3, 4($s1)
    *(uint8_t*)(s0) = a3;                                       // 0x006d6b94: sb $a3, 0($s0)
    v0 = (unsigned)a3 >> 8;                                     // 0x006d6b98: srl $v0, $a3, 8
    s0 = s0 + 1;                                                // 0x006d6b9c: addiu $s0, $s0, 1
    v1 = (unsigned)a3 >> 0x10;                                  // 0x006d6ba0: srl $v1, $a3, 0x10
    *(uint8_t*)(s0) = v0;                                       // 0x006d6ba4: sb $v0, 0($s0)
    a0 = (unsigned)a3 >> 0x18;                                  // 0x006d6ba8: srl $a0, $a3, 0x18
    s0 = s0 + 1;                                                // 0x006d6bac: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = v1;                                       // 0x006d6bb0: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x006d6bb4: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = a0;                                       // 0x006d6bb8: sb $a0, 0($s0)
    s0 = s0 + 1;                                                // 0x006d6bbc: addiu $s0, $s0, 1
    a3 = *(int32_t*)((s1) + 8);                                 // 0x006d6bc0: lw $a3, 8($s1)
    *(uint8_t*)(s0) = a3;                                       // 0x006d6bc4: sb $a3, 0($s0)
    v0 = (unsigned)a3 >> 8;                                     // 0x006d6bc8: srl $v0, $a3, 8
    s0 = s0 + 1;                                                // 0x006d6bcc: addiu $s0, $s0, 1
    v1 = (unsigned)a3 >> 0x10;                                  // 0x006d6bd0: srl $v1, $a3, 0x10
    *(uint8_t*)(s0) = v0;                                       // 0x006d6bd4: sb $v0, 0($s0)
    a0 = (unsigned)a3 >> 0x18;                                  // 0x006d6bd8: srl $a0, $a3, 0x18
    s0 = s0 + 1;                                                // 0x006d6bdc: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = v1;                                       // 0x006d6be0: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x006d6be4: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = a0;                                       // 0x006d6be8: sb $a0, 0($s0)
    s0 = s0 + 1;                                                // 0x006d6bec: addiu $s0, $s0, 1
    a3 = *(int32_t*)((s1) + 0xc);                               // 0x006d6bf0: lw $a3, 0xc($s1)
    *(uint8_t*)(s0) = a3;                                       // 0x006d6bf4: sb $a3, 0($s0)
    v0 = (unsigned)a3 >> 8;                                     // 0x006d6bf8: srl $v0, $a3, 8
    s0 = s0 + 1;                                                // 0x006d6bfc: addiu $s0, $s0, 1
    a0 = (unsigned)a3 >> 0x18;                                  // 0x006d6c00: srl $a0, $a3, 0x18
    *(uint8_t*)(s0) = v0;                                       // 0x006d6c04: sb $v0, 0($s0)
    v1 = (unsigned)a3 >> 0x10;                                  // 0x006d6c08: srl $v1, $a3, 0x10
    s0 = s0 + 1;                                                // 0x006d6c0c: addiu $s0, $s0, 1
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x006d6c10: sb $a0, 1($s0)
    *(uint8_t*)(s0) = v1;                                       // 0x006d6c14: sb $v1, 0($s0)
    *(uint32_t*)((s1) + 0x58) = 0;                              // 0x006d6c18: sw $zero, 0x58($s1)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d6c1c: ld $s1, 0x10($sp)
}