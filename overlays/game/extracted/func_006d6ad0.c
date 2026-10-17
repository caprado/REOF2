void func_006d6ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006d6ad0: lbu $v1, 9($a0)
    v0 = 0x0024a32c;  // gp-0x6dc4                              // 0x006d6ad4: addiu $v0, $gp, -0x6dc4
    v1 = v1 << 2;                                               // 0x006d6ad8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006d6adc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006d6ae0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006d6ae4: jr $v0
    /* nop */                                                   // 0x006d6ae8: nop 
    /* nop */                                                   // 0x006d6aec: nop 
    sp = sp + -0x30;                                            // 0x006d6af0: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x006d6af4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d6af8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d6afc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d6b00: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6d6c68;                          // 0x006d6b04: beq $a1, $v1, 0x6d6c68
    s0 = a0;                                                    // 0x006d6b08: move $s0, $a0
    v1 = 1;                                                     // 0x006d6b0c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6d6bd8;                          // 0x006d6b10: beq $a1, $v1, 0x6d6bd8
    /* nop */                                                   // 0x006d6b14: nop 
    if (a1 == 0) goto label_0x6d6b28;                           // 0x006d6b18: beqz $a1, 0x6d6b28
    /* nop */                                                   // 0x006d6b1c: nop 
    goto label_0x6d6ca0;                                        // 0x006d6b20: b 0x6d6ca0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d6b24: ld $ra, 0x10($sp)
