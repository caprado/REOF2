void func_006c9dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c9dc0: addiu $sp, $sp, -0x60
    v1 = a1 + -1;                                               // 0x006c9dc4: addiu $v1, $a1, -1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c9dc8: sd $s4, 0x40($sp)
    v0 = ((unsigned)v1 < (unsigned)0x82) ? 1 : 0;               // 0x006c9dcc: sltiu $v0, $v1, 0x82
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c9dd0: sd $s3, 0x30($sp)
    s4 = 1;                                                     // 0x006c9dd4: addiu $s4, $zero, 1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c9dd8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c9ddc: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006c9de0: sd $s0, 0($sp)
    s2 = a3;                                                    // 0x006c9de4: move $s2, $a3
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c9de8: sd $ra, 0x50($sp)
    s0 = a0;                                                    // 0x006c9dec: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9df0: sd $s1, 0x10($sp)
    if (v0 == 0) goto label_0x6c9eb4;                           // 0x006c9df4: beqz $v0, 0x6c9eb4
    s1 = *(int32_t*)((s0) + 0x20);                              // 0x006c9df8: lw $s1, 0x20($s0)
    v0 = 0x71 << 16;                                            // 0x006c9dfc: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x006c9e00: sll $v1, $v1, 2
    v0 = 0x0070aa50;  // v0 + -0x55b0                           // 0x006c9e04: addiu $v0, $v0, -0x55b0
    v1 = v1 + v0;                                               // 0x006c9e08: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006c9e0c: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006c9e10: jr $a0
    /* nop */                                                   // 0x006c9e14: nop 
label_0x6c9e18:
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006c9e18: lw $a0, 4($s1)
    if (a0 == 0) { *(uint32_t*)(s1) = 0; goto label_0x6c9eb8; } // 0x006c9e1c: beqzl $a0, 0x6c9eb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9e20: sw $zero, 0($s1)
    a2 = *(int32_t*)((s1) + 8);                                 // 0x006c9e24: lw $a2, 8($s1)
    func_00107c70();  // 107c70                                 // 0x006c9e28: jal 0x107c70
    a1 = 0;                                                     // 0x006c9e2c: move $a1, $zero
    goto label_0x6c9eb8;                                        // 0x006c9e30: b 0x6c9eb8
    *(uint32_t*)(s1) = 0;                                       // 0x006c9e34: sw $zero, 0($s1)
label_0x6c9e38:
    v0 = *(int32_t*)(s1);                                       // 0x006c9e38: lw $v0, 0($s1)
    goto label_0x6c9eb8;                                        // 0x006c9e3c: b 0x6c9eb8
    s4 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006c9e40: sltiu $s4, $v0, 1
label_0x6c9e44:
    v0 = (int64_t)s3 << 0x20;                                   // 0x006c9e44: dsll32 $v0, $s3, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c9e48: dsra32 $v0, $v0, 0
    goto label_0x6c9eb8;                                        // 0x006c9e4c: b 0x6c9eb8
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006c9e50: sw $v0, 0x1c($s0)
label_0x6c9e54:
    if (s2 == 0) goto label_0x6c9eb8;                           // 0x006c9e54: beqz $s2, 0x6c9eb8
    s4 = *(int32_t*)(s1);                                       // 0x006c9e58: lw $s4, 0($s1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006c9e5c: lw $v0, 4($s1)
    goto label_0x6c9eb8;                                        // 0x006c9e60: b 0x6c9eb8
    *(uint32_t*)(s2) = v0;                                      // 0x006c9e64: sw $v0, 0($s2)
label_0x6c9e68:
    func_006c9bc8();  // 6c9bc8                                 // 0x006c9e68: jal 0x6c9bc8
    a0 = s0;                                                    // 0x006c9e6c: move $a0, $s0
    v1 = s3 & 1;                                                // 0x006c9e70: andi $v1, $s3, 1
    *(uint32_t*)((s0) + 0x20) = s2;                             // 0x006c9e74: sw $s2, 0x20($s0)
    goto label_0x6c9eb8;                                        // 0x006c9e78: b 0x6c9eb8
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006c9e7c: sw $v1, 0x10($s0)
label_0x6c9e80:
    if (s2 != 0) { *(uint32_t*)(s2) = s1; goto label_0x6c9eb8; }  // 0x006c9e80: bnezl $s2, 0x6c9eb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9e84: sw $s1, 0($s2)
    goto label_0x6c9ebc;                                        // 0x006c9e88: b 0x6c9ebc
    v0 = s4;                                                    // 0x006c9e8c: move $v0, $s4
label_0x6c9e90:
    goto label_0x6c9eb8;                                        // 0x006c9e90: b 0x6c9eb8
    s4 = *(int32_t*)((s0) + 0x10);                              // 0x006c9e94: lw $s4, 0x10($s0)
label_0x6c9e98:
    v0 = s3 & 1;                                                // 0x006c9e98: andi $v0, $s3, 1
    goto label_0x6c9eb8;                                        // 0x006c9e9c: b 0x6c9eb8
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006c9ea0: sw $v0, 0x10($s0)
label_0x6c9ea4:
    goto label_0x6c9eb8;                                        // 0x006c9ea4: b 0x6c9eb8
    s4 = *(int32_t*)(s1);                                       // 0x006c9ea8: lw $s4, 0($s1)
label_0x6c9eac:
    goto label_0x6c9eb8;                                        // 0x006c9eac: b 0x6c9eb8
    s4 = 1;                                                     // 0x006c9eb0: addiu $s4, $zero, 1
label_0x6c9eb4:
    s4 = 0;                                                     // 0x006c9eb4: move $s4, $zero
label_0x6c9eb8:
    v0 = s4;                                                    // 0x006c9eb8: move $v0, $s4
label_0x6c9ebc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c9ebc: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c9ec0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c9ec4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c9ec8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9ecc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9ed0: ld $s0, 0($sp)
    return;                                                     // 0x006c9ed4: jr $ra
    sp = sp + 0x60;                                             // 0x006c9ed8: addiu $sp, $sp, 0x60
}