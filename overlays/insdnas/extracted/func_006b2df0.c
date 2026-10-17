void func_006b2df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b2df0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b2df4: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006b2df8: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b2dfc: sd $s2, 0x20($sp)
    s2 = a3;                                                    // 0x006b2e00: move $s2, $a3
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b2e04: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b2e08: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b2e0c: sd $ra, 0x30($sp)
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006b2e10: lw $v0, 0x68($s1)
    v0 = v0 + -4;                                               // 0x006b2e14: addiu $v0, $v0, -4
    v0 = ((unsigned)v0 < (unsigned)4) ? 1 : 0;                  // 0x006b2e18: sltiu $v0, $v0, 4
    if (v0 == 0) goto label_0x6b2e40;                           // 0x006b2e1c: beqz $v0, 0x6b2e40
    s3 = a2;                                                    // 0x006b2e20: move $s3, $a2
    s0 = s1 + 0x3c;                                             // 0x006b2e24: addiu $s0, $s1, 0x3c
    func_006b36a0();  // 6b36a0                                 // 0x006b2e28: jal 0x6b36a0
    a0 = s0;                                                    // 0x006b2e2c: move $a0, $s0
    if (v0 == 0) { a0 = s0; goto label_0x6b2e58; }              // 0x006b2e30: beqzl $v0, 0x6b2e58
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2e34: move $a0, $s0
    goto label_0x6b2efc;                                        // 0x006b2e38: b 0x6b2efc
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b2e3c: ld $s0, 0x10($sp)
label_0x6b2e40:
    s0 = s1 + 0x3c;                                             // 0x006b2e40: addiu $s0, $s1, 0x3c
    func_006b36d0();  // 6b36d0                                 // 0x006b2e44: jal 0x6b36d0
    a0 = s0;                                                    // 0x006b2e48: move $a0, $s0
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b2efc; }  // 0x006b2e4c: bnezl $v0, 0x6b2efc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2e50: ld $s0, 0x10($sp)
    a0 = s0;                                                    // 0x006b2e54: move $a0, $s0
label_0x6b2e58:
    func_006b3660();  // 6b3660                                 // 0x006b2e58: jal 0x6b3660
    a1 = sp;                                                    // 0x006b2e5c: move $a1, $sp
    if (v0 != 0) goto label_0x6b2efc;                           // 0x006b2e60: bnez $v0, 0x6b2efc
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b2e64: ld $s0, 0x10($sp)
    s0 = s1 + 0x10;                                             // 0x006b2e68: addiu $s0, $s1, 0x10
    a1 = s3;                                                    // 0x006b2e6c: move $a1, $s3
    a2 = s2;                                                    // 0x006b2e70: move $a2, $s2
    func_006b3cf0();  // 6b3cf0                                 // 0x006b2e74: jal 0x6b3cf0
    a0 = s0;                                                    // 0x006b2e78: move $a0, $s0
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b2efc; }  // 0x006b2e7c: bnezl $v0, 0x6b2efc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2e80: ld $s0, 0x10($sp)
    a0 = s0;                                                    // 0x006b2e84: move $a0, $s0
    func_006b3c80();  // 6b3c80                                 // 0x006b2e88: jal 0x6b3c80
    a1 = sp + 4;                                                // 0x006b2e8c: addiu $a1, $sp, 4
    s0 = v0;                                                    // 0x006b2e90: move $s0, $v0
    if (s0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b2efc; }  // 0x006b2e94: bnezl $s0, 0x6b2efc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2e98: ld $s0, 0x10($sp)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006b2e9c: lw $a1, 4($sp)
    v1 = *(int32_t*)(sp);                                       // 0x006b2ea0: lw $v1, 0($sp)
    if (a1 != v1) goto label_0x6b2ef8;                          // 0x006b2ea4: bne $a1, $v1, 0x6b2ef8
    v0 = 0x20c;                                                 // 0x006b2ea8: addiu $v0, $zero, 0x20c
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006b2eac: lw $a0, 0x70($s1)
    if (a0 == 0) { a0 = *(int32_t*)((sp) + 4); goto label_0x6b2ed8; }  // 0x006b2eb0: beqzl $a0, 0x6b2ed8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2eb4: lw $a0, 4($sp)
    a2 = *(int32_t*)((s1) + 0x74);                              // 0x006b2eb8: lw $a2, 0x74($s1)
    a1 = 0;                                                     // 0x006b2ebc: move $a1, $zero
    func_006c8d20();  // 6c8d20                                 // 0x006b2ec0: jal 0x6c8d20
    a2 = a2 << 1;                                               // 0x006b2ec4: sll $a2, $a2, 1
    func_006c8e58();  // 6c8e58                                 // 0x006b2ec8: jal 0x6c8e58
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006b2ecc: lw $a0, 0x70($s1)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006b2ed0: lw $a1, 4($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b2ed4: lw $a0, 4($sp)
label_0x6b2ed8:
    *(uint32_t*)((s1) + 0x74) = a1;                             // 0x006b2ed8: sw $a1, 0x74($s1)
    func_006c8dc8();  // 6c8dc8                                 // 0x006b2edc: jal 0x6c8dc8
    a0 = a0 << 1;                                               // 0x006b2ee0: sll $a0, $a0, 1
    *(uint32_t*)((s1) + 0x6c) = 0;                              // 0x006b2ee4: sw $zero, 0x6c($s1)
    v1 = v0;                                                    // 0x006b2ee8: move $v1, $v0
    v0 = 0x206;                                                 // 0x006b2eec: addiu $v0, $zero, 0x206
    *(uint32_t*)((s1) + 0x70) = v1;                             // 0x006b2ef0: sw $v1, 0x70($s1)
    if (v1 != 0) v0 = s0;                                       // 0x006b2ef4: movn $v0, $s0, $v1
label_0x6b2ef8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b2ef8: ld $s0, 0x10($sp)
label_0x6b2efc:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b2efc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b2f00: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b2f04: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b2f08: ld $ra, 0x30($sp)
    return;                                                     // 0x006b2f0c: jr $ra
    sp = sp + 0x40;                                             // 0x006b2f10: addiu $sp, $sp, 0x40
}