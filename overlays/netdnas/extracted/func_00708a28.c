void func_00708a28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00708a28: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00708a2c: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00708a30: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00708a34: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x00708a38: move $s2, $a2
    a1 = 0;                                                     // 0x00708a3c: move $a1, $zero
    a2 = 0x14;                                                  // 0x00708a40: addiu $a2, $zero, 0x14
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00708a44: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00708a48: move $s0, $a0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00708a4c: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00708a50: sd $ra, 0x30($sp)
    func_00714288();  // 714288                                 // 0x00708a54: jal 0x714288
    s3 = 0;                                                     // 0x00708a58: move $s3, $zero
    v1 = *(uint8_t*)(s1);                                       // 0x00708a5c: lbu $v1, 0($s1)
    t3 = 0;                                                     // 0x00708a60: move $t3, $zero
    v1 = v1 + 0xd0;                                             // 0x00708a64: addiu $v1, $v1, 0xd0
    v1 = v1 & 0xff;                                             // 0x00708a68: andi $v1, $v1, 0xff
    v1 = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x00708a6c: sltiu $v1, $v1, 0xa
    if (v1 == 0) goto label_0x708cd8;                           // 0x00708a70: beqz $v1, 0x708cd8
    t0 = 1;                                                     // 0x00708a74: addiu $t0, $zero, 1
    v0 = *(uint8_t*)((s1) + 1);                                 // 0x00708a78: lbu $v0, 1($s1)
    v0 = v0 + 0xd0;                                             // 0x00708a7c: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708a80: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708a84: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x708f70;                           // 0x00708a88: beqz $v0, 0x708f70
    v0 = 0x804;                                                 // 0x00708a8c: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00708a90: lbu $v0, 2($s1)
    v0 = v0 + 0xd0;                                             // 0x00708a94: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708a98: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708a9c: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x708f70;                           // 0x00708aa0: beqz $v0, 0x708f70
    v0 = 0x804;                                                 // 0x00708aa4: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x00708aa8: lbu $v0, 3($s1)
    v0 = v0 + 0xd0;                                             // 0x00708aac: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708ab0: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708ab4: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x708f70;                           // 0x00708ab8: beqz $v0, 0x708f70
    v0 = 0x804;                                                 // 0x00708abc: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 4);                                 // 0x00708ac0: lbu $v0, 4($s1)
    v0 = v0 + 0xd0;                                             // 0x00708ac4: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708ac8: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708acc: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x708f70;                           // 0x00708ad0: beqz $v0, 0x708f70
    v0 = 0x804;                                                 // 0x00708ad4: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x00708ad8: lbu $v0, 5($s1)
    v0 = v0 + 0xd0;                                             // 0x00708adc: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708ae0: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708ae4: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x708f70;                           // 0x00708ae8: beqz $v0, 0x708f70
    v0 = 0x804;                                                 // 0x00708aec: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x00708af0: lbu $v0, 6($s1)
    v0 = v0 + 0xd0;                                             // 0x00708af4: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708af8: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708afc: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x708f70;                           // 0x00708b00: beqz $v0, 0x708f70
    v0 = 0x804;                                                 // 0x00708b04: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 7);                                 // 0x00708b08: lbu $v0, 7($s1)
    v0 = v0 + 0xd0;                                             // 0x00708b0c: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708b10: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708b14: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x708f70;                           // 0x00708b18: beqz $v0, 0x708f70
    v0 = 0x804;                                                 // 0x00708b1c: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x00708b20: lbu $v0, 8($s1)
    v0 = v0 + 0xd0;                                             // 0x00708b24: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708b28: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708b2c: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x708f70;                           // 0x00708b30: beqz $v0, 0x708f70
    v0 = 0x804;                                                 // 0x00708b34: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x00708b38: lbu $v0, 9($s1)
    v0 = v0 + 0xd0;                                             // 0x00708b3c: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708b40: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708b44: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x708f70;                           // 0x00708b48: beqz $v0, 0x708f70
    v0 = 0x804;                                                 // 0x00708b4c: addiu $v0, $zero, 0x804
    v0 = *(uint8_t*)(s1);                                       // 0x00708b50: lbu $v0, 0($s1)
    v1 = v0 << 5;                                               // 0x00708b54: sll $v1, $v0, 5
    v1 = v1 - v0;                                               // 0x00708b58: subu $v1, $v1, $v0
    v1 = v1 << 2;                                               // 0x00708b5c: sll $v1, $v1, 2
    v1 = v1 + v0;                                               // 0x00708b60: addu $v1, $v1, $v0
    v1 = v1 << 3;                                               // 0x00708b64: sll $v1, $v1, 3
    v1 = v1 + 0x4480;                                           // 0x00708b68: addiu $v1, $v1, 0x4480
    *(uint16_t*)(s0) = v1;                                      // 0x00708b6c: sh $v1, 0($s0)
    a0 = *(uint8_t*)((s1) + 1);                                 // 0x00708b70: lbu $a0, 1($s1)
    v0 = a0 << 1;                                               // 0x00708b74: sll $v0, $a0, 1
    v0 = v0 + a0;                                               // 0x00708b78: addu $v0, $v0, $a0
    v0 = v0 << 3;                                               // 0x00708b7c: sll $v0, $v0, 3
    v0 = v0 + a0;                                               // 0x00708b80: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x00708b84: sll $v0, $v0, 2
    v1 = v1 + v0;                                               // 0x00708b88: addu $v1, $v1, $v0
    v1 = v1 + -0x12c0;                                          // 0x00708b8c: addiu $v1, $v1, -0x12c0
    *(uint16_t*)(s0) = v1;                                      // 0x00708b90: sh $v1, 0($s0)
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x00708b94: lbu $a0, 2($s1)
    v0 = a0 << 2;                                               // 0x00708b98: sll $v0, $a0, 2
    v0 = v0 + a0;                                               // 0x00708b9c: addu $v0, $v0, $a0
    v0 = v0 << 1;                                               // 0x00708ba0: sll $v0, $v0, 1
    v1 = v1 + v0;                                               // 0x00708ba4: addu $v1, $v1, $v0
    v1 = v1 + -0x1e0;                                           // 0x00708ba8: addiu $v1, $v1, -0x1e0
    *(uint16_t*)(s0) = v1;                                      // 0x00708bac: sh $v1, 0($s0)
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x00708bb0: lbu $v0, 3($s1)
    v1 = v1 + v0;                                               // 0x00708bb4: addu $v1, $v1, $v0
    v1 = v1 + -0x30;                                            // 0x00708bb8: addiu $v1, $v1, -0x30
    *(uint16_t*)(s0) = v1;                                      // 0x00708bbc: sh $v1, 0($s0)
    v1 = v1 & 0xffff;                                           // 0x00708bc0: andi $v1, $v1, 0xffff
    v1 = ((unsigned)v1 < (unsigned)0x2710) ? 1 : 0;             // 0x00708bc4: sltiu $v1, $v1, 0x2710
    a0 = *(uint8_t*)((s1) + 4);                                 // 0x00708bc8: lbu $a0, 4($s1)
    v0 = a0 << 2;                                               // 0x00708bcc: sll $v0, $a0, 2
    v0 = v0 + a0;                                               // 0x00708bd0: addu $v0, $v0, $a0
    v0 = v0 << 1;                                               // 0x00708bd4: sll $v0, $v0, 1
    v0 = v0 + -0x1e0;                                           // 0x00708bd8: addiu $v0, $v0, -0x1e0
    *(uint16_t*)((s0) + 2) = v0;                                // 0x00708bdc: sh $v0, 2($s0)
    a0 = *(uint8_t*)((s1) + 5);                                 // 0x00708be0: lbu $a0, 5($s1)
    v0 = v0 + a0;                                               // 0x00708be4: addu $v0, $v0, $a0
    a2 = v0 + -0x30;                                            // 0x00708be8: addiu $a2, $v0, -0x30
    *(uint16_t*)((s0) + 2) = a2;                                // 0x00708bec: sh $a2, 2($s0)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x00708bf0: lbu $a0, 6($s1)
    v0 = a0 << 2;                                               // 0x00708bf4: sll $v0, $a0, 2
    v0 = v0 + a0;                                               // 0x00708bf8: addu $v0, $v0, $a0
    v0 = v0 << 1;                                               // 0x00708bfc: sll $v0, $v0, 1
    v0 = v0 + -0x1e0;                                           // 0x00708c00: addiu $v0, $v0, -0x1e0
    *(uint16_t*)((s0) + 4) = v0;                                // 0x00708c04: sh $v0, 4($s0)
    a0 = *(uint8_t*)((s1) + 7);                                 // 0x00708c08: lbu $a0, 7($s1)
    v0 = v0 + a0;                                               // 0x00708c0c: addu $v0, $v0, $a0
    a1 = v0 + -0x30;                                            // 0x00708c10: addiu $a1, $v0, -0x30
    *(uint16_t*)((s0) + 4) = a1;                                // 0x00708c14: sh $a1, 4($s0)
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x00708c18: lbu $a0, 8($s1)
    v0 = a0 << 2;                                               // 0x00708c1c: sll $v0, $a0, 2
    v0 = v0 + a0;                                               // 0x00708c20: addu $v0, $v0, $a0
    v0 = v0 << 1;                                               // 0x00708c24: sll $v0, $v0, 1
    v0 = v0 + -0x1e0;                                           // 0x00708c28: addiu $v0, $v0, -0x1e0
    *(uint16_t*)((s0) + 6) = v0;                                // 0x00708c2c: sh $v0, 6($s0)
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00708c30: lbu $a0, 9($s1)
    v0 = v0 + a0;                                               // 0x00708c34: addu $v0, $v0, $a0
    v0 = v0 + -0x30;                                            // 0x00708c38: addiu $v0, $v0, -0x30
    if (v1 == 0) goto label_0x708cd8;                           // 0x00708c3c: beqz $v1, 0x708cd8
    *(uint16_t*)((s0) + 6) = v0;                                // 0x00708c40: sh $v0, 6($s0)
    v1 = a2 & 0xffff;                                           // 0x00708c44: andi $v1, $a2, 0xffff
    if (v1 == 0) goto label_0x708f70;                           // 0x00708c48: beqz $v1, 0x708f70
    v0 = 0x804;                                                 // 0x00708c4c: addiu $v0, $zero, 0x804
    v0 = ((unsigned)v1 < (unsigned)0xd) ? 1 : 0;                // 0x00708c50: sltiu $v0, $v1, 0xd
    if (v0 == 0) goto label_0x708f70;                           // 0x00708c54: beqz $v0, 0x708f70
    v0 = 0x804;                                                 // 0x00708c58: addiu $v0, $zero, 0x804
    v0 = a1 & 0xffff;                                           // 0x00708c5c: andi $v0, $a1, 0xffff
    if (v0 == 0) goto label_0x708f70;                           // 0x00708c60: beqz $v0, 0x708f70
    v0 = 0x804;                                                 // 0x00708c64: addiu $v0, $zero, 0x804
    v0 = *(uint16_t*)(s0);                                      // 0x00708c68: lhu $v0, 0($s0)
    v0 = v0 & 3;                                                // 0x00708c6c: andi $v0, $v0, 3
    if (v0 != 0) goto label_0x708c84;                           // 0x00708c70: bnez $v0, 0x708c84
    a0 = a1 & 0xffff;                                           // 0x00708c74: andi $a0, $a1, 0xffff
    v0 = 2;                                                     // 0x00708c78: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x708cb0;                          // 0x00708c7c: beq $v1, $v0, 0x708cb0
    v0 = ((unsigned)a0 < (unsigned)0x1e) ? 1 : 0;               // 0x00708c80: sltiu $v0, $a0, 0x1e