label_0x6d6b28:
    v0 = a1 + 1;                                                // 0x006d6b28: addiu $v0, $a1, 1
    v1 = 0x5a;                                                  // 0x006d6b2c: addiu $v1, $zero, 0x5a
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d6b30: sb $v0, 0xa($s0)
    a0 = s0 + 0x50;                                             // 0x006d6b34: addiu $a0, $s0, 0x50
    v0 = 0xa;                                                   // 0x006d6b38: addiu $v0, $zero, 0xa
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006d6b3c: sh $v1, 0xe($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006d6b40: sh $v0, 0xc($s0)
    a1 = sp + 0x20;                                             // 0x006d6b44: addiu $a1, $sp, 0x20
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x006d6b48: sw $zero, 0x20($sp)
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x006d6b4c: sw $zero, 0x24($sp)
    func_005b20d0();  // 5b20d0                                 // 0x006d6b50: jal 0x5b20d0
    *(uint32_t*)((sp) + 0x28) = 0;                              // 0x006d6b54: sw $zero, 0x28($sp)
    a0 = s0;                                                    // 0x006d6b58: move $a0, $s0
    func_0068df60();  // 68df60                                 // 0x006d6b5c: jal 0x68df60
    a1 = s0 + 0x38;                                             // 0x006d6b60: addiu $a1, $s0, 0x38
    func_001ae5c0();  // 1ae5c0                                 // 0x006d6b64: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006d6b68: addiu $a0, $zero, 1
    at = 0x31 << 16;                                            // 0x006d6b6c: lui $at, 0x31
    v0 = v0 & 0xffff;                                           // 0x006d6b70: andi $v0, $v0, 0xffff
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x006d6b74: lhu $v1, 0x37ba($at)
    a0 = v0 & 1;                                                // 0x006d6b78: andi $a0, $v0, 1
    a2 = (int64_t)a0 << 0x38;                                   // 0x006d6b7c: dsll32 $a2, $a0, 0x18
    v0 = 0x1b;                                                  // 0x006d6b80: addiu $v0, $zero, 0x1b
    if (v1 == v0) goto label_0x6d6ba4;                          // 0x006d6b84: beq $v1, $v0, 0x6d6ba4
    a2 = (int64_t)a2 >> 0x38;                                   // 0x006d6b88: dsra32 $a2, $a2, 0x18
    v0 = 0x1d;                                                  // 0x006d6b8c: addiu $v0, $zero, 0x1d
    if (v1 == v0) goto label_0x6d6ba8;                          // 0x006d6b90: beq $v1, $v0, 0x6d6ba8
    a1 = 0x49;                                                  // 0x006d6b94: addiu $a1, $zero, 0x49
    v0 = 0x1e;                                                  // 0x006d6b98: addiu $v0, $zero, 0x1e
    if (v1 != v0) goto label_0x6d6bc0;                          // 0x006d6b9c: bne $v1, $v0, 0x6d6bc0
    a1 = 0x19;                                                  // 0x006d6ba0: addiu $a1, $zero, 0x19
label_0x6d6ba4:
    a1 = 0x49;                                                  // 0x006d6ba4: addiu $a1, $zero, 0x49
label_0x6d6ba8:
    v0 = 0x48;                                                  // 0x006d6ba8: addiu $v0, $zero, 0x48
    a0 = s0 + 0x38;                                             // 0x006d6bac: addiu $a0, $s0, 0x38
    func_001b8250();  // 1b8250                                 // 0x006d6bb0: jal 0x1b8250
    if (a2 == 0) a1 = v0;                                       // 0x006d6bb4: movz $a1, $v0, $a2
    goto label_0x6d6c9c;                                        // 0x006d6bb8: b 0x6d6c9c
    /* nop */                                                   // 0x006d6bbc: nop 
label_0x6d6bc0:
    v0 = 0x18;                                                  // 0x006d6bc0: addiu $v0, $zero, 0x18
    a0 = s0 + 0x38;                                             // 0x006d6bc4: addiu $a0, $s0, 0x38
    func_001b8250();  // 1b8250                                 // 0x006d6bc8: jal 0x1b8250
    if (a2 == 0) a1 = v0;                                       // 0x006d6bcc: movz $a1, $v0, $a2
    goto label_0x6d6c9c;                                        // 0x006d6bd0: b 0x6d6c9c
    /* nop */                                                   // 0x006d6bd4: nop 
label_0x6d6bd8:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006d6bd8: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006d6bdc: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006d6be0: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d6be4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d6be8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d6bf8;                            // 0x006d6bec: bgtz $v1, 0x6d6bf8
    /* nop */                                                   // 0x006d6bf0: nop 
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x006d6bf4: sh $zero, 0xe($s0)
label_0x6d6bf8:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006d6bf8: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006d6bfc: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006d6c00: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d6c04: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d6c08: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d6c9c;                            // 0x006d6c0c: bgtz $v1, 0x6d6c9c
    /* nop */                                                   // 0x006d6c10: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006d6c14: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006d6c18: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d6c1c: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x006d6c20: sb $zero, 0xb36($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006d6c24: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x006d6c28: andi $v0, $v0, 0xfe
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006d6c2c: sb $v0, 0x115($s0)
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x006d6c30: lbu $v0, 5($s0)
    if (v0 != 0) goto label_0x6d6c54;                           // 0x006d6c34: bnez $v0, 0x6d6c54
    a0 = s0;                                                    // 0x006d6c38: move $a0, $s0
    a0 = s0;                                                    // 0x006d6c3c: move $a0, $s0
    a1 = 0x6f;                                                  // 0x006d6c40: addiu $a1, $zero, 0x6f
    func_005abda0();  // 5abda0                                 // 0x006d6c44: jal 0x5abda0
    a2 = 1;                                                     // 0x006d6c48: addiu $a2, $zero, 1
    goto label_0x6d6c9c;                                        // 0x006d6c4c: b 0x6d6c9c
    /* nop */                                                   // 0x006d6c50: nop 
label_0x6d6c54:
    a1 = 0xc9;                                                  // 0x006d6c54: addiu $a1, $zero, 0xc9
    func_005abda0();  // 5abda0                                 // 0x006d6c58: jal 0x5abda0
    a2 = 1;                                                     // 0x006d6c5c: addiu $a2, $zero, 1
    goto label_0x6d6c9c;                                        // 0x006d6c60: b 0x6d6c9c
    /* nop */                                                   // 0x006d6c64: nop 
label_0x6d6c68:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006d6c68: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006d6c6c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006d6c70: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d6c74: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d6c78: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d6c9c;                            // 0x006d6c7c: bgtz $v1, 0x6d6c9c
    /* nop */                                                   // 0x006d6c80: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006d6c84: lbu $v0, 0x115($s0)
    a1 = 1;                                                     // 0x006d6c88: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x006d6c8c: move $a2, $zero
    v0 = v0 | 1;                                                // 0x006d6c90: ori $v0, $v0, 1
    func_006d6d20();  // 6d6d20                                 // 0x006d6c94: jal 0x6d6d20
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006d6c98: sb $v0, 0x115($s0)
label_0x6d6c9c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d6c9c: ld $ra, 0x10($sp)
label_0x6d6ca0:
    s0 = *(vec128_t*)(sp);                                      // 0x006d6ca0: lq $s0, 0($sp)
    return;                                                     // 0x006d6ca4: jr $ra
    sp = sp + 0x30;                                             // 0x006d6ca8: addiu $sp, $sp, 0x30
}