void func_006d8c98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006d8c98: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006d8c9c: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006d8ca0: sd $s7, 0x80($sp)
    fp = 0;                                                     // 0x006d8ca4: move $fp, $zero
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d8ca8: sd $s3, 0x40($sp)
    s7 = 0;                                                     // 0x006d8cac: move $s7, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d8cb0: sd $s2, 0x30($sp)
    s3 = a0;                                                    // 0x006d8cb4: move $s3, $a0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006d8cb8: sd $ra, 0xa0($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006d8cbc: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006d8cc0: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d8cc4: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d8cc8: sd $s0, 0x10($sp)
    *(uint32_t*)(sp) = a1;                                      // 0x006d8ccc: sw $a1, 0($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d8cd0: sd $s1, 0x20($sp)
    s1 = *(int32_t*)((s3) + 0x28);                              // 0x006d8cd4: lw $s1, 0x28($s3)
    if (s1 != 0) goto label_0x6d8cf4;                           // 0x006d8cd8: bnez $s1, 0x6d8cf4
    s2 = 0;                                                     // 0x006d8cdc: move $s2, $zero
    a0 = 0x10;                                                  // 0x006d8ce0: addiu $a0, $zero, 0x10
    func_006def58();  // 6def58                                 // 0x006d8ce4: jal 0x6def58
    s1 = 4;                                                     // 0x006d8ce8: addiu $s1, $zero, 4
    goto label_0x6d8cfc;                                        // 0x006d8cec: b 0x6d8cfc
    s5 = v0;                                                    // 0x006d8cf0: move $s5, $v0
label_0x6d8cf4:
    s5 = *(int32_t*)((s3) + 0x40);                              // 0x006d8cf4: lw $s5, 0x40($s3)
    *(uint32_t*)((s3) + 0x40) = 0;                              // 0x006d8cf8: sw $zero, 0x40($s3)
label_0x6d8cfc:
    a0 = s5;                                                    // 0x006d8cfc: move $a0, $s5
    a1 = 0xff;                                                  // 0x006d8d00: addiu $a1, $zero, 0xff
    func_00107c70();  // 107c70                                 // 0x006d8d04: jal 0x107c70
    a2 = s1 << 2;                                               // 0x006d8d08: sll $a2, $s1, 2
    v1 = -1;                                                    // 0x006d8d0c: addiu $v1, $zero, -1
    v0 = s2 << 3;                                               // 0x006d8d10: sll $v0, $s2, 3
    *(uint32_t*)((s3) + 0xd0) = v1;                             // 0x006d8d14: sw $v1, 0xd0($s3)
    s2 = 1;                                                     // 0x006d8d18: addiu $s2, $zero, 1
    v1 = *(int32_t*)(sp);                                       // 0x006d8d1c: lw $v1, 0($sp)
    *(uint32_t*)((s3) + 0x18) = 0;                              // 0x006d8d20: sw $zero, 0x18($s3)
    *(uint32_t*)((s3) + 0x1c) = v1;                             // 0x006d8d24: sw $v1, 0x1c($s3)
    v0 = v0 + v1;                                               // 0x006d8d28: addu $v0, $v0, $v1
    a0 = *(int64_t*)(v0);                                       // 0x006d8d2c: ld $a0, 0($v0)
    if (a0 == 0) goto label_0x6d8e64;                           // 0x006d8d30: beqz $a0, 0x6d8e64
    *(uint32_t*)((s3) + 0x18) = s2;                             // 0x006d8d34: sw $s2, 0x18($s3)
label_0x6d8d38:
    s0 = -1;                                                    // 0x006d8d38: addiu $s0, $zero, -1
    v1 = a0 & 0xff;                                             // 0x006d8d3c: andi $v1, $a0, 0xff
    v0 = 0x20;                                                  // 0x006d8d40: addiu $v0, $zero, 0x20
    if (v1 == v0) goto label_0x6d8d8c;                          // 0x006d8d44: beq $v1, $v0, 0x6d8d8c
    s6 = -1;                                                    // 0x006d8d48: addiu $s6, $zero, -1
    v0 = ((unsigned)v1 < (unsigned)0x21) ? 1 : 0;               // 0x006d8d4c: sltiu $v0, $v1, 0x21
    if (v0 != 0) goto label_0x6d8d6c;                           // 0x006d8d50: bnez $v0, 0x6d8d6c
    v0 = ((unsigned)v1 < (unsigned)0x14) ? 1 : 0;               // 0x006d8d54: sltiu $v0, $v1, 0x14
    v0 = 0x92;                                                  // 0x006d8d58: addiu $v0, $zero, 0x92
    if (v1 == v0) { s2 = s2 + 1; goto label_0x6d8d9c; }         // 0x006d8d5c: beql $v1, $v0, 0x6d8d9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8d60: addiu $s2, $s2, 1
    goto label_0x6d8d9c;                                        // 0x006d8d64: b 0x6d8d9c
    /* nop */                                                   // 0x006d8d68: nop 
