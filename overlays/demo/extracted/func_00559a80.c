void func_00559a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x00559a80: addiu $sp, $sp, -0x100
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00559a84: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00559a88: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00559a8c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00559a90: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00559a94: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00559a98: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x00559a9c: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00559aa0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00559aa4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00559aa8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00559aac: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0xac) = a0;                             // 0x00559ab0: sw $a0, 0xac($sp)
    func_001ae8d0();  // 1ae8d0                                 // 0x00559ab4: jal 0x1ae8d0
    *(uint32_t*)((sp) + 0xa8) = a2;                             // 0x00559ab8: sw $a2, 0xa8($sp)
    a0 = 0x5f;                                                  // 0x00559abc: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x00559ac0: jal 0x1aefd0
    a1 = 5;                                                     // 0x00559ac4: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x00559ac8: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x00559acc: jal 0x1aefd0
    a1 = 0;                                                     // 0x00559ad0: move $a1, $zero
    s4 = 0;                                                     // 0x00559ad4: move $s4, $zero
    s3 = sp + 0xd2;                                             // 0x00559ad8: addiu $s3, $sp, 0xd2
    s6 = sp + 0xd4;                                             // 0x00559adc: addiu $s6, $sp, 0xd4
    s7 = sp + 0xd6;                                             // 0x00559ae0: addiu $s7, $sp, 0xd6
    s2 = sp + 0xe0;                                             // 0x00559ae4: addiu $s2, $sp, 0xe0
    s1 = sp + 0xdc;                                             // 0x00559ae8: addiu $s1, $sp, 0xdc
    s0 = sp + 0xde;                                             // 0x00559aec: addiu $s0, $sp, 0xde
    goto label_0x559ee4;                                        // 0x00559af0: b 0x559ee4
    fp = sp + 0xe2;                                             // 0x00559af4: addiu $fp, $sp, 0xe2
label_0x559af8:
    v1 = *(int16_t*)((s5) + 2);                                 // 0x00559af8: lh $v1, 2($s5)
    if (v1 == 0) goto label_0x559edc;                           // 0x00559afc: beqz $v1, 0x559edc
    /* nop */                                                   // 0x00559b00: nop 
    v0 = *(int32_t*)((s5) + 0x30);                              // 0x00559b04: lw $v0, 0x30($s5)
    v1 = 4;                                                     // 0x00559b08: addiu $v1, $zero, 4
    a0 = v0 << 2;                                               // 0x00559b0c: sll $a0, $v0, 2
    v0 = *(int32_t*)((sp) + 0xac);                              // 0x00559b10: lw $v0, 0xac($sp)
    v0 = v0 + a0;                                               // 0x00559b14: addu $v0, $v0, $a0
    v0 = *(int32_t*)((v0) + 0x8f8);                             // 0x00559b18: lw $v0, 0x8f8($v0)
    *(uint32_t*)((sp) + 0xfc) = v0;                             // 0x00559b1c: sw $v0, 0xfc($sp)
    a0 = *(int32_t*)((s5) + 0x34);                              // 0x00559b20: lw $a0, 0x34($s5)
    if (a0 == v1) goto label_0x559bdc;                          // 0x00559b24: beq $a0, $v1, 0x559bdc
    v0 = 3;                                                     // 0x00559b28: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x559bdc;                          // 0x00559b2c: beq $a0, $v0, 0x559bdc
    /* nop */                                                   // 0x00559b30: nop 
    v0 = 2;                                                     // 0x00559b34: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x559bb0;                          // 0x00559b38: beq $a0, $v0, 0x559bb0
    v0 = 1;                                                     // 0x00559b3c: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x559b84;                          // 0x00559b40: beq $a0, $v0, 0x559b84
    /* nop */                                                   // 0x00559b44: nop 
    if (a0 == 0) goto label_0x559b58;                           // 0x00559b48: beqz $a0, 0x559b58
    /* nop */                                                   // 0x00559b4c: nop 
    goto label_0x559c04;                                        // 0x00559b50: b 0x559c04
    v0 = *(int32_t*)((sp) + 0xfc);                              // 0x00559b54: lw $v0, 0xfc($sp)
