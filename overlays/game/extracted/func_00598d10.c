void func_00598d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00598d10: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00598d14: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00598d18: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00598d1c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00598d20: move $s1, $a0
    v0 = *(uint8_t*)((a0) + 0x31);                              // 0x00598d24: lbu $v0, 0x31($a0)
    a0 = 2;                                                     // 0x00598d28: addiu $a0, $zero, 2
    if (v0 != a0) goto label_0x598d3c;                          // 0x00598d2c: bne $v0, $a0, 0x598d3c
    v0 = 0;                                                     // 0x00598d30: move $v0, $zero
    goto label_0x598f4c;                                        // 0x00598d34: b 0x598f4c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00598d38: ld $ra, 0x20($sp)
label_0x598d3c:
    v1 = *(int32_t*)((s1) + 0x6c);                              // 0x00598d3c: lw $v1, 0x6c($s1)
    v0 = 6;                                                     // 0x00598d40: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x598d54;                          // 0x00598d44: bne $v1, $v0, 0x598d54
    v0 = 0;                                                     // 0x00598d48: move $v0, $zero
    goto label_0x598f48;                                        // 0x00598d4c: b 0x598f48
    /* nop */                                                   // 0x00598d50: nop 
label_0x598d54:
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x00598d54: lbu $v1, 2($a1)
    if (v1 == a0) goto label_0x598efc;                          // 0x00598d58: beq $v1, $a0, 0x598efc
    v0 = 1;                                                     // 0x00598d5c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x598ee8;                          // 0x00598d60: beq $v1, $v0, 0x598ee8
    /* nop */                                                   // 0x00598d64: nop 
    if (v1 == 0) goto label_0x598d78;                           // 0x00598d68: beqz $v1, 0x598d78
    /* nop */                                                   // 0x00598d6c: nop 
    goto label_0x598f48;                                        // 0x00598d70: b 0x598f48
    v0 = 1;                                                     // 0x00598d74: addiu $v0, $zero, 1
label_0x598d78:
    v0 = *(int32_t*)((s1) + 0x7c);                              // 0x00598d78: lw $v0, 0x7c($s1)
    at = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00598d7c: sltiu $at, $v0, 0xa
    if (at == 0) goto label_0x598ec4;                           // 0x00598d80: beqz $at, 0x598ec4
    s0 = a1;                                                    // 0x00598d84: move $s0, $a1
    v1 = 0x75 << 16;                                            // 0x00598d88: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00598d8c: sll $v0, $v0, 2
    v1 = 0x00751bd0;  // v1 + 0x1bd0                            // 0x00598d90: addiu $v1, $v1, 0x1bd0
    v0 = v0 + v1;                                               // 0x00598d94: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00598d98: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00598d9c: jr $v0
    /* nop */                                                   // 0x00598da0: nop 
label_0x598da4:
    func_001afb80();  // 1afb80                                 // 0x00598da4: jal 0x1afb80
    a0 = s0;                                                    // 0x00598da8: move $a0, $s0
    v1 = 1;                                                     // 0x00598dac: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x598ecc;                          // 0x00598db0: beq $v0, $v1, 0x598ecc
    /* nop */                                                   // 0x00598db4: nop 
    goto label_0x598f48;                                        // 0x00598db8: b 0x598f48
    v0 = 0;                                                     // 0x00598dbc: move $v0, $zero
label_0x598dc0:
    func_001afb80();  // 1afb80                                 // 0x00598dc0: jal 0x1afb80
    a0 = s0;                                                    // 0x00598dc4: move $a0, $s0
    v1 = 1;                                                     // 0x00598dc8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x598ddc;                          // 0x00598dcc: beq $v0, $v1, 0x598ddc
    /* nop */                                                   // 0x00598dd0: nop 
    goto label_0x598f48;                                        // 0x00598dd4: b 0x598f48
    v0 = 0;                                                     // 0x00598dd8: move $v0, $zero
