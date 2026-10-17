void func_006c2e70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c2e70: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c2e74: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c2e78: sd $s3, 0x30($sp)
    s4 = a2;                                                    // 0x006c2e7c: move $s4, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c2e80: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006c2e84: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c2e88: sd $s0, 0($sp)
    s2 = a3;                                                    // 0x006c2e8c: move $s2, $a3
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c2e90: sd $ra, 0x50($sp)
    s0 = a0;                                                    // 0x006c2e94: move $s0, $a0
    if (s0 != 0) goto label_0x6c2ea8;                           // 0x006c2e98: bnez $s0, 0x6c2ea8
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c2e9c: sd $s1, 0x10($sp)
    goto label_0x6c2f44;                                        // 0x006c2ea0: b 0x6c2f44
    v0 = 0;                                                     // 0x006c2ea4: move $v0, $zero
label_0x6c2ea8:
    v1 = *(int32_t*)(s0);                                       // 0x006c2ea8: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x6c2ec4;                           // 0x006c2eac: beqz $v1, 0x6c2ec4
    a0 = 0x20;                                                  // 0x006c2eb0: addiu $a0, $zero, 0x20
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006c2eb4: lw $v0, 0x18($v1)
    if (v0 != 0) { s1 = *(int32_t*)((s0) + 4); goto label_0x6c2ee0; }  // 0x006c2eb8: bnezl $v0, 0x6c2ee0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2ebc: lw $s1, 4($s0)
    a0 = 0x20;                                                  // 0x006c2ec0: addiu $a0, $zero, 0x20
label_0x6c2ec4:
    a1 = 0x65;                                                  // 0x006c2ec4: addiu $a1, $zero, 0x65
    a2 = 0x6f;                                                  // 0x006c2ec8: addiu $a2, $zero, 0x6f
    a3 = 0;                                                     // 0x006c2ecc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006c2ed0: jal 0x6d3230
    t0 = 0;                                                     // 0x006c2ed4: move $t0, $zero
    goto label_0x6c2f44;                                        // 0x006c2ed8: b 0x6c2f44
    v0 = -2;                                                    // 0x006c2edc: addiu $v0, $zero, -2
label_0x6c2ee0:
    if (s1 == 0) goto label_0x6c2f0c;                           // 0x006c2ee0: beqz $s1, 0x6c2f0c
    a0 = s0;                                                    // 0x006c2ee4: move $a0, $s0
    a1 = 6;                                                     // 0x006c2ee8: addiu $a1, $zero, 6
    a2 = s2;                                                    // 0x006c2eec: move $a2, $s2
    a3 = s3;                                                    // 0x006c2ef0: move $a3, $s3
    t0 = s4;                                                    // 0x006c2ef4: move $t0, $s4
    /* call function at address in s1 */                        // 0x006c2ef8: jalr $s1
    t1 = 1;                                                     // 0x006c2efc: addiu $t1, $zero, 1
    if (v0 <= 0) goto label_0x6c2f48;                           // 0x006c2f00: blez $v0, 0x6c2f48
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c2f04: ld $ra, 0x50($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006c2f08: lw $v1, 0($s0)
label_0x6c2f0c:
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006c2f0c: lw $v0, 0x18($v1)
    a0 = s0;                                                    // 0x006c2f10: move $a0, $s0
    a1 = s3;                                                    // 0x006c2f14: move $a1, $s3
    a2 = s4;                                                    // 0x006c2f18: move $a2, $s4
    /* call function at address in v0 */                        // 0x006c2f1c: jalr $v0
    a3 = s2;                                                    // 0x006c2f20: move $a3, $s2
    if (s1 == 0) goto label_0x6c2f44;                           // 0x006c2f24: beqz $s1, 0x6c2f44
    t1 = v0;                                                    // 0x006c2f28: move $t1, $v0
    a0 = s0;                                                    // 0x006c2f2c: move $a0, $s0
    a2 = s2;                                                    // 0x006c2f30: move $a2, $s2
    a3 = s3;                                                    // 0x006c2f34: move $a3, $s3
    t0 = s4;                                                    // 0x006c2f38: move $t0, $s4
    /* call function at address in s1 */                        // 0x006c2f3c: jalr $s1
    a1 = 0x86;                                                  // 0x006c2f40: addiu $a1, $zero, 0x86
label_0x6c2f44:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c2f44: ld $ra, 0x50($sp)
label_0x6c2f48:
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c2f48: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c2f4c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c2f50: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2f54: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c2f58: ld $s0, 0($sp)
    return;                                                     // 0x006c2f5c: jr $ra
    sp = sp + 0x60;                                             // 0x006c2f60: addiu $sp, $sp, 0x60
}