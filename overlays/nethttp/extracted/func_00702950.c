void func_00702950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00702950: addiu $sp, $sp, -0x20
    a2 = 0xb;                                                   // 0x00702954: addiu $a2, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00702958: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070295c: sq $s0, 0($sp)
    a3 = *(uint8_t*)((a0) + 0x41);                              // 0x00702960: lbu $a3, 0x41($a0)
    if (a3 == a2) goto label_0x702b48;                          // 0x00702964: beq $a3, $a2, 0x702b48
    s0 = a0;                                                    // 0x00702968: move $s0, $a0
    v1 = 0xa;                                                   // 0x0070296c: addiu $v1, $zero, 0xa
    if (a3 == v1) goto label_0x702aec;                          // 0x00702970: beq $a3, $v1, 0x702aec
    /* nop */                                                   // 0x00702974: nop 
    a1 = 3;                                                     // 0x00702978: addiu $a1, $zero, 3
    if (a3 == a1) goto label_0x702ad4;                          // 0x0070297c: beq $a3, $a1, 0x702ad4
    /* nop */                                                   // 0x00702980: nop 
    v1 = 2;                                                     // 0x00702984: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x702ac8;                          // 0x00702988: beq $a3, $v1, 0x702ac8
    v1 = a3 + 1;                                                // 0x0070298c: addiu $v1, $a3, 1
    a0 = 1;                                                     // 0x00702990: addiu $a0, $zero, 1
    if (a3 == a0) goto label_0x702a0c;                          // 0x00702994: beq $a3, $a0, 0x702a0c
    /* nop */                                                   // 0x00702998: nop 
    if (a3 == 0) goto label_0x7029ac;                           // 0x0070299c: beqz $a3, 0x7029ac
    /* nop */                                                   // 0x007029a0: nop 
    goto label_0x702ba4;                                        // 0x007029a4: b 0x702ba4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007029a8: ld $ra, 0x10($sp)
label_0x7029ac:
    v1 = *(int8_t*)((s0) + 0x35);                               // 0x007029ac: lb $v1, 0x35($s0)
    if (v1 == 0) goto label_0x7029d0;                           // 0x007029b0: beqz $v1, 0x7029d0
    v1 = a3 + 1;                                                // 0x007029b4: addiu $v1, $a3, 1
    v1 = 0x11;                                                  // 0x007029b8: addiu $v1, $zero, 0x11
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x007029bc: sb $v1, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3c) = a1;                              // 0x007029c0: sb $a1, 0x3c($s0)
    goto label_0x702ba0;                                        // 0x007029c4: b 0x702ba0
    *(uint8_t*)((s0) + 0x40) = a2;                              // 0x007029c8: sb $a2, 0x40($s0)
    v1 = a3 + 1;                                                // 0x007029cc: addiu $v1, $a3, 1
label_0x7029d0:
    v0 = 0xe10;                                                 // 0x007029d0: addiu $v0, $zero, 0xe10
    *(uint8_t*)((s0) + 0x41) = v1;                              // 0x007029d4: sb $v1, 0x41($s0)
    *(uint16_t*)((s0) + 0x42) = v0;                             // 0x007029d8: sh $v0, 0x42($s0)
    *(uint8_t*)((s0) + 0x69) = a0;                              // 0x007029dc: sb $a0, 0x69($s0)
    func_006b1e88();  // 6b1e88                                 // 0x007029e0: jal 0x6b1e88
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x007029e4: lw $a0, 0x6c($s0)
    if (v0 >= 0) goto label_0x702ba0;                           // 0x007029e8: bgez $v0, 0x702ba0
    /* nop */                                                   // 0x007029ec: nop 
    v1 = 5;                                                     // 0x007029f0: addiu $v1, $zero, 5
    a0 = 3;                                                     // 0x007029f4: addiu $a0, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x007029f8: sb $v1, 0x3d($s0)
    v1 = 0xb;                                                   // 0x007029fc: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00702a00: sb $a0, 0x3c($s0)
    goto label_0x702ba0;                                        // 0x00702a04: b 0x702ba0
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00702a08: sb $v1, 0x40($s0)
label_0x702a0c:
    v0 = *(int8_t*)((s0) + 0x35);                               // 0x00702a0c: lb $v0, 0x35($s0)
    if (v0 == 0) goto label_0x702a30;                           // 0x00702a10: beqz $v0, 0x702a30
    /* nop */                                                   // 0x00702a14: nop 
    func_006b3d90();  // 6b3d90                                 // 0x00702a18: jal 0x6b3d90
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x00702a1c: lw $a0, 0x6c($s0)
    v1 = 0xa;                                                   // 0x00702a20: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0x41) = v1;                              // 0x00702a24: sb $v1, 0x41($s0)
    goto label_0x702ba0;                                        // 0x00702a28: b 0x702ba0
    *(uint16_t*)((s0) + 0x42) = 0;                              // 0x00702a2c: sh $zero, 0x42($s0)
