void func_006d9d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d9d40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d9d44: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d9d48: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d9d4c: sq $s0, 0($sp)
    t0 = *(int16_t*)((a0) + 4);                                 // 0x006d9d50: lh $t0, 4($a0)
    v0 = *(int8_t*)(a0);                                        // 0x006d9d54: lb $v0, 0($a0)
    a2 = *(int16_t*)((a0) + 8);                                 // 0x006d9d58: lh $a2, 8($a0)
    s1 = *(int16_t*)((a0) + 0xc);                               // 0x006d9d5c: lh $s1, 0xc($a0)
    if (t0 >= 0) goto label_0x6d9d70;                           // 0x006d9d60: bgez $t0, 0x6d9d70
    s0 = 0;                                                     // 0x006d9d64: move $s0, $zero
    goto label_0x6d9e38;                                        // 0x006d9d68: b 0x6d9e38
    v0 = 0;                                                     // 0x006d9d6c: move $v0, $zero
label_0x6d9d70:
    a3 = (int64_t)v0 << 0x38;                                   // 0x006d9d70: dsll32 $a3, $v0, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x006d9d74: dsra32 $a3, $a3, 0x18
    if (a3 < 0) goto label_0x6d9d88;                            // 0x006d9d78: bltz $a3, 0x6d9d88
    at = (a3 < 8) ? 1 : 0;                                      // 0x006d9d7c: slti $at, $a3, 8
    if (at != 0) goto label_0x6d9d90;                           // 0x006d9d80: bnez $at, 0x6d9d90
    /* nop */                                                   // 0x006d9d84: nop 
label_0x6d9d88:
    goto label_0x6d9e38;                                        // 0x006d9d88: b 0x6d9e38
    v0 = 0;                                                     // 0x006d9d8c: move $v0, $zero
label_0x6d9d90:
    a1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x006d9d90: lb $a1, -0x6124($gp)
    v1 = 0x48 << 16;                                            // 0x006d9d94: lui $v1, 0x48
    t1 = 0;                                                     // 0x006d9d98: move $t1, $zero
    goto label_0x6d9dd4;                                        // 0x006d9d9c: b 0x6d9dd4
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006d9da0: addiu $v1, $v1, -0x42d0
label_0x6d9da4:
    v0 = v0 + t1;                                               // 0x006d9da4: addu $v0, $v0, $t1
    v0 = v0 << 8;                                               // 0x006d9da8: sll $v0, $v0, 8
    a0 = v1 + v0;                                               // 0x006d9dac: addu $a0, $v1, $v0
    v0 = *(int8_t*)(a0);                                        // 0x006d9db0: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x6d9dd0;                           // 0x006d9db4: beqz $v0, 0x6d9dd0
    /* nop */                                                   // 0x006d9db8: nop 
    v0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006d9dbc: lbu $v0, 0xbb0($a0)
    if (a3 != v0) goto label_0x6d9dd0;                          // 0x006d9dc0: bne $a3, $v0, 0x6d9dd0
    /* nop */                                                   // 0x006d9dc4: nop 
    goto label_0x6d9de0;                                        // 0x006d9dc8: b 0x6d9de0
    s0 = a0;                                                    // 0x006d9dcc: move $s0, $a0
label_0x6d9dd0:
    t1 = t1 + 1;                                                // 0x006d9dd0: addiu $t1, $t1, 1
label_0x6d9dd4:
    v0 = (t1 < a1) ? 1 : 0;                                     // 0x006d9dd4: slt $v0, $t1, $a1
    if (v0 != 0) goto label_0x6d9da4;                           // 0x006d9dd8: bnez $v0, 0x6d9da4
    v0 = t1 << 4;                                               // 0x006d9ddc: sll $v0, $t1, 4
label_0x6d9de0:
    if (s0 == 0) goto label_0x6d9e04;                           // 0x006d9de0: beqz $s0, 0x6d9e04
    v0 = 0;                                                     // 0x006d9de4: move $v0, $zero
    v0 = *(int8_t*)(s0);                                        // 0x006d9de8: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x6d9e00;                           // 0x006d9dec: beqz $v0, 0x6d9e00
    /* nop */                                                   // 0x006d9df0: nop 
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x006d9df4: lbu $v0, 0xbb4($s0)
    if (v0 != 0) goto label_0x6d9e0c;                           // 0x006d9df8: bnez $v0, 0x6d9e0c
    a0 = t1 & 0xffff;                                           // 0x006d9dfc: andi $a0, $t1, 0xffff
label_0x6d9e00:
    v0 = 0;                                                     // 0x006d9e00: move $v0, $zero
label_0x6d9e04:
    goto label_0x6d9e3c;                                        // 0x006d9e04: b 0x6d9e3c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d9e08: ld $ra, 0x20($sp)
label_0x6d9e0c:
    func_005668e0();  // 5668e0                                 // 0x006d9e0c: jal 0x5668e0
    a1 = t0 & 0xffff;                                           // 0x006d9e10: andi $a1, $t0, 0xffff
    if (v0 != 0) goto label_0x6d9e24;                           // 0x006d9e14: bnez $v0, 0x6d9e24
    /* nop */                                                   // 0x006d9e18: nop 
    goto label_0x6d9e38;                                        // 0x006d9e1c: b 0x6d9e38
    v0 = 0;                                                     // 0x006d9e20: move $v0, $zero
label_0x6d9e24:
    a1 = *(uint8_t*)((v0) + 2);                                 // 0x006d9e24: lbu $a1, 2($v0)
    a0 = s0;                                                    // 0x006d9e28: move $a0, $s0
    func_007e9040();  // 7e9040                                 // 0x006d9e2c: jal 0x7e9040
    a2 = s1;                                                    // 0x006d9e30: move $a2, $s1
    v0 = 0;                                                     // 0x006d9e34: move $v0, $zero
label_0x6d9e38:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d9e38: ld $ra, 0x20($sp)
label_0x6d9e3c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d9e3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d9e40: lq $s0, 0($sp)
    return;                                                     // 0x006d9e44: jr $ra
    sp = sp + 0x30;                                             // 0x006d9e48: addiu $sp, $sp, 0x30
}