label_0x559b58:
    a0 = 0x63;                                                  // 0x00559b58: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x00559b5c: jal 0x1aefd0
    a1 = 0;                                                     // 0x00559b60: move $a1, $zero
    a0 = 0x6c;                                                  // 0x00559b64: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00559b68: jal 0x1aefd0
    a1 = 0;                                                     // 0x00559b6c: move $a1, $zero
    a0 = 4;                                                     // 0x00559b70: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x00559b74: jal 0x1aea70
    a1 = 5;                                                     // 0x00559b78: addiu $a1, $zero, 5
    goto label_0x559c00;                                        // 0x00559b7c: b 0x559c00
    /* nop */                                                   // 0x00559b80: nop 
label_0x559b84:
    a0 = 0x63;                                                  // 0x00559b84: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x00559b88: jal 0x1aefd0
    a1 = 0;                                                     // 0x00559b8c: move $a1, $zero
    a0 = 0x6c;                                                  // 0x00559b90: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00559b94: jal 0x1aefd0
    a1 = 0;                                                     // 0x00559b98: move $a1, $zero
    a0 = 4;                                                     // 0x00559b9c: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x00559ba0: jal 0x1aea70
    a1 = 1;                                                     // 0x00559ba4: addiu $a1, $zero, 1
    goto label_0x559c00;                                        // 0x00559ba8: b 0x559c00
    /* nop */                                                   // 0x00559bac: nop 
label_0x559bb0:
    a0 = 0x6c;                                                  // 0x00559bb0: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00559bb4: jal 0x1aefd0
    a1 = 1;                                                     // 0x00559bb8: addiu $a1, $zero, 1
    a0 = 0x63;                                                  // 0x00559bbc: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x00559bc0: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x00559bc4: lui $a1, 1
    a0 = 0x5e;                                                  // 0x00559bc8: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x00559bcc: jal 0x1aefd0
    a1 = 0x12;                                                  // 0x00559bd0: addiu $a1, $zero, 0x12
    goto label_0x559c00;                                        // 0x00559bd4: b 0x559c00
    /* nop */                                                   // 0x00559bd8: nop 
label_0x559bdc:
    a0 = 0x6c;                                                  // 0x00559bdc: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00559be0: jal 0x1aefd0
    a1 = 1;                                                     // 0x00559be4: addiu $a1, $zero, 1
    a0 = 0x63;                                                  // 0x00559be8: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x00559bec: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x00559bf0: lui $a1, 1
    a0 = 4;                                                     // 0x00559bf4: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x00559bf8: jal 0x1aea70
    a1 = 5;                                                     // 0x00559bfc: addiu $a1, $zero, 5
label_0x559c00:
    v0 = *(int32_t*)((sp) + 0xfc);                              // 0x00559c00: lw $v0, 0xfc($sp)
