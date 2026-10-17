void func_001a0ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001a0ac0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001a0ac4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001a0ac8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001a0acc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x001a0ad0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001a0ad4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x001a0ad8: move $s2, $a1
    s1 = a2;                                                    // 0x001a0adc: move $s1, $a2
    func_001a1250();  // 1a1250                                 // 0x001a0ae0: jal 0x1a1250
    *(vec128_t*)(sp) = s0;                                      // 0x001a0ae4: sq $s0, 0($sp)
    v1 = s2 + s1;                                               // 0x001a0ae8: addu $v1, $s2, $s1
    at = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x001a0aec: sltu $at, $v1, $v0
    if (at != 0) goto label_0x1a0b00;                           // 0x001a0af0: bnez $at, 0x1a0b00
    /* nop */                                                   // 0x001a0af4: nop 
    goto label_0x1a0bec;                                        // 0x001a0af8: b 0x1a0bec
    v0 = 0;                                                     // 0x001a0afc: move $v0, $zero
label_0x1a0b00:
    if (s2 != 0) goto label_0x1a0b10;                           // 0x001a0b00: bnez $s2, 0x1a0b10
    a0 = s3;                                                    // 0x001a0b04: move $a0, $s3
    goto label_0x1a0bec;                                        // 0x001a0b08: b 0x1a0bec
    v0 = 0;                                                     // 0x001a0b0c: move $v0, $zero
label_0x1a0b10:
    func_001a12a0();  // 1a12a0                                 // 0x001a0b10: jal 0x1a12a0
    /* nop */                                                   // 0x001a0b14: nop 
    s0 = v0;                                                    // 0x001a0b18: move $s0, $v0
    v0 = 0 | 0xffff;                                            // 0x001a0b1c: ori $v0, $zero, 0xffff
    if (s0 != v0) goto label_0x1a0b30;                          // 0x001a0b20: bne $s0, $v0, 0x1a0b30
    /* nop */                                                   // 0x001a0b24: nop 
    goto label_0x1a0bec;                                        // 0x001a0b28: b 0x1a0bec
    v0 = 0;                                                     // 0x001a0b2c: move $v0, $zero
label_0x1a0b30:
    v1 = *(int32_t*)((s3) + 8);                                 // 0x001a0b30: lw $v1, 8($s3)
    v0 = s0 << 4;                                               // 0x001a0b34: sll $v0, $s0, 4
    v1 = v0 + v1;                                               // 0x001a0b38: addu $v1, $v0, $v1
    *(uint16_t*)((v1) + 0xa) = 0;                               // 0x001a0b3c: sh $zero, 0xa($v1)
    v1 = *(int32_t*)((s3) + 8);                                 // 0x001a0b40: lw $v1, 8($s3)
    v1 = v0 + v1;                                               // 0x001a0b44: addu $v1, $v0, $v1
    *(uint32_t*)((v1) + 4) = s2;                                // 0x001a0b48: sw $s2, 4($v1)
    v1 = *(int32_t*)((s3) + 8);                                 // 0x001a0b4c: lw $v1, 8($s3)
    a0 = *(int32_t*)((s3) + 0x18);                              // 0x001a0b50: lw $a0, 0x18($s3)
    v1 = v0 + v1;                                               // 0x001a0b54: addu $v1, $v0, $v1
    *(uint16_t*)((v1) + 8) = a0;                                // 0x001a0b58: sh $a0, 8($v1)
    v1 = *(int32_t*)((s3) + 0xc);                               // 0x001a0b5c: lw $v1, 0xc($s3)
    if (v1 == 0) goto label_0x1a0ba4;                           // 0x001a0b60: beqz $v1, 0x1a0ba4
    v1 = s1 + -1;                                               // 0x001a0b64: addiu $v1, $s1, -1
    a0 = *(int32_t*)((s3) + 8);                                 // 0x001a0b68: lw $a0, 8($s3)
    v1 = s1 + -1;                                               // 0x001a0b6c: addiu $v1, $s1, -1
    a1 = *(int32_t*)((s3) + 0x10);                              // 0x001a0b70: lw $a1, 0x10($s3)
    v1 = ~(v1 | 0);                                             // 0x001a0b74: nor $v1, $v1, $zero
    a0 = a0 + v0;                                               // 0x001a0b78: addu $a0, $a0, $v0
    *(uint32_t*)(a0) = a1;                                      // 0x001a0b7c: sw $a1, 0($a0)
    a0 = *(int32_t*)((s3) + 8);                                 // 0x001a0b80: lw $a0, 8($s3)
    v0 = a0 + v0;                                               // 0x001a0b84: addu $v0, $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x001a0b88: lw $v0, 0($v0)
    v0 = v0 + s2;                                               // 0x001a0b8c: addu $v0, $v0, $s2
    v0 = s1 + v0;                                               // 0x001a0b90: addu $v0, $s1, $v0
    v0 = v0 + -1;                                               // 0x001a0b94: addiu $v0, $v0, -1
    v0 = v1 & v0;                                               // 0x001a0b98: and $v0, $v1, $v0
    goto label_0x1a0bd0;                                        // 0x001a0b9c: b 0x1a0bd0
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x001a0ba0: sw $v0, 0x10($s3)
label_0x1a0ba4:
    a0 = *(int32_t*)((s3) + 0x10);                              // 0x001a0ba4: lw $a0, 0x10($s3)
    a1 = ~(v1 | 0);                                             // 0x001a0ba8: nor $a1, $v1, $zero
    v1 = *(int32_t*)((s3) + 8);                                 // 0x001a0bac: lw $v1, 8($s3)
    a0 = a0 - s2;                                               // 0x001a0bb0: subu $a0, $a0, $s2
    a0 = a1 & a0;                                               // 0x001a0bb4: and $a0, $a1, $a0
    v1 = v1 + v0;                                               // 0x001a0bb8: addu $v1, $v1, $v0
    *(uint32_t*)(v1) = a0;                                      // 0x001a0bbc: sw $a0, 0($v1)
    v1 = *(int32_t*)((s3) + 8);                                 // 0x001a0bc0: lw $v1, 8($s3)
    v0 = v1 + v0;                                               // 0x001a0bc4: addu $v0, $v1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x001a0bc8: lw $v0, 0($v0)
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x001a0bcc: sw $v0, 0x10($s3)
label_0x1a0bd0:
    v0 = *(int32_t*)((s3) + 0x1c);                              // 0x001a0bd0: lw $v0, 0x1c($s3)
    a0 = s3;                                                    // 0x001a0bd4: move $a0, $s3
    a1 = s0;                                                    // 0x001a0bd8: move $a1, $s0
    v0 = v0 + s2;                                               // 0x001a0bdc: addu $v0, $v0, $s2
    func_001a1310();  // 1a1310                                 // 0x001a0be0: jal 0x1a1310
    *(uint32_t*)((s3) + 0x1c) = v0;                             // 0x001a0be4: sw $v0, 0x1c($s3)
    v0 = s0 + 1;                                                // 0x001a0be8: addiu $v0, $s0, 1
label_0x1a0bec:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001a0bec: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001a0bf0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001a0bf4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001a0bf8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001a0bfc: lq $s0, 0($sp)
    return;                                                     // 0x001a0c00: jr $ra
    sp = sp + 0x50;                                             // 0x001a0c04: addiu $sp, $sp, 0x50
}