label_0x6d8d6c:
    if (v0 == 0) goto label_0x6d8d9c;                           // 0x006d8d6c: beqz $v0, 0x6d8d9c
    v0 = ((unsigned)v1 < (unsigned)0x10) ? 1 : 0;               // 0x006d8d70: sltiu $v0, $v1, 0x10
    if (v0 != 0) goto label_0x6d8d9c;                           // 0x006d8d74: bnez $v0, 0x6d8d9c
    v0 = (unsigned)a0 >> 0x10;  // 64-bit                       // 0x006d8d78: dsrl $v0, $a0, 0x10
    v0 = v0 & 0xffff;                                           // 0x006d8d7c: andi $v0, $v0, 0xffff
    s6 = (int64_t)v0 << 0x20;                                   // 0x006d8d80: dsll32 $s6, $v0, 0
    goto label_0x6d8d9c;                                        // 0x006d8d84: b 0x6d8d9c
    s6 = (int64_t)s6 >> 0x20;                                   // 0x006d8d88: dsra32 $s6, $s6, 0
label_0x6d8d8c:
    v0 = (unsigned)a0 >> 0x10;  // 64-bit                       // 0x006d8d8c: dsrl $v0, $a0, 0x10
    v0 = v0 & 0xffff;                                           // 0x006d8d90: andi $v0, $v0, 0xffff
    s0 = (int64_t)v0 << 0x20;                                   // 0x006d8d94: dsll32 $s0, $v0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006d8d98: dsra32 $s0, $s0, 0
label_0x6d8d9c:
    if (s0 < 0) goto label_0x6d8e34;                            // 0x006d8d9c: bltz $s0, 0x6d8e34
    s4 = s0 + 1;                                                // 0x006d8da0: addiu $s4, $s0, 1
    v0 = (s1 < s4) ? 1 : 0;                                     // 0x006d8da4: slt $v0, $s1, $s4
    if (v0 == 0) goto label_0x6d8e10;                           // 0x006d8da8: beqz $v0, 0x6d8e10
    a1 = s0 + 5;                                                // 0x006d8dac: addiu $a1, $s0, 5
    a0 = s5;                                                    // 0x006d8db0: move $a0, $s5
    a2 = s1 << 2;                                               // 0x006d8db4: sll $a2, $s1, 2
    func_006def80();  // 6def80                                 // 0x006d8db8: jal 0x6def80
    a1 = a1 << 2;                                               // 0x006d8dbc: sll $a1, $a1, 2
    s1 = s0 + 4;                                                // 0x006d8dc0: addiu $s1, $s0, 4
    s5 = v0;                                                    // 0x006d8dc4: move $s5, $v0
    *(uint32_t*)((s3) + 0x28) = s1;                             // 0x006d8dc8: sw $s1, 0x28($s3)
    v0 = (fp < s1) ? 1 : 0;                                     // 0x006d8dcc: slt $v0, $fp, $s1
    if (v0 == 0) goto label_0x6d8e10;                           // 0x006d8dd0: beqz $v0, 0x6d8e10
    a2 = fp;                                                    // 0x006d8dd4: move $a2, $fp
    a1 = s0 << 2;                                               // 0x006d8dd8: sll $a1, $s0, 2
    t0 = s2 << 3;                                               // 0x006d8ddc: sll $t0, $s2, 3
    t1 = s2 + 1;                                                // 0x006d8de0: addiu $t1, $s2, 1
    a3 = (s7 < s6) ? 1 : 0;                                     // 0x006d8de4: slt $a3, $s7, $s6
label_0x6d8de8:
    v0 = a2 << 2;                                               // 0x006d8de8: sll $v0, $a2, 2
    a0 = 0 | 0xffff;                                            // 0x006d8dec: ori $a0, $zero, 0xffff
    v0 = v0 + s5;                                               // 0x006d8df0: addu $v0, $v0, $s5
    a2 = a2 + 1;                                                // 0x006d8df4: addiu $a2, $a2, 1
    *(uint32_t*)(v0) = a0;                                      // 0x006d8df8: sw $a0, 0($v0)
    v1 = (a2 < s1) ? 1 : 0;                                     // 0x006d8dfc: slt $v1, $a2, $s1
    if (v1 != 0) goto label_0x6d8de8;                           // 0x006d8e00: bnez $v1, 0x6d8de8
    /* nop */                                                   // 0x006d8e04: nop 
    goto label_0x6d8e24;                                        // 0x006d8e08: b 0x6d8e24
    v0 = a1 + s5;                                               // 0x006d8e0c: addu $v0, $a1, $s5
label_0x6d8e10:
    a1 = s0 << 2;                                               // 0x006d8e10: sll $a1, $s0, 2
    t0 = s2 << 3;                                               // 0x006d8e14: sll $t0, $s2, 3
    t1 = s2 + 1;                                                // 0x006d8e18: addiu $t1, $s2, 1
    a3 = (s7 < s6) ? 1 : 0;                                     // 0x006d8e1c: slt $a3, $s7, $s6
    v0 = a1 + s5;                                               // 0x006d8e20: addu $v0, $a1, $s5