label_0x559c04:
    if (v0 == 0) goto label_0x559e88;                           // 0x00559c04: beqz $v0, 0x559e88
    a0 = 1;                                                     // 0x00559c08: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x00559c0c: jal 0x19d440
    a1 = sp + 0xfc;                                             // 0x00559c10: addiu $a1, $sp, 0xfc
    a1 = *(int32_t*)((sp) + 0xfc);                              // 0x00559c14: lw $a1, 0xfc($sp)
    func_001aefd0();  // 1aefd0                                 // 0x00559c18: jal 0x1aefd0
    a0 = 4;                                                     // 0x00559c1c: addiu $a0, $zero, 4
    a0 = *(int32_t*)((s5) + 0x44);                              // 0x00559c20: lw $a0, 0x44($s5)
    v1 = sp + 0xd8;                                             // 0x00559c24: addiu $v1, $sp, 0xd8
    *(uint32_t*)(v1) = a0;                                      // 0x00559c28: sw $a0, 0($v1)
    v1 = *(int16_t*)((s5) + 0x3c);                              // 0x00559c2c: lh $v1, 0x3c($s5)
    *(uint16_t*)((sp) + 0xd0) = v1;                             // 0x00559c30: sh $v1, 0xd0($sp)
    v1 = *(int16_t*)((s5) + 0x3e);                              // 0x00559c34: lh $v1, 0x3e($s5)
    *(uint16_t*)(s3) = v1;                                      // 0x00559c38: sh $v1, 0($s3)
    v1 = *(int16_t*)((s5) + 0x40);                              // 0x00559c3c: lh $v1, 0x40($s5)
    *(uint16_t*)(s6) = v1;                                      // 0x00559c40: sh $v1, 0($s6)
    v1 = *(int16_t*)((s5) + 0x42);                              // 0x00559c44: lh $v1, 0x42($s5)
    *(uint16_t*)(s7) = v1;                                      // 0x00559c48: sh $v1, 0($s7)
    a0 = *(int16_t*)((sp) + 0xd0);                              // 0x00559c4c: lh $a0, 0xd0($sp)
    at = (a0 < 0x280) ? 1 : 0;                                  // 0x00559c50: slti $at, $a0, 0x280
    if (at == 0) goto label_0x559edc;                           // 0x00559c54: beqz $at, 0x559edc
    /* nop */                                                   // 0x00559c58: nop 
    v1 = *(int16_t*)(s6);                                       // 0x00559c5c: lh $v1, 0($s6)
    v1 = a0 + v1;                                               // 0x00559c60: addu $v1, $a0, $v1
    if (v1 <= 0) goto label_0x559edc;                           // 0x00559c64: blez $v1, 0x559edc
    /* nop */                                                   // 0x00559c68: nop 
    a0 = *(int16_t*)(s3);                                       // 0x00559c6c: lh $a0, 0($s3)
    at = (a0 < 0x1e0) ? 1 : 0;                                  // 0x00559c70: slti $at, $a0, 0x1e0
    if (at == 0) goto label_0x559edc;                           // 0x00559c74: beqz $at, 0x559edc
    /* nop */                                                   // 0x00559c78: nop 
    v1 = *(int16_t*)(s7);                                       // 0x00559c7c: lh $v1, 0($s7)
    v1 = a0 + v1;                                               // 0x00559c80: addu $v1, $a0, $v1
    if (v1 <= 0) goto label_0x559edc;                           // 0x00559c84: blez $v1, 0x559edc
    /* nop */                                                   // 0x00559c88: nop 
    v1 = *(int16_t*)((s5) + 0x38);                              // 0x00559c8c: lh $v1, 0x38($s5)
    v0 = 1;                                                     // 0x00559c90: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x559cd8;                          // 0x00559c94: bne $v1, $v0, 0x559cd8
    /* nop */                                                   // 0x00559c98: nop 
    v0 = *(int16_t*)((s5) + 0x28);                              // 0x00559c9c: lh $v0, 0x28($s5)
    *(uint16_t*)(s2) = v0;                                      // 0x00559ca0: sh $v0, 0($s2)
    v1 = *(int16_t*)(s2);                                       // 0x00559ca4: lh $v1, 0($s2)
    v0 = *(int16_t*)((s5) + 0x2c);                              // 0x00559ca8: lh $v0, 0x2c($s5)
    v0 = v1 + v0;                                               // 0x00559cac: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x00559cb0: addiu $v0, $v0, -1
    *(uint16_t*)(s1) = v0;                                      // 0x00559cb4: sh $v0, 0($s1)
    v0 = *(int16_t*)((s5) + 0x2a);                              // 0x00559cb8: lh $v0, 0x2a($s5)
    *(uint16_t*)(s0) = v0;                                      // 0x00559cbc: sh $v0, 0($s0)
    v1 = *(int16_t*)(s0);                                       // 0x00559cc0: lh $v1, 0($s0)
    v0 = *(int16_t*)((s5) + 0x2e);                              // 0x00559cc4: lh $v0, 0x2e($s5)
    v0 = v1 + v0;                                               // 0x00559cc8: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x00559ccc: addiu $v0, $v0, -1
    goto label_0x559d10;                                        // 0x00559cd0: b 0x559d10
    *(uint16_t*)(fp) = v0;                                      // 0x00559cd4: sh $v0, 0($fp)
label_0x559cd8:
    v0 = *(int16_t*)((s5) + 0x28);                              // 0x00559cd8: lh $v0, 0x28($s5)
    *(uint16_t*)(s1) = v0;                                      // 0x00559cdc: sh $v0, 0($s1)
    v0 = *(int16_t*)((s5) + 0x2a);                              // 0x00559ce0: lh $v0, 0x2a($s5)
    *(uint16_t*)(s0) = v0;                                      // 0x00559ce4: sh $v0, 0($s0)
    v1 = *(int16_t*)(s1);                                       // 0x00559ce8: lh $v1, 0($s1)
    v0 = *(int16_t*)((s5) + 0x2c);                              // 0x00559cec: lh $v0, 0x2c($s5)
    v0 = v1 + v0;                                               // 0x00559cf0: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x00559cf4: addiu $v0, $v0, -1
    *(uint16_t*)(s2) = v0;                                      // 0x00559cf8: sh $v0, 0($s2)
    v1 = *(int16_t*)(s0);                                       // 0x00559cfc: lh $v1, 0($s0)
    v0 = *(int16_t*)((s5) + 0x2e);                              // 0x00559d00: lh $v0, 0x2e($s5)
    v0 = v1 + v0;                                               // 0x00559d04: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x00559d08: addiu $v0, $v0, -1
    *(uint16_t*)(fp) = v0;                                      // 0x00559d0c: sh $v0, 0($fp)
