void func_006e9cd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e9cd8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e9cdc: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006e9ce0: sd $ra, 0x40($sp)
    s2 = a0;                                                    // 0x006e9ce4: move $s2, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e9ce8: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e9cec: sd $s0, 0x10($sp)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006e9cf0: lw $v0, 0x54($s2)
    v1 = *(int32_t*)((v0) + 0x184);                             // 0x006e9cf4: lw $v1, 0x184($v0)
    if (v1 != 0) goto label_0x6e9dcc;                           // 0x006e9cf8: bnez $v1, 0x6e9dcc
    v0 = 1;                                                     // 0x006e9cfc: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006e9d00: lw $v0, 0xb0($s2)
    a1 = sp;                                                    // 0x006e9d04: move $a1, $sp
    a2 = sp | 4;                                                // 0x006e9d08: ori $a2, $sp, 4
    func_006f58c8();  // 6f58c8                                 // 0x006e9d0c: jal 0x6f58c8
    a0 = *(int32_t*)((v0) + 0xac);                              // 0x006e9d10: lw $a0, 0xac($v0)
    if (v0 != 0) goto label_0x6e9d2c;                           // 0x006e9d14: bnez $v0, 0x6e9d2c
    v0 = *(int32_t*)(sp);                                       // 0x006e9d18: lw $v0, 0($sp)
    a0 = 0x14;                                                  // 0x006e9d1c: addiu $a0, $zero, 0x14
    a1 = 0x9e;                                                  // 0x006e9d20: addiu $a1, $zero, 0x9e
    goto label_0x6e9dbc;                                        // 0x006e9d24: b 0x6e9dbc
    a2 = 0x8a;                                                  // 0x006e9d28: addiu $a2, $zero, 0x8a
label_0x6e9d2c:
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006e9d2c: lw $v1, 0x54($s2)
    *(uint32_t*)((v1) + 0x18c) = v0;                            // 0x006e9d30: sw $v0, 0x18c($v1)
    a0 = *(int32_t*)((s2) + 0x54);                              // 0x006e9d34: lw $a0, 0x54($s2)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006e9d38: lw $v0, 4($sp)
    *(uint32_t*)((a0) + 0x190) = v0;                            // 0x006e9d3c: sw $v0, 0x190($a0)
    func_006d4518();  // 6d4518                                 // 0x006e9d40: jal 0x6d4518
    a0 = *(int32_t*)(sp);                                       // 0x006e9d44: lw $a0, 0($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006e9d48: lw $a0, 4($sp)
    func_006d44e8();  // 6d44e8                                 // 0x006e9d4c: jal 0x6d44e8
    s0 = v0;                                                    // 0x006e9d50: move $s0, $v0
    a0 = *(int32_t*)(sp);                                       // 0x006e9d54: lw $a0, 0($sp)
    func_006d4520();  // 6d4520                                 // 0x006e9d58: jal 0x6d4520
    s1 = v0;                                                    // 0x006e9d5c: move $s1, $v0
    s0 = s0 + s1;                                               // 0x006e9d60: addu $s0, $s0, $s1
    a0 = s2;                                                    // 0x006e9d64: move $a0, $s2
    s0 = s0 + v0;                                               // 0x006e9d68: addu $s0, $s0, $v0
    v0 = s0 << 1;                                               // 0x006e9d6c: sll $v0, $s0, 1
    func_006e9de8();  // 6e9de8                                 // 0x006e9d70: jal 0x6e9de8
    s0 = v0 + 1;                                                // 0x006e9d74: addiu $s0, $v0, 1
    func_006def58();  // 6def58                                 // 0x006e9d78: jal 0x6def58
    a0 = s0;                                                    // 0x006e9d7c: move $a0, $s0
    a3 = v0;                                                    // 0x006e9d80: move $a3, $v0
    if (a3 == 0) goto label_0x6e9db0;                           // 0x006e9d84: beqz $a3, 0x6e9db0
    a0 = s2;                                                    // 0x006e9d88: move $a0, $s2
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006e9d8c: lw $v1, 0x54($s2)
    a1 = a3;                                                    // 0x006e9d90: move $a1, $a3
    a2 = s0;                                                    // 0x006e9d94: move $a2, $s0
    *(uint32_t*)((v1) + 0x184) = s0;                            // 0x006e9d98: sw $s0, 0x184($v1)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006e9d9c: lw $v0, 0x54($s2)
    func_006e9710();  // 6e9710                                 // 0x006e9da0: jal 0x6e9710
    *(uint32_t*)((v0) + 0x188) = a3;                            // 0x006e9da4: sw $a3, 0x188($v0)
    goto label_0x6e9dcc;                                        // 0x006e9da8: b 0x6e9dcc
    v0 = 1;                                                     // 0x006e9dac: addiu $v0, $zero, 1
label_0x6e9db0:
    a0 = 0x14;                                                  // 0x006e9db0: addiu $a0, $zero, 0x14
    a1 = 0x9e;                                                  // 0x006e9db4: addiu $a1, $zero, 0x9e
    a2 = 0x21;                                                  // 0x006e9db8: addiu $a2, $zero, 0x21
label_0x6e9dbc:
    a3 = 0;                                                     // 0x006e9dbc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e9dc0: jal 0x6d3230
    t0 = 0;                                                     // 0x006e9dc4: move $t0, $zero
    v0 = 0;                                                     // 0x006e9dc8: move $v0, $zero
label_0x6e9dcc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e9dcc: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e9dd0: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e9dd4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e9dd8: ld $s0, 0x10($sp)
    return;                                                     // 0x006e9ddc: jr $ra
    sp = sp + 0x50;                                             // 0x006e9de0: addiu $sp, $sp, 0x50
}