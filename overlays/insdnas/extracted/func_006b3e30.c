void func_006b3e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b3e30: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b3e34: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006b3e38: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b3e3c: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x006b3e40: move $s1, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b3e44: sd $s2, 0x20($sp)
    s2 = s0 + 0x10;                                             // 0x006b3e48: addiu $s2, $s0, 0x10
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b3e4c: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x006b3e50: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b3e54: sd $s4, 0x30($sp)
    s4 = t0;                                                    // 0x006b3e58: move $s4, $t0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006b3e5c: sd $s5, 0x38($sp)
    s5 = t1;                                                    // 0x006b3e60: move $s5, $t1
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006b3e64: sd $s6, 0x40($sp)
    s6 = a2;                                                    // 0x006b3e68: move $s6, $a2
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b3e6c: sd $ra, 0x48($sp)
    a0 = sp;                                                    // 0x006b3e70: move $a0, $sp
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006b3e74: lw $v1, 0xc($s1)
    v0 = *(int32_t*)(v1);                                       // 0x006b3e78: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006b3e7c: jalr $v0
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006b3e80: lw $a2, 8($s0)
    v1 = v0;                                                    // 0x006b3e84: move $v1, $v0
    if (v1 != 0) goto label_0x6b3ec8;                           // 0x006b3e88: bnez $v1, 0x6b3ec8
    a0 = v1;                                                    // 0x006b3e8c: move $a0, $v1
    a1 = *(int32_t*)(sp);                                       // 0x006b3e90: lw $a1, 0($sp)
    func_006c87f8();  // 6c87f8                                 // 0x006b3e94: jal 0x6c87f8
    a0 = s2;                                                    // 0x006b3e98: move $a0, $s2
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b3f18; }  // 0x006b3e9c: bnezl $v0, 0x6b3f18
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3ea0: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006b3ea4: lw $v0, 0xc($s1)
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x006b3ea8: lw $v1, 0x18($v0)
    if (v1 == 0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6b3ee0; }  // 0x006b3eac: beqzl $v1, 0x6b3ee0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3eb0: lw $a0, 0x10($s0)
    /* call function at address in v1 */                        // 0x006b3eb4: jalr $v1
    a0 = s2;                                                    // 0x006b3eb8: move $a0, $s2
    v1 = v0;                                                    // 0x006b3ebc: move $v1, $v0
    if (v1 == 0) goto label_0x6b3ed8;                           // 0x006b3ec0: beqz $v1, 0x6b3ed8
    a0 = v1;                                                    // 0x006b3ec4: move $a0, $v1
label_0x6b3ec8:
    func_006b5a50();  // 6b5a50                                 // 0x006b3ec8: jal 0x6b5a50
    /* nop */                                                   // 0x006b3ecc: nop 
    goto label_0x6b3f18;                                        // 0x006b3ed0: b 0x6b3f18
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b3ed4: ld $s0, 0x10($sp)
label_0x6b3ed8:
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006b3ed8: lw $v0, 0xc($s1)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006b3edc: lw $a0, 0x10($s0)
label_0x6b3ee0:
    a1 = s3;                                                    // 0x006b3ee0: move $a1, $s3
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006b3ee4: lw $v0, 4($v0)
    a3 = s6;                                                    // 0x006b3ee8: move $a3, $s6
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006b3eec: lw $a2, 8($s0)
    t0 = s1;                                                    // 0x006b3ef0: move $t0, $s1
    t1 = s4;                                                    // 0x006b3ef4: move $t1, $s4
    /* call function at address in v0 */                        // 0x006b3ef8: jalr $v0
    t2 = s5;                                                    // 0x006b3efc: move $t2, $s5
    v1 = v0;                                                    // 0x006b3f00: move $v1, $v0
    if (v1 == 0) goto label_0x6b3f14;                           // 0x006b3f04: beqz $v1, 0x6b3f14
    a0 = v1;                                                    // 0x006b3f08: move $a0, $v1
    func_006b5a50();  // 6b5a50                                 // 0x006b3f0c: jal 0x6b5a50
    /* nop */                                                   // 0x006b3f10: nop 
label_0x6b3f14:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b3f14: ld $s0, 0x10($sp)
label_0x6b3f18:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b3f18: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b3f1c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b3f20: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b3f24: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006b3f28: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006b3f2c: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b3f30: ld $ra, 0x48($sp)
    return;                                                     // 0x006b3f34: jr $ra
    sp = sp + 0x50;                                             // 0x006b3f38: addiu $sp, $sp, 0x50
}