label_0x708c84:
    v0 = *(uint16_t*)((s0) + 2);                                // 0x00708c84: lhu $v0, 2($s0)
    v0 = v0 << 2;                                               // 0x00708c88: sll $v0, $v0, 2
    v1 = 0x74 << 16;                                            // 0x00708c8c: lui $v1, 0x74
    v1 = v1 + v0;                                               // 0x00708c90: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x56a4);                            // 0x00708c94: lw $v1, 0x56a4($v1)
    v1 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x00708c98: sltu $v1, $v1, $a0
    if (v1 != 0) { v0 = 0x804; goto label_0x708f70; }           // 0x00708c9c: bnezl $v1, 0x708f70
    /* (delay slot executed only when the branch above is taken) */  // 0x00708ca0: addiu $v0, $zero, 0x804
    goto label_0x708cbc;                                        // 0x00708ca4: b 0x708cbc
    v0 = *(uint16_t*)((s0) + 6);                                // 0x00708ca8: lhu $v0, 6($s0)
    /* nop */                                                   // 0x00708cac: nop 
label_0x708cb0:
    if (v0 == 0) goto label_0x708f70;                           // 0x00708cb0: beqz $v0, 0x708f70
    v0 = 0x804;                                                 // 0x00708cb4: addiu $v0, $zero, 0x804
    v0 = *(uint16_t*)((s0) + 6);                                // 0x00708cb8: lhu $v0, 6($s0)
