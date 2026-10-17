void func_005a3c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005a3c50: addiu $sp, $sp, -0x70
    at = 0x22 << 16;                                            // 0x005a3c54: lui $at, 0x22
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005a3c58: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005a3c5c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005a3c60: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005a3c64: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a3c68: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a3c6c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a3c70: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a3c74: sq $s0, 0($sp)
    s4 = g_0021e530;  // Global at 0x0021e530                   // 0x005a3c78: lw $s4, -0x1ad0($at)
    goto label_0x5a3dec;                                        // 0x005a3c7c: b 0x5a3dec
    s2 = 0;                                                     // 0x005a3c80: move $s2, $zero
label_0x5a3c84:
    if (s3 != s5) goto label_0x5a3c94;                          // 0x005a3c84: bne $s3, $s5, 0x5a3c94
    s0 = 0;                                                     // 0x005a3c88: move $s0, $zero
    goto label_0x5a3cdc;                                        // 0x005a3c8c: b 0x5a3cdc
    s0 = 2;                                                     // 0x005a3c90: addiu $s0, $zero, 2
label_0x5a3c94:
    v1 = 0x22 << 16;                                            // 0x005a3c94: lui $v1, 0x22
    a3 = 0;                                                     // 0x005a3c98: move $a3, $zero
    goto label_0x5a3ccc;                                        // 0x005a3c9c: b 0x5a3ccc
    v1 = 0x0021e4c0;  // v1 + -0x1b40                           // 0x005a3ca0: addiu $v1, $v1, -0x1b40
label_0x5a3ca4:
    a0 = *(int8_t*)((s3) + -2);                                 // 0x005a3ca4: lb $a0, -2($s3)
    if (a0 != a1) goto label_0x5a3cc8;                          // 0x005a3ca8: bne $a0, $a1, 0x5a3cc8
    /* nop */                                                   // 0x005a3cac: nop 
    a0 = *(int8_t*)((a2) + 1);                                  // 0x005a3cb0: lb $a0, 1($a2)
    a1 = *(int8_t*)((s3) + -1);                                 // 0x005a3cb4: lb $a1, -1($s3)
    if (a1 != a0) goto label_0x5a3cc8;                          // 0x005a3cb8: bne $a1, $a0, 0x5a3cc8
    /* nop */                                                   // 0x005a3cbc: nop 
    goto label_0x5a3cdc;                                        // 0x005a3cc0: b 0x5a3cdc
    s0 = 1;                                                     // 0x005a3cc4: addiu $s0, $zero, 1
label_0x5a3cc8:
    a3 = a3 + 2;                                                // 0x005a3cc8: addiu $a3, $a3, 2
label_0x5a3ccc:
    a2 = v1 + a3;                                               // 0x005a3ccc: addu $a2, $v1, $a3
    a1 = *(int8_t*)(a2);                                        // 0x005a3cd0: lb $a1, 0($a2)
    if (a1 != 0) goto label_0x5a3ca4;                           // 0x005a3cd4: bnez $a1, 0x5a3ca4
    /* nop */                                                   // 0x005a3cd8: nop 
label_0x5a3cdc:
    if (s0 == 0) goto label_0x5a3dc0;                           // 0x005a3cdc: beqz $s0, 0x5a3dc0
    /* nop */                                                   // 0x005a3ce0: nop 
    func_0010ae00();  // 10ae00                                 // 0x005a3ce4: jal 0x10ae00
    a0 = s4;                                                    // 0x005a3ce8: move $a0, $s4
    s1 = v0;                                                    // 0x005a3cec: move $s1, $v0
    func_0010ae00();  // 10ae00                                 // 0x005a3cf0: jal 0x10ae00
    a0 = s5;                                                    // 0x005a3cf4: move $a0, $s5
    v1 = 2;                                                     // 0x005a3cf8: addiu $v1, $zero, 2
    if (s0 == v1) goto label_0x5a3d68;                          // 0x005a3cfc: beq $s0, $v1, 0x5a3d68
    /* nop */                                                   // 0x005a3d00: nop 
    t1 = s3 + s1;                                               // 0x005a3d04: addu $t1, $s3, $s1
    v1 = s5 + v0;                                               // 0x005a3d08: addu $v1, $s5, $v0
    if (t1 != v1) goto label_0x5a3d1c;                          // 0x005a3d0c: bne $t1, $v1, 0x5a3d1c
    s0 = 0;                                                     // 0x005a3d10: move $s0, $zero
    goto label_0x5a3d68;                                        // 0x005a3d14: b 0x5a3d68
    s0 = 1;                                                     // 0x005a3d18: addiu $s0, $zero, 1
label_0x5a3d1c:
    v1 = 0x22 << 16;                                            // 0x005a3d1c: lui $v1, 0x22
    a2 = 0;                                                     // 0x005a3d20: move $a2, $zero
    t0 = t1 + 1;                                                // 0x005a3d24: addiu $t0, $t1, 1
    goto label_0x5a3d58;                                        // 0x005a3d28: b 0x5a3d58
    v1 = 0x0021e4c0;  // v1 + -0x1b40                           // 0x005a3d2c: addiu $v1, $v1, -0x1b40
