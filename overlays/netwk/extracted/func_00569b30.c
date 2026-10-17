void func_00569b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00569b30: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00569b34: sd $ra, 0($sp)
    a3 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569b38: lw $a3, -0x5d90($gp)
    v1 = *(uint8_t*)((a3) + 4);                                 // 0x00569b3c: lbu $v1, 4($a3)
    if (v1 != 0) goto label_0x569e20;                           // 0x00569b40: bnez $v1, 0x569e20
    /* nop */                                                   // 0x00569b44: nop 
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569b48: lw $a2, -0x5d94($gp)
    a1 = *(int16_t*)((a3) + 0x10);                              // 0x00569b4c: lh $a1, 0x10($a3)
    v1 = *(int16_t*)((a2) + 0x1e);                              // 0x00569b50: lh $v1, 0x1e($a2)
    v1 = v1 + 0x248;                                            // 0x00569b54: addiu $v1, $v1, 0x248
    at = (v1 < a1) ? 1 : 0;                                     // 0x00569b58: slt $at, $v1, $a1
    if (at == 0) goto label_0x569cac;                           // 0x00569b5c: beqz $at, 0x569cac
    /* nop */                                                   // 0x00569b60: nop 
    a0 = *(int16_t*)((a2) + 0x20);                              // 0x00569b64: lh $a0, 0x20($a2)
    v1 = 0x280;                                                 // 0x00569b68: addiu $v1, $zero, 0x280
    v1 = v1 - a0;                                               // 0x00569b6c: subu $v1, $v1, $a0
    at = (a1 < v1) ? 1 : 0;                                     // 0x00569b70: slt $at, $a1, $v1
    if (at == 0) goto label_0x569cac;                           // 0x00569b74: beqz $at, 0x569cac
    /* nop */                                                   // 0x00569b78: nop 
    v1 = *(int32_t*)((a2) + 0x10);                              // 0x00569b7c: lw $v1, 0x10($a2)
    if (v1 == 0) goto label_0x569e20;                           // 0x00569b80: beqz $v1, 0x569e20
    /* nop */                                                   // 0x00569b84: nop 
    a0 = *(int16_t*)((a3) + 0x12);                              // 0x00569b88: lh $a0, 0x12($a3)
    a1 = *(int16_t*)((a2) + 0x1a);                              // 0x00569b8c: lh $a1, 0x1a($a2)
    v1 = (a0 < a1) ? 1 : 0;                                     // 0x00569b90: slt $v1, $a0, $a1
    if (v1 != 0) goto label_0x569bd8;                           // 0x00569b94: bnez $v1, 0x569bd8
    at = (a0 < 0x17d) ? 1 : 0;                                  // 0x00569b98: slti $at, $a0, 0x17d
    v1 = a1 + 0x10;                                             // 0x00569b9c: addiu $v1, $a1, 0x10
    at = (a0 < v1) ? 1 : 0;                                     // 0x00569ba0: slt $at, $a0, $v1
    if (at == 0) goto label_0x569bd4;                           // 0x00569ba4: beqz $at, 0x569bd4
    /* nop */                                                   // 0x00569ba8: nop 
    a0 = 0;                                                     // 0x00569bac: move $a0, $zero
    a1 = -0x14;                                                 // 0x00569bb0: addiu $a1, $zero, -0x14
    func_0056db20();  // 56db20                                 // 0x00569bb4: jal 0x56db20
    a2 = 1;                                                     // 0x00569bb8: addiu $a2, $zero, 1
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00569bbc: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00569bc0: lui $at, 7
    a0 = 3;                                                     // 0x00569bc4: addiu $a0, $zero, 3
    at = v1 + at;                                               // 0x00569bc8: addu $at, $v1, $at
    goto label_0x569e20;                                        // 0x00569bcc: b 0x569e20
    *(uint8_t*)((at) + -0x7180) = a0;                           // 0x00569bd0: sb $a0, -0x7180($at)
label_0x569bd4:
    at = (a0 < 0x17d) ? 1 : 0;                                  // 0x00569bd4: slti $at, $a0, 0x17d
