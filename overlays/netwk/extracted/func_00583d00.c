void func_00583d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00583d00: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00583d04: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00583d08: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00583d0c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00583d10: move $s1, $a0
    func_0010ae00();  // 10ae00                                 // 0x00583d14: jal 0x10ae00
    s0 = a1;                                                    // 0x00583d18: move $s0, $a1
    v1 = v0 + s1;                                               // 0x00583d1c: addu $v1, $v0, $s1
    a0 = *(uint8_t*)((v1) + -1);                                // 0x00583d20: lbu $a0, -1($v1)
    v1 = 0x25;                                                  // 0x00583d24: addiu $v1, $zero, 0x25
    if (a0 == v1) goto label_0x583d80;                          // 0x00583d28: beq $a0, $v1, 0x583d80
    a2 = 0;                                                     // 0x00583d2c: move $a2, $zero
    goto label_0x583d6c;                                        // 0x00583d30: b 0x583d6c
    a1 = 0;                                                     // 0x00583d34: move $a1, $zero
label_0x583d38:
    a0 = *(uint8_t*)(s1);                                       // 0x00583d38: lbu $a0, 0($s1)
    at = (a0 < 0x3a) ? 1 : 0;                                   // 0x00583d3c: slti $at, $a0, 0x3a
    if (at == 0) goto label_0x583d64;                           // 0x00583d40: beqz $at, 0x583d64
    v1 = (a0 < 0x30) ? 1 : 0;                                   // 0x00583d44: slti $v1, $a0, 0x30
    if (v1 != 0) goto label_0x583d64;                           // 0x00583d48: bnez $v1, 0x583d64
    /* nop */                                                   // 0x00583d4c: nop 
    v1 = a0 + -0x30;                                            // 0x00583d50: addiu $v1, $a0, -0x30
    a0 = a2 << 2;                                               // 0x00583d54: sll $a0, $a2, 2
    a0 = a0 + a2;                                               // 0x00583d58: addu $a0, $a0, $a2
    a2 = a0 << 1;                                               // 0x00583d5c: sll $a2, $a0, 1
    a2 = a2 + v1;                                               // 0x00583d60: addu $a2, $a2, $v1
label_0x583d64:
    s1 = s1 + 1;                                                // 0x00583d64: addiu $s1, $s1, 1
    a1 = a1 + 1;                                                // 0x00583d68: addiu $a1, $a1, 1
label_0x583d6c:
    v1 = (a1 < v0) ? 1 : 0;                                     // 0x00583d6c: slt $v1, $a1, $v0
    if (v1 != 0) goto label_0x583d38;                           // 0x00583d70: bnez $v1, 0x583d38
    /* nop */                                                   // 0x00583d74: nop 
    goto label_0x583e1c;                                        // 0x00583d78: b 0x583e1c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00583d7c: ld $ra, 0x20($sp)
label_0x583d80:
    v1 = v0 + -1;                                               // 0x00583d80: addiu $v1, $v0, -1
    goto label_0x583dc0;                                        // 0x00583d84: b 0x583dc0
    a1 = 0;                                                     // 0x00583d88: move $a1, $zero
label_0x583d8c:
    a0 = *(uint8_t*)(s1);                                       // 0x00583d8c: lbu $a0, 0($s1)
    at = (a0 < 0x3a) ? 1 : 0;                                   // 0x00583d90: slti $at, $a0, 0x3a
    if (at == 0) goto label_0x583db8;                           // 0x00583d94: beqz $at, 0x583db8
    v0 = (a0 < 0x30) ? 1 : 0;                                   // 0x00583d98: slti $v0, $a0, 0x30
    if (v0 != 0) goto label_0x583db8;                           // 0x00583d9c: bnez $v0, 0x583db8
    /* nop */                                                   // 0x00583da0: nop 
    v0 = a0 + -0x30;                                            // 0x00583da4: addiu $v0, $a0, -0x30
    a0 = a2 << 2;                                               // 0x00583da8: sll $a0, $a2, 2
    a0 = a0 + a2;                                               // 0x00583dac: addu $a0, $a0, $a2
    a2 = a0 << 1;                                               // 0x00583db0: sll $a2, $a0, 1
    a2 = a2 + v0;                                               // 0x00583db4: addu $a2, $a2, $v0
label_0x583db8:
    s1 = s1 + 1;                                                // 0x00583db8: addiu $s1, $s1, 1
    a1 = a1 + 1;                                                // 0x00583dbc: addiu $a1, $a1, 1
label_0x583dc0:
    v0 = (a1 < v1) ? 1 : 0;                                     // 0x00583dc0: slt $v0, $a1, $v1
    if (v0 != 0) goto label_0x583d8c;                           // 0x00583dc4: bnez $v0, 0x583d8c
    /* nop */                                                   // 0x00583dc8: nop 
    if (s0 == 0) goto label_0x583df4;                           // 0x00583dcc: beqz $s0, 0x583df4
    v1 = a2 << 3;                                               // 0x00583dd0: sll $v1, $a2, 3
    v1 = lo = (uint64_t)s0 * a2; hi = high32;                   // 0x00583dd4: mult $v1, $s0, $a2
    v0 = 0x64;                                                  // 0x00583dd8: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00583ddc: div $zero, $v1, $v0
    /* nop */                                                   // 0x00583de0: nop 
    /* nop */                                                   // 0x00583de4: nop 
    a2 = lo;                                                    // 0x00583de8: mflo $a2
    goto label_0x583e18;                                        // 0x00583dec: b 0x583e18
    /* nop */                                                   // 0x00583df0: nop 
label_0x583df4:
    v0 = 0x64;                                                  // 0x00583df4: addiu $v0, $zero, 0x64
    v1 = v1 + a2;                                               // 0x00583df8: addu $v1, $v1, $a2
    v1 = v1 << 3;                                               // 0x00583dfc: sll $v1, $v1, 3
    v1 = v1 + a2;                                               // 0x00583e00: addu $v1, $v1, $a2
    v1 = v1 << 3;                                               // 0x00583e04: sll $v1, $v1, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00583e08: div $zero, $v1, $v0
    /* nop */                                                   // 0x00583e0c: nop 
    /* nop */                                                   // 0x00583e10: nop 
    a2 = lo;                                                    // 0x00583e14: mflo $a2
label_0x583e18:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00583e18: ld $ra, 0x20($sp)
label_0x583e1c:
    v0 = a2;                                                    // 0x00583e1c: move $v0, $a2
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00583e20: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00583e24: lq $s0, 0($sp)
    return;                                                     // 0x00583e28: jr $ra
    sp = sp + 0x30;                                             // 0x00583e2c: addiu $sp, $sp, 0x30
}