label_0x559d10:
    v0 = *(int16_t*)((s5) + 0x3a);                              // 0x00559d10: lh $v0, 0x3a($s5)
    if (v0 != 0) goto label_0x559d8c;                           // 0x00559d14: bnez $v0, 0x559d8c
    v0 = sp + 0xd8;                                             // 0x00559d18: addiu $v0, $sp, 0xd8
    v1 = *(int32_t*)((s5) + 0x34);                              // 0x00559d1c: lw $v1, 0x34($s5)
    v0 = 4;                                                     // 0x00559d20: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x559d6c;                          // 0x00559d24: beq $v1, $v0, 0x559d6c
    a0 = sp + 0xd0;                                             // 0x00559d28: addiu $a0, $sp, 0xd0
    v0 = 3;                                                     // 0x00559d2c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x559d5c;                          // 0x00559d30: beq $v1, $v0, 0x559d5c
    a0 = sp + 0xd0;                                             // 0x00559d34: addiu $a0, $sp, 0xd0
    v0 = 2;                                                     // 0x00559d38: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x559d4c;                          // 0x00559d3c: beq $v1, $v0, 0x559d4c
    a0 = sp + 0xd0;                                             // 0x00559d40: addiu $a0, $sp, 0xd0
    goto label_0x559d7c;                                        // 0x00559d44: b 0x559d7c
    a0 = sp + 0xd0;                                             // 0x00559d48: addiu $a0, $sp, 0xd0
label_0x559d4c:
    func_00559f30();  // 559f30                                 // 0x00559d4c: jal 0x559f30
    a1 = -0x18;                                                 // 0x00559d50: addiu $a1, $zero, -0x18
    goto label_0x559ee0;                                        // 0x00559d54: b 0x559ee0
    s4 = s4 + 1;                                                // 0x00559d58: addiu $s4, $s4, 1
label_0x559d5c:
    func_00559f30();  // 559f30                                 // 0x00559d5c: jal 0x559f30
    a1 = -0x20;                                                 // 0x00559d60: addiu $a1, $zero, -0x20
    goto label_0x559edc;                                        // 0x00559d64: b 0x559edc
    /* nop */                                                   // 0x00559d68: nop 
label_0x559d6c:
    func_00559f30();  // 559f30                                 // 0x00559d6c: jal 0x559f30
    a1 = -0x10;                                                 // 0x00559d70: addiu $a1, $zero, -0x10
    goto label_0x559edc;                                        // 0x00559d74: b 0x559edc
    /* nop */                                                   // 0x00559d78: nop 
label_0x559d7c:
    func_001ab230();  // 1ab230                                 // 0x00559d7c: jal 0x1ab230
    /* nop */                                                   // 0x00559d80: nop 
    goto label_0x559edc;                                        // 0x00559d84: b 0x559edc
    /* nop */                                                   // 0x00559d88: nop 
