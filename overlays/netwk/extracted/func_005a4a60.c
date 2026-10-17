void func_005a4a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005a4a60: addiu $sp, $sp, -0x90
    v1 = 0x5f << 16;                                            // 0x005a4a64: lui $v1, 0x5f
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005a4a68: sd $ra, 0x40($sp)
    a1 = 0x28;                                                  // 0x005a4a6c: addiu $a1, $zero, 0x28
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a4a70: sq $s3, 0x30($sp)
    v1 = 0x005e8118;  // v1 + -0x7ee8                           // 0x005a4a74: addiu $v1, $v1, -0x7ee8
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a4a78: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a4a7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a4a80: sq $s0, 0($sp)
    *(uint32_t*)((a0) + 0x30) = 0;                              // 0x005a4a84: sw $zero, 0x30($a0)
    s0 = a0;                                                    // 0x005a4a88: move $s0, $a0
    s2 = *(int32_t*)((a0) + 0x10);                              // 0x005a4a8c: lw $s2, 0x10($a0)
    a2 = *(int8_t*)((a0) + 3);                                  // 0x005a4a90: lb $a2, 3($a0)
    a3 = *(int16_t*)((s2) + 0xe);                               // 0x005a4a94: lh $a3, 0xe($s2)
    *(uint16_t*)((a0) + 0x26) = a1;                             // 0x005a4a98: sh $a1, 0x26($a0)
    a2 = a3 + a2;                                               // 0x005a4a9c: addu $a2, $a3, $a2
    a1 = *(int8_t*)((a0) + 3);                                  // 0x005a4aa0: lb $a1, 3($a0)
    s1 = (int64_t)a2 << 0x30;                                   // 0x005a4aa4: dsll32 $s1, $a2, 0x10
    a1 = a1 << 1;                                               // 0x005a4aa8: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x005a4aac: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x005a4ab0: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005a4ab4: sh $v1, 0x28($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005a4ab8: sb $zero, 1($a0)
    v1 = *(int16_t*)((s2) + 8);                                 // 0x005a4abc: lh $v1, 8($s2)
    if (v1 == 0) goto label_0x5a4c54;                           // 0x005a4ac0: beqz $v1, 0x5a4c54
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005a4ac4: dsra32 $s1, $s1, 0x10
    func_005460a0();  // 5460a0                                 // 0x005a4ac8: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005a4acc: addiu $a0, $zero, 0x12
    func_00546080();  // 546080                                 // 0x005a4ad0: jal 0x546080
    a0 = 0;                                                     // 0x005a4ad4: move $a0, $zero
    s1 = (int64_t)s1 << 0x30;                                   // 0x005a4ad8: dsll32 $s1, $s1, 0x10
    a1 = 0x60 << 16;                                            // 0x005a4adc: lui $a1, 0x60
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005a4ae0: dsra32 $s1, $s1, 0x10
    a0 = sp + 0x50;                                             // 0x005a4ae4: addiu $a0, $sp, 0x50
    a2 = s1 + 1;                                                // 0x005a4ae8: addiu $a2, $s1, 1
    func_0010a4d8();  // 10a4d8                                 // 0x005a4aec: jal 0x10a4d8
    a1 = 0x005f8c90;  // a1 + -0x7370                           // 0x005a4af0: addiu $a1, $a1, -0x7370
    v1 = *(int16_t*)((s0) + 0x26);                              // 0x005a4af4: lh $v1, 0x26($s0)
    a2 = 0;                                                     // 0x005a4af8: move $a2, $zero
    v0 = *(int16_t*)((s0) + 0x28);                              // 0x005a4afc: lh $v0, 0x28($s0)
    a3 = sp + 0x50;                                             // 0x005a4b00: addiu $a3, $sp, 0x50
    a0 = v1 + 0x26;                                             // 0x005a4b04: addiu $a0, $v1, 0x26
    func_00545fa0();  // 545fa0                                 // 0x005a4b08: jal 0x545fa0
    a1 = v0 + 7;                                                // 0x005a4b0c: addiu $a1, $v0, 7
    func_005460a0();  // 5460a0                                 // 0x005a4b10: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005a4b14: addiu $a0, $zero, 0x12
    func_00546080();  // 546080                                 // 0x005a4b18: jal 0x546080
    a0 = 0x10;                                                  // 0x005a4b1c: addiu $a0, $zero, 0x10
    a0 = sp + 0x50;                                             // 0x005a4b20: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x005a4b24: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005a4b28: jal 0x107c70
    a2 = 0x40;                                                  // 0x005a4b2c: addiu $a2, $zero, 0x40
    v1 = s1 << 2;                                               // 0x005a4b30: sll $v1, $s1, 2
    v0 = 0x69 << 16;                                            // 0x005a4b34: lui $v0, 0x69
    v1 = v1 + s1;                                               // 0x005a4b38: addu $v1, $v1, $s1
    v0 = 0x00695410;  // v0 + 0x5410                            // 0x005a4b3c: addiu $v0, $v0, 0x5410
    s1 = v1 << 3;                                               // 0x005a4b40: sll $s1, $v1, 3
    a0 = sp + 0x50;                                             // 0x005a4b44: addiu $a0, $sp, 0x50
    s3 = v0 + s1;                                               // 0x005a4b48: addu $s3, $v0, $s1
    a2 = 8;                                                     // 0x005a4b4c: addiu $a2, $zero, 8
    func_00107ab8();  // 107ab8                                 // 0x005a4b50: jal 0x107ab8
    a1 = s3;                                                    // 0x005a4b54: move $a1, $s3
    v1 = *(int16_t*)((s0) + 0x26);                              // 0x005a4b58: lh $v1, 0x26($s0)
    a2 = 0;                                                     // 0x005a4b5c: move $a2, $zero
    v0 = *(int16_t*)((s0) + 0x28);                              // 0x005a4b60: lh $v0, 0x28($s0)
    a3 = sp + 0x50;                                             // 0x005a4b64: addiu $a3, $sp, 0x50
    a0 = v1 + 0x70;                                             // 0x005a4b68: addiu $a0, $v1, 0x70
    func_00545fa0();  // 545fa0                                 // 0x005a4b6c: jal 0x545fa0
    a1 = v0 + 7;                                                // 0x005a4b70: addiu $a1, $v0, 7
    func_00546080();  // 546080                                 // 0x005a4b74: jal 0x546080
    a0 = 0x11;                                                  // 0x005a4b78: addiu $a0, $zero, 0x11
    a0 = sp + 0x50;                                             // 0x005a4b7c: addiu $a0, $sp, 0x50
    a1 = 0;                                                     // 0x005a4b80: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005a4b84: jal 0x107c70
    a2 = 0x40;                                                  // 0x005a4b88: addiu $a2, $zero, 0x40
    a1 = s3 + 0xc;                                              // 0x005a4b8c: addiu $a1, $s3, 0xc
    a0 = sp + 0x50;                                             // 0x005a4b90: addiu $a0, $sp, 0x50
    func_00107ab8();  // 107ab8                                 // 0x005a4b94: jal 0x107ab8
    a2 = 0x10;                                                  // 0x005a4b98: addiu $a2, $zero, 0x10
    v1 = *(int16_t*)((s0) + 0x26);                              // 0x005a4b9c: lh $v1, 0x26($s0)
    a2 = 0;                                                     // 0x005a4ba0: move $a2, $zero
    v0 = *(int16_t*)((s0) + 0x28);                              // 0x005a4ba4: lh $v0, 0x28($s0)
    a3 = sp + 0x50;                                             // 0x005a4ba8: addiu $a3, $sp, 0x50
    a0 = v1 + 0xd8;                                             // 0x005a4bac: addiu $a0, $v1, 0xd8
    func_00545fa0();  // 545fa0                                 // 0x005a4bb0: jal 0x545fa0
    a1 = v0 + 7;                                                // 0x005a4bb4: addiu $a1, $v0, 7
    func_0010ae00();  // 10ae00                                 // 0x005a4bb8: jal 0x10ae00
    a0 = sp + 0x50;                                             // 0x005a4bbc: addiu $a0, $sp, 0x50
    a0 = (int64_t)v0 << 0x30;                                   // 0x005a4bc0: dsll32 $a0, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0x26);                              // 0x005a4bc4: lh $a1, 0x26($s0)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005a4bc8: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x005a4bcc: lh $v1, 0xc($s2)
    v0 = a0 << 3;                                               // 0x005a4bd0: sll $v0, $a0, 3
    a0 = v0 + a0;                                               // 0x005a4bd4: addu $a0, $v0, $a0
    v0 = *(int8_t*)((s0) + 3);                                  // 0x005a4bd8: lb $v0, 3($s0)
    a1 = a1 + 0xde;                                             // 0x005a4bdc: addiu $a1, $a1, 0xde
    a0 = a1 + a0;                                               // 0x005a4be0: addu $a0, $a1, $a0
    s3 = (int64_t)a0 << 0x30;                                   // 0x005a4be4: dsll32 $s3, $a0, 0x10
    if (v1 != v0) goto label_0x5a4c00;                          // 0x005a4be8: bne $v1, $v0, 0x5a4c00
    s3 = (int64_t)s3 >> 0x30;                                   // 0x005a4bec: dsra32 $s3, $s3, 0x10
    func_00546080();  // 546080                                 // 0x005a4bf0: jal 0x546080
    a0 = 0xf;                                                   // 0x005a4bf4: addiu $a0, $zero, 0xf
    goto label_0x5a4c08;                                        // 0x005a4bf8: b 0x5a4c08
    /* nop */                                                   // 0x005a4bfc: nop 
