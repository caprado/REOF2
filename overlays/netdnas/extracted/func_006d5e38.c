void func_006d5e38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d5e38: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d5e3c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d5e40: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006d5e44: move $s4, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d5e48: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d5e4c: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006d5e50: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d5e54: sd $ra, 0x60($sp)
    s0 = a2;                                                    // 0x006d5e58: move $s0, $a2
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d5e5c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d5e60: sd $s2, 0x20($sp)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006d5e64: lw $v0, 8($s1)
    /* call function at address in v0 */                        // 0x006d5e68: jalr $v0
    a0 = s4;                                                    // 0x006d5e6c: move $a0, $s4
    s3 = v0;                                                    // 0x006d5e70: move $s3, $v0
    v0 = *(int64_t*)((s1) + 0x58);                              // 0x006d5e74: ld $v0, 0x58($s1)
    a0 = s3;                                                    // 0x006d5e78: move $a0, $s3
    v0 = v0 + 1;                                                // 0x006d5e7c: daddiu $v0, $v0, 1
    *(uint64_t*)((s1) + 0x58) = v0;                             // 0x006d5e80: sd $v0, 0x58($s1)
    *(uint64_t*)(s0) = s3;                                      // 0x006d5e84: sd $s3, 0($s0)
    func_00110a68();  // 110a68                                 // 0x006d5e88: jal 0x110a68
    a1 = *(uint32_t*)((s1) + 0x18);                             // 0x006d5e8c: lwu $a1, 0x18($s1)
    v1 = *(uint32_t*)((s1) + 0x14);                             // 0x006d5e90: lwu $v1, 0x14($s1)
    v1 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006d5e94: sltu $v1, $v0, $v1
    if (v1 == 0) goto label_0x6d5eac;                           // 0x006d5e98: beqz $v1, 0x6d5eac
    /* nop */                                                   // 0x006d5e9c: nop 
    a1 = *(uint32_t*)((s1) + 0x10);                             // 0x006d5ea0: lwu $a1, 0x10($s1)
    func_00110a68();  // 110a68                                 // 0x006d5ea4: jal 0x110a68
    a0 = s3;                                                    // 0x006d5ea8: move $a0, $s3
label_0x6d5eac:
    v0 = (int64_t)v0 << 0x20;                                   // 0x006d5eac: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d5eb0: dsra32 $v0, $v0, 0
    v1 = *(int32_t*)(s1);                                       // 0x006d5eb4: lw $v1, 0($s1)
    v0 = v0 << 2;                                               // 0x006d5eb8: sll $v0, $v0, 2
    s5 = *(int32_t*)((s1) + 4);                                 // 0x006d5ebc: lw $s5, 4($s1)
    s2 = v1 + v0;                                               // 0x006d5ec0: addu $s2, $v1, $v0
    goto label_0x6d5ed4;                                        // 0x006d5ec4: b 0x6d5ed4
    s0 = *(int32_t*)(s2);                                       // 0x006d5ec8: lw $s0, 0($s2)
    /* nop */                                                   // 0x006d5ecc: nop 
label_0x6d5ed0:
    s0 = *(int32_t*)((s0) + 4);                                 // 0x006d5ed0: lw $s0, 4($s0)
label_0x6d5ed4:
    if (s0 == 0) goto label_0x6d5f18;                           // 0x006d5ed4: beqz $s0, 0x6d5f18
    v0 = s2;                                                    // 0x006d5ed8: move $v0, $s2
    v0 = *(int64_t*)((s1) + 0x98);                              // 0x006d5edc: ld $v0, 0x98($s1)
    v0 = v0 + 1;                                                // 0x006d5ee0: daddiu $v0, $v0, 1
    *(uint64_t*)((s1) + 0x98) = v0;                             // 0x006d5ee4: sd $v0, 0x98($s1)
    v1 = *(int64_t*)((s0) + 8);                                 // 0x006d5ee8: ld $v1, 8($s0)
    if (v1 != s3) { s2 = s0 + 4; goto label_0x6d5ed0; }         // 0x006d5eec: bnel $v1, $s3, 0x6d5ed0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5ef0: addiu $s2, $s0, 4
    v0 = *(int64_t*)((s1) + 0x60);                              // 0x006d5ef4: ld $v0, 0x60($s1)
    a1 = s4;                                                    // 0x006d5ef8: move $a1, $s4
    v0 = v0 + 1;                                                // 0x006d5efc: daddiu $v0, $v0, 1
    *(uint64_t*)((s1) + 0x60) = v0;                             // 0x006d5f00: sd $v0, 0x60($s1)
    /* call function at address in s5 */                        // 0x006d5f04: jalr $s5
    a0 = *(int32_t*)(s0);                                       // 0x006d5f08: lw $a0, 0($s0)
    if (v0 != 0) { s2 = s0 + 4; goto label_0x6d5ed0; }          // 0x006d5f0c: bnezl $v0, 0x6d5ed0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5f10: addiu $s2, $s0, 4
    v0 = s2;                                                    // 0x006d5f14: move $v0, $s2
label_0x6d5f18:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d5f18: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d5f1c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d5f20: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d5f24: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d5f28: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d5f2c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d5f30: ld $s0, 0($sp)
    return;                                                     // 0x006d5f34: jr $ra
    sp = sp + 0x70;                                             // 0x006d5f38: addiu $sp, $sp, 0x70
}