label_0x569bd8:
    if (at != 0) goto label_0x569c1c;                           // 0x00569bd8: bnez $at, 0x569c1c
    v1 = a1 + 0x10;                                             // 0x00569bdc: addiu $v1, $a1, 0x10
    v1 = a1 + 0x17c;                                            // 0x00569be0: addiu $v1, $a1, 0x17c
    at = (a0 < v1) ? 1 : 0;                                     // 0x00569be4: slt $at, $a0, $v1
    if (at == 0) goto label_0x569c18;                           // 0x00569be8: beqz $at, 0x569c18
    /* nop */                                                   // 0x00569bec: nop 
    a0 = 0;                                                     // 0x00569bf0: move $a0, $zero
    a1 = 0x14;                                                  // 0x00569bf4: addiu $a1, $zero, 0x14
    func_0056db20();  // 56db20                                 // 0x00569bf8: jal 0x56db20
    a2 = 2;                                                     // 0x00569bfc: addiu $a2, $zero, 2
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00569c00: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00569c04: lui $at, 7
    a0 = 4;                                                     // 0x00569c08: addiu $a0, $zero, 4
    at = v1 + at;                                               // 0x00569c0c: addu $at, $v1, $at
    goto label_0x569e20;                                        // 0x00569c10: b 0x569e20
    *(uint8_t*)((at) + -0x7180) = a0;                           // 0x00569c14: sb $a0, -0x7180($at)
label_0x569c18:
    v1 = a1 + 0x10;                                             // 0x00569c18: addiu $v1, $a1, 0x10
label_0x569c1c:
    at = (v1 < a0) ? 1 : 0;                                     // 0x00569c1c: slt $at, $v1, $a0
    if (at == 0) goto label_0x569cac;                           // 0x00569c20: beqz $at, 0x569cac
    v1 = a1 + 0x17c;                                            // 0x00569c24: addiu $v1, $a1, 0x17c
    at = (a0 < v1) ? 1 : 0;                                     // 0x00569c28: slt $at, $a0, $v1
    if (at == 0) goto label_0x569cac;                           // 0x00569c2c: beqz $at, 0x569cac
    /* nop */                                                   // 0x00569c30: nop 
    v1 = *(int16_t*)((a2) + 0x24);                              // 0x00569c34: lh $v1, 0x24($a2)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00569c38: slt $at, $a0, $v1
    if (at == 0) goto label_0x569c50;                           // 0x00569c3c: beqz $at, 0x569c50
    /* nop */                                                   // 0x00569c40: nop 
    v1 = *(int32_t*)((a2) + 8);                                 // 0x00569c44: lw $v1, 8($a2)
    v1 = v1 + -0x167;                                           // 0x00569c48: addiu $v1, $v1, -0x167
    *(uint32_t*)((a2) + 8) = v1;                                // 0x00569c4c: sw $v1, 8($a2)
label_0x569c50:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569c50: lw $v1, -0x5d90($gp)
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569c54: lw $a2, -0x5d94($gp)
    a1 = *(int16_t*)((v1) + 0x12);                              // 0x00569c58: lh $a1, 0x12($v1)
    a0 = *(int16_t*)((a2) + 0x24);                              // 0x00569c5c: lh $a0, 0x24($a2)
    v1 = *(int16_t*)((a2) + 0x22);                              // 0x00569c60: lh $v1, 0x22($a2)
    v1 = a0 + v1;                                               // 0x00569c64: addu $v1, $a0, $v1
    at = (v1 < a1) ? 1 : 0;                                     // 0x00569c68: slt $at, $v1, $a1
    if (at == 0) goto label_0x569c80;                           // 0x00569c6c: beqz $at, 0x569c80
    /* nop */                                                   // 0x00569c70: nop 
    v1 = *(int32_t*)((a2) + 8);                                 // 0x00569c74: lw $v1, 8($a2)
    v1 = v1 + 0x167;                                            // 0x00569c78: addiu $v1, $v1, 0x167
    *(uint32_t*)((a2) + 8) = v1;                                // 0x00569c7c: sw $v1, 8($a2)
label_0x569c80:
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569c80: lw $a2, -0x5d94($gp)
    a0 = 0x15c;                                                 // 0x00569c84: addiu $a0, $zero, 0x15c
    a1 = *(int32_t*)((a2) + 8);                                 // 0x00569c88: lw $a1, 8($a2)
    v1 = *(int32_t*)((a2) + 0x10);                              // 0x00569c8c: lw $v1, 0x10($a2)
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x00569c90: mult $a0, $a1, $a0
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00569c94: div $zero, $a0, $v1
    /* nop */                                                   // 0x00569c98: nop 
    /* nop */                                                   // 0x00569c9c: nop 
    v1 = lo;                                                    // 0x00569ca0: mflo $v1
    v1 = v1 + 0x10;                                             // 0x00569ca4: addiu $v1, $v1, 0x10
    *(uint16_t*)((a2) + 0x24) = v1;                             // 0x00569ca8: sh $v1, 0x24($a2)
