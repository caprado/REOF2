void func_006e5cf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e5cf8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e5cfc: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e5d00: sd $s1, 0x10($sp)
    s3 = 0;                                                     // 0x006e5d04: move $s3, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006e5d08: sd $ra, 0x40($sp)
    s1 = a0;                                                    // 0x006e5d0c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e5d10: sd $s2, 0x20($sp)
    if (s1 != 0) goto label_0x6e5d2c;                           // 0x006e5d14: bnez $s1, 0x6e5d2c
    *(uint64_t*)(sp) = s0;                                      // 0x006e5d18: sd $s0, 0($sp)
    a0 = 4;                                                     // 0x006e5d1c: addiu $a0, $zero, 4
    a1 = 0x6b;                                                  // 0x006e5d20: addiu $a1, $zero, 0x6b
    goto label_0x6e5d4c;                                        // 0x006e5d24: b 0x6e5d4c
    a2 = 0xe;                                                   // 0x006e5d28: addiu $a2, $zero, 0xe
label_0x6e5d2c:
    func_006e0128();  // 6e0128                                 // 0x006e5d2c: jal 0x6e0128
    a0 = 0x1c;                                                  // 0x006e5d30: addiu $a0, $zero, 0x1c
    s0 = v0;                                                    // 0x006e5d34: move $s0, $v0
    if (s0 != 0) goto label_0x6e5d60;                           // 0x006e5d38: bnez $s0, 0x6e5d60
    a0 = s0;                                                    // 0x006e5d3c: move $a0, $s0
    a0 = 4;                                                     // 0x006e5d40: addiu $a0, $zero, 4
    a1 = 0x6b;                                                  // 0x006e5d44: addiu $a1, $zero, 0x6b
    a2 = 0x21;                                                  // 0x006e5d48: addiu $a2, $zero, 0x21
label_0x6e5d4c:
    a3 = 0;                                                     // 0x006e5d4c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e5d50: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e5d54: move $t0, $zero
    goto label_0x6e5e04;                                        // 0x006e5d58: b 0x6e5e04
    v0 = 0;                                                     // 0x006e5d5c: move $v0, $zero
label_0x6e5d60:
    a1 = 0;                                                     // 0x006e5d60: move $a1, $zero
    a2 = 0x1c;                                                  // 0x006e5d64: addiu $a2, $zero, 0x1c
    func_00107c70();  // 107c70                                 // 0x006e5d68: jal 0x107c70
    s2 = 1;                                                     // 0x006e5d6c: addiu $s2, $zero, 1
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006e5d70: sw $s1, 8($s0)
    *(uint32_t*)((s0) + 0x10) = s2;                             // 0x006e5d74: sw $s2, 0x10($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006e5d78: sw $zero, 0xc($s0)
    func_006df440();  // 6df440                                 // 0x006e5d7c: jal 0x6df440
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x006e5d80: sw $zero, 0x18($s0)
    if (v0 == 0) goto label_0x6e5ddc;                           // 0x006e5d84: beqz $v0, 0x6e5ddc
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006e5d88: sw $v0, 4($s0)
    *(uint32_t*)((s0) + 0x10) = s2;                             // 0x006e5d8c: sw $s2, 0x10($s0)
    func_006e0778();  // 6e0778                                 // 0x006e5d90: jal 0x6e0778
    s3 = s0;                                                    // 0x006e5d94: move $s3, $s0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e5d98: lw $a0, 4($s0)
    t0 = v0;                                                    // 0x006e5d9c: move $t0, $v0
    a1 = 1;                                                     // 0x006e5da0: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006e5da4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006e5da8: move $a3, $zero
    t1 = 0;                                                     // 0x006e5dac: move $t1, $zero
    func_006df540();  // 6df540                                 // 0x006e5db0: jal 0x6df540
    t2 = 0;                                                     // 0x006e5db4: move $t2, $zero
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e5db8: lw $a0, 4($s0)
    a1 = 1;                                                     // 0x006e5dbc: addiu $a1, $zero, 1
    a2 = 3;                                                     // 0x006e5dc0: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x006e5dc4: move $a3, $zero
    t0 = 0;                                                     // 0x006e5dc8: move $t0, $zero
    t1 = 0;                                                     // 0x006e5dcc: move $t1, $zero
    t2 = 0;                                                     // 0x006e5dd0: move $t2, $zero
    func_006df540();  // 6df540                                 // 0x006e5dd4: jal 0x6df540
    s0 = 0;                                                     // 0x006e5dd8: move $s0, $zero
label_0x6e5ddc:
    if (s0 == 0) goto label_0x6e5e04;                           // 0x006e5ddc: beqz $s0, 0x6e5e04
    v0 = s3;                                                    // 0x006e5de0: move $v0, $s3
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e5de4: lw $a0, 4($s0)
    if (a0 == 0) goto label_0x6e5df8;                           // 0x006e5de8: beqz $a0, 0x6e5df8
    /* nop */                                                   // 0x006e5dec: nop 
    func_006df490();  // 6df490                                 // 0x006e5df0: jal 0x6df490
    /* nop */                                                   // 0x006e5df4: nop 
label_0x6e5df8:
    func_006e0178();  // 6e0178                                 // 0x006e5df8: jal 0x6e0178
    a0 = s0;                                                    // 0x006e5dfc: move $a0, $s0
    v0 = s3;                                                    // 0x006e5e00: move $v0, $s3
label_0x6e5e04:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e5e04: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e5e08: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e5e0c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e5e10: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e5e14: ld $s0, 0($sp)
    return;                                                     // 0x006e5e18: jr $ra
    sp = sp + 0x50;                                             // 0x006e5e1c: addiu $sp, $sp, 0x50
}