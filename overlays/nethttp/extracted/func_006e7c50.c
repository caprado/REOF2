void func_006e7c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e7c50: addiu $sp, $sp, -0x40
    v0 = 0x1070;                                                // 0x006e7c54: addiu $v0, $zero, 0x1070
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e7c58: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e7c5c: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006e7c60: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e7c64: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e7c68: sd $s0, 0($sp)
    v1 = *(int32_t*)((s1) + 0x3c);                              // 0x006e7c6c: lw $v1, 0x3c($s1)
    a0 = *(int32_t*)((s1) + 0x30);                              // 0x006e7c70: lw $a0, 0x30($s1)
    if (a0 != v0) goto label_0x6e7d50;                          // 0x006e7c74: bne $a0, $v0, 0x6e7d50
    s2 = *(int32_t*)((v1) + 4);                                 // 0x006e7c78: lw $s2, 4($v1)
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x006e7c7c: lw $a1, 0x40($s1)
    s0 = 1;                                                     // 0x006e7c80: addiu $s0, $zero, 1
    a0 = s1;                                                    // 0x006e7c84: move $a0, $s1
    a2 = s0 - a1;                                               // 0x006e7c88: subu $a2, $s0, $a1
    func_006ee0d8();  // 6ee0d8                                 // 0x006e7c8c: jal 0x6ee0d8
    a1 = s2 + a1;                                               // 0x006e7c90: addu $a1, $s2, $a1
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x006e7c94: lw $v1, 0x40($s1)
    s0 = s0 - v1;                                               // 0x006e7c98: subu $s0, $s0, $v1
    s0 = (v0 < s0) ? 1 : 0;                                     // 0x006e7c9c: slt $s0, $v0, $s0
    if (s0 != 0) goto label_0x6e7d7c;                           // 0x006e7ca0: bnez $s0, 0x6e7d7c
    a0 = s1;                                                    // 0x006e7ca4: move $a0, $s1
    *(uint32_t*)((s1) + 0x40) = v0;                             // 0x006e7ca8: sw $v0, 0x40($s1)
    v0 = 7;                                                     // 0x006e7cac: addiu $v0, $zero, 7
    v1 = *(uint8_t*)(s2);                                       // 0x006e7cb0: lbu $v1, 0($s2)
    if (v1 != v0) goto label_0x6e7d00;                          // 0x006e7cb4: bne $v1, $v0, 0x6e7d00
    v0 = 6;                                                     // 0x006e7cb8: addiu $v0, $zero, 6
    v0 = 0x1091;                                                // 0x006e7cbc: addiu $v0, $zero, 0x1091
    v1 = *(int32_t*)((s1) + 0xc0);                              // 0x006e7cc0: lw $v1, 0xc0($s1)
    if (v1 == 0) goto label_0x6e7cd4;                           // 0x006e7cc4: beqz $v1, 0x6e7cd4
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e7cc8: sw $v0, 0x30($s1)
    goto label_0x6e7cdc;                                        // 0x006e7ccc: b 0x6e7cdc
    v0 = v1;                                                    // 0x006e7cd0: move $v0, $v1
label_0x6e7cd4:
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006e7cd4: lw $v0, 0xdc($s1)
    v0 = *(int32_t*)((v0) + 0x7c);                              // 0x006e7cd8: lw $v0, 0x7c($v0)
label_0x6e7cdc:
    if (v0 == 0) goto label_0x6e7cf0;                           // 0x006e7cdc: beqz $v0, 0x6e7cf0
    a0 = s1;                                                    // 0x006e7ce0: move $a0, $s1
    a1 = 0x1001;                                                // 0x006e7ce4: addiu $a1, $zero, 0x1001
    /* call function at address in v0 */                        // 0x006e7ce8: jalr $v0
    a2 = 1;                                                     // 0x006e7cec: addiu $a2, $zero, 1
label_0x6e7cf0:
    v1 = 0x1050;                                                // 0x006e7cf0: addiu $v1, $zero, 0x1050
    v0 = 1;                                                     // 0x006e7cf4: addiu $v0, $zero, 1
    goto label_0x6e7e1c;                                        // 0x006e7cf8: b 0x6e7e1c
    *(uint32_t*)((s1) + 0x30) = v1;                             // 0x006e7cfc: sw $v1, 0x30($s1)
label_0x6e7d00:
    if (v1 == v0) goto label_0x6e7d48;                          // 0x006e7d00: beq $v1, $v0, 0x6e7d48
    v0 = 3;                                                     // 0x006e7d04: addiu $v0, $zero, 3
    if (v1 == 0) goto label_0x6e7d28;                           // 0x006e7d08: beqz $v1, 0x6e7d28
    a0 = s1;                                                    // 0x006e7d0c: move $a0, $s1
    func_006eef28();  // 6eef28                                 // 0x006e7d10: jal 0x6eef28
    a1 = 0;                                                     // 0x006e7d14: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e7d18: addiu $a0, $zero, 0x14
    a1 = 0x6c;                                                  // 0x006e7d1c: addiu $a1, $zero, 0x6c
    goto label_0x6e7ddc;                                        // 0x006e7d20: b 0x6e7ddc
    a2 = 0xd4;                                                  // 0x006e7d24: addiu $a2, $zero, 0xd4
label_0x6e7d28:
    a0 = 0x14;                                                  // 0x006e7d28: addiu $a0, $zero, 0x14
    a1 = 0x6c;                                                  // 0x006e7d2c: addiu $a1, $zero, 0x6c
    a2 = 0xc8;                                                  // 0x006e7d30: addiu $a2, $zero, 0xc8
    a3 = 0;                                                     // 0x006e7d34: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e7d38: jal 0x6d3230
    t0 = 0;                                                     // 0x006e7d3c: move $t0, $zero
    goto label_0x6e7e1c;                                        // 0x006e7d40: b 0x6e7e1c
    v0 = -1;                                                    // 0x006e7d44: addiu $v0, $zero, -1