label_0x5a3d30:
    a0 = *(int8_t*)(t1);                                        // 0x005a3d30: lb $a0, 0($t1)
    if (a1 != a0) goto label_0x5a3d54;                          // 0x005a3d34: bne $a1, $a0, 0x5a3d54
    /* nop */                                                   // 0x005a3d38: nop 
    a1 = *(int8_t*)((a3) + 1);                                  // 0x005a3d3c: lb $a1, 1($a3)
    a0 = *(int8_t*)(t0);                                        // 0x005a3d40: lb $a0, 0($t0)
    if (a1 != a0) goto label_0x5a3d54;                          // 0x005a3d44: bne $a1, $a0, 0x5a3d54
    /* nop */                                                   // 0x005a3d48: nop 
    goto label_0x5a3d68;                                        // 0x005a3d4c: b 0x5a3d68
    s0 = 1;                                                     // 0x005a3d50: addiu $s0, $zero, 1
label_0x5a3d54:
    a2 = a2 + 2;                                                // 0x005a3d54: addiu $a2, $a2, 2
label_0x5a3d58:
    a3 = v1 + a2;                                               // 0x005a3d58: addu $a3, $v1, $a2
    a1 = *(int8_t*)(a3);                                        // 0x005a3d5c: lb $a1, 0($a3)
    if (a1 != 0) goto label_0x5a3d30;                           // 0x005a3d60: bnez $a1, 0x5a3d30
    /* nop */                                                   // 0x005a3d64: nop 
label_0x5a3d68:
    if (s0 == 0) goto label_0x5a3dc0;                           // 0x005a3d68: beqz $s0, 0x5a3dc0
    /* nop */                                                   // 0x005a3d6c: nop 
    a2 = 0;                                                     // 0x005a3d70: move $a2, $zero
    if (s1 >= 0) goto label_0x5a3d84;                           // 0x005a3d74: bgez $s1, 0x5a3d84
    a1 = s1 >> 1;                                               // 0x005a3d78: sra $a1, $s1, 1
    v0 = s1 + 1;                                                // 0x005a3d7c: addiu $v0, $s1, 1
    a1 = v0 >> 1;                                               // 0x005a3d80: sra $a1, $v0, 1
label_0x5a3d84:
    a0 = -0x7f;                                                 // 0x005a3d84: addiu $a0, $zero, -0x7f
    goto label_0x5a3da0;                                        // 0x005a3d88: b 0x5a3da0
    v1 = -0x6a;                                                 // 0x005a3d8c: addiu $v1, $zero, -0x6a
label_0x5a3d90:
    *(uint8_t*)(s3) = a0;                                       // 0x005a3d90: sb $a0, 0($s3)
    a2 = a2 + 1;                                                // 0x005a3d94: addiu $a2, $a2, 1
    *(uint8_t*)((s3) + 1) = v1;                                 // 0x005a3d98: sb $v1, 1($s3)
    s3 = s3 + 2;                                                // 0x005a3d9c: addiu $s3, $s3, 2
label_0x5a3da0:
    v0 = (a2 < a1) ? 1 : 0;                                     // 0x005a3da0: slt $v0, $a2, $a1
    if (v0 != 0) goto label_0x5a3d90;                           // 0x005a3da4: bnez $v0, 0x5a3d90
    /* nop */                                                   // 0x005a3da8: nop 
    a0 = s5;                                                    // 0x005a3dac: move $a0, $s5
label_0x5a3db0:
    func_0010b4b0();  // 10b4b0                                 // 0x005a3db0: jal 0x10b4b0
    a1 = s4;                                                    // 0x005a3db4: move $a1, $s4
    if (v0 != 0) goto label_0x5a3c84;                           // 0x005a3db8: bnez $v0, 0x5a3c84
    s3 = v0;                                                    // 0x005a3dbc: move $s3, $v0
label_0x5a3dc0:
    s2 = s2 + 1;                                                // 0x005a3dc0: addiu $s2, $s2, 1
    v1 = 0x22 << 16;                                            // 0x005a3dc4: lui $v1, 0x22
    v1 = 0x0021e530;  // v1 + -0x1ad0                           // 0x005a3dc8: addiu $v1, $v1, -0x1ad0
    a0 = s2 << 2;                                               // 0x005a3dcc: sll $a0, $s2, 2
    v1 = v1 + a0;                                               // 0x005a3dd0: addu $v1, $v1, $a0
    s4 = *(int32_t*)(v1);                                       // 0x005a3dd4: lw $s4, 0($v1)
    v1 = *(int8_t*)(s4);                                        // 0x005a3dd8: lb $v1, 0($s4)
label_0x5a3ddc:
    if (v1 != 0) goto label_0x5a3db0;                           // 0x005a3ddc: bnez $v1, 0x5a3db0
    a0 = s5;                                                    // 0x005a3de0: move $a0, $s5
    goto label_0x5a3e04;                                        // 0x005a3de4: b 0x5a3e04
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005a3de8: ld $ra, 0x60($sp)
label_0x5a3dec:
    v1 = *(int8_t*)(s4);                                        // 0x005a3dec: lb $v1, 0($s4)
    if (v1 == 0) goto label_0x5a3e00;                           // 0x005a3df0: beqz $v1, 0x5a3e00
    /* nop */                                                   // 0x005a3df4: nop 
    goto label_0x5a3ddc;                                        // 0x005a3df8: b 0x5a3ddc
    v1 = *(int8_t*)(s4);                                        // 0x005a3dfc: lb $v1, 0($s4)
label_0x5a3e00:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005a3e00: ld $ra, 0x60($sp)
label_0x5a3e04:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005a3e04: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005a3e08: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a3e0c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a3e10: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a3e14: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a3e18: lq $s0, 0($sp)
    return;                                                     // 0x005a3e1c: jr $ra
    sp = sp + 0x70;                                             // 0x005a3e20: addiu $sp, $sp, 0x70
}