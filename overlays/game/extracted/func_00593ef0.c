void func_00593ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00593ef0: addiu $sp, $sp, -0x30
    v1 = 4;                                                     // 0x00593ef4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00593ef8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00593efc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00593f00: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfd4);                             // 0x00593f04: lbu $a1, 0xfd4($a0)
    s0 = *(uint8_t*)((a0) + 9);                                 // 0x00593f08: lbu $s0, 9($a0)
    if (a1 == v1) goto label_0x594068;                          // 0x00593f0c: beq $a1, $v1, 0x594068
    s1 = a0;                                                    // 0x00593f10: move $s1, $a0
    v1 = 3;                                                     // 0x00593f14: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x594034;                          // 0x00593f18: beq $a1, $v1, 0x594034
    v1 = 2;                                                     // 0x00593f1c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x593ff0;                          // 0x00593f20: beq $a1, $v1, 0x593ff0
    /* nop */                                                   // 0x00593f24: nop 
    v1 = 1;                                                     // 0x00593f28: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x593f4c;                          // 0x00593f2c: beq $a1, $v1, 0x593f4c
    /* nop */                                                   // 0x00593f30: nop 
    if (a1 == 0) goto label_0x593f44;                           // 0x00593f34: beqz $a1, 0x593f44
    /* nop */                                                   // 0x00593f38: nop 
    goto label_0x594084;                                        // 0x00593f3c: b 0x594084
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00593f40: ld $ra, 0x20($sp)
label_0x593f44:
    v0 = a1 + 1;                                                // 0x00593f44: addiu $v0, $a1, 1
    *(uint8_t*)((s1) + 0xfd4) = v0;                             // 0x00593f48: sb $v0, 0xfd4($s1)
label_0x593f4c:
    v1 = *(uint8_t*)((s1) + 0xfd4);                             // 0x00593f4c: lbu $v1, 0xfd4($s1)
    v0 = 1;                                                     // 0x00593f50: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00593f54: move $a0, $s1
    v1 = v1 + 1;                                                // 0x00593f58: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x00593f5c: sb $v1, 0xfd4($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00593f60: sb $v0, 8($s1)
    a1 = *(int16_t*)((s1) + 0x1014);                            // 0x00593f64: lh $a1, 0x1014($s1)
    func_00594300();  // 594300                                 // 0x00593f68: jal 0x594300
    a2 = 0x400;                                                 // 0x00593f6c: addiu $a2, $zero, 0x400
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00593f70: sb $v0, 9($s1)
    v1 = 0x15;                                                  // 0x00593f74: addiu $v1, $zero, 0x15
    a1 = *(uint8_t*)((s1) + 9);                                 // 0x00593f78: lbu $a1, 9($s1)
    if (a1 == v1) goto label_0x593fc4;                          // 0x00593f7c: beq $a1, $v1, 0x593fc4
    v1 = 3;                                                     // 0x00593f80: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00593f84: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x593fbc;                          // 0x00593f88: beq $a1, $a0, 0x593fbc
    v1 = 1;                                                     // 0x00593f8c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x593fb4;                          // 0x00593f90: beq $a1, $v1, 0x593fb4
    /* nop */                                                   // 0x00593f94: nop 
    v1 = 3;                                                     // 0x00593f98: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x593fac;                          // 0x00593f9c: beq $a1, $v1, 0x593fac
    v1 = 4;                                                     // 0x00593fa0: addiu $v1, $zero, 4
    goto label_0x593fcc;                                        // 0x00593fa4: b 0x593fcc
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00593fa8: lbu $a0, 9($s1)
label_0x593fac:
    goto label_0x593fc8;                                        // 0x00593fac: b 0x593fc8
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x00593fb0: sb $v1, 0xfd4($s1)
label_0x593fb4:
    goto label_0x593fc8;                                        // 0x00593fb4: b 0x593fc8
    *(uint8_t*)((s1) + 0xfd4) = a0;                             // 0x00593fb8: sb $a0, 0xfd4($s1)
label_0x593fbc:
    goto label_0x593fc8;                                        // 0x00593fbc: b 0x593fc8
    *(uint8_t*)((s1) + 0xfd4) = a0;                             // 0x00593fc0: sb $a0, 0xfd4($s1)
label_0x593fc4:
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x00593fc4: sb $v1, 0xfd4($s1)
label_0x593fc8:
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00593fc8: lbu $a0, 9($s1)
label_0x593fcc:
    v1 = s0 & 0xff;                                             // 0x00593fcc: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x594080;                          // 0x00593fd0: beq $a0, $v1, 0x594080
    /* nop */                                                   // 0x00593fd4: nop 
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00593fd8: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00593fdc: move $a0, $s1
    func_00640870();  // 640870                                 // 0x00593fe0: jal 0x640870
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00593fe4: sb $zero, 0xa($s1)
    goto label_0x594080;                                        // 0x00593fe8: b 0x594080
    /* nop */                                                   // 0x00593fec: nop 
label_0x593ff0:
    func_00640870();  // 640870                                 // 0x00593ff0: jal 0x640870
    /* nop */                                                   // 0x00593ff4: nop 
    v0 = 1;                                                     // 0x00593ff8: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00593ffc: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00594000: sb $v0, 8($s1)
    a1 = *(int16_t*)((s1) + 0x1014);                            // 0x00594004: lh $a1, 0x1014($s1)
    func_00594300();  // 594300                                 // 0x00594008: jal 0x594300
    a2 = 0x400;                                                 // 0x0059400c: addiu $a2, $zero, 0x400
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00594010: sb $v0, 9($s1)
    v1 = 3;                                                     // 0x00594014: addiu $v1, $zero, 3
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00594018: lbu $a0, 9($s1)
    if (a0 != v1) goto label_0x594080;                          // 0x0059401c: bne $a0, $v1, 0x594080
    v1 = 4;                                                     // 0x00594020: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x00594024: sb $v1, 0xfd4($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00594028: sb $zero, 0xb($s1)
    goto label_0x594080;                                        // 0x0059402c: b 0x594080
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00594030: sb $zero, 0xa($s1)
label_0x594034:
    func_00640870();  // 640870                                 // 0x00594034: jal 0x640870
    /* nop */                                                   // 0x00594038: nop 
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x0059403c: lbu $a0, 9($s1)
    v1 = 0x15;                                                  // 0x00594040: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x594080;                          // 0x00594044: beq $a0, $v1, 0x594080
    a0 = 4;                                                     // 0x00594048: addiu $a0, $zero, 4
    v1 = 1;                                                     // 0x0059404c: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xfd4) = a0;                             // 0x00594050: sb $a0, 0xfd4($s1)
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00594054: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00594058: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0059405c: sb $zero, 0xb($s1)
    goto label_0x594080;                                        // 0x00594060: b 0x594080
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00594064: sb $zero, 0xa($s1)
label_0x594068:
    v1 = 1;                                                     // 0x00594068: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0059406c: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00594070: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00594074: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00594078: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xfe8) = 0;                              // 0x0059407c: sb $zero, 0xfe8($s1)
label_0x594080:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00594080: ld $ra, 0x20($sp)
label_0x594084:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00594084: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00594088: lq $s0, 0($sp)
    return;                                                     // 0x0059408c: jr $ra
    sp = sp + 0x30;                                             // 0x00594090: addiu $sp, $sp, 0x30
}