label_0x708cbc:
    v0 = ((unsigned)v0 < (unsigned)0x18) ? 1 : 0;               // 0x00708cbc: sltiu $v0, $v0, 0x18
    if (v0 == 0) goto label_0x708f70;                           // 0x00708cc0: beqz $v0, 0x708f70
    v0 = 0x804;                                                 // 0x00708cc4: addiu $v0, $zero, 0x804
    t1 = 0xa;                                                   // 0x00708cc8: addiu $t1, $zero, 0xa
    goto label_0x708f44;                                        // 0x00708ccc: b 0x708f44
    *(uint32_t*)(sp) = t1;                                      // 0x00708cd0: sw $t1, 0($sp)
    /* nop */                                                   // 0x00708cd4: nop 
label_0x708cd8:
    goto label_0x708f70;                                        // 0x00708cd8: b 0x708f70
    v0 = 0x804;                                                 // 0x00708cdc: addiu $v0, $zero, 0x804
label_0x708ce0:
    v1 = *(uint8_t*)(v0);                                       // 0x00708ce0: lbu $v1, 0($v0)
    v1 = v1 + -0x2b;                                            // 0x00708ce4: addiu $v1, $v1, -0x2b
    v0 = ((unsigned)v1 < (unsigned)0x30) ? 1 : 0;               // 0x00708ce8: sltiu $v0, $v1, 0x30
    if (v0 == 0) { v1 = s1 + t2; goto label_0x708e5c; }         // 0x00708cec: beqzl $v0, 0x708e5c
    /* (delay slot executed only when the branch above is taken) */  // 0x00708cf0: addu $v1, $s1, $t2
    v0 = v1 << 2;                                               // 0x00708cf4: sll $v0, $v1, 2
    v1 = 0x75 << 16;                                            // 0x00708cf8: lui $v1, 0x75
    v1 = v1 + v0;                                               // 0x00708cfc: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x290);                            // 0x00708d00: lw $v1, -0x290($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00708d04: jr $v1
    /* nop */                                                   // 0x00708d08: nop 
    /* nop */                                                   // 0x00708d0c: nop 
