void func_00144d98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00144d98: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x00144d9c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00144da0: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00144da4: move $s3, $a0
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x00144da8: sd $fp, 0x80($sp)
    s2 = a1;                                                    // 0x00144dac: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x00144db0: sd $s7, 0x70($sp)
    fp = a2;                                                    // 0x00144db4: move $fp, $a2
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x00144db8: sd $s6, 0x60($sp)
    s7 = t1;                                                    // 0x00144dbc: move $s7, $t1
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x00144dc0: sd $s5, 0x50($sp)
    s6 = t2;                                                    // 0x00144dc4: move $s6, $t2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00144dc8: sd $s4, 0x40($sp)
    s5 = t3;                                                    // 0x00144dcc: move $s5, $t3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00144dd0: sd $s1, 0x10($sp)
    s4 = t0;                                                    // 0x00144dd4: move $s4, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x00144dd8: sd $s0, 0($sp)
    s1 = a3;                                                    // 0x00144ddc: move $s1, $a3
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00144de0: sd $ra, 0x90($sp)
    func_00145208();  // 145208                                 // 0x00144de4: jal 0x145208
    a1 = 2;                                                     // 0x00144de8: addiu $a1, $zero, 2
    if (s1 == 0) goto label_0x144e0c;                           // 0x00144dec: beqz $s1, 0x144e0c
    s0 = v0;                                                    // 0x00144df0: move $s0, $v0
    if (s0 == 0) goto label_0x144e0c;                           // 0x00144df4: beqz $s0, 0x144e0c
    a0 = s3;                                                    // 0x00144df8: move $a0, $s3
    func_001456a8();  // 1456a8                                 // 0x00144dfc: jal 0x1456a8
    a1 = s1;                                                    // 0x00144e00: move $a1, $s1
    goto label_0x144e10;                                        // 0x00144e04: b 0x144e10
    a3 = v0;                                                    // 0x00144e08: move $a3, $v0
label_0x144e0c:
    a3 = 0;                                                     // 0x00144e0c: move $a3, $zero
label_0x144e10:
    a1 = s1;                                                    // 0x00144e10: move $a1, $s1
    a2 = s0;                                                    // 0x00144e14: move $a2, $s0
    a0 = s2;                                                    // 0x00144e18: move $a0, $s2
    func_00144b70();  // 144b70                                 // 0x00144e1c: jal 0x144b70
    t0 = s5;                                                    // 0x00144e20: move $t0, $s5
    if (s7 == 0) goto label_0x144e3c;                           // 0x00144e24: beqz $s7, 0x144e3c
    a0 = s3;                                                    // 0x00144e28: move $a0, $s3
    func_00143f08();  // 143f08                                 // 0x00144e2c: jal 0x143f08
    a0 = s3;                                                    // 0x00144e30: move $a0, $s3
    *(uint32_t*)(fp) = v0;                                      // 0x00144e34: sw $v0, 0($fp)
    a0 = s3;                                                    // 0x00144e38: move $a0, $s3
label_0x144e3c:
    func_00145208();  // 145208                                 // 0x00144e3c: jal 0x145208
    a1 = 2;                                                     // 0x00144e40: addiu $a1, $zero, 2
    if (s4 == 0) goto label_0x144e64;                           // 0x00144e44: beqz $s4, 0x144e64
    s0 = v0;                                                    // 0x00144e48: move $s0, $v0
    if (s0 == 0) goto label_0x144e64;                           // 0x00144e4c: beqz $s0, 0x144e64
    a0 = s3;                                                    // 0x00144e50: move $a0, $s3
    func_001456a8();  // 1456a8                                 // 0x00144e54: jal 0x1456a8
    a1 = s4;                                                    // 0x00144e58: move $a1, $s4
    goto label_0x144e68;                                        // 0x00144e5c: b 0x144e68
    a3 = v0;                                                    // 0x00144e60: move $a3, $v0
label_0x144e64:
    a3 = 0;                                                     // 0x00144e64: move $a3, $zero
label_0x144e68:
    if (s6 == 0) goto label_0x144e7c;                           // 0x00144e68: beqz $s6, 0x144e7c
    a1 = s4;                                                    // 0x00144e6c: move $a1, $s4
    v0 = *(int32_t*)((s2) + 4);                                 // 0x00144e70: lw $v0, 4($s2)
    v0 = v0 >> 1;                                               // 0x00144e74: sra $v0, $v0, 1
    *(uint32_t*)((s2) + 4) = v0;                                // 0x00144e78: sw $v0, 4($s2)
label_0x144e7c:
    a2 = s0;                                                    // 0x00144e7c: move $a2, $s0
    t0 = s5;                                                    // 0x00144e80: move $t0, $s5
    func_00144b70();  // 144b70                                 // 0x00144e84: jal 0x144b70
    a0 = s2 + 4;                                                // 0x00144e88: addiu $a0, $s2, 4
    if (s6 == 0) goto label_0x144ea0;                           // 0x00144e8c: beqz $s6, 0x144ea0
    /* nop */                                                   // 0x00144e90: nop 
    v0 = *(int32_t*)((s2) + 4);                                 // 0x00144e94: lw $v0, 4($s2)
    v0 = v0 << 1;                                               // 0x00144e98: sll $v0, $v0, 1
    *(uint32_t*)((s2) + 4) = v0;                                // 0x00144e9c: sw $v0, 4($s2)
label_0x144ea0:
    if (s7 == 0) goto label_0x144eb8;                           // 0x00144ea0: beqz $s7, 0x144eb8
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00144ea4: ld $ra, 0x90($sp)
    func_00143f08();  // 143f08                                 // 0x00144ea8: jal 0x143f08
    a0 = s3;                                                    // 0x00144eac: move $a0, $s3
    *(uint32_t*)((fp) + 4) = v0;                                // 0x00144eb0: sw $v0, 4($fp)
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00144eb4: ld $ra, 0x90($sp)
label_0x144eb8:
    fp = *(int64_t*)((sp) + 0x80);                              // 0x00144eb8: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x00144ebc: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x00144ec0: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x00144ec4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00144ec8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x00144ecc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00144ed0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00144ed4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00144ed8: ld $s0, 0($sp)
    return;                                                     // 0x00144edc: jr $ra
    sp = sp + 0xa0;                                             // 0x00144ee0: addiu $sp, $sp, 0xa0
}