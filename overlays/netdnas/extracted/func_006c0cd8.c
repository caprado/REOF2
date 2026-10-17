void func_006c0cd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c0cd8: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006c0cdc: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c0ce0: sd $s7, 0x80($sp)
    fp = t0;                                                    // 0x006c0ce4: move $fp, $t0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c0ce8: sd $s6, 0x70($sp)
    s7 = a2;                                                    // 0x006c0cec: move $s7, $a2
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c0cf0: sd $s5, 0x60($sp)
    s6 = -1;                                                    // 0x006c0cf4: addiu $s6, $zero, -1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c0cf8: sd $s4, 0x50($sp)
    s5 = a0;                                                    // 0x006c0cfc: move $s5, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c0d00: sd $s3, 0x40($sp)
    s4 = a3;                                                    // 0x006c0d04: move $s4, $a3
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c0d08: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c0d0c: sd $s1, 0x20($sp)
    s2 = 0;                                                     // 0x006c0d10: move $s2, $zero
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c0d14: sd $ra, 0xa0($sp)
    s1 = 0;                                                     // 0x006c0d18: move $s1, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c0d1c: sd $s0, 0x10($sp)
    func_006d4810();  // 6d4810                                 // 0x006c0d20: jal 0x6d4810
    a0 = *(int32_t*)(a1);                                       // 0x006c0d24: lw $a0, 0($a1)
    s3 = v0;                                                    // 0x006c0d28: move $s3, $v0
    if (s3 != 0) goto label_0x6c0d40;                           // 0x006c0d2c: bnez $s3, 0x6c0d40
    a0 = 0xd;                                                   // 0x006c0d30: addiu $a0, $zero, 0xd
    a1 = 0x79;                                                  // 0x006c0d34: addiu $a1, $zero, 0x79
    goto label_0x6c0d80;                                        // 0x006c0d38: b 0x6c0d80
    a2 = 0x8d;                                                  // 0x006c0d3c: addiu $a2, $zero, 0x8d
label_0x6c0d40:
    func_006d4458();  // 6d4458                                 // 0x006c0d40: jal 0x6d4458
    /* nop */                                                   // 0x006c0d44: nop 
    s2 = v0;                                                    // 0x006c0d48: move $s2, $v0
    if (s2 == 0) goto label_0x6c0e08;                           // 0x006c0d4c: beqz $s2, 0x6c0e08
    a0 = s4;                                                    // 0x006c0d50: move $a0, $s4
    /* call function at address in s5 */                        // 0x006c0d54: jalr $s5
    a1 = 0;                                                     // 0x006c0d58: move $a1, $zero
    s0 = v0;                                                    // 0x006c0d5c: move $s0, $v0
    func_006e0128();  // 6e0128                                 // 0x006c0d60: jal 0x6e0128
    a0 = s0;                                                    // 0x006c0d64: move $a0, $s0
    s1 = v0;                                                    // 0x006c0d68: move $s1, $v0
    if (s1 != 0) goto label_0x6c0d94;                           // 0x006c0d6c: bnez $s1, 0x6c0d94
    a0 = s4;                                                    // 0x006c0d70: move $a0, $s4
    a0 = 0xd;                                                   // 0x006c0d74: addiu $a0, $zero, 0xd
    a1 = 0x79;                                                  // 0x006c0d78: addiu $a1, $zero, 0x79
    a2 = 0x21;                                                  // 0x006c0d7c: addiu $a2, $zero, 0x21
label_0x6c0d80:
    a3 = 0;                                                     // 0x006c0d80: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c0d84: jal 0x6d2f80
    t0 = 0;                                                     // 0x006c0d88: move $t0, $zero
    goto label_0x6c0e08;                                        // 0x006c0d8c: b 0x6c0e08
    /* nop */                                                   // 0x006c0d90: nop 
label_0x6c0d94:
    *(uint32_t*)(sp) = s1;                                      // 0x006c0d94: sw $s1, 0($sp)
    /* call function at address in s5 */                        // 0x006c0d98: jalr $s5
    a1 = sp;                                                    // 0x006c0d9c: move $a1, $sp
    a1 = s3;                                                    // 0x006c0da0: move $a1, $s3
    func_006d1a68();  // 6d1a68                                 // 0x006c0da4: jal 0x6d1a68
    a0 = s2;                                                    // 0x006c0da8: move $a0, $s2
    if (v0 == 0) goto label_0x6c0e08;                           // 0x006c0dac: beqz $v0, 0x6c0e08
    a0 = s2;                                                    // 0x006c0db0: move $a0, $s2
    a1 = s1;                                                    // 0x006c0db4: move $a1, $s1
    func_006d1b50();  // 6d1b50                                 // 0x006c0db8: jal 0x6d1b50
    a2 = s0;                                                    // 0x006c0dbc: move $a2, $s0
    a2 = s0;                                                    // 0x006c0dc0: move $a2, $s0
    a0 = s1;                                                    // 0x006c0dc4: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006c0dc8: jal 0x107c70
    a1 = 0;                                                     // 0x006c0dcc: move $a1, $zero
    a2 = *(int32_t*)(s7);                                       // 0x006c0dd0: lw $a2, 0($s7)
    a3 = fp;                                                    // 0x006c0dd4: move $a3, $fp
    a1 = *(int32_t*)((s7) + 8);                                 // 0x006c0dd8: lw $a1, 8($s7)
    func_006da158();  // 6da158                                 // 0x006c0ddc: jal 0x6da158
    a0 = s2;                                                    // 0x006c0de0: move $a0, $s2
    if (v0 > 0) goto label_0x6c0e08;                            // 0x006c0de4: bgtz $v0, 0x6c0e08
    s6 = 1;                                                     // 0x006c0de8: addiu $s6, $zero, 1
    a0 = 0xd;                                                   // 0x006c0dec: addiu $a0, $zero, 0xd
    a1 = 0x79;                                                  // 0x006c0df0: addiu $a1, $zero, 0x79
    a2 = 0x806;                                                 // 0x006c0df4: addiu $a2, $zero, 0x806
    a3 = 0;                                                     // 0x006c0df8: move $a3, $zero
    t0 = 0;                                                     // 0x006c0dfc: move $t0, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c0e00: jal 0x6d2f80
    s6 = 0;                                                     // 0x006c0e04: move $s6, $zero
label_0x6c0e08:
    if (s1 == 0) goto label_0x6c0e18;                           // 0x006c0e08: beqz $s1, 0x6c0e18
    /* nop */                                                   // 0x006c0e0c: nop 
    func_006e0178();  // 6e0178                                 // 0x006c0e10: jal 0x6e0178
    a0 = s1;                                                    // 0x006c0e14: move $a0, $s1
label_0x6c0e18:
    if (s2 == 0) goto label_0x6c0e2c;                           // 0x006c0e18: beqz $s2, 0x6c0e2c
    v0 = s6;                                                    // 0x006c0e1c: move $v0, $s6
    func_006d44d0();  // 6d44d0                                 // 0x006c0e20: jal 0x6d44d0
    a0 = s2;                                                    // 0x006c0e24: move $a0, $s2
    v0 = s6;                                                    // 0x006c0e28: move $v0, $s6
label_0x6c0e2c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c0e2c: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006c0e30: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c0e34: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c0e38: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c0e3c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c0e40: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c0e44: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c0e48: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c0e4c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c0e50: ld $s0, 0x10($sp)
    return;                                                     // 0x006c0e54: jr $ra
    sp = sp + 0xb0;                                             // 0x006c0e58: addiu $sp, $sp, 0xb0
}