label_0x6d8e24:
    v1 = (fp < s4) ? 1 : 0;                                     // 0x006d8e24: slt $v1, $fp, $s4
    *(uint32_t*)(v0) = s2;                                      // 0x006d8e28: sw $s2, 0($v0)
    goto label_0x6d8e40;                                        // 0x006d8e2c: b 0x6d8e40
    if (v1 != 0) fp = s4;                                       // 0x006d8e30: movn $fp, $s4, $v1
label_0x6d8e34:
    t1 = s2 + 1;                                                // 0x006d8e34: addiu $t1, $s2, 1
    t0 = s2 << 3;                                               // 0x006d8e38: sll $t0, $s2, 3
    a3 = (s7 < s6) ? 1 : 0;                                     // 0x006d8e3c: slt $a3, $s7, $s6
label_0x6d8e40:
    a0 = *(int32_t*)(sp);                                       // 0x006d8e40: lw $a0, 0($sp)
    if (a3 != 0) s7 = s6;                                       // 0x006d8e44: movn $s7, $s6, $a3
    v1 = *(int32_t*)((s3) + 0x18);                              // 0x006d8e48: lw $v1, 0x18($s3)
    s2 = t1;                                                    // 0x006d8e4c: move $s2, $t1
    v0 = t0 + a0;                                               // 0x006d8e50: addu $v0, $t0, $a0
    a0 = *(int64_t*)(v0);                                       // 0x006d8e54: ld $a0, 0($v0)
    v1 = v1 + 1;                                                // 0x006d8e58: addiu $v1, $v1, 1
    if (a0 != 0) goto label_0x6d8d38;                           // 0x006d8e5c: bnez $a0, 0x6d8d38
    *(uint32_t*)((s3) + 0x18) = v1;                             // 0x006d8e60: sw $v1, 0x18($s3)
label_0x6d8e64:
    a0 = *(int32_t*)((s3) + 0x40);                              // 0x006d8e64: lw $a0, 0x40($s3)
    if (a0 == 0) goto label_0x6d8e78;                           // 0x006d8e68: beqz $a0, 0x6d8e78
    *(uint32_t*)((s3) + 0x28) = fp;                             // 0x006d8e6c: sw $fp, 0x28($s3)
    func_006defa8();  // 6defa8                                 // 0x006d8e70: jal 0x6defa8
    /* nop */                                                   // 0x006d8e74: nop 
label_0x6d8e78:
    s7 = s7 + 1;                                                // 0x006d8e78: addiu $s7, $s7, 1
    *(uint32_t*)((s3) + 0x40) = s5;                             // 0x006d8e7c: sw $s5, 0x40($s3)
    if (s7 <= 0) goto label_0x6d8ec0;                           // 0x006d8e80: blez $s7, 0x6d8ec0
    *(uint32_t*)((s3) + 0x24) = s7;                             // 0x006d8e84: sw $s7, 0x24($s3)
    a0 = *(int32_t*)((s3) + 0x3c);                              // 0x006d8e88: lw $a0, 0x3c($s3)
    if (a0 == 0) goto label_0x6d8e9c;                           // 0x006d8e8c: beqz $a0, 0x6d8e9c
    s0 = s7 << 2;                                               // 0x006d8e90: sll $s0, $s7, 2
    func_006defa8();  // 6defa8                                 // 0x006d8e94: jal 0x6defa8
    /* nop */                                                   // 0x006d8e98: nop 
label_0x6d8e9c:
    func_006def58();  // 6def58                                 // 0x006d8e9c: jal 0x6def58
    a0 = s0;                                                    // 0x006d8ea0: move $a0, $s0
    a2 = s0;                                                    // 0x006d8ea4: move $a2, $s0
    *(uint32_t*)((s3) + 0x3c) = v0;                             // 0x006d8ea8: sw $v0, 0x3c($s3)
    a0 = v0;                                                    // 0x006d8eac: move $a0, $v0
    func_00107c70();  // 107c70                                 // 0x006d8eb0: jal 0x107c70
    a1 = 0;                                                     // 0x006d8eb4: move $a1, $zero
    goto label_0x6d8ec8;                                        // 0x006d8eb8: b 0x6d8ec8
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006d8ebc: ld $ra, 0xa0($sp)
label_0x6d8ec0:
    *(uint32_t*)((s3) + 0x3c) = 0;                              // 0x006d8ec0: sw $zero, 0x3c($s3)
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006d8ec4: ld $ra, 0xa0($sp)
label_0x6d8ec8:
    v0 = 0;                                                     // 0x006d8ec8: move $v0, $zero
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006d8ecc: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006d8ed0: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006d8ed4: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006d8ed8: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d8edc: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d8ee0: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d8ee4: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d8ee8: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d8eec: ld $s0, 0x10($sp)
    return;                                                     // 0x006d8ef0: jr $ra
    sp = sp + 0xb0;                                             // 0x006d8ef4: addiu $sp, $sp, 0xb0
}