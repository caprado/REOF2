void func_00631d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00631d60: addiu $sp, $sp, -0x40
    v0 = a1 & 0xff;                                             // 0x00631d64: andi $v0, $a1, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00631d68: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00631d6c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00631d70: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00631d74: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00631d78: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x631d8c;                           // 0x00631d7c: bnez $v0, 0x631d8c
    s0 = s2 + 0xc8c;                                            // 0x00631d80: addiu $s0, $s2, 0xc8c
    goto label_0x631ec0;                                        // 0x00631d84: b 0x631ec0
    v0 = 0;                                                     // 0x00631d88: move $v0, $zero
label_0x631d8c:
    a0 = a1;                                                    // 0x00631d8c: move $a0, $a1
    func_00586500();  // 586500                                 // 0x00631d90: jal 0x586500
    a1 = s2;                                                    // 0x00631d94: move $a1, $s2
    s1 = (int64_t)v0 << 0x38;                                   // 0x00631d98: dsll32 $s1, $v0, 0x18
    a0 = s2;                                                    // 0x00631d9c: move $a0, $s2
    func_001afb80();  // 1afb80                                 // 0x00631da0: jal 0x1afb80
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00631da4: dsra32 $s1, $s1, 0x18
    v1 = 1;                                                     // 0x00631da8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x631e00;                          // 0x00631dac: bne $v0, $v1, 0x631e00
    /* nop */                                                   // 0x00631db0: nop 
    if (s1 == 0) goto label_0x631e00;                           // 0x00631db4: beqz $s1, 0x631e00
    at = 0x39 << 16;                                            // 0x00631db8: lui $at, 0x39
    v0 = 0x72 << 16;                                            // 0x00631dbc: lui $v0, 0x72
    g_0038ae15 = v1;  // Global at 0x0038ae15                   // 0x00631dc0: sb $v1, -0x51eb($at)
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00631dc4: addiu $v0, $v0, 0x6f90
    a0 = *(uint16_t*)((s2) + 0xcb8);                            // 0x00631dc8: lhu $a0, 0xcb8($s2)
    v1 = a0 << 4;                                               // 0x00631dcc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00631dd0: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00631dd4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00631dd8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00631ddc: lw $v0, 0($v0)
    v0 = v0 & 0x10;                                             // 0x00631de0: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x631e00;                           // 0x00631de4: beqz $v0, 0x631e00
    /* nop */                                                   // 0x00631de8: nop 
    at = 0x39 << 16;                                            // 0x00631dec: lui $at, 0x39
    v0 = g_0038addc;  // Global at 0x0038addc                   // 0x00631df0: lw $v0, -0x5224($at)
    v0 = v0 + 1;                                                // 0x00631df4: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x00631df8: lui $at, 0x39
    g_0038addc = v0;  // Global at 0x0038addc                   // 0x00631dfc: sw $v0, -0x5224($at)
label_0x631e00:
    v1 = (int64_t)s1 << 0x38;                                   // 0x00631e00: dsll32 $v1, $s1, 0x18
    v0 = 3;                                                     // 0x00631e04: addiu $v0, $zero, 3
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00631e08: dsra32 $v1, $v1, 0x18
    if (v1 == v0) goto label_0x631e70;                          // 0x00631e0c: beq $v1, $v0, 0x631e70
    v0 = 2;                                                     // 0x00631e10: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x631e44;                          // 0x00631e14: beq $v1, $v0, 0x631e44
    a1 = 1;                                                     // 0x00631e18: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x631ec0;                          // 0x00631e1c: beq $v1, $a1, 0x631ec0
    v0 = s1;                                                    // 0x00631e20: move $v0, $s1
    if (v1 == 0) goto label_0x631e34;                           // 0x00631e24: beqz $v1, 0x631e34
    a0 = s2;                                                    // 0x00631e28: move $a0, $s2
    goto label_0x631ebc;                                        // 0x00631e2c: b 0x631ebc
    /* nop */                                                   // 0x00631e30: nop 
label_0x631e34:
    func_001b84b0();  // 1b84b0                                 // 0x00631e34: jal 0x1b84b0
    /* nop */                                                   // 0x00631e38: nop 
    goto label_0x631ebc;                                        // 0x00631e3c: b 0x631ebc
    /* nop */                                                   // 0x00631e40: nop 
label_0x631e44:
    a1 = *(uint8_t*)(s0);                                       // 0x00631e44: lbu $a1, 0($s0)
    func_005c5d10();  // 5c5d10                                 // 0x00631e48: jal 0x5c5d10
    a0 = s2;                                                    // 0x00631e4c: move $a0, $s2
    a0 = s2;                                                    // 0x00631e50: move $a0, $s2
    func_005c5b30();  // 5c5b30                                 // 0x00631e54: jal 0x5c5b30
    *(uint8_t*)(s0) = 0;                                        // 0x00631e58: sb $zero, 0($s0)
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x00631e5c: sh $v0, 0xcb8($s2)
    func_005c5f40();  // 5c5f40                                 // 0x00631e60: jal 0x5c5f40
    a0 = s2;                                                    // 0x00631e64: move $a0, $s2
    goto label_0x631ebc;                                        // 0x00631e68: b 0x631ebc
    /* nop */                                                   // 0x00631e6c: nop 
label_0x631e70:
    a0 = *(uint8_t*)(s0);                                       // 0x00631e70: lbu $a0, 0($s0)
    v1 = 0x39 << 16;                                            // 0x00631e74: lui $v1, 0x39
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x00631e78: addiu $v1, $v1, 0x7b46
    v0 = 0x1c2;                                                 // 0x00631e7c: addiu $v0, $zero, 0x1c2
    a1 = a0 << 4;                                               // 0x00631e80: sll $a1, $a0, 4
    a1 = a1 - a0;                                               // 0x00631e84: subu $a1, $a1, $a0
    a1 = a1 << 2;                                               // 0x00631e88: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x00631e8c: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x00631e90: lhu $v1, 0($v1)
    if (v1 != v0) goto label_0x631ebc;                          // 0x00631e94: bne $v1, $v0, 0x631ebc
    /* nop */                                                   // 0x00631e98: nop 
    func_00586060();  // 586060                                 // 0x00631e9c: jal 0x586060
    /* nop */                                                   // 0x00631ea0: nop 
    a0 = s2;                                                    // 0x00631ea4: move $a0, $s2
    func_005c5b30();  // 5c5b30                                 // 0x00631ea8: jal 0x5c5b30
    *(uint8_t*)(s0) = 0;                                        // 0x00631eac: sb $zero, 0($s0)
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x00631eb0: sh $v0, 0xcb8($s2)
    func_005c5f40();  // 5c5f40                                 // 0x00631eb4: jal 0x5c5f40
    a0 = s2;                                                    // 0x00631eb8: move $a0, $s2
label_0x631ebc:
    v0 = s1;                                                    // 0x00631ebc: move $v0, $s1
label_0x631ec0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00631ec0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00631ec4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00631ec8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00631ecc: lq $s0, 0($sp)
    return;                                                     // 0x00631ed0: jr $ra
    sp = sp + 0x40;                                             // 0x00631ed4: addiu $sp, $sp, 0x40
}