label_0x702a30:
    v1 = *(int16_t*)((s0) + 0x42);                              // 0x00702a30: lh $v1, 0x42($s0)
    v0 = v1 + -1;                                               // 0x00702a34: addiu $v0, $v1, -1
    if (v1 >= 0) goto label_0x702a58;                           // 0x00702a38: bgez $v1, 0x702a58
    *(uint16_t*)((s0) + 0x42) = v0;                             // 0x00702a3c: sh $v0, 0x42($s0)
    func_006b3d90();  // 6b3d90                                 // 0x00702a40: jal 0x6b3d90
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x00702a44: lw $a0, 0x6c($s0)
    v1 = 0xb;                                                   // 0x00702a48: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x41) = v1;                              // 0x00702a4c: sb $v1, 0x41($s0)
    goto label_0x702ba0;                                        // 0x00702a50: b 0x702ba0
    *(uint16_t*)((s0) + 0x42) = 0;                              // 0x00702a54: sh $zero, 0x42($s0)
label_0x702a58:
    func_001cb260();  // 1cb260                                 // 0x00702a58: jal 0x1cb260
    /* nop */                                                   // 0x00702a5c: nop 
    a0 = *(int8_t*)((s0) + 0x69);                               // 0x00702a60: lb $a0, 0x69($s0)
    v1 = -1;                                                    // 0x00702a64: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x702aa0;                          // 0x00702a68: beq $a0, $v1, 0x702aa0
    /* nop */                                                   // 0x00702a6c: nop 
    v1 = 1;                                                     // 0x00702a70: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x702ba0;                          // 0x00702a74: beq $a0, $v1, 0x702ba0
    /* nop */                                                   // 0x00702a78: nop 
    if (a0 == 0) goto label_0x702a8c;                           // 0x00702a7c: beqz $a0, 0x702a8c
    /* nop */                                                   // 0x00702a80: nop 
    goto label_0x702ba0;                                        // 0x00702a84: b 0x702ba0
    /* nop */                                                   // 0x00702a88: nop 
label_0x702a8c:
    v1 = *(uint8_t*)((s0) + 0x41);                              // 0x00702a8c: lbu $v1, 0x41($s0)
    v1 = v1 + 1;                                                // 0x00702a90: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x41) = v1;                              // 0x00702a94: sb $v1, 0x41($s0)
    goto label_0x702ba0;                                        // 0x00702a98: b 0x702ba0
    *(uint16_t*)((s0) + 0x42) = 0;                              // 0x00702a9c: sh $zero, 0x42($s0)
label_0x702aa0:
    *(uint8_t*)((s0) + 0x41) = 0;                               // 0x00702aa0: sb $zero, 0x41($s0)
    v1 = 5;                                                     // 0x00702aa4: addiu $v1, $zero, 5
    *(uint16_t*)((s0) + 0x42) = 0;                              // 0x00702aa8: sh $zero, 0x42($s0)
    a0 = 3;                                                     // 0x00702aac: addiu $a0, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x00702ab0: sb $v1, 0x3d($s0)
    v1 = 0xb;                                                   // 0x00702ab4: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00702ab8: sb $a0, 0x3c($s0)
    goto label_0x702ba0;                                        // 0x00702abc: b 0x702ba0
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00702ac0: sb $v1, 0x40($s0)
    v1 = a3 + 1;                                                // 0x00702ac4: addiu $v1, $a3, 1
label_0x702ac8:
    *(uint8_t*)((s0) + 0x41) = v1;                              // 0x00702ac8: sb $v1, 0x41($s0)
    goto label_0x702ba0;                                        // 0x00702acc: b 0x702ba0
    *(uint16_t*)((s0) + 0x42) = 0;                              // 0x00702ad0: sh $zero, 0x42($s0)
