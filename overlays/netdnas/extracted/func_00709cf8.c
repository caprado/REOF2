void func_00709cf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t5 = a0;                                                    // 0x00709cf8: move $t5, $a0
    a0 = a1;                                                    // 0x00709cfc: move $a0, $a1
    t4 = a2;                                                    // 0x00709d00: move $t4, $a2
    if (t1 == 0) goto label_0x709f2c;                           // 0x00709d04: beqz $t1, 0x709f2c
    v0 = 0x800;                                                 // 0x00709d08: addiu $v0, $zero, 0x800
    v0 = *(uint8_t*)(t0);                                       // 0x00709d0c: lbu $v0, 0($t0)
    v1 = 0x1f;                                                  // 0x00709d10: addiu $v1, $zero, 0x1f
    *(uint32_t*)(a0) = v0;                                      // 0x00709d14: sw $v0, 0($a0)
    *(uint32_t*)(t4) = 0;                                       // 0x00709d18: sw $zero, 0($t4)
    v0 = *(int32_t*)(a0);                                       // 0x00709d1c: lw $v0, 0($a0)
    v0 = v0 & 0x1f;                                             // 0x00709d20: andi $v0, $v0, 0x1f
    if (v0 != v1) { t3 = *(int32_t*)(t4); goto label_0x709d60; }  // 0x00709d24: bnel $v0, $v1, 0x709d60
    /* (delay slot executed only when the branch above is taken) */  // 0x00709d28: lw $t3, 0($t4)
    /* nop */                                                   // 0x00709d2c: nop 
label_0x709d30:
    v0 = *(int32_t*)(t4);                                       // 0x00709d30: lw $v0, 0($t4)
    v1 = t0 + v0;                                               // 0x00709d34: addu $v1, $t0, $v0
    t2 = v0 + 1;                                                // 0x00709d38: addiu $t2, $v0, 1
    v0 = v0 + 2;                                                // 0x00709d3c: addiu $v0, $v0, 2
    v0 = ((unsigned)t1 < (unsigned)v0) ? 1 : 0;                 // 0x00709d40: sltu $v0, $t1, $v0
    if (v0 != 0) goto label_0x709f18;                           // 0x00709d44: bnez $v0, 0x709f18
    /* nop */                                                   // 0x00709d48: nop 
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x00709d4c: lbu $v0, 1($v1)
    v0 = v0 & 0x80;                                             // 0x00709d50: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x709d30;                           // 0x00709d54: bnez $v0, 0x709d30
    *(uint32_t*)(t4) = t2;                                      // 0x00709d58: sw $t2, 0($t4)
    t3 = *(int32_t*)(t4);                                       // 0x00709d5c: lw $t3, 0($t4)
label_0x709d60:
    v1 = t3 + 2;                                                // 0x00709d60: addiu $v1, $t3, 2
    v1 = ((unsigned)t1 < (unsigned)v1) ? 1 : 0;                 // 0x00709d64: sltu $v1, $t1, $v1
    if (v1 != 0) goto label_0x709f2c;                           // 0x00709d68: bnez $v1, 0x709f2c
    v0 = 0x800;                                                 // 0x00709d6c: addiu $v0, $zero, 0x800
    a1 = t0 + t3;                                               // 0x00709d70: addu $a1, $t0, $t3
    t2 = a1 + 1;                                                // 0x00709d74: addiu $t2, $a1, 1
    v0 = *(int8_t*)(t2);                                        // 0x00709d78: lb $v0, 0($t2)
    if (v0 < 0) goto label_0x709da0;                            // 0x00709d7c: bltz $v0, 0x709da0
    v1 = *(uint8_t*)(t2);                                       // 0x00709d80: lbu $v1, 0($t2)
    v0 = v1 & 0xff;                                             // 0x00709d84: andi $v0, $v1, 0xff
    a0 = a1 + 2;                                                // 0x00709d88: addiu $a0, $a1, 2
    *(uint32_t*)((a3) + 4) = v0;                                // 0x00709d8c: sw $v0, 4($a3)
    v1 = *(int32_t*)(t4);                                       // 0x00709d90: lw $v1, 0($t4)
    v0 = v0 + v1;                                               // 0x00709d94: addu $v0, $v0, $v1
    goto label_0x709e4c;                                        // 0x00709d98: b 0x709e4c
    v0 = v0 + 2;                                                // 0x00709d9c: addiu $v0, $v0, 2
