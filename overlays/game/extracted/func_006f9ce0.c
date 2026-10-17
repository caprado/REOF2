void func_006f9ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f9ce0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f9ce4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f9ce8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f9cec: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006f9cf0: move $s1, $a0
    a1 = *(uint8_t*)((a0) + 0xfd1);                             // 0x006f9cf4: lbu $a1, 0xfd1($a0)
    func_00660c70();  // 660c70                                 // 0x006f9cf8: jal 0x660c70
    a0 = 1;                                                     // 0x006f9cfc: addiu $a0, $zero, 1
    if (v0 == 0) goto label_0x6f9db8;                           // 0x006f9d00: beqz $v0, 0x6f9db8
    /* nop */                                                   // 0x006f9d04: nop 
    v0 = *(int16_t*)((s1) + 0xfe6);                             // 0x006f9d08: lh $v0, 0xfe6($s1)
    if (v0 != 0) goto label_0x6f9dac;                           // 0x006f9d0c: bnez $v0, 0x6f9dac
    v1 = v0 + -1;                                               // 0x006f9d10: addiu $v1, $v0, -1
    v0 = 4;                                                     // 0x006f9d14: addiu $v0, $zero, 4
    a0 = s1;                                                    // 0x006f9d18: move $a0, $s1
    func_00600040();  // 600040                                 // 0x006f9d1c: jal 0x600040
    *(uint8_t*)((s1) + 0xfe9) = v0;                             // 0x006f9d20: sb $v0, 0xfe9($s1)
    v0 = *(int32_t*)((s1) + 0x1040);                            // 0x006f9d24: lw $v0, 0x1040($s1)
    if (v0 != 0) goto label_0x6f9d74;                           // 0x006f9d28: bnez $v0, 0x6f9d74
    /* nop */                                                   // 0x006f9d2c: nop 
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x006f9d30: lw $v1, 0xbb8($s1)
    v0 = 0x800 << 16;                                           // 0x006f9d34: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006f9d38: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6f9d7c;                           // 0x006f9d3c: bnez $v0, 0x6f9d7c
    s0 = 0;                                                     // 0x006f9d40: move $s0, $zero
    v0 = *(uint8_t*)((s1) + 0xfd3);                             // 0x006f9d44: lbu $v0, 0xfd3($s1)
    if (v0 == 0) goto label_0x6f9d64;                           // 0x006f9d48: beqz $v0, 0x6f9d64
    /* nop */                                                   // 0x006f9d4c: nop 
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x006f9d50: sb $zero, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006f9d54: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006f9d58: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006f9d5c: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xfd4) = 0;                              // 0x006f9d60: sb $zero, 0xfd4($s1)
label_0x6f9d64:
    *(uint8_t*)((s1) + 0xfd3) = 0;                              // 0x006f9d64: sb $zero, 0xfd3($s1)
    v0 = 1;                                                     // 0x006f9d68: addiu $v0, $zero, 1
    goto label_0x6f9d7c;                                        // 0x006f9d6c: b 0x6f9d7c
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x006f9d70: sb $v0, 1($s1)
label_0x6f9d74:
    v0 = *(uint8_t*)((v0) + 3);                                 // 0x006f9d74: lbu $v0, 3($v0)
    s0 = v0 + 1;                                                // 0x006f9d78: addiu $s0, $v0, 1
label_0x6f9d7c:
    v0 = *(uint8_t*)((s1) + 0x103e);                            // 0x006f9d7c: lbu $v0, 0x103e($s1)
    if (s0 == v0) goto label_0x6f9d9c;                          // 0x006f9d80: beq $s0, $v0, 0x6f9d9c
    a0 = s1;                                                    // 0x006f9d84: move $a0, $s1
    a1 = 3;                                                     // 0x006f9d88: addiu $a1, $zero, 3
    func_00601000();  // 601000                                 // 0x006f9d8c: jal 0x601000
    *(uint8_t*)((s1) + 0x103e) = s0;                            // 0x006f9d90: sb $s0, 0x103e($s1)
    v0 = 8;                                                     // 0x006f9d94: addiu $v0, $zero, 8
    *(uint16_t*)((s1) + 0xfe6) = v0;                            // 0x006f9d98: sh $v0, 0xfe6($s1)
label_0x6f9d9c:
    if (s0 != 0) goto label_0x6f9e14;                           // 0x006f9d9c: bnez $s0, 0x6f9e14
    v0 = 1;                                                     // 0x006f9da0: addiu $v0, $zero, 1
    goto label_0x6f9e14;                                        // 0x006f9da4: b 0x6f9e14
    v0 = 0;                                                     // 0x006f9da8: move $v0, $zero
label_0x6f9dac:
    v0 = 0;                                                     // 0x006f9dac: move $v0, $zero
    goto label_0x6f9e14;                                        // 0x006f9db0: b 0x6f9e14
    *(uint16_t*)((s1) + 0xfe6) = v1;                            // 0x006f9db4: sh $v1, 0xfe6($s1)
label_0x6f9db8:
    v0 = *(uint8_t*)((s1) + 0x103e);                            // 0x006f9db8: lbu $v0, 0x103e($s1)
    if (v0 != 0) goto label_0x6f9e10;                           // 0x006f9dbc: bnez $v0, 0x6f9e10
    /* nop */                                                   // 0x006f9dc0: nop 
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x006f9dc4: lw $v1, 0xbb8($s1)
    v0 = 0x800 << 16;                                           // 0x006f9dc8: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006f9dcc: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6f9e08;                           // 0x006f9dd0: bnez $v0, 0x6f9e08
    v0 = 0;                                                     // 0x006f9dd4: move $v0, $zero
    v0 = *(uint8_t*)((s1) + 0xfd3);                             // 0x006f9dd8: lbu $v0, 0xfd3($s1)
    if (v0 == 0) goto label_0x6f9df8;                           // 0x006f9ddc: beqz $v0, 0x6f9df8
    /* nop */                                                   // 0x006f9de0: nop 
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x006f9de4: sb $zero, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006f9de8: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006f9dec: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006f9df0: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xfd4) = 0;                              // 0x006f9df4: sb $zero, 0xfd4($s1)
label_0x6f9df8:
    *(uint8_t*)((s1) + 0xfd3) = 0;                              // 0x006f9df8: sb $zero, 0xfd3($s1)
    v0 = 1;                                                     // 0x006f9dfc: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x006f9e00: sb $v0, 1($s1)
    v0 = 0;                                                     // 0x006f9e04: move $v0, $zero
label_0x6f9e08:
    goto label_0x6f9e18;                                        // 0x006f9e08: b 0x6f9e18
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f9e0c: ld $ra, 0x20($sp)
label_0x6f9e10:
    v0 = 1;                                                     // 0x006f9e10: addiu $v0, $zero, 1
label_0x6f9e14:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f9e14: ld $ra, 0x20($sp)
label_0x6f9e18:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f9e18: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f9e1c: lq $s0, 0($sp)
    return;                                                     // 0x006f9e20: jr $ra
    sp = sp + 0x30;                                             // 0x006f9e24: addiu $sp, $sp, 0x30
}