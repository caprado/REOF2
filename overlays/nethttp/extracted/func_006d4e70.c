void func_006d4e70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d4e70: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d4e74: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d4e78: sd $s3, 0x30($sp)
    s5 = a1;                                                    // 0x006d4e7c: move $s5, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d4e80: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006d4e84: move $s3, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d4e88: sd $ra, 0x60($sp)
    s2 = a2;                                                    // 0x006d4e8c: move $s2, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d4e90: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d4e94: sd $s1, 0x10($sp)
    if (s3 == 0) goto label_0x6d4f08;                           // 0x006d4e98: beqz $s3, 0x6d4f08
    *(uint64_t*)(sp) = s0;                                      // 0x006d4e9c: sd $s0, 0($sp)
    s4 = *(int32_t*)(s3);                                       // 0x006d4ea0: lw $s4, 0($s3)
    if (s4 <= 0) goto label_0x6d4f08;                           // 0x006d4ea4: blez $s4, 0x6d4f08
    s1 = 0;                                                     // 0x006d4ea8: move $s1, $zero
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006d4eac: lw $v1, 4($s3)
label_0x6d4eb0:
    v0 = s1 << 2;                                               // 0x006d4eb0: sll $v0, $s1, 2
    v0 = v0 + v1;                                               // 0x006d4eb4: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x006d4eb8: lw $s0, 0($v0)
    if (s0 == 0) { s1 = s1 + 1; goto label_0x6d4efc; }          // 0x006d4ebc: beqzl $s0, 0x6d4efc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4ec0: addiu $s1, $s1, 1
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006d4ec4: lw $v0, 0x10($s0)
    if (v0 == 0) goto label_0x6d4ef8;                           // 0x006d4ec8: beqz $v0, 0x6d4ef8
    a0 = s2;                                                    // 0x006d4ecc: move $a0, $s2
    func_006d4d58();  // 6d4d58                                 // 0x006d4ed0: jal 0x6d4d58
    a1 = s1;                                                    // 0x006d4ed4: move $a1, $s1
    a1 = v0;                                                    // 0x006d4ed8: move $a1, $v0
    t1 = *(int32_t*)((s0) + 8);                                 // 0x006d4edc: lw $t1, 8($s0)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006d4ee0: lw $v0, 0x10($s0)
    a0 = s5;                                                    // 0x006d4ee4: move $a0, $s5
    t0 = *(int64_t*)(s0);                                       // 0x006d4ee8: ld $t0, 0($s0)
    a2 = s2;                                                    // 0x006d4eec: move $a2, $s2
    /* call function at address in v0 */                        // 0x006d4ef0: jalr $v0
    a3 = s1;                                                    // 0x006d4ef4: move $a3, $s1
label_0x6d4ef8:
    s1 = s1 + 1;                                                // 0x006d4ef8: addiu $s1, $s1, 1
label_0x6d4efc:
    v0 = (s1 < s4) ? 1 : 0;                                     // 0x006d4efc: slt $v0, $s1, $s4
    if (v0 != 0) { v1 = *(int32_t*)((s3) + 4); goto label_0x6d4eb0; }  // 0x006d4f00: bnezl $v0, 0x6d4eb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4f04: lw $v1, 4($s3)
label_0x6d4f08:
    a0 = *(int32_t*)(s2);                                       // 0x006d4f08: lw $a0, 0($s2)
    if (a0 == 0) goto label_0x6d4f24;                           // 0x006d4f0c: beqz $a0, 0x6d4f24
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d4f10: ld $ra, 0x60($sp)
    func_006f8558();  // 6f8558                                 // 0x006d4f14: jal 0x6f8558
    /* nop */                                                   // 0x006d4f18: nop 
    *(uint32_t*)(s2) = 0;                                       // 0x006d4f1c: sw $zero, 0($s2)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d4f20: ld $ra, 0x60($sp)
label_0x6d4f24:
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d4f24: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d4f28: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d4f2c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d4f30: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d4f34: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4f38: ld $s0, 0($sp)
    return;                                                     // 0x006d4f3c: jr $ra
    sp = sp + 0x70;                                             // 0x006d4f40: addiu $sp, $sp, 0x70
}