label_0x709da0:
    v1 = v1 & 0xff;                                             // 0x00709da0: andi $v1, $v1, 0xff
    v0 = 0x80;                                                  // 0x00709da4: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x709dd8;                          // 0x00709da8: bne $v1, $v0, 0x709dd8
    v0 = 0x81;                                                  // 0x00709dac: addiu $v0, $zero, 0x81
    v1 = *(int32_t*)(a0);                                       // 0x00709db0: lw $v1, 0($a0)
    v1 = v1 & 0x20;                                             // 0x00709db4: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x709f2c;                           // 0x00709db8: beqz $v1, 0x709f2c
    v0 = 0x801;                                                 // 0x00709dbc: addiu $v0, $zero, 0x801
    v0 = a1 + 2;                                                // 0x00709dc0: addiu $v0, $a1, 2
    *(uint32_t*)((a3) + 4) = 0;                                 // 0x00709dc4: sw $zero, 4($a3)
    *(uint32_t*)(a3) = v0;                                      // 0x00709dc8: sw $v0, 0($a3)
    goto label_0x709f20;                                        // 0x00709dcc: b 0x709f20
    *(uint32_t*)(t5) = 0;                                       // 0x00709dd0: sw $zero, 0($t5)
    /* nop */                                                   // 0x00709dd4: nop 
label_0x709dd8:
    if (v1 != v0) { v0 = 0x82; goto label_0x709e10; }           // 0x00709dd8: bnel $v1, $v0, 0x709e10
    /* (delay slot executed only when the branch above is taken) */  // 0x00709ddc: addiu $v0, $zero, 0x82
    v1 = t3 + 3;                                                // 0x00709de0: addiu $v1, $t3, 3
    v1 = ((unsigned)t1 < (unsigned)v1) ? 1 : 0;                 // 0x00709de4: sltu $v1, $t1, $v1
    if (v1 != 0) goto label_0x709f2c;                           // 0x00709de8: bnez $v1, 0x709f2c
    v0 = 0x800;                                                 // 0x00709dec: addiu $v0, $zero, 0x800
    v0 = *(uint8_t*)((t2) + 1);                                 // 0x00709df0: lbu $v0, 1($t2)
    a0 = a1 + 3;                                                // 0x00709df4: addiu $a0, $a1, 3
    *(uint32_t*)((a3) + 4) = v0;                                // 0x00709df8: sw $v0, 4($a3)
    v1 = *(int32_t*)(t4);                                       // 0x00709dfc: lw $v1, 0($t4)
    v0 = v0 + v1;                                               // 0x00709e00: addu $v0, $v0, $v1
    goto label_0x709e4c;                                        // 0x00709e04: b 0x709e4c
    v0 = v0 + 3;                                                // 0x00709e08: addiu $v0, $v0, 3
    /* nop */                                                   // 0x00709e0c: nop 
label_0x709e10:
    if (v1 != v0) goto label_0x709e58;                          // 0x00709e10: bne $v1, $v0, 0x709e58
    v0 = 0x83;                                                  // 0x00709e14: addiu $v0, $zero, 0x83
    v1 = t3 + 4;                                                // 0x00709e18: addiu $v1, $t3, 4
    v1 = ((unsigned)t1 < (unsigned)v1) ? 1 : 0;                 // 0x00709e1c: sltu $v1, $t1, $v1
    if (v1 != 0) goto label_0x709f2c;                           // 0x00709e20: bnez $v1, 0x709f2c
    v0 = 0x800;                                                 // 0x00709e24: addiu $v0, $zero, 0x800
    v0 = *(uint8_t*)((t2) + 1);                                 // 0x00709e28: lbu $v0, 1($t2)
    a0 = a1 + 4;                                                // 0x00709e2c: addiu $a0, $a1, 4
    v1 = *(uint8_t*)((t2) + 2);                                 // 0x00709e30: lbu $v1, 2($t2)
    v0 = v0 << 8;                                               // 0x00709e34: sll $v0, $v0, 8
    v0 = v0 | v1;                                               // 0x00709e38: or $v0, $v0, $v1
    *(uint32_t*)((a3) + 4) = v0;                                // 0x00709e3c: sw $v0, 4($a3)
    v1 = *(int32_t*)(t4);                                       // 0x00709e40: lw $v1, 0($t4)
    v0 = v0 + v1;                                               // 0x00709e44: addu $v0, $v0, $v1
    v0 = v0 + 4;                                                // 0x00709e48: addiu $v0, $v0, 4
label_0x709e4c:
    *(uint32_t*)(t5) = v0;                                      // 0x00709e4c: sw $v0, 0($t5)
    goto label_0x709f20;                                        // 0x00709e50: b 0x709f20
    *(uint32_t*)(a3) = a0;                                      // 0x00709e54: sw $a0, 0($a3)
