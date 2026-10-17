void func_006e9d48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e9d48: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e9d4c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e9d50: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e9d54: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006e9d58: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006e9d5c: sd $s0, 0($sp)
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x006e9d60: lw $v0, 0x30($s1)
    if (v0 != a1) goto label_0x6e9df4;                          // 0x006e9d64: bne $v0, $a1, 0x6e9df4
    s2 = a2;                                                    // 0x006e9d68: move $s2, $a2
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006e9d6c: lw $v0, 8($s1)
    a2 = *(int32_t*)((s1) + 0x3c);                              // 0x006e9d70: lw $a2, 0x3c($s1)
    a1 = *(int32_t*)((v0) + 0x54);                              // 0x006e9d74: lw $a1, 0x54($v0)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006e9d78: lw $v1, 0x54($s1)
    s0 = *(int32_t*)((a2) + 4);                                 // 0x006e9d7c: lw $s0, 4($a2)
    v0 = *(int32_t*)((a1) + 0x14);                              // 0x006e9d80: lw $v0, 0x14($a1)
    a2 = *(int32_t*)((v1) + 0xfc);                              // 0x006e9d84: lw $a2, 0xfc($v1)
    t1 = s0 + 4;                                                // 0x006e9d88: addiu $t1, $s0, 4
    /* call function at address in v0 */                        // 0x006e9d8c: jalr $v0
    a1 = *(int32_t*)((v1) + 0xf8);                              // 0x006e9d90: lw $a1, 0xf8($v1)
    if (v0 != 0) goto label_0x6e9da4;                           // 0x006e9d94: bnez $v0, 0x6e9da4
    v0 = v0;                                                    // 0x006e9d98: move $v0, $v0
    goto label_0x6e9e00;                                        // 0x006e9d9c: b 0x6e9e00
    v0 = -1;                                                    // 0x006e9da0: addiu $v0, $zero, -1
label_0x6e9da4:
    v1 = 0x14;                                                  // 0x006e9da4: addiu $v1, $zero, 0x14
    *(uint8_t*)(s0) = v1;                                       // 0x006e9da8: sb $v1, 0($s0)
    a0 = (unsigned)v0 >> 0x10;  // 64-bit                       // 0x006e9dac: dsrl $a0, $v0, 0x10
    a1 = (unsigned)v0 >> 8;  // 64-bit                          // 0x006e9db0: dsrl $a1, $v0, 8
    v1 = v0 & 0xff;                                             // 0x006e9db4: andi $v1, $v0, 0xff
    a0 = a0 & 0xff;                                             // 0x006e9db8: andi $a0, $a0, 0xff
    a1 = a1 & 0xff;                                             // 0x006e9dbc: andi $a1, $a1, 0xff
    s0 = s0 + 1;                                                // 0x006e9dc0: addiu $s0, $s0, 1
    a0 = a0 & 0xff;                                             // 0x006e9dc4: andi $a0, $a0, 0xff
    a1 = a1 & 0xff;                                             // 0x006e9dc8: andi $a1, $a1, 0xff
    v1 = v1 & 0xff;                                             // 0x006e9dcc: andi $v1, $v1, 0xff
    v0 = (int64_t)v0 << 0x20;                                   // 0x006e9dd0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006e9dd4: dsra32 $v0, $v0, 0
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x006e9dd8: sb $v1, 2($s0)
    *(uint8_t*)(s0) = a0;                                       // 0x006e9ddc: sb $a0, 0($s0)
    v0 = v0 + 4;                                                // 0x006e9de0: addiu $v0, $v0, 4
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x006e9de4: sb $a1, 1($s0)
    *(uint32_t*)((s1) + 0x40) = v0;                             // 0x006e9de8: sw $v0, 0x40($s1)
    *(uint32_t*)((s1) + 0x30) = s2;                             // 0x006e9dec: sw $s2, 0x30($s1)
    *(uint32_t*)((s1) + 0x44) = 0;                              // 0x006e9df0: sw $zero, 0x44($s1)
label_0x6e9df4:
    a0 = s1;                                                    // 0x006e9df4: move $a0, $s1
    func_006f3dd8();  // 6f3dd8                                 // 0x006e9df8: jal 0x6f3dd8
    a1 = 0x16;                                                  // 0x006e9dfc: addiu $a1, $zero, 0x16
label_0x6e9e00:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e9e00: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e9e04: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e9e08: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e9e0c: ld $s0, 0($sp)
    return;                                                     // 0x006e9e10: jr $ra
    sp = sp + 0x40;                                             // 0x006e9e14: addiu $sp, $sp, 0x40
}