label_0x559d8c:
    a0 = sp + 0xb0;                                             // 0x00559d8c: addiu $a0, $sp, 0xb0
    v1 = *(int32_t*)(v0);                                       // 0x00559d90: lw $v1, 0($v0)
    v0 = sp + 0xbc;                                             // 0x00559d94: addiu $v0, $sp, 0xbc
    *(uint32_t*)(v0) = v1;                                      // 0x00559d98: sw $v1, 0($v0)
    v0 = *(int16_t*)((sp) + 0xd0);                              // 0x00559d9c: lh $v0, 0xd0($sp)
    *(uint16_t*)((sp) + 0xb0) = v0;                             // 0x00559da0: sh $v0, 0xb0($sp)
    v1 = *(int16_t*)(s3);                                       // 0x00559da4: lh $v1, 0($s3)
    v0 = sp + 0xb2;                                             // 0x00559da8: addiu $v0, $sp, 0xb2
    *(uint16_t*)(v0) = v1;                                      // 0x00559dac: sh $v1, 0($v0)
    v1 = *(int16_t*)(s1);                                       // 0x00559db0: lh $v1, 0($s1)
    v0 = sp + 0xc0;                                             // 0x00559db4: addiu $v0, $sp, 0xc0
    *(uint16_t*)(v0) = v1;                                      // 0x00559db8: sh $v1, 0($v0)
    v1 = *(int16_t*)(fp);                                       // 0x00559dbc: lh $v1, 0($fp)
    v0 = sp + 0xc2;                                             // 0x00559dc0: addiu $v0, $sp, 0xc2
    *(uint16_t*)(v0) = v1;                                      // 0x00559dc4: sh $v1, 0($v0)
    v1 = *(int16_t*)((sp) + 0xd0);                              // 0x00559dc8: lh $v1, 0xd0($sp)
    v0 = *(int16_t*)(s6);                                       // 0x00559dcc: lh $v0, 0($s6)
    v1 = v1 + v0;                                               // 0x00559dd0: addu $v1, $v1, $v0
    v0 = sp + 0xb4;                                             // 0x00559dd4: addiu $v0, $sp, 0xb4
    *(uint16_t*)(v0) = v1;                                      // 0x00559dd8: sh $v1, 0($v0)
    v1 = *(int16_t*)(s3);                                       // 0x00559ddc: lh $v1, 0($s3)
    v0 = sp + 0xb6;                                             // 0x00559de0: addiu $v0, $sp, 0xb6
    *(uint16_t*)(v0) = v1;                                      // 0x00559de4: sh $v1, 0($v0)
    v1 = *(int16_t*)(s2);                                       // 0x00559de8: lh $v1, 0($s2)
    v0 = sp + 0xc4;                                             // 0x00559dec: addiu $v0, $sp, 0xc4
    *(uint16_t*)(v0) = v1;                                      // 0x00559df0: sh $v1, 0($v0)
    v1 = *(int16_t*)(fp);                                       // 0x00559df4: lh $v1, 0($fp)
    v0 = sp + 0xc6;                                             // 0x00559df8: addiu $v0, $sp, 0xc6
    *(uint16_t*)(v0) = v1;                                      // 0x00559dfc: sh $v1, 0($v0)
    v1 = *(int16_t*)((sp) + 0xd0);                              // 0x00559e00: lh $v1, 0xd0($sp)
    v0 = sp + 0xb8;                                             // 0x00559e04: addiu $v0, $sp, 0xb8
    *(uint16_t*)(v0) = v1;                                      // 0x00559e08: sh $v1, 0($v0)
    v1 = *(int16_t*)(s3);                                       // 0x00559e0c: lh $v1, 0($s3)
    v0 = *(int16_t*)(s7);                                       // 0x00559e10: lh $v0, 0($s7)
    v1 = v1 + v0;                                               // 0x00559e14: addu $v1, $v1, $v0
    v0 = sp + 0xba;                                             // 0x00559e18: addiu $v0, $sp, 0xba
    *(uint16_t*)(v0) = v1;                                      // 0x00559e1c: sh $v1, 0($v0)
    v1 = *(int16_t*)(s1);                                       // 0x00559e20: lh $v1, 0($s1)
    v0 = sp + 0xc8;                                             // 0x00559e24: addiu $v0, $sp, 0xc8
    *(uint16_t*)(v0) = v1;                                      // 0x00559e28: sh $v1, 0($v0)
    v1 = *(int16_t*)(s0);                                       // 0x00559e2c: lh $v1, 0($s0)
    v0 = sp + 0xca;                                             // 0x00559e30: addiu $v0, $sp, 0xca
    func_001abc10();  // 1abc10                                 // 0x00559e34: jal 0x1abc10
    *(uint16_t*)(v0) = v1;                                      // 0x00559e38: sh $v1, 0($v0)
    v1 = *(int16_t*)((sp) + 0xd0);                              // 0x00559e3c: lh $v1, 0xd0($sp)
    a0 = sp + 0xb0;                                             // 0x00559e40: addiu $a0, $sp, 0xb0
    v0 = *(int16_t*)(s6);                                       // 0x00559e44: lh $v0, 0($s6)
    v0 = v1 + v0;                                               // 0x00559e48: addu $v0, $v1, $v0
    *(uint16_t*)((sp) + 0xb0) = v0;                             // 0x00559e4c: sh $v0, 0xb0($sp)
    v1 = *(int16_t*)(s3);                                       // 0x00559e50: lh $v1, 0($s3)
    v0 = *(int16_t*)(s7);                                       // 0x00559e54: lh $v0, 0($s7)
    v1 = v1 + v0;                                               // 0x00559e58: addu $v1, $v1, $v0
    v0 = sp + 0xb2;                                             // 0x00559e5c: addiu $v0, $sp, 0xb2
    *(uint16_t*)(v0) = v1;                                      // 0x00559e60: sh $v1, 0($v0)
    v1 = *(int16_t*)(s2);                                       // 0x00559e64: lh $v1, 0($s2)
    v0 = sp + 0xc0;                                             // 0x00559e68: addiu $v0, $sp, 0xc0
    *(uint16_t*)(v0) = v1;                                      // 0x00559e6c: sh $v1, 0($v0)
    v1 = *(int16_t*)(s0);                                       // 0x00559e70: lh $v1, 0($s0)
    v0 = sp + 0xc2;                                             // 0x00559e74: addiu $v0, $sp, 0xc2
    func_001abc10();  // 1abc10                                 // 0x00559e78: jal 0x1abc10
    *(uint16_t*)(v0) = v1;                                      // 0x00559e7c: sh $v1, 0($v0)
    goto label_0x559edc;                                        // 0x00559e80: b 0x559edc
    /* nop */                                                   // 0x00559e84: nop 
