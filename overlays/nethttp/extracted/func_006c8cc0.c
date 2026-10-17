void func_006c8cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = a2 + -1;                                               // 0x006c8cc0: addiu $t2, $a2, -1
    v1 = -1;                                                    // 0x006c8cc4: addiu $v1, $zero, -1
    sp = sp + -0xb0;                                            // 0x006c8cc8: addiu $sp, $sp, -0xb0
    v0 = a2 + 6;                                                // 0x006c8ccc: addiu $v0, $a2, 6
    t1 = (v1 < t2) ? 1 : 0;                                     // 0x006c8cd0: slt $t1, $v1, $t2
    t3 = a2 + 7;                                                // 0x006c8cd4: addiu $t3, $a2, 7
    if (t1 != 0) v0 = t2;                                       // 0x006c8cd8: movn $v0, $t2, $t1
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c8cdc: sd $s1, 0x20($sp)
    s1 = v0 >> 3;                                               // 0x006c8ce0: sra $s1, $v0, 3
    a2 = a2 + 0xe;                                              // 0x006c8ce4: addiu $a2, $a2, 0xe
    v1 = (v1 < t3) ? 1 : 0;                                     // 0x006c8ce8: slt $v1, $v1, $t3
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c8cec: sd $s3, 0x40($sp)
    if (v1 != 0) a2 = t3;                                       // 0x006c8cf0: movn $a2, $t3, $v1
    v0 = s1 << 3;                                               // 0x006c8cf4: sll $v0, $s1, 3
    s1 = t2 - v0;                                               // 0x006c8cf8: subu $s1, $t2, $v0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c8cfc: sd $s2, 0x30($sp)
    s3 = a2 >> 3;                                               // 0x006c8d00: sra $s3, $a2, 3
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006c8d04: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c8d08: sd $s6, 0x70($sp)
    v0 = 0xff;                                                  // 0x006c8d0c: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c8d10: sd $s5, 0x60($sp)
    s2 = s3 + 1;                                                // 0x006c8d14: addiu $s2, $s3, 1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c8d18: sd $s4, 0x50($sp)
    s6 = v0 << s1;                                              // 0x006c8d1c: sllv $s6, $v0, $s1
    *(uint32_t*)(sp) = a0;                                      // 0x006c8d20: sw $a0, 0($sp)
    s4 = a1;                                                    // 0x006c8d24: move $s4, $a1
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c8d28: sd $s7, 0x80($sp)
    s5 = a3;                                                    // 0x006c8d2c: move $s5, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c8d30: sd $s0, 0x10($sp)
    fp = t0;                                                    // 0x006c8d34: move $fp, $t0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c8d38: sd $ra, 0xa0($sp)
    func_006def58();  // 6def58                                 // 0x006c8d3c: jal 0x6def58
    a0 = s2;                                                    // 0x006c8d40: move $a0, $s2
    s0 = v0;                                                    // 0x006c8d44: move $s0, $v0
    if (s0 == 0) goto label_0x6c8e10;                           // 0x006c8d48: beqz $s0, 0x6c8e10
    s7 = 0;                                                     // 0x006c8d4c: move $s7, $zero
    a0 = s4;                                                    // 0x006c8d50: move $a0, $s4
    a2 = s2;                                                    // 0x006c8d54: move $a2, $s2
    func_006df388();  // 6df388                                 // 0x006c8d58: jal 0x6df388
    a1 = s0;                                                    // 0x006c8d5c: move $a1, $s0
    if (s5 == 0) { v0 = *(uint8_t*)(s0); goto label_0x6c8db4; } // 0x006c8d60: beqzl $s5, 0x6c8db4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c8d64: lbu $v0, 0($s0)
    if (s1 != 0) { a0 = *(uint8_t*)(s0); goto label_0x6c8d90; } // 0x006c8d68: bnezl $s1, 0x6c8d90
    /* (delay slot executed only when the branch above is taken) */  // 0x006c8d6c: lbu $a0, 0($s0)
    v0 = 1;                                                     // 0x006c8d70: addiu $v0, $zero, 1
    v1 = (s3 < 2) ? 1 : 0;                                      // 0x006c8d74: slti $v1, $s3, 2
    if (v1 != 0) goto label_0x6c8dd0;                           // 0x006c8d78: bnez $v1, 0x6c8dd0
    *(uint8_t*)(s0) = v0;                                       // 0x006c8d7c: sb $v0, 0($s0)
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x006c8d80: lbu $v0, 1($s0)
    v0 = v0 | 0x80;                                             // 0x006c8d84: ori $v0, $v0, 0x80
    goto label_0x6c8dd0;                                        // 0x006c8d88: b 0x6c8dd0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006c8d8c: sb $v0, 1($s0)