label_0x708d10:
    t1 = t2 + 1;                                                // 0x00708d10: addiu $t1, $t2, 1
    a0 = s0;                                                    // 0x00708d14: move $a0, $s0
    a1 = s1;                                                    // 0x00708d18: move $a1, $s1
    a2 = s2;                                                    // 0x00708d1c: move $a2, $s2
    a3 = sp;                                                    // 0x00708d20: move $a3, $sp
    func_00709128();  // 709128                                 // 0x00708d24: jal 0x709128
    *(uint32_t*)(sp) = t1;                                      // 0x00708d28: sw $t1, 0($sp)
    t3 = v0;                                                    // 0x00708d2c: move $t3, $v0
    if (t3 != 0) goto label_0x708f70;                           // 0x00708d30: bnez $t3, 0x708f70
    v0 = 0x804;                                                 // 0x00708d34: addiu $v0, $zero, 0x804
    goto label_0x708f3c;                                        // 0x00708d38: b 0x708f3c
    t0 = 3;                                                     // 0x00708d3c: addiu $t0, $zero, 3
label_0x708d40:
    t1 = t2 + 1;                                                // 0x00708d40: addiu $t1, $t2, 1
    s3 = 1;                                                     // 0x00708d44: addiu $s3, $zero, 1
    goto label_0x708f3c;                                        // 0x00708d48: b 0x708f3c
    *(uint32_t*)(sp) = t1;                                      // 0x00708d4c: sw $t1, 0($sp)