label_0x559e88:
    v0 = *(int16_t*)((s5) + 0x3c);                              // 0x00559e88: lh $v0, 0x3c($s5)
    a0 = sp + 0xf0;                                             // 0x00559e8c: addiu $a0, $sp, 0xf0
    *(uint16_t*)((sp) + 0xf0) = v0;                             // 0x00559e90: sh $v0, 0xf0($sp)
    v1 = *(int16_t*)((s5) + 0x3e);                              // 0x00559e94: lh $v1, 0x3e($s5)
    v0 = sp + 0xf2;                                             // 0x00559e98: addiu $v0, $sp, 0xf2
    *(uint16_t*)(v0) = v1;                                      // 0x00559e9c: sh $v1, 0($v0)
    v1 = *(int16_t*)((s5) + 0x40);                              // 0x00559ea0: lh $v1, 0x40($s5)
    v0 = *(int16_t*)((sp) + 0xf0);                              // 0x00559ea4: lh $v0, 0xf0($sp)
    v1 = v0 + v1;                                               // 0x00559ea8: addu $v1, $v0, $v1
    v0 = sp + 0xf4;                                             // 0x00559eac: addiu $v0, $sp, 0xf4
    *(uint16_t*)(v0) = v1;                                      // 0x00559eb0: sh $v1, 0($v0)
    v0 = sp + 0xf2;                                             // 0x00559eb4: addiu $v0, $sp, 0xf2
    v1 = *(int16_t*)(v0);                                       // 0x00559eb8: lh $v1, 0($v0)
    v0 = *(int16_t*)((s5) + 0x42);                              // 0x00559ebc: lh $v0, 0x42($s5)
    v1 = v1 + v0;                                               // 0x00559ec0: addu $v1, $v1, $v0
    v0 = sp + 0xf6;                                             // 0x00559ec4: addiu $v0, $sp, 0xf6
    *(uint16_t*)(v0) = v1;                                      // 0x00559ec8: sh $v1, 0($v0)
    v1 = *(int32_t*)((s5) + 0x44);                              // 0x00559ecc: lw $v1, 0x44($s5)
    v0 = sp + 0xf8;                                             // 0x00559ed0: addiu $v0, $sp, 0xf8
    func_001ab530();  // 1ab530                                 // 0x00559ed4: jal 0x1ab530
    *(uint32_t*)(v0) = v1;                                      // 0x00559ed8: sw $v1, 0($v0)
label_0x559edc:
    s4 = s4 + 1;                                                // 0x00559edc: addiu $s4, $s4, 1
label_0x559ee0:
    s5 = s5 + 0x48;                                             // 0x00559ee0: addiu $s5, $s5, 0x48
label_0x559ee4:
    v1 = *(int32_t*)((sp) + 0xa8);                              // 0x00559ee4: lw $v1, 0xa8($sp)
    v1 = (s4 < v1) ? 1 : 0;                                     // 0x00559ee8: slt $v1, $s4, $v1
    if (v1 != 0) goto label_0x559af8;                           // 0x00559eec: bnez $v1, 0x559af8
    /* nop */                                                   // 0x00559ef0: nop 
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00559ef4: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00559ef8: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00559efc: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00559f00: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00559f04: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00559f08: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00559f0c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00559f10: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00559f14: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00559f18: lq $s0, 0($sp)
    return;                                                     // 0x00559f1c: jr $ra
    sp = sp + 0x100;                                            // 0x00559f20: addiu $sp, $sp, 0x100
}