label_0x709e58:
    if (v1 != v0) goto label_0x709eb0;                          // 0x00709e58: bne $v1, $v0, 0x709eb0
    v0 = 0x84;                                                  // 0x00709e5c: addiu $v0, $zero, 0x84
    v1 = t3 + 5;                                                // 0x00709e60: addiu $v1, $t3, 5
    v1 = ((unsigned)t1 < (unsigned)v1) ? 1 : 0;                 // 0x00709e64: sltu $v1, $t1, $v1
    if (v1 != 0) goto label_0x709f2c;                           // 0x00709e68: bnez $v1, 0x709f2c
    v0 = 0x800;                                                 // 0x00709e6c: addiu $v0, $zero, 0x800
    v0 = *(uint8_t*)((t2) + 1);                                 // 0x00709e70: lbu $v0, 1($t2)
    a1 = a1 + 5;                                                // 0x00709e74: addiu $a1, $a1, 5
    v1 = *(uint8_t*)((t2) + 2);                                 // 0x00709e78: lbu $v1, 2($t2)
    a0 = *(uint8_t*)((t2) + 3);                                 // 0x00709e7c: lbu $a0, 3($t2)
    v0 = v0 << 0x10;                                            // 0x00709e80: sll $v0, $v0, 0x10
    v1 = v1 << 8;                                               // 0x00709e84: sll $v1, $v1, 8
    v0 = v0 | v1;                                               // 0x00709e88: or $v0, $v0, $v1
    v0 = v0 | a0;                                               // 0x00709e8c: or $v0, $v0, $a0
    *(uint32_t*)((a3) + 4) = v0;                                // 0x00709e90: sw $v0, 4($a3)
    v1 = *(int32_t*)(t4);                                       // 0x00709e94: lw $v1, 0($t4)
    v0 = v0 + v1;                                               // 0x00709e98: addu $v0, $v0, $v1
    v0 = v0 + 5;                                                // 0x00709e9c: addiu $v0, $v0, 5
    *(uint32_t*)(t5) = v0;                                      // 0x00709ea0: sw $v0, 0($t5)
    goto label_0x709f20;                                        // 0x00709ea4: b 0x709f20
    *(uint32_t*)(a3) = a1;                                      // 0x00709ea8: sw $a1, 0($a3)
    /* nop */                                                   // 0x00709eac: nop 
label_0x709eb0:
    if (v1 != v0) goto label_0x709f10;                          // 0x00709eb0: bne $v1, $v0, 0x709f10
    v1 = t3 + 6;                                                // 0x00709eb4: addiu $v1, $t3, 6
    v1 = ((unsigned)t1 < (unsigned)v1) ? 1 : 0;                 // 0x00709eb8: sltu $v1, $t1, $v1
    if (v1 != 0) goto label_0x709f2c;                           // 0x00709ebc: bnez $v1, 0x709f2c
    v0 = 0x800;                                                 // 0x00709ec0: addiu $v0, $zero, 0x800
    a0 = *(uint8_t*)((t2) + 2);                                 // 0x00709ec4: lbu $a0, 2($t2)
    a2 = a1 + 6;                                                // 0x00709ec8: addiu $a2, $a1, 6
    v0 = *(uint8_t*)((t2) + 1);                                 // 0x00709ecc: lbu $v0, 1($t2)
    v1 = *(uint8_t*)((t2) + 3);                                 // 0x00709ed0: lbu $v1, 3($t2)
    a0 = a0 << 0x10;                                            // 0x00709ed4: sll $a0, $a0, 0x10
    a1 = *(uint8_t*)((t2) + 4);                                 // 0x00709ed8: lbu $a1, 4($t2)
    v0 = v0 << 0x18;                                            // 0x00709edc: sll $v0, $v0, 0x18
    v1 = v1 << 8;                                               // 0x00709ee0: sll $v1, $v1, 8
    v1 = v1 | a0;                                               // 0x00709ee4: or $v1, $v1, $a0
    v0 = v0 | a1;                                               // 0x00709ee8: or $v0, $v0, $a1
    v0 = v0 | v1;                                               // 0x00709eec: or $v0, $v0, $v1
    *(uint32_t*)((a3) + 4) = v0;                                // 0x00709ef0: sw $v0, 4($a3)
    v1 = *(int32_t*)(t4);                                       // 0x00709ef4: lw $v1, 0($t4)
    v0 = v0 + v1;                                               // 0x00709ef8: addu $v0, $v0, $v1
    v0 = v0 + 6;                                                // 0x00709efc: addiu $v0, $v0, 6
    *(uint32_t*)(t5) = v0;                                      // 0x00709f00: sw $v0, 0($t5)
    goto label_0x709f20;                                        // 0x00709f04: b 0x709f20
    *(uint32_t*)(a3) = a2;                                      // 0x00709f08: sw $a2, 0($a3)
    /* nop */                                                   // 0x00709f0c: nop 
label_0x709f10:
    return;                                                     // 0x00709f10: jr $ra
    v0 = 0x801;                                                 // 0x00709f14: addiu $v0, $zero, 0x801
label_0x709f18:
    return;                                                     // 0x00709f18: jr $ra
    v0 = 0x800;                                                 // 0x00709f1c: addiu $v0, $zero, 0x800
label_0x709f20:
    v0 = *(int32_t*)(t5);                                       // 0x00709f20: lw $v0, 0($t5)
    v0 = ((unsigned)t1 < (unsigned)v0) ? 1 : 0;                 // 0x00709f24: sltu $v0, $t1, $v0
    v0 = v0 << 0xb;                                             // 0x00709f28: sll $v0, $v0, 0xb
label_0x709f2c:
    return;                                                     // 0x00709f2c: jr $ra
}