label_0x569cac:
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569cac: lw $a2, -0x5d94($gp)
    a3 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569cb0: lw $a3, -0x5d90($gp)
    v1 = *(int16_t*)((a2) + 0x1a);                              // 0x00569cb4: lh $v1, 0x1a($a2)
    a1 = *(int16_t*)((a3) + 0x12);                              // 0x00569cb8: lh $a1, 0x12($a3)
    v1 = v1 + 0x17c;                                            // 0x00569cbc: addiu $v1, $v1, 0x17c
    at = (v1 < a1) ? 1 : 0;                                     // 0x00569cc0: slt $at, $v1, $a1
    if (at == 0) goto label_0x569e20;                           // 0x00569cc4: beqz $at, 0x569e20
    /* nop */                                                   // 0x00569cc8: nop 
    a0 = *(int16_t*)((a2) + 0x1c);                              // 0x00569ccc: lh $a0, 0x1c($a2)
    v1 = 0x1ac;                                                 // 0x00569cd0: addiu $v1, $zero, 0x1ac
    v1 = v1 - a0;                                               // 0x00569cd4: subu $v1, $v1, $a0
    at = (a1 < v1) ? 1 : 0;                                     // 0x00569cd8: slt $at, $a1, $v1
    if (at == 0) goto label_0x569e20;                           // 0x00569cdc: beqz $at, 0x569e20
    /* nop */                                                   // 0x00569ce0: nop 
    v1 = *(int32_t*)((a2) + 0xc);                               // 0x00569ce4: lw $v1, 0xc($a2)
    if (v1 == 0) goto label_0x569e20;                           // 0x00569ce8: beqz $v1, 0x569e20
    /* nop */                                                   // 0x00569cec: nop 
    a0 = *(int16_t*)((a3) + 0x10);                              // 0x00569cf0: lh $a0, 0x10($a3)
    a1 = *(int16_t*)((a2) + 0x20);                              // 0x00569cf4: lh $a1, 0x20($a2)
    v1 = (a0 < a1) ? 1 : 0;                                     // 0x00569cf8: slt $v1, $a0, $a1
    if (v1 != 0) goto label_0x569d40;                           // 0x00569cfc: bnez $v1, 0x569d40
    at = (a0 < 0x24d) ? 1 : 0;                                  // 0x00569d00: slti $at, $a0, 0x24d
    v1 = a1 + 0x10;                                             // 0x00569d04: addiu $v1, $a1, 0x10
    at = (a0 < v1) ? 1 : 0;                                     // 0x00569d08: slt $at, $a0, $v1
    if (at == 0) goto label_0x569d3c;                           // 0x00569d0c: beqz $at, 0x569d3c
    /* nop */                                                   // 0x00569d10: nop 
    a0 = -0x14;                                                 // 0x00569d14: addiu $a0, $zero, -0x14
    a1 = 0;                                                     // 0x00569d18: move $a1, $zero
    func_0056db20();  // 56db20                                 // 0x00569d1c: jal 0x56db20
    a2 = 3;                                                     // 0x00569d20: addiu $a2, $zero, 3
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00569d24: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00569d28: lui $at, 7
    a0 = 3;                                                     // 0x00569d2c: addiu $a0, $zero, 3
    at = v1 + at;                                               // 0x00569d30: addu $at, $v1, $at
    goto label_0x569e20;                                        // 0x00569d34: b 0x569e20
    *(uint8_t*)((at) + -0x717f) = a0;                           // 0x00569d38: sb $a0, -0x717f($at)
label_0x569d3c:
    at = (a0 < 0x24d) ? 1 : 0;                                  // 0x00569d3c: slti $at, $a0, 0x24d
label_0x569d40:
    if (at != 0) goto label_0x569d84;                           // 0x00569d40: bnez $at, 0x569d84
    v1 = a1 + 0x10;                                             // 0x00569d44: addiu $v1, $a1, 0x10
    v1 = a1 + 0x248;                                            // 0x00569d48: addiu $v1, $a1, 0x248
    at = (a0 < v1) ? 1 : 0;                                     // 0x00569d4c: slt $at, $a0, $v1
    if (at == 0) goto label_0x569d80;                           // 0x00569d50: beqz $at, 0x569d80
    /* nop */                                                   // 0x00569d54: nop 
    a0 = 0x14;                                                  // 0x00569d58: addiu $a0, $zero, 0x14
    a1 = 0;                                                     // 0x00569d5c: move $a1, $zero
    func_0056db20();  // 56db20                                 // 0x00569d60: jal 0x56db20
    a2 = 4;                                                     // 0x00569d64: addiu $a2, $zero, 4
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00569d68: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00569d6c: lui $at, 7
    a0 = 4;                                                     // 0x00569d70: addiu $a0, $zero, 4
    at = v1 + at;                                               // 0x00569d74: addu $at, $v1, $at
    goto label_0x569e20;                                        // 0x00569d78: b 0x569e20
    *(uint8_t*)((at) + -0x717f) = a0;                           // 0x00569d7c: sb $a0, -0x717f($at)