label_0x708d50:
    t1 = t2 + 1;                                                // 0x00708d50: addiu $t1, $t2, 1
    *(uint32_t*)(sp) = t1;                                      // 0x00708d54: sw $t1, 0($sp)
    a3 = s1 + t1;                                               // 0x00708d58: addu $a3, $s1, $t1
    v0 = *(uint8_t*)(a3);                                       // 0x00708d5c: lbu $v0, 0($a3)
    v0 = v0 + 0xd0;                                             // 0x00708d60: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708d64: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708d68: sltiu $v0, $v0, 0xa
    if (v0 == 0) { t3 = 0x804; goto label_0x708f3c; }           // 0x00708d6c: beqzl $v0, 0x708f3c
    /* (delay slot executed only when the branch above is taken) */  // 0x00708d70: addiu $t3, $zero, 0x804
    a2 = a3 + 1;                                                // 0x00708d74: addiu $a2, $a3, 1
    v0 = *(uint8_t*)(a2);                                       // 0x00708d78: lbu $v0, 0($a2)
    v0 = v0 + 0xd0;                                             // 0x00708d7c: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708d80: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708d84: sltiu $v0, $v0, 0xa
    if (v0 == 0) { t3 = 0x804; goto label_0x708f3c; }           // 0x00708d88: beqzl $v0, 0x708f3c
    /* (delay slot executed only when the branch above is taken) */  // 0x00708d8c: addiu $t3, $zero, 0x804
    v1 = a3 + 2;                                                // 0x00708d90: addiu $v1, $a3, 2
    v0 = *(uint8_t*)(v1);                                       // 0x00708d94: lbu $v0, 0($v1)
    v0 = v0 + 0xd0;                                             // 0x00708d98: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708d9c: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708da0: sltiu $v0, $v0, 0xa
    if (v0 == 0) { t3 = 0x804; goto label_0x708f3c; }           // 0x00708da4: beqzl $v0, 0x708f3c
    /* (delay slot executed only when the branch above is taken) */  // 0x00708da8: addiu $t3, $zero, 0x804
    t1 = a3 + 3;                                                // 0x00708dac: addiu $t1, $a3, 3
    v0 = *(uint8_t*)(t1);                                       // 0x00708db0: lbu $v0, 0($t1)
    v0 = v0 + 0xd0;                                             // 0x00708db4: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708db8: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708dbc: sltiu $v0, $v0, 0xa
    if (v0 == 0) { t3 = 0x804; goto label_0x708f3c; }           // 0x00708dc0: beqzl $v0, 0x708f3c
    /* (delay slot executed only when the branch above is taken) */  // 0x00708dc4: addiu $t3, $zero, 0x804
    a0 = *(uint8_t*)(a3);                                       // 0x00708dc8: lbu $a0, 0($a3)
    a1 = *(uint8_t*)(v1);                                       // 0x00708dcc: lbu $a1, 0($v1)
    v0 = a0 << 2;                                               // 0x00708dd0: sll $v0, $a0, 2
    a2 = *(uint8_t*)(a2);                                       // 0x00708dd4: lbu $a2, 0($a2)
    v0 = v0 + a0;                                               // 0x00708dd8: addu $v0, $v0, $a0
    a0 = *(uint8_t*)(t1);                                       // 0x00708ddc: lbu $a0, 0($t1)
    v1 = a1 << 2;                                               // 0x00708de0: sll $v1, $a1, 2
    v0 = v0 << 1;                                               // 0x00708de4: sll $v0, $v0, 1
    v1 = v1 + a1;                                               // 0x00708de8: addu $v1, $v1, $a1
    v0 = v0 + a2;                                               // 0x00708dec: addu $v0, $v0, $a2
    a1 = v0 + -0x210;                                           // 0x00708df0: addiu $a1, $v0, -0x210
    v1 = v1 << 1;                                               // 0x00708df4: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x00708df8: addu $v1, $v1, $a0
    v0 = ((unsigned)a1 < (unsigned)0x18) ? 1 : 0;               // 0x00708dfc: sltiu $v0, $a1, 0x18
    if (v0 == 0) goto label_0x708f38;                           // 0x00708e00: beqz $v0, 0x708f38
    v1 = v1 + -0x210;                                           // 0x00708e04: addiu $v1, $v1, -0x210
    v0 = ((unsigned)v1 < (unsigned)0x3c) ? 1 : 0;               // 0x00708e08: sltiu $v0, $v1, 0x3c
    if (v0 == 0) { t3 = 0x804; goto label_0x708f3c; }           // 0x00708e0c: beqzl $v0, 0x708f3c
    /* (delay slot executed only when the branch above is taken) */  // 0x00708e10: addiu $t3, $zero, 0x804
    v0 = a1 << 4;                                               // 0x00708e14: sll $v0, $a1, 4
    t1 = t2 + 5;                                                // 0x00708e18: addiu $t1, $t2, 5
    v0 = v0 - a1;                                               // 0x00708e1c: subu $v0, $v0, $a1
    *(uint32_t*)(sp) = t1;                                      // 0x00708e20: sw $t1, 0($sp)
    v0 = v0 << 2;                                               // 0x00708e24: sll $v0, $v0, 2
    s3 = 1;                                                     // 0x00708e28: addiu $s3, $zero, 1
    v0 = v1 + v0;                                               // 0x00708e2c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x00708e30: sh $v0, 0x10($s0)
    v0 = v0 << 0x10;                                            // 0x00708e34: sll $v0, $v0, 0x10
    v0 = v0 >> 0x10;                                            // 0x00708e38: sra $v0, $v0, 0x10
    v1 = *(uint8_t*)((a3) + -1);                                // 0x00708e3c: lbu $v1, -1($a3)
    a0 = -v0;                                                   // 0x00708e40: negu $a0, $v0
    v1 = v1 ^ 0x2d;                                             // 0x00708e44: xori $v1, $v1, 0x2d
    if (v1 == 0) v0 = a0;                                       // 0x00708e48: movz $v0, $a0, $v1
    goto label_0x708f3c;                                        // 0x00708e4c: b 0x708f3c
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x00708e50: sh $v0, 0x10($s0)
    /* nop */                                                   // 0x00708e54: nop 