label_0x5a4c00:
    func_00546080();  // 546080                                 // 0x005a4c00: jal 0x546080
    a0 = 0;                                                     // 0x005a4c04: move $a0, $zero
label_0x5a4c08:
    v0 = 0x69 << 16;                                            // 0x005a4c08: lui $v0, 0x69
    at = 0x5e << 16;                                            // 0x005a4c0c: lui $at, 0x5e
    v0 = 0x00695434;  // v0 + 0x5434                            // 0x005a4c10: addiu $v0, $v0, 0x5434
    s2 = g_005dc728;  // Global at 0x005dc728                   // 0x005a4c14: lw $s2, -0x38d8($at)
    v0 = v0 + s1;                                               // 0x005a4c18: addu $v0, $v0, $s1
    v0 = *(int32_t*)(v0);                                       // 0x005a4c1c: lw $v0, 0($v0)
    v1 = v0 & 1;                                                // 0x005a4c20: andi $v1, $v0, 1
    v0 = v1 << 1;                                               // 0x005a4c24: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005a4c28: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005a4c2c: sll $v0, $v0, 2
    s2 = s2 + v0;                                               // 0x005a4c30: addu $s2, $s2, $v0
    func_005460a0();  // 5460a0                                 // 0x005a4c34: jal 0x5460a0
    a0 = *(int8_t*)((s2) + 1);                                  // 0x005a4c38: lb $a0, 1($s2)
    v0 = *(int16_t*)((s0) + 0x28);                              // 0x005a4c3c: lh $v0, 0x28($s0)
    a0 = *(int16_t*)((s2) + 4);                                 // 0x005a4c40: lh $a0, 4($s2)
    a2 = *(int8_t*)((s2) + 3);                                  // 0x005a4c44: lb $a2, 3($s2)
    a3 = *(int32_t*)((s2) + 8);                                 // 0x005a4c48: lw $a3, 8($s2)
    func_00545fa0();  // 545fa0                                 // 0x005a4c4c: jal 0x545fa0
    a1 = v0 + 7;                                                // 0x005a4c50: addiu $a1, $v0, 7
label_0x5a4c54:
    *(uint16_t*)((s0) + 0x26) = s3;                             // 0x005a4c54: sh $s3, 0x26($s0)
    v1 = *(int16_t*)((s0) + 0x28);                              // 0x005a4c58: lh $v1, 0x28($s0)
    v1 = v1 + 8;                                                // 0x005a4c5c: addiu $v1, $v1, 8
    *(uint16_t*)((s0) + 0x28) = v1;                             // 0x005a4c60: sh $v1, 0x28($s0)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a4c64: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a4c68: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a4c6c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a4c70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a4c74: lq $s0, 0($sp)
    return;                                                     // 0x005a4c78: jr $ra
    sp = sp + 0x90;                                             // 0x005a4c7c: addiu $sp, $sp, 0x90
}