label_0x598ddc:
    v0 = *(int32_t*)((s1) + 0x80);                              // 0x00598ddc: lw $v0, 0x80($s1)
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00598de0: lbu $v1, 0xbb0($s0)
    if (v1 == v0) goto label_0x598ecc;                          // 0x00598de4: beq $v1, $v0, 0x598ecc
    /* nop */                                                   // 0x00598de8: nop 
    goto label_0x598f48;                                        // 0x00598dec: b 0x598f48
    v0 = 0;                                                     // 0x00598df0: move $v0, $zero
label_0x598df4:
    func_001afb80();  // 1afb80                                 // 0x00598df4: jal 0x1afb80
    a0 = s0;                                                    // 0x00598df8: move $a0, $s0
    v1 = 1;                                                     // 0x00598dfc: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x598e10;                          // 0x00598e00: beq $v0, $v1, 0x598e10
    /* nop */                                                   // 0x00598e04: nop 
    goto label_0x598f48;                                        // 0x00598e08: b 0x598f48
    v0 = 0;                                                     // 0x00598e0c: move $v0, $zero
label_0x598e10:
    v0 = *(int32_t*)((s1) + 0x80);                              // 0x00598e10: lw $v0, 0x80($s1)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00598e14: lbu $v1, 3($s0)
    if (v1 == v0) goto label_0x598ecc;                          // 0x00598e18: beq $v1, $v0, 0x598ecc
    /* nop */                                                   // 0x00598e1c: nop 
    goto label_0x598f48;                                        // 0x00598e20: b 0x598f48
    v0 = 0;                                                     // 0x00598e24: move $v0, $zero
label_0x598e28:
    func_001afc00();  // 1afc00                                 // 0x00598e28: jal 0x1afc00
    a0 = s0;                                                    // 0x00598e2c: move $a0, $s0
    v1 = 1;                                                     // 0x00598e30: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x598ecc;                          // 0x00598e34: beq $v0, $v1, 0x598ecc
    /* nop */                                                   // 0x00598e38: nop 
    goto label_0x598f48;                                        // 0x00598e3c: b 0x598f48
    v0 = 0;                                                     // 0x00598e40: move $v0, $zero
label_0x598e44:
    func_001afc00();  // 1afc00                                 // 0x00598e44: jal 0x1afc00
    a0 = s0;                                                    // 0x00598e48: move $a0, $s0
    v1 = 1;                                                     // 0x00598e4c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x598e60;                          // 0x00598e50: beq $v0, $v1, 0x598e60
    /* nop */                                                   // 0x00598e54: nop 
    goto label_0x598f48;                                        // 0x00598e58: b 0x598f48
    v0 = 0;                                                     // 0x00598e5c: move $v0, $zero
label_0x598e60:
    v0 = *(int32_t*)((s1) + 0x80);                              // 0x00598e60: lw $v0, 0x80($s1)
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00598e64: lbu $v1, 0xbb0($s0)
    if (v1 == v0) goto label_0x598ecc;                          // 0x00598e68: beq $v1, $v0, 0x598ecc
    /* nop */                                                   // 0x00598e6c: nop 
    goto label_0x598f48;                                        // 0x00598e70: b 0x598f48
    v0 = 0;                                                     // 0x00598e74: move $v0, $zero
label_0x598e78:
    func_001afc00();  // 1afc00                                 // 0x00598e78: jal 0x1afc00
    a0 = s0;                                                    // 0x00598e7c: move $a0, $s0
    v1 = 1;                                                     // 0x00598e80: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x598e94;                          // 0x00598e84: beq $v0, $v1, 0x598e94
    /* nop */                                                   // 0x00598e88: nop 
    goto label_0x598f48;                                        // 0x00598e8c: b 0x598f48
    v0 = 0;                                                     // 0x00598e90: move $v0, $zero