label_0x708e58:
    v1 = s1 + t2;                                               // 0x00708e58: addu $v1, $s1, $t2
label_0x708e5c:
    v0 = *(uint8_t*)(v1);                                       // 0x00708e5c: lbu $v0, 0($v1)
    v0 = v0 + 0xd0;                                             // 0x00708e60: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708e64: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708e68: sltiu $v0, $v0, 0xa
    if (v0 == 0) { t3 = 0x804; goto label_0x708f3c; }           // 0x00708e6c: beqzl $v0, 0x708f3c
    /* (delay slot executed only when the branch above is taken) */  // 0x00708e70: addiu $t3, $zero, 0x804
    a0 = v1 + 1;                                                // 0x00708e74: addiu $a0, $v1, 1
    v0 = *(uint8_t*)(a0);                                       // 0x00708e78: lbu $v0, 0($a0)
    v0 = v0 + 0xd0;                                             // 0x00708e7c: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708e80: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708e84: sltiu $v0, $v0, 0xa
    if (v0 == 0) { t3 = 0x804; goto label_0x708f3c; }           // 0x00708e88: beqzl $v0, 0x708f3c
    /* (delay slot executed only when the branch above is taken) */  // 0x00708e8c: addiu $t3, $zero, 0x804
    v0 = 1;                                                     // 0x00708e90: addiu $v0, $zero, 1
    if (t0 == v0) goto label_0x708eb0;                          // 0x00708e94: beq $t0, $v0, 0x708eb0
    v0 = 2;                                                     // 0x00708e98: addiu $v0, $zero, 2
    if (t0 == v0) { v1 = *(uint8_t*)(v1); goto label_0x708ef8; }  // 0x00708e9c: beql $t0, $v0, 0x708ef8
    /* (delay slot executed only when the branch above is taken) */  // 0x00708ea0: lbu $v1, 0($v1)
    goto label_0x708f3c;                                        // 0x00708ea4: b 0x708f3c
    t3 = 0x804;                                                 // 0x00708ea8: addiu $t3, $zero, 0x804
    /* nop */                                                   // 0x00708eac: nop 
