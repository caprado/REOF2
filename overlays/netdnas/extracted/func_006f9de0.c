void func_006f9de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006f9de0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006f9de4: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006f9de8: sd $ra, 0x50($sp)
    s2 = a0;                                                    // 0x006f9dec: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006f9df0: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f9df4: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f9df8: sd $s0, 0x10($sp)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f9dfc: lw $v0, 0x54($s2)
    v1 = *(int32_t*)((v0) + 0x184);                             // 0x006f9e00: lw $v1, 0x184($v0)
    if (v1 != 0) goto label_0x6f9f1c;                           // 0x006f9e04: bnez $v1, 0x6f9f1c
    v0 = 1;                                                     // 0x006f9e08: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006f9e0c: lw $v0, 0xb0($s2)
    a1 = sp;                                                    // 0x006f9e10: move $a1, $sp
    a2 = sp | 4;                                                // 0x006f9e14: ori $a2, $sp, 4
    func_006f66f8();  // 6f66f8                                 // 0x006f9e18: jal 0x6f66f8
    a0 = *(int32_t*)((v0) + 0xac);                              // 0x006f9e1c: lw $a0, 0xac($v0)
    if (v0 != 0) goto label_0x6f9e48;                           // 0x006f9e20: bnez $v0, 0x6f9e48
    v0 = *(int32_t*)(sp);                                       // 0x006f9e24: lw $v0, 0($sp)
    a0 = 0x14;                                                  // 0x006f9e28: addiu $a0, $zero, 0x14
    a1 = 0xd4;                                                  // 0x006f9e2c: addiu $a1, $zero, 0xd4
    a2 = 0x8a;                                                  // 0x006f9e30: addiu $a2, $zero, 0x8a
    a3 = 0;                                                     // 0x006f9e34: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f9e38: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f9e3c: move $t0, $zero
    goto label_0x6f9f1c;                                        // 0x006f9e40: b 0x6f9f1c
    v0 = 0;                                                     // 0x006f9e44: move $v0, $zero
label_0x6f9e48:
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f9e48: lw $v1, 0x54($s2)
    *(uint32_t*)((v1) + 0x18c) = v0;                            // 0x006f9e4c: sw $v0, 0x18c($v1)
    a0 = *(int32_t*)((s2) + 0x54);                              // 0x006f9e50: lw $a0, 0x54($s2)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006f9e54: lw $v0, 4($sp)
    *(uint32_t*)((a0) + 0x190) = v0;                            // 0x006f9e58: sw $v0, 0x190($a0)
    func_006d4268();  // 6d4268                                 // 0x006f9e5c: jal 0x6d4268
    a0 = *(int32_t*)(sp);                                       // 0x006f9e60: lw $a0, 0($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006f9e64: lw $a0, 4($sp)
    func_006d4238();  // 6d4238                                 // 0x006f9e68: jal 0x6d4238
    s0 = v0;                                                    // 0x006f9e6c: move $s0, $v0
    a0 = *(int32_t*)(sp);                                       // 0x006f9e70: lw $a0, 0($sp)
    func_006d4270();  // 6d4270                                 // 0x006f9e74: jal 0x6d4270
    s1 = v0;                                                    // 0x006f9e78: move $s1, $v0
    s0 = s0 + s1;                                               // 0x006f9e7c: addu $s0, $s0, $s1
    a0 = s2;                                                    // 0x006f9e80: move $a0, $s2
    s0 = s0 + v0;                                               // 0x006f9e84: addu $s0, $s0, $v0
    v0 = s0 << 1;                                               // 0x006f9e88: sll $v0, $s0, 1
    func_006eafb8();  // 6eafb8                                 // 0x006f9e8c: jal 0x6eafb8
    s0 = v0 + 1;                                                // 0x006f9e90: addiu $s0, $v0, 1
    func_006e0128();  // 6e0128                                 // 0x006f9e94: jal 0x6e0128
    a0 = s0;                                                    // 0x006f9e98: move $a0, $s0
    s3 = v0;                                                    // 0x006f9e9c: move $s3, $v0
    if (s3 == 0) goto label_0x6f9f04;                           // 0x006f9ea0: beqz $s3, 0x6f9f04
    a0 = 0x14;                                                  // 0x006f9ea4: addiu $a0, $zero, 0x14
    func_006e0128();  // 6e0128                                 // 0x006f9ea8: jal 0x6e0128
    a0 = s0;                                                    // 0x006f9eac: move $a0, $s0
    s1 = v0;                                                    // 0x006f9eb0: move $s1, $v0
    if (s1 == 0) goto label_0x6f9f00;                           // 0x006f9eb4: beqz $s1, 0x6f9f00
    a0 = s2;                                                    // 0x006f9eb8: move $a0, $s2
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f9ebc: lw $v0, 0x54($s2)
    a1 = s3;                                                    // 0x006f9ec0: move $a1, $s3
    a2 = s1;                                                    // 0x006f9ec4: move $a2, $s1
    *(uint32_t*)((v0) + 0x184) = s0;                            // 0x006f9ec8: sw $s0, 0x184($v0)
    a3 = s0;                                                    // 0x006f9ecc: move $a3, $s0
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f9ed0: lw $v0, 0x54($s2)
    func_006f9838();  // 6f9838                                 // 0x006f9ed4: jal 0x6f9838
    *(uint32_t*)((v0) + 0x188) = s3;                            // 0x006f9ed8: sw $s3, 0x188($v0)
    if (v0 == 0) goto label_0x6f9f18;                           // 0x006f9edc: beqz $v0, 0x6f9f18
    a2 = s0;                                                    // 0x006f9ee0: move $a2, $s0
    a0 = s1;                                                    // 0x006f9ee4: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006f9ee8: jal 0x107c70
    a1 = 0;                                                     // 0x006f9eec: move $a1, $zero
    func_006e0178();  // 6e0178                                 // 0x006f9ef0: jal 0x6e0178
    a0 = s1;                                                    // 0x006f9ef4: move $a0, $s1
    goto label_0x6f9f1c;                                        // 0x006f9ef8: b 0x6f9f1c
    v0 = 1;                                                     // 0x006f9efc: addiu $v0, $zero, 1
label_0x6f9f00:
    a0 = 0x14;                                                  // 0x006f9f00: addiu $a0, $zero, 0x14
label_0x6f9f04:
    a1 = 0xd4;                                                  // 0x006f9f04: addiu $a1, $zero, 0xd4
    a2 = 0x21;                                                  // 0x006f9f08: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006f9f0c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f9f10: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f9f14: move $t0, $zero
label_0x6f9f18:
    v0 = 0;                                                     // 0x006f9f18: move $v0, $zero
label_0x6f9f1c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006f9f1c: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006f9f20: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f9f24: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f9f28: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f9f2c: ld $s0, 0x10($sp)
    return;                                                     // 0x006f9f30: jr $ra
    sp = sp + 0x60;                                             // 0x006f9f34: addiu $sp, $sp, 0x60
}