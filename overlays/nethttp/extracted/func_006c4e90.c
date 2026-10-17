void func_006c4e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c4e90: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c4e94: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c4e98: sd $s4, 0x40($sp)
    s5 = t0;                                                    // 0x006c4e9c: move $s5, $t0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c4ea0: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006c4ea4: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c4ea8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c4eac: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006c4eb0: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006c4eb4: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4eb8: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c4ebc: sd $ra, 0x60($sp)
    func_006cd050();  // 6cd050                                 // 0x006c4ec0: jal 0x6cd050
    s0 = a0;                                                    // 0x006c4ec4: move $s0, $a0
    s1 = *(int32_t*)((v0) + 0xc);                               // 0x006c4ec8: lw $s1, 0xc($v0)
    v0 = 1;                                                     // 0x006c4ecc: addiu $v0, $zero, 1
    if (s3 != v0) goto label_0x6c4f24;                          // 0x006c4ed0: bne $s3, $v0, 0x6c4f24
    v1 = *(int32_t*)(s0);                                       // 0x006c4ed4: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x6c4f24;                           // 0x006c4ed8: beqz $v1, 0x6c4f24
    v0 = s4 & 1;                                                // 0x006c4edc: andi $v0, $s4, 1
    if (v0 != 0) { v0 = *(int32_t*)((v1) + 0x18); goto label_0x6c4f28; }  // 0x006c4ee0: bnezl $v0, 0x6c4f28
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4ee4: lw $v0, 0x18($v1)
    func_006c4118();  // 6c4118                                 // 0x006c4ee8: jal 0x6c4118
    a0 = s2;                                                    // 0x006c4eec: move $a0, $s2
    a0 = v0;                                                    // 0x006c4ef0: move $a0, $v0
    func_006c7040();  // 6c7040                                 // 0x006c4ef4: jal 0x6c7040
    a1 = 2;                                                     // 0x006c4ef8: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x6c4f14;                           // 0x006c4efc: beqz $v0, 0x6c4f14
    /* nop */                                                   // 0x006c4f00: nop 
    /* call function at address in v0 */                        // 0x006c4f04: jalr $v0
    /* nop */                                                   // 0x006c4f08: nop 
    goto label_0x6c4f20;                                        // 0x006c4f0c: b 0x6c4f20
    v1 = v0;                                                    // 0x006c4f10: move $v1, $v0
label_0x6c4f14:
    /* call function at address in s1 */                        // 0x006c4f14: jalr $s1
    /* nop */                                                   // 0x006c4f18: nop 
    v1 = v0;                                                    // 0x006c4f1c: move $v1, $v0
label_0x6c4f20:
    *(uint32_t*)(s0) = v0;                                      // 0x006c4f20: sw $v0, 0($s0)
label_0x6c4f24:
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006c4f24: lw $v0, 0x18($v1)
label_0x6c4f28:
    a0 = s0;                                                    // 0x006c4f28: move $a0, $s0
    a1 = s2;                                                    // 0x006c4f2c: move $a1, $s2
    a2 = s3;                                                    // 0x006c4f30: move $a2, $s3
    a3 = s4;                                                    // 0x006c4f34: move $a3, $s4
    /* call function at address in v0 */                        // 0x006c4f38: jalr $v0
    t0 = s5;                                                    // 0x006c4f3c: move $t0, $s5
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c4f40: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c4f44: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c4f48: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c4f4c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c4f50: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4f54: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4f58: ld $s0, 0($sp)
    return;                                                     // 0x006c4f5c: jr $ra
    sp = sp + 0x70;                                             // 0x006c4f60: addiu $sp, $sp, 0x70
}