label_0x6c8d90:
    a1 = s1 + -1;                                               // 0x006c8d90: addiu $a1, $s1, -1
    v0 = 3;                                                     // 0x006c8d94: addiu $v0, $zero, 3
    v1 = s6 << 1;                                               // 0x006c8d98: sll $v1, $s6, 1
    v0 = v0 << a1;                                              // 0x006c8d9c: sllv $v0, $v0, $a1
    v1 = ~v1;                                                   // 0x006c8da0: not $v1, $v1
    a0 = a0 | v0;                                               // 0x006c8da4: or $a0, $a0, $v0
    a0 = a0 & v1;                                               // 0x006c8da8: and $a0, $a0, $v1
    goto label_0x6c8dd0;                                        // 0x006c8dac: b 0x6c8dd0
    *(uint8_t*)(s0) = a0;                                       // 0x006c8db0: sb $a0, 0($s0)
label_0x6c8db4:
    v1 = 1;                                                     // 0x006c8db4: addiu $v1, $zero, 1
    v1 = v1 << s1;                                              // 0x006c8db8: sllv $v1, $v1, $s1
    a0 = s6 << 1;                                               // 0x006c8dbc: sll $a0, $s6, 1
    v0 = v0 | v1;                                               // 0x006c8dc0: or $v0, $v0, $v1
    a0 = ~a0;                                                   // 0x006c8dc4: not $a0, $a0
    v0 = v0 & a0;                                               // 0x006c8dc8: and $v0, $v0, $a0
    *(uint8_t*)(s0) = v0;                                       // 0x006c8dcc: sb $v0, 0($s0)
label_0x6c8dd0:
    if (fp == 0) goto label_0x6c8de4;                           // 0x006c8dd0: beqz $fp, 0x6c8de4
    v1 = s3 + s0;                                               // 0x006c8dd4: addu $v1, $s3, $s0
    v0 = *(uint8_t*)((v1) + -1);                                // 0x006c8dd8: lbu $v0, -1($v1)
    v0 = v0 | 1;                                                // 0x006c8ddc: ori $v0, $v0, 1
    *(uint8_t*)((v1) + -1) = v0;                                // 0x006c8de0: sb $v0, -1($v1)
label_0x6c8de4:
    a2 = *(int32_t*)(sp);                                       // 0x006c8de4: lw $a2, 0($sp)
    a0 = s0;                                                    // 0x006c8de8: move $a0, $s0
    func_006c4740();  // 6c4740                                 // 0x006c8dec: jal 0x6c4740
    a1 = s3;                                                    // 0x006c8df0: move $a1, $s3
    s7 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006c8df4: sltu $s7, $zero, $v0
    a2 = s3;                                                    // 0x006c8df8: move $a2, $s3
    a0 = s0;                                                    // 0x006c8dfc: move $a0, $s0
    func_00107c70();  // 107c70                                 // 0x006c8e00: jal 0x107c70
    a1 = 0;                                                     // 0x006c8e04: move $a1, $zero
    func_006defa8();  // 6defa8                                 // 0x006c8e08: jal 0x6defa8
    a0 = s0;                                                    // 0x006c8e0c: move $a0, $s0
label_0x6c8e10:
    v0 = s7;                                                    // 0x006c8e10: move $v0, $s7
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c8e14: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006c8e18: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c8e1c: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c8e20: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c8e24: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c8e28: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c8e2c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c8e30: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c8e34: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c8e38: ld $s0, 0x10($sp)
    return;                                                     // 0x006c8e3c: jr $ra
    sp = sp + 0xb0;                                             // 0x006c8e40: addiu $sp, $sp, 0xb0
}