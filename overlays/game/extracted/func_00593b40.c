void func_00593b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00593b40: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00593b44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00593b48: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xfd4);                             // 0x00593b4c: lbu $a2, 0xfd4($a0)
    at = ((unsigned)a2 < (unsigned)9) ? 1 : 0;                  // 0x00593b50: sltiu $at, $a2, 9
    if (at == 0) goto label_0x593ee0;                           // 0x00593b54: beqz $at, 0x593ee0
    s0 = a0;                                                    // 0x00593b58: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x00593b5c: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x00593b60: sll $v1, $a2, 2
    a1 = 0x00751a40;  // a1 + 0x1a40                            // 0x00593b64: addiu $a1, $a1, 0x1a40
    v1 = v1 + a1;                                               // 0x00593b68: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00593b6c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00593b70: jr $v1
    /* nop */                                                   // 0x00593b74: nop 
label_0x593b78:
    v1 = a2 + 1;                                                // 0x00593b78: addiu $v1, $a2, 1
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593b7c: sb $v1, 0xfd4($s0)
label_0x593b80:
    v1 = *(uint8_t*)((s0) + 0xfd4);                             // 0x00593b80: lbu $v1, 0xfd4($s0)
    a0 = 2;                                                     // 0x00593b84: addiu $a0, $zero, 2
    v1 = v1 + 1;                                                // 0x00593b88: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593b8c: sb $v1, 0xfd4($s0)
    a1 = *(uint8_t*)((s0) + 8);                                 // 0x00593b90: lbu $a1, 8($s0)
    if (a1 != a0) goto label_0x593bf0;                          // 0x00593b94: bne $a1, $a0, 0x593bf0
    v1 = 1;                                                     // 0x00593b98: addiu $v1, $zero, 1
    func_00632760();  // 632760                                 // 0x00593b9c: jal 0x632760
    a0 = s0;                                                    // 0x00593ba0: move $a0, $s0
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x00593ba4: sw $v0, 0x24($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00593ba8: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x00593bac: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x593bcc;                          // 0x00593bb0: bne $v1, $v0, 0x593bcc
    a0 = s0;                                                    // 0x00593bb4: move $a0, $s0
    func_00557160();  // 557160                                 // 0x00593bb8: jal 0x557160
    /* nop */                                                   // 0x00593bbc: nop 
    v1 = 3;                                                     // 0x00593bc0: addiu $v1, $zero, 3
    goto label_0x593ee0;                                        // 0x00593bc4: b 0x593ee0
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593bc8: sb $v1, 0xfd4($s0)
label_0x593bcc:
    v0 = 2;                                                     // 0x00593bcc: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x00593bd0: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00593bd4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00593bd8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00593bdc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00593be0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00593be4: sb $zero, 0xb($s0)
    goto label_0x593ee4;                                        // 0x00593be8: b 0x593ee4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00593bec: ld $ra, 0x10($sp)
label_0x593bf0:
    if (a1 != v1) goto label_0x593c18;                          // 0x00593bf0: bne $a1, $v1, 0x593c18
    /* nop */                                                   // 0x00593bf4: nop 
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00593bf8: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00593bfc: sb $zero, 9($s0)
    a0 = s0;                                                    // 0x00593c00: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00593c04: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00593c08: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00593c0c: sb $zero, 0xb($s0)
    goto label_0x593ee0;                                        // 0x00593c10: b 0x593ee0
    /* nop */                                                   // 0x00593c14: nop 
label_0x593c18:
    v1 = 7;                                                     // 0x00593c18: addiu $v1, $zero, 7
    goto label_0x593ee0;                                        // 0x00593c1c: b 0x593ee0
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593c20: sb $v1, 0xfd4($s0)
label_0x593c24:
    a0 = *(uint8_t*)((s0) + 0xce4);                             // 0x00593c24: lbu $a0, 0xce4($s0)
    v1 = 0xff;                                                  // 0x00593c28: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x593c94;                          // 0x00593c2c: beq $a0, $v1, 0x593c94
    v0 = 0;                                                     // 0x00593c30: move $v0, $zero
    if (a0 == v1) goto label_0x593c44;                          // 0x00593c34: beq $a0, $v1, 0x593c44
    /* nop */                                                   // 0x00593c38: nop 
    func_0063e0d0();  // 63e0d0                                 // 0x00593c3c: jal 0x63e0d0
    /* nop */                                                   // 0x00593c40: nop 
label_0x593c44:
    if (v0 == 0) goto label_0x593c94;                           // 0x00593c44: beqz $v0, 0x593c94
    /* nop */                                                   // 0x00593c48: nop 
    a3 = *(uint8_t*)((v0) + 0x54d);                             // 0x00593c4c: lbu $a3, 0x54d($v0)
    a2 = v0;                                                    // 0x00593c50: move $a2, $v0
    a0 = s0;                                                    // 0x00593c54: move $a0, $s0
    a1 = 0xb;                                                   // 0x00593c58: addiu $a1, $zero, 0xb
    func_0034a0e0();  // 34a0e0                                 // 0x00593c5c: jal 0x34a0e0
    t0 = sp + 0x38;                                             // 0x00593c60: addiu $t0, $sp, 0x38
    v0 = *(int16_t*)((sp) + 0x38);                              // 0x00593c64: lh $v0, 0x38($sp)
    *(uint16_t*)((s0) + 0xbe0) = v0;                            // 0x00593c68: sh $v0, 0xbe0($s0)
    v0 = *(int16_t*)((s0) + 0xbe0);                             // 0x00593c6c: lh $v0, 0xbe0($s0)
    at = (v0 < 0x2001) ? 1 : 0;                                 // 0x00593c70: slti $at, $v0, 0x2001
    if (at != 0) goto label_0x593c80;                           // 0x00593c74: bnez $at, 0x593c80
    v0 = 0x2000;                                                // 0x00593c78: addiu $v0, $zero, 0x2000
    *(uint16_t*)((s0) + 0xbe0) = v0;                            // 0x00593c7c: sh $v0, 0xbe0($s0)
label_0x593c80:
    v0 = *(int16_t*)((s0) + 0xbe0);                             // 0x00593c80: lh $v0, 0xbe0($s0)
    at = (v0 < -0x2000) ? 1 : 0;                                // 0x00593c84: slti $at, $v0, -0x2000
    if (at == 0) goto label_0x593c94;                           // 0x00593c88: beqz $at, 0x593c94
    v0 = -0x2000;                                               // 0x00593c8c: addiu $v0, $zero, -0x2000
    *(uint16_t*)((s0) + 0xbe0) = v0;                            // 0x00593c90: sh $v0, 0xbe0($s0)
label_0x593c94:
    func_0063e0d0();  // 63e0d0                                 // 0x00593c94: jal 0x63e0d0
    a0 = *(uint8_t*)((s0) + 0xce4);                             // 0x00593c98: lbu $a0, 0xce4($s0)
    if (v0 == 0) goto label_0x593cb8;                           // 0x00593c9c: beqz $v0, 0x593cb8
    a0 = s0;                                                    // 0x00593ca0: move $a0, $s0
    a0 = s0 + 0x38;                                             // 0x00593ca4: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x00593ca8: jal 0x349ed0
    a1 = v0 + 0x38;                                             // 0x00593cac: addiu $a1, $v0, 0x38
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00593cb0: sh $v0, 0x92($s0)
    a0 = s0;                                                    // 0x00593cb4: move $a0, $s0
label_0x593cb8:
    func_006407d0();  // 6407d0                                 // 0x00593cb8: jal 0x6407d0
    /* nop */                                                   // 0x00593cbc: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00593cc0: lbu $a0, 9($s0)
    v1 = 1;                                                     // 0x00593cc4: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x593ee0;                          // 0x00593cc8: bne $a0, $v1, 0x593ee0
    a0 = s0;                                                    // 0x00593ccc: move $a0, $s0
    func_00557160();  // 557160                                 // 0x00593cd0: jal 0x557160
    /* nop */                                                   // 0x00593cd4: nop 
    v1 = *(uint8_t*)((s0) + 0xfd4);                             // 0x00593cd8: lbu $v1, 0xfd4($s0)
    v1 = v1 + 1;                                                // 0x00593cdc: addiu $v1, $v1, 1
    goto label_0x593ee0;                                        // 0x00593ce0: b 0x593ee0
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593ce4: sb $v1, 0xfd4($s0)
label_0x593ce8:
    a0 = *(uint8_t*)((s0) + 0xce4);                             // 0x00593ce8: lbu $a0, 0xce4($s0)
    v1 = 0xff;                                                  // 0x00593cec: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x593d58;                          // 0x00593cf0: beq $a0, $v1, 0x593d58
    v0 = 0;                                                     // 0x00593cf4: move $v0, $zero
    if (a0 == v1) goto label_0x593d08;                          // 0x00593cf8: beq $a0, $v1, 0x593d08
    /* nop */                                                   // 0x00593cfc: nop 
    func_0063e0d0();  // 63e0d0                                 // 0x00593d00: jal 0x63e0d0
    /* nop */                                                   // 0x00593d04: nop 
label_0x593d08:
    if (v0 == 0) goto label_0x593d5c;                           // 0x00593d08: beqz $v0, 0x593d5c
    a0 = s0;                                                    // 0x00593d0c: move $a0, $s0
    a3 = *(uint8_t*)((v0) + 0x54d);                             // 0x00593d10: lbu $a3, 0x54d($v0)
    a2 = v0;                                                    // 0x00593d14: move $a2, $v0
    a0 = s0;                                                    // 0x00593d18: move $a0, $s0
    a1 = 0xb;                                                   // 0x00593d1c: addiu $a1, $zero, 0xb
    func_0034a0e0();  // 34a0e0                                 // 0x00593d20: jal 0x34a0e0
    t0 = sp + 0x30;                                             // 0x00593d24: addiu $t0, $sp, 0x30
    v0 = *(int16_t*)((sp) + 0x30);                              // 0x00593d28: lh $v0, 0x30($sp)
    *(uint16_t*)((s0) + 0xbe0) = v0;                            // 0x00593d2c: sh $v0, 0xbe0($s0)
    v0 = *(int16_t*)((s0) + 0xbe0);                             // 0x00593d30: lh $v0, 0xbe0($s0)
    at = (v0 < 0x2001) ? 1 : 0;                                 // 0x00593d34: slti $at, $v0, 0x2001
    if (at != 0) goto label_0x593d44;                           // 0x00593d38: bnez $at, 0x593d44
    v0 = 0x2000;                                                // 0x00593d3c: addiu $v0, $zero, 0x2000
    *(uint16_t*)((s0) + 0xbe0) = v0;                            // 0x00593d40: sh $v0, 0xbe0($s0)
label_0x593d44:
    v0 = *(int16_t*)((s0) + 0xbe0);                             // 0x00593d44: lh $v0, 0xbe0($s0)
    at = (v0 < -0x2000) ? 1 : 0;                                // 0x00593d48: slti $at, $v0, -0x2000
    if (at == 0) goto label_0x593d58;                           // 0x00593d4c: beqz $at, 0x593d58
    v0 = -0x2000;                                               // 0x00593d50: addiu $v0, $zero, -0x2000
    *(uint16_t*)((s0) + 0xbe0) = v0;                            // 0x00593d54: sh $v0, 0xbe0($s0)
label_0x593d58:
    a0 = s0;                                                    // 0x00593d58: move $a0, $s0
label_0x593d5c:
    func_006407d0();  // 6407d0                                 // 0x00593d5c: jal 0x6407d0
    /* nop */                                                   // 0x00593d60: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00593d64: lbu $a0, 9($s0)
    v1 = 1;                                                     // 0x00593d68: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x593d80;                          // 0x00593d6c: bne $a0, $v1, 0x593d80
    /* nop */                                                   // 0x00593d70: nop 
    v1 = *(uint8_t*)((s0) + 0xfd4);                             // 0x00593d74: lbu $v1, 0xfd4($s0)
    v1 = v1 + 1;                                                // 0x00593d78: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593d7c: sb $v1, 0xfd4($s0)
label_0x593d80:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00593d80: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x00593d84: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x593ee0;                          // 0x00593d88: bne $a0, $v1, 0x593ee0
    /* nop */                                                   // 0x00593d8c: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00593d90: lbu $a0, 9($s0)
    v1 = 0x3f;                                                  // 0x00593d94: addiu $v1, $zero, 0x3f
    if (a0 != v1) goto label_0x593ee0;                          // 0x00593d98: bne $a0, $v1, 0x593ee0
    v1 = 8;                                                     // 0x00593d9c: addiu $v1, $zero, 8
    goto label_0x593ee0;                                        // 0x00593da0: b 0x593ee0
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593da4: sb $v1, 0xfd4($s0)
label_0x593da8:
    func_006407d0();  // 6407d0                                 // 0x00593da8: jal 0x6407d0
    /* nop */                                                   // 0x00593dac: nop 
    v0 = *(uint8_t*)((s0) + 0x1154);                            // 0x00593db0: lbu $v0, 0x1154($s0)
    v0 = v0 + -1;                                               // 0x00593db4: addiu $v0, $v0, -1
    *(uint8_t*)((s0) + 0x1154) = v0;                            // 0x00593db8: sb $v0, 0x1154($s0)
    v0 = v0 & 0xff;                                             // 0x00593dbc: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x593e58;                           // 0x00593dc0: beqz $v0, 0x593e58
    a0 = s0;                                                    // 0x00593dc4: move $a0, $s0
    func_00557160();  // 557160                                 // 0x00593dc8: jal 0x557160
    /* nop */                                                   // 0x00593dcc: nop 
    v0 = 3;                                                     // 0x00593dd0: addiu $v0, $zero, 3
    a0 = s0;                                                    // 0x00593dd4: move $a0, $s0
    func_00632760();  // 632760                                 // 0x00593dd8: jal 0x632760
    *(uint8_t*)((s0) + 0xfd4) = v0;                             // 0x00593ddc: sb $v0, 0xfd4($s0)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x00593de0: sw $v0, 0x24($s0)
    v1 = 0xff;                                                  // 0x00593de4: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s0) + 0xce4);                             // 0x00593de8: lbu $a0, 0xce4($s0)
    if (a0 == v1) goto label_0x593ee0;                          // 0x00593dec: beq $a0, $v1, 0x593ee0
    a2 = 0;                                                     // 0x00593df0: move $a2, $zero
    if (a0 == v1) goto label_0x593e08;                          // 0x00593df4: beq $a0, $v1, 0x593e08
    /* nop */                                                   // 0x00593df8: nop 
    func_0063e0d0();  // 63e0d0                                 // 0x00593dfc: jal 0x63e0d0
    /* nop */                                                   // 0x00593e00: nop 
    a2 = v0;                                                    // 0x00593e04: move $a2, $v0
label_0x593e08:
    if (a2 == 0) goto label_0x593ee0;                           // 0x00593e08: beqz $a2, 0x593ee0
    /* nop */                                                   // 0x00593e0c: nop 
    a3 = *(uint8_t*)((a2) + 0x54d);                             // 0x00593e10: lbu $a3, 0x54d($a2)
    a0 = s0;                                                    // 0x00593e14: move $a0, $s0
    a1 = 0xb;                                                   // 0x00593e18: addiu $a1, $zero, 0xb
    func_0034a0e0();  // 34a0e0                                 // 0x00593e1c: jal 0x34a0e0
    t0 = sp + 0x28;                                             // 0x00593e20: addiu $t0, $sp, 0x28
    v1 = *(int16_t*)((sp) + 0x28);                              // 0x00593e24: lh $v1, 0x28($sp)
    *(uint16_t*)((s0) + 0xbe0) = v1;                            // 0x00593e28: sh $v1, 0xbe0($s0)
    v1 = *(int16_t*)((s0) + 0xbe0);                             // 0x00593e2c: lh $v1, 0xbe0($s0)
    at = (v1 < 0x2001) ? 1 : 0;                                 // 0x00593e30: slti $at, $v1, 0x2001
    if (at != 0) goto label_0x593e40;                           // 0x00593e34: bnez $at, 0x593e40
    v1 = 0x2000;                                                // 0x00593e38: addiu $v1, $zero, 0x2000
    *(uint16_t*)((s0) + 0xbe0) = v1;                            // 0x00593e3c: sh $v1, 0xbe0($s0)
label_0x593e40:
    v1 = *(int16_t*)((s0) + 0xbe0);                             // 0x00593e40: lh $v1, 0xbe0($s0)
    at = (v1 < -0x2000) ? 1 : 0;                                // 0x00593e44: slti $at, $v1, -0x2000
    if (at == 0) goto label_0x593ee0;                           // 0x00593e48: beqz $at, 0x593ee0
    v1 = -0x2000;                                               // 0x00593e4c: addiu $v1, $zero, -0x2000
    goto label_0x593ee0;                                        // 0x00593e50: b 0x593ee0
    *(uint16_t*)((s0) + 0xbe0) = v1;                            // 0x00593e54: sh $v1, 0xbe0($s0)
label_0x593e58:
    a1 = *(uint8_t*)((s0) + 0xfd4);                             // 0x00593e58: lbu $a1, 0xfd4($s0)
    v1 = 2;                                                     // 0x00593e5c: addiu $v1, $zero, 2
    v0 = 7;                                                     // 0x00593e60: addiu $v0, $zero, 7
    a0 = s0;                                                    // 0x00593e64: move $a0, $s0
    a1 = a1 + 1;                                                // 0x00593e68: addiu $a1, $a1, 1
    *(uint8_t*)((s0) + 0xfd4) = a1;                             // 0x00593e6c: sb $a1, 0xfd4($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00593e70: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00593e74: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00593e78: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00593e7c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00593e80: sb $zero, 0xb($s0)
    goto label_0x593ee0;                                        // 0x00593e84: b 0x593ee0
    /* nop */                                                   // 0x00593e88: nop 
label_0x593e8c:
    func_006407d0();  // 6407d0                                 // 0x00593e8c: jal 0x6407d0
    /* nop */                                                   // 0x00593e90: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00593e94: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x00593e98: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x593ee0;                          // 0x00593e9c: bne $a0, $v1, 0x593ee0
    /* nop */                                                   // 0x00593ea0: nop 
    v1 = *(uint8_t*)((s0) + 0xfd4);                             // 0x00593ea4: lbu $v1, 0xfd4($s0)
    v1 = v1 + 1;                                                // 0x00593ea8: addiu $v1, $v1, 1
    goto label_0x593ee0;                                        // 0x00593eac: b 0x593ee0
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00593eb0: sb $v1, 0xfd4($s0)
label_0x593eb4:
    func_006407d0();  // 6407d0                                 // 0x00593eb4: jal 0x6407d0
    /* nop */                                                   // 0x00593eb8: nop 
label_0x593ebc:
    goto label_0x593ee0;                                        // 0x00593ebc: b 0x593ee0
    *(uint8_t*)((s0) + 0xfe8) = 0;                              // 0x00593ec0: sb $zero, 0xfe8($s0)
label_0x593ec4:
    func_006407d0();  // 6407d0                                 // 0x00593ec4: jal 0x6407d0
    /* nop */                                                   // 0x00593ec8: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00593ecc: lbu $a0, 9($s0)
    v1 = 0x3f;                                                  // 0x00593ed0: addiu $v1, $zero, 0x3f
    if (a0 == v1) goto label_0x593ee0;                          // 0x00593ed4: beq $a0, $v1, 0x593ee0
    /* nop */                                                   // 0x00593ed8: nop 
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x00593edc: sb $zero, 0xfd4($s0)
label_0x593ee0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00593ee0: ld $ra, 0x10($sp)
label_0x593ee4:
    s0 = *(vec128_t*)(sp);                                      // 0x00593ee4: lq $s0, 0($sp)
    return;                                                     // 0x00593ee8: jr $ra
    sp = sp + 0x40;                                             // 0x00593eec: addiu $sp, $sp, 0x40
}