label_0x702ad4:
    v1 = *(uint8_t*)((s0) + 0x40);                              // 0x00702ad4: lbu $v1, 0x40($s0)
    v1 = v1 + 1;                                                // 0x00702ad8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00702adc: sb $v1, 0x40($s0)
    *(uint8_t*)((s0) + 0x41) = 0;                               // 0x00702ae0: sb $zero, 0x41($s0)
    goto label_0x702ba0;                                        // 0x00702ae4: b 0x702ba0
    *(uint16_t*)((s0) + 0x42) = 0;                              // 0x00702ae8: sh $zero, 0x42($s0)
label_0x702aec:
    a0 = *(int8_t*)((s0) + 0x69);                               // 0x00702aec: lb $a0, 0x69($s0)
    v1 = -1;                                                    // 0x00702af0: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x702b30;                          // 0x00702af4: beq $a0, $v1, 0x702b30
    /* nop */                                                   // 0x00702af8: nop 
    if (a0 == 0) goto label_0x702b18;                           // 0x00702afc: beqz $a0, 0x702b18
    /* nop */                                                   // 0x00702b00: nop 
    v1 = 1;                                                     // 0x00702b04: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x702ba0;                          // 0x00702b08: beq $a0, $v1, 0x702ba0
    /* nop */                                                   // 0x00702b0c: nop 
    goto label_0x702ba0;                                        // 0x00702b10: b 0x702ba0
    /* nop */                                                   // 0x00702b14: nop 
label_0x702b18:
    a0 = 0x11;                                                  // 0x00702b18: addiu $a0, $zero, 0x11
    v1 = 3;                                                     // 0x00702b1c: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = a0;                              // 0x00702b20: sb $a0, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3c) = v1;                              // 0x00702b24: sb $v1, 0x3c($s0)
    goto label_0x702ba0;                                        // 0x00702b28: b 0x702ba0
    *(uint8_t*)((s0) + 0x40) = a2;                              // 0x00702b2c: sb $a2, 0x40($s0)
label_0x702b30:
    a0 = 0x11;                                                  // 0x00702b30: addiu $a0, $zero, 0x11
    v1 = 3;                                                     // 0x00702b34: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = a0;                              // 0x00702b38: sb $a0, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3c) = v1;                              // 0x00702b3c: sb $v1, 0x3c($s0)
    goto label_0x702ba0;                                        // 0x00702b40: b 0x702ba0
    *(uint8_t*)((s0) + 0x40) = a2;                              // 0x00702b44: sb $a2, 0x40($s0)
label_0x702b48:
    a0 = *(int8_t*)((s0) + 0x69);                               // 0x00702b48: lb $a0, 0x69($s0)
    v1 = -1;                                                    // 0x00702b4c: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x702b8c;                          // 0x00702b50: beq $a0, $v1, 0x702b8c
    /* nop */                                                   // 0x00702b54: nop 
    if (a0 == 0) goto label_0x702b74;                           // 0x00702b58: beqz $a0, 0x702b74
    /* nop */                                                   // 0x00702b5c: nop 
    v1 = 1;                                                     // 0x00702b60: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x702ba0;                          // 0x00702b64: beq $a0, $v1, 0x702ba0
    /* nop */                                                   // 0x00702b68: nop 
    goto label_0x702ba0;                                        // 0x00702b6c: b 0x702ba0
    /* nop */                                                   // 0x00702b70: nop 
label_0x702b74:
    a0 = 6;                                                     // 0x00702b74: addiu $a0, $zero, 6
    v1 = 3;                                                     // 0x00702b78: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = a0;                              // 0x00702b7c: sb $a0, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3c) = v1;                              // 0x00702b80: sb $v1, 0x3c($s0)
    goto label_0x702ba0;                                        // 0x00702b84: b 0x702ba0
    *(uint8_t*)((s0) + 0x40) = a2;                              // 0x00702b88: sb $a2, 0x40($s0)
label_0x702b8c:
    a0 = 6;                                                     // 0x00702b8c: addiu $a0, $zero, 6
    v1 = 3;                                                     // 0x00702b90: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = a0;                              // 0x00702b94: sb $a0, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3c) = v1;                              // 0x00702b98: sb $v1, 0x3c($s0)
    *(uint8_t*)((s0) + 0x40) = a2;                              // 0x00702b9c: sb $a2, 0x40($s0)
label_0x702ba0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00702ba0: ld $ra, 0x10($sp)
label_0x702ba4:
    s0 = *(vec128_t*)(sp);                                      // 0x00702ba4: lq $s0, 0($sp)
    return;                                                     // 0x00702ba8: jr $ra
    sp = sp + 0x20;                                             // 0x00702bac: addiu $sp, $sp, 0x20
}