void func_006e8cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e8cc0: addiu $sp, $sp, -0x40
    v0 = 0x1060;                                                // 0x006e8cc4: addiu $v0, $zero, 0x1060
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e8cc8: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e8ccc: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006e8cd0: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e8cd4: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e8cd8: sd $s0, 0($sp)
    v1 = *(int32_t*)((s1) + 0x3c);                              // 0x006e8cdc: lw $v1, 0x3c($s1)
    a0 = *(int32_t*)((s1) + 0x30);                              // 0x006e8ce0: lw $a0, 0x30($s1)
    if (a0 != v0) goto label_0x6e8d74;                          // 0x006e8ce4: bne $a0, $v0, 0x6e8d74
    s2 = *(int32_t*)((v1) + 4);                                 // 0x006e8ce8: lw $s2, 4($v1)
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x006e8cec: lw $a1, 0x40($s1)
    s0 = 1;                                                     // 0x006e8cf0: addiu $s0, $zero, 1
    a0 = s1;                                                    // 0x006e8cf4: move $a0, $s1
    a2 = s0 - a1;                                               // 0x006e8cf8: subu $a2, $s0, $a1
    func_006eef08();  // 6eef08                                 // 0x006e8cfc: jal 0x6eef08
    a1 = s2 + a1;                                               // 0x006e8d00: addu $a1, $s2, $a1
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x006e8d04: lw $v1, 0x40($s1)
    a2 = v0;                                                    // 0x006e8d08: move $a2, $v0
    s0 = s0 - v1;                                               // 0x006e8d0c: subu $s0, $s0, $v1
    s0 = (a2 < s0) ? 1 : 0;                                     // 0x006e8d10: slt $s0, $a2, $s0
    if (s0 != 0) goto label_0x6e8db0;                           // 0x006e8d14: bnez $s0, 0x6e8db0
    a0 = s1;                                                    // 0x006e8d18: move $a0, $s1
    v0 = 0x1061;                                                // 0x006e8d1c: addiu $v0, $zero, 0x1061
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e8d20: sw $zero, 0x40($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e8d24: sw $v0, 0x30($s1)
    v1 = 5;                                                     // 0x006e8d28: addiu $v1, $zero, 5
    v0 = *(uint8_t*)(s2);                                       // 0x006e8d2c: lbu $v0, 0($s2)
    if (v0 == v1) { v1 = *(int32_t*)((s1) + 0x50); goto label_0x6e8d7c; }  // 0x006e8d30: beql $v0, $v1, 0x6e8d7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8d34: lw $v1, 0x50($s1)
    if (v0 == 0) { a0 = 0x14; goto label_0x6e8d58; }            // 0x006e8d38: beqzl $v0, 0x6e8d58
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8d3c: addiu $a0, $zero, 0x14
    func_006efd58();  // 6efd58                                 // 0x006e8d40: jal 0x6efd58
    a1 = 0;                                                     // 0x006e8d44: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e8d48: addiu $a0, $zero, 0x14
    a1 = 0x6e;                                                  // 0x006e8d4c: addiu $a1, $zero, 0x6e
    goto label_0x6e8dec;                                        // 0x006e8d50: b 0x6e8dec
    a2 = 0xd4;                                                  // 0x006e8d54: addiu $a2, $zero, 0xd4
label_0x6e8d58:
    a1 = 0x6e;                                                  // 0x006e8d58: addiu $a1, $zero, 0x6e
    a2 = 0xc8;                                                  // 0x006e8d5c: addiu $a2, $zero, 0xc8
    a3 = 0;                                                     // 0x006e8d60: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e8d64: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e8d68: move $t0, $zero
    goto label_0x6e8e04;                                        // 0x006e8d6c: b 0x6e8e04
    v0 = -1;                                                    // 0x006e8d70: addiu $v0, $zero, -1
label_0x6e8d74:
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006e8d74: lw $v1, 0x50($s1)
    a0 = s1;                                                    // 0x006e8d78: move $a0, $s1
label_0x6e8d7c:
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x006e8d7c: lw $v0, 0x40($s1)
    a2 = *(int32_t*)((v1) + 0x6c);                              // 0x006e8d80: lw $a2, 0x6c($v1)
    a1 = s2 + v0;                                               // 0x006e8d84: addu $a1, $s2, $v0
    func_006eef08();  // 6eef08                                 // 0x006e8d88: jal 0x6eef08
    a2 = a2 - v0;                                               // 0x006e8d8c: subu $a2, $a2, $v0
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006e8d90: lw $a1, 0x50($s1)
    a2 = v0;                                                    // 0x006e8d94: move $a2, $v0
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x006e8d98: lw $v0, 0x40($s1)
    v1 = *(int32_t*)((a1) + 0x6c);                              // 0x006e8d9c: lw $v1, 0x6c($a1)
    v0 = v1 - v0;                                               // 0x006e8da0: subu $v0, $v1, $v0
    v0 = (a2 < v0) ? 1 : 0;                                     // 0x006e8da4: slt $v0, $a2, $v0
    if (v0 == 0) goto label_0x6e8dc0;                           // 0x006e8da8: beqz $v0, 0x6e8dc0
    a0 = s1;                                                    // 0x006e8dac: move $a0, $s1
label_0x6e8db0:
    func_006efbc8();  // 6efbc8                                 // 0x006e8db0: jal 0x6efbc8
    a1 = 0x6e;                                                  // 0x006e8db4: addiu $a1, $zero, 0x6e
    goto label_0x6e8e08;                                        // 0x006e8db8: b 0x6e8e08
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e8dbc: ld $ra, 0x30($sp)
label_0x6e8dc0:
    a0 = s2;                                                    // 0x006e8dc0: move $a0, $s2
    a1 = a1 + 0x70;                                             // 0x006e8dc4: addiu $a1, $a1, 0x70
    func_00107a20();  // 107a20                                 // 0x006e8dc8: jal 0x107a20
    a2 = v1;                                                    // 0x006e8dcc: move $a2, $v1
    if (v0 == 0) goto label_0x6e8e00;                           // 0x006e8dd0: beqz $v0, 0x6e8e00
    a0 = s1;                                                    // 0x006e8dd4: move $a0, $s1
    func_006efd58();  // 6efd58                                 // 0x006e8dd8: jal 0x6efd58
    a1 = 0;                                                     // 0x006e8ddc: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e8de0: addiu $a0, $zero, 0x14
    a1 = 0x6e;                                                  // 0x006e8de4: addiu $a1, $zero, 0x6e
    a2 = 0x88;                                                  // 0x006e8de8: addiu $a2, $zero, 0x88
label_0x6e8dec:
    a3 = 0;                                                     // 0x006e8dec: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e8df0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e8df4: move $t0, $zero
    goto label_0x6e8e04;                                        // 0x006e8df8: b 0x6e8e04
    v0 = -1;                                                    // 0x006e8dfc: addiu $v0, $zero, -1
label_0x6e8e00:
    v0 = 1;                                                     // 0x006e8e00: addiu $v0, $zero, 1
label_0x6e8e04:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e8e04: ld $ra, 0x30($sp)
label_0x6e8e08:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e8e08: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e8e0c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e8e10: ld $s0, 0($sp)
    return;                                                     // 0x006e8e14: jr $ra
    sp = sp + 0x40;                                             // 0x006e8e18: addiu $sp, $sp, 0x40
}