label_0x569d80:
    v1 = a1 + 0x10;                                             // 0x00569d80: addiu $v1, $a1, 0x10
label_0x569d84:
    at = (v1 < a0) ? 1 : 0;                                     // 0x00569d84: slt $at, $v1, $a0
    if (at == 0) goto label_0x569e20;                           // 0x00569d88: beqz $at, 0x569e20
    v1 = a1 + 0x24c;                                            // 0x00569d8c: addiu $v1, $a1, 0x24c
    at = (a0 < v1) ? 1 : 0;                                     // 0x00569d90: slt $at, $a0, $v1
    if (at == 0) goto label_0x569e20;                           // 0x00569d94: beqz $at, 0x569e20
    /* nop */                                                   // 0x00569d98: nop 
    v1 = *(int16_t*)((a2) + 0x28);                              // 0x00569d9c: lh $v1, 0x28($a2)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00569da0: slt $at, $a0, $v1
    if (at == 0) goto label_0x569db8;                           // 0x00569da4: beqz $at, 0x569db8
    /* nop */                                                   // 0x00569da8: nop 
    v1 = *(int32_t*)((a2) + 4);                                 // 0x00569dac: lw $v1, 4($a2)
    v1 = v1 + -0x200;                                           // 0x00569db0: addiu $v1, $v1, -0x200
    *(uint32_t*)((a2) + 4) = v1;                                // 0x00569db4: sw $v1, 4($a2)
label_0x569db8:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00569db8: lw $v1, -0x5d90($gp)
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569dbc: lw $a2, -0x5d94($gp)
    a1 = *(int16_t*)((v1) + 0x10);                              // 0x00569dc0: lh $a1, 0x10($v1)
    a0 = *(int16_t*)((a2) + 0x28);                              // 0x00569dc4: lh $a0, 0x28($a2)
    v1 = *(int16_t*)((a2) + 0x26);                              // 0x00569dc8: lh $v1, 0x26($a2)
    v1 = a0 + v1;                                               // 0x00569dcc: addu $v1, $a0, $v1
    at = (v1 < a1) ? 1 : 0;                                     // 0x00569dd0: slt $at, $v1, $a1
    if (at == 0) goto label_0x569de8;                           // 0x00569dd4: beqz $at, 0x569de8
    /* nop */                                                   // 0x00569dd8: nop 
    v1 = *(int32_t*)((a2) + 4);                                 // 0x00569ddc: lw $v1, 4($a2)
    v1 = v1 + 0x200;                                            // 0x00569de0: addiu $v1, $v1, 0x200
    *(uint32_t*)((a2) + 4) = v1;                                // 0x00569de4: sw $v1, 4($a2)
label_0x569de8:
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00569de8: lw $a2, -0x5d94($gp)
    a1 = *(int32_t*)((a2) + 4);                                 // 0x00569dec: lw $a1, 4($a2)
    v1 = *(int32_t*)((a2) + 0xc);                               // 0x00569df0: lw $v1, 0xc($a2)
    a0 = a1 << 4;                                               // 0x00569df4: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00569df8: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00569dfc: sll $a0, $a0, 2
    a0 = a0 + a1;                                               // 0x00569e00: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x00569e04: sll $a0, $a0, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00569e08: div $zero, $a0, $v1
    /* nop */                                                   // 0x00569e0c: nop 
    /* nop */                                                   // 0x00569e10: nop 
    v1 = lo;                                                    // 0x00569e14: mflo $v1
    v1 = v1 + 0x10;                                             // 0x00569e18: addiu $v1, $v1, 0x10
    *(uint16_t*)((a2) + 0x28) = v1;                             // 0x00569e1c: sh $v1, 0x28($a2)
label_0x569e20:
    ra = *(int64_t*)(sp);                                       // 0x00569e20: ld $ra, 0($sp)
    return;                                                     // 0x00569e24: jr $ra
    sp = sp + 0x10;                                             // 0x00569e28: addiu $sp, $sp, 0x10
}