label_0x708eb0:
    v1 = *(uint8_t*)(v1);                                       // 0x00708eb0: lbu $v1, 0($v1)
    v0 = v1 << 2;                                               // 0x00708eb4: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x00708eb8: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x00708ebc: sll $v0, $v0, 1
    v0 = v0 + -0x1e0;                                           // 0x00708ec0: addiu $v0, $v0, -0x1e0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x00708ec4: sh $v0, 8($s0)
    v1 = *(uint8_t*)(a0);                                       // 0x00708ec8: lbu $v1, 0($a0)
    v0 = v0 + v1;                                               // 0x00708ecc: addu $v0, $v0, $v1
    v0 = v0 + -0x30;                                            // 0x00708ed0: addiu $v0, $v0, -0x30
    v1 = v0 & 0xffff;                                           // 0x00708ed4: andi $v1, $v0, 0xffff
    v1 = ((unsigned)v1 < (unsigned)0x3c) ? 1 : 0;               // 0x00708ed8: sltiu $v1, $v1, 0x3c
    if (v1 == 0) goto label_0x708f38;                           // 0x00708edc: beqz $v1, 0x708f38
    *(uint16_t*)((s0) + 8) = v0;                                // 0x00708ee0: sh $v0, 8($s0)
    t1 = t2 + 2;                                                // 0x00708ee4: addiu $t1, $t2, 2
    t0 = 2;                                                     // 0x00708ee8: addiu $t0, $zero, 2
    goto label_0x708f3c;                                        // 0x00708eec: b 0x708f3c
    *(uint32_t*)(sp) = t1;                                      // 0x00708ef0: sw $t1, 0($sp)
    /* nop */                                                   // 0x00708ef4: nop 
label_0x708ef8:
    v0 = v1 << 2;                                               // 0x00708ef8: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x00708efc: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x00708f00: sll $v0, $v0, 1
    v0 = v0 + -0x1e0;                                           // 0x00708f04: addiu $v0, $v0, -0x1e0
    *(uint16_t*)((s0) + 0xa) = v0;                              // 0x00708f08: sh $v0, 0xa($s0)
    v1 = *(uint8_t*)(a0);                                       // 0x00708f0c: lbu $v1, 0($a0)
    v0 = v0 + v1;                                               // 0x00708f10: addu $v0, $v0, $v1
    v0 = v0 + -0x30;                                            // 0x00708f14: addiu $v0, $v0, -0x30
    v1 = v0 & 0xffff;                                           // 0x00708f18: andi $v1, $v0, 0xffff
    v1 = ((unsigned)v1 < (unsigned)0x3c) ? 1 : 0;               // 0x00708f1c: sltiu $v1, $v1, 0x3c
    if (v1 == 0) goto label_0x708f38;                           // 0x00708f20: beqz $v1, 0x708f38
    *(uint16_t*)((s0) + 0xa) = v0;                              // 0x00708f24: sh $v0, 0xa($s0)
    t1 = t2 + 2;                                                // 0x00708f28: addiu $t1, $t2, 2
    t0 = 3;                                                     // 0x00708f2c: addiu $t0, $zero, 3
    goto label_0x708f3c;                                        // 0x00708f30: b 0x708f3c
    *(uint32_t*)(sp) = t1;                                      // 0x00708f34: sw $t1, 0($sp)
label_0x708f38:
    t3 = 0x804;                                                 // 0x00708f38: addiu $t3, $zero, 0x804
label_0x708f3c:
    if (t3 != 0) goto label_0x708f70;                           // 0x00708f3c: bnez $t3, 0x708f70
    v0 = t3;                                                    // 0x00708f40: move $v0, $t3
label_0x708f44:
    t2 = *(int32_t*)(sp);                                       // 0x00708f44: lw $t2, 0($sp)
    v0 = ((unsigned)t2 < (unsigned)s2) ? 1 : 0;                 // 0x00708f48: sltu $v0, $t2, $s2
    if (v0 == 0) goto label_0x708f60;                           // 0x00708f4c: beqz $v0, 0x708f60
    /* nop */                                                   // 0x00708f50: nop 
    if (s3 == 0) goto label_0x708ce0;                           // 0x00708f54: beqz $s3, 0x708ce0
    v0 = s1 + t2;                                               // 0x00708f58: addu $v0, $s1, $t2
    t3 = 0x804;                                                 // 0x00708f5c: addiu $t3, $zero, 0x804
label_0x708f60:
    if (t3 != 0) goto label_0x708f70;                           // 0x00708f60: bnez $t3, 0x708f70
    v0 = t3;                                                    // 0x00708f64: move $v0, $t3
    func_00708f90();  // 708f90                                 // 0x00708f68: jal 0x708f90
    a0 = s0;                                                    // 0x00708f6c: move $a0, $s0
label_0x708f70:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00708f70: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00708f74: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00708f78: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00708f7c: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00708f80: ld $ra, 0x30($sp)
    return;                                                     // 0x00708f84: jr $ra
    sp = sp + 0x40;                                             // 0x00708f88: addiu $sp, $sp, 0x40
}