label_0x598e94:
    v0 = *(int32_t*)((s1) + 0x80);                              // 0x00598e94: lw $v0, 0x80($s1)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00598e98: lbu $v1, 3($s0)
    if (v1 == v0) goto label_0x598ecc;                          // 0x00598e9c: beq $v1, $v0, 0x598ecc
    /* nop */                                                   // 0x00598ea0: nop 
    goto label_0x598f48;                                        // 0x00598ea4: b 0x598f48
    v0 = 0;                                                     // 0x00598ea8: move $v0, $zero
label_0x598eac:
    v0 = *(int32_t*)((s1) + 0x80);                              // 0x00598eac: lw $v0, 0x80($s1)
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00598eb0: lbu $v1, 0xbb0($s0)
    if (v1 == v0) goto label_0x598ecc;                          // 0x00598eb4: beq $v1, $v0, 0x598ecc
    /* nop */                                                   // 0x00598eb8: nop 
    goto label_0x598f48;                                        // 0x00598ebc: b 0x598f48
    v0 = 0;                                                     // 0x00598ec0: move $v0, $zero
label_0x598ec4:
    goto label_0x598f48;                                        // 0x00598ec4: b 0x598f48
    v0 = 0;                                                     // 0x00598ec8: move $v0, $zero
label_0x598ecc:
    at = 0x49 << 16;                                            // 0x00598ecc: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00598ed0: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00598ed4: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x598f44;                          // 0x00598ed8: beq $v1, $v0, 0x598f44
    v0 = 0;                                                     // 0x00598edc: move $v0, $zero
    goto label_0x598f48;                                        // 0x00598ee0: b 0x598f48
    /* nop */                                                   // 0x00598ee4: nop 
label_0x598ee8:
    v0 = *(int32_t*)((s1) + 0x7c);                              // 0x00598ee8: lw $v0, 0x7c($s1)
    if (v0 == 0) goto label_0x598f44;                           // 0x00598eec: beqz $v0, 0x598f44
    v0 = 0;                                                     // 0x00598ef0: move $v0, $zero
    goto label_0x598f48;                                        // 0x00598ef4: b 0x598f48
    /* nop */                                                   // 0x00598ef8: nop 
label_0x598efc:
    v1 = *(int32_t*)((s1) + 0x7c);                              // 0x00598efc: lw $v1, 0x7c($s1)
    v0 = 8;                                                     // 0x00598f00: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x598f24;                          // 0x00598f04: beq $v1, $v0, 0x598f24
    v0 = 7;                                                     // 0x00598f08: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x598f44;                          // 0x00598f0c: beq $v1, $v0, 0x598f44
    /* nop */                                                   // 0x00598f10: nop 
    if (v1 == 0) goto label_0x598f44;                           // 0x00598f14: beqz $v1, 0x598f44
    /* nop */                                                   // 0x00598f18: nop 
    goto label_0x598f3c;                                        // 0x00598f1c: b 0x598f3c
    v0 = 0;                                                     // 0x00598f20: move $v0, $zero
label_0x598f24:
    v1 = *(int32_t*)((s1) + 0x80);                              // 0x00598f24: lw $v1, 0x80($s1)
    v0 = *(uint8_t*)((a1) + 3);                                 // 0x00598f28: lbu $v0, 3($a1)
    if (v1 == v0) goto label_0x598f44;                          // 0x00598f2c: beq $v1, $v0, 0x598f44
    v0 = 0;                                                     // 0x00598f30: move $v0, $zero
    goto label_0x598f48;                                        // 0x00598f34: b 0x598f48
    /* nop */                                                   // 0x00598f38: nop 
label_0x598f3c:
    goto label_0x598f48;                                        // 0x00598f3c: b 0x598f48
    /* nop */                                                   // 0x00598f40: nop 
label_0x598f44:
    v0 = 1;                                                     // 0x00598f44: addiu $v0, $zero, 1
label_0x598f48:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00598f48: ld $ra, 0x20($sp)
label_0x598f4c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00598f4c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00598f50: lq $s0, 0($sp)
    return;                                                     // 0x00598f54: jr $ra
    sp = sp + 0x30;                                             // 0x00598f58: addiu $sp, $sp, 0x30
}