label_0x6e7d48:
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e7d48: sw $zero, 0x40($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e7d4c: sw $v0, 0x30($s1)
label_0x6e7d50:
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x006e7d50: lw $a1, 0x40($s1)
    s0 = 0x10;                                                  // 0x006e7d54: addiu $s0, $zero, 0x10
    a0 = s1;                                                    // 0x006e7d58: move $a0, $s1
    a2 = s0 - a1;                                               // 0x006e7d5c: subu $a2, $s0, $a1
    func_006ee0d8();  // 6ee0d8                                 // 0x006e7d60: jal 0x6ee0d8
    a1 = s2 + a1;                                               // 0x006e7d64: addu $a1, $s2, $a1
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x006e7d68: lw $v1, 0x40($s1)
    v1 = s0 - v1;                                               // 0x006e7d6c: subu $v1, $s0, $v1
    v1 = (v0 < v1) ? 1 : 0;                                     // 0x006e7d70: slt $v1, $v0, $v1
    if (v1 == 0) goto label_0x6e7d90;                           // 0x006e7d74: beqz $v1, 0x6e7d90
    a0 = s1;                                                    // 0x006e7d78: move $a0, $s1
label_0x6e7d7c:
    a2 = v0;                                                    // 0x006e7d7c: move $a2, $v0
    func_006eed98();  // 6eed98                                 // 0x006e7d80: jal 0x6eed98
    a1 = 0x6c;                                                  // 0x006e7d84: addiu $a1, $zero, 0x6c
    goto label_0x6e7e20;                                        // 0x006e7d88: b 0x6e7e20
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e7d8c: ld $ra, 0x30($sp)
label_0x6e7d90:
    v0 = *(int32_t*)((s1) + 0x5c);                              // 0x006e7d90: lw $v0, 0x5c($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xb0); goto label_0x6e7df0; }  // 0x006e7d94: beqzl $v0, 0x6e7df0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7d98: lw $v0, 0xb0($s1)
    v0 = *(int64_t*)((s1) + 0x100);                             // 0x006e7d9c: ld $v0, 0x100($s1)
    v0 = v0 & 1;                                                // 0x006e7da0: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6e7e1c;                           // 0x006e7da4: bnez $v0, 0x6e7e1c
    v0 = 1;                                                     // 0x006e7da8: addiu $v0, $zero, 1
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006e7dac: lw $a1, 0xb0($s1)
    a0 = s2;                                                    // 0x006e7db0: move $a0, $s2
    a2 = *(int32_t*)((a1) + 0x44);                              // 0x006e7db4: lw $a2, 0x44($a1)
    func_00107a20();  // 107a20                                 // 0x006e7db8: jal 0x107a20
    a1 = a1 + 0x48;                                             // 0x006e7dbc: addiu $a1, $a1, 0x48
    if (v0 == 0) goto label_0x6e7e18;                           // 0x006e7dc0: beqz $v0, 0x6e7e18
    a0 = s1;                                                    // 0x006e7dc4: move $a0, $s1
    func_006eef28();  // 6eef28                                 // 0x006e7dc8: jal 0x6eef28
    a1 = 0;                                                     // 0x006e7dcc: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e7dd0: addiu $a0, $zero, 0x14
    a1 = 0x6c;                                                  // 0x006e7dd4: addiu $a1, $zero, 0x6c
    a2 = 0xe7;                                                  // 0x006e7dd8: addiu $a2, $zero, 0xe7
label_0x6e7ddc:
    a3 = 0;                                                     // 0x006e7ddc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e7de0: jal 0x6d3230
    t0 = 0;                                                     // 0x006e7de4: move $t0, $zero
    goto label_0x6e7e1c;                                        // 0x006e7de8: b 0x6e7e1c
    v0 = -1;                                                    // 0x006e7dec: addiu $v0, $zero, -1
label_0x6e7df0:
    *(uint32_t*)((v0) + 0x44) = s0;                             // 0x006e7df0: sw $s0, 0x44($v0)
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006e7df4: lw $v1, 0xb0($s1)
    /* ldl $v0, 7($s2) */                                       // 0x006e7df8: ldl $v0, 7($s2)
    /* ldr $v0, 0($s2) */                                       // 0x006e7dfc: ldr $v0, 0($s2)
    /* ldl $a0, 0xf($s2) */                                     // 0x006e7e00: ldl $a0, 0xf($s2)
    /* ldr $a0, 8($s2) */                                       // 0x006e7e04: ldr $a0, 8($s2)
    /* sdl $v0, 0x4f($v1) */                                    // 0x006e7e08: sdl $v0, 0x4f($v1)
    /* sdr $v0, 0x48($v1) */                                    // 0x006e7e0c: sdr $v0, 0x48($v1)
    /* sdl $a0, 0x57($v1) */                                    // 0x006e7e10: sdl $a0, 0x57($v1)
    /* sdr $a0, 0x50($v1) */                                    // 0x006e7e14: sdr $a0, 0x50($v1)
label_0x6e7e18:
    v0 = 1;                                                     // 0x006e7e18: addiu $v0, $zero, 1
label_0x6e7e1c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e7e1c: ld $ra, 0x30($sp)
label_0x6e7e20:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e7e20: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e7e24: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e7e28: ld $s0, 0($sp)
    return;                                                     // 0x006e7e2c: jr $ra
    sp = sp + 0x40;                                             // 0x006e7e30: addiu $sp, $sp, 0x40
}