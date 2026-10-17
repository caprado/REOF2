void func_00104f08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00104f08: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00104f0c: sd $s4, 0x20($sp)
    s4 = 0x1f << 16;                                            // 0x00104f10: lui $s4, 0x1f
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00104f14: sd $s3, 0x18($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00104f18: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00104f1c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00104f20: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00104f24: sd $ra, 0x28($sp)
    v0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00104f28: lw $v0, -0x210($s4)
    s2 = *(int32_t*)((v0) + 0x148);                             // 0x00104f2c: lw $s2, 0x148($v0)
    if (s2 == 0) goto label_0x104f78;                           // 0x00104f30: beqz $s2, 0x104f78
    s3 = a0;                                                    // 0x00104f34: move $s3, $a0
    s0 = *(int32_t*)((s2) + 4);                                 // 0x00104f38: lw $s0, 4($s2)
    /* nop */                                                   // 0x00104f3c: nop 
label_0x104f40:
    s0 = s0 + -1;                                               // 0x00104f40: addiu $s0, $s0, -1
    if (s0 < 0) goto label_0x104f6c;                            // 0x00104f44: bltz $s0, 0x104f6c
    v1 = s2 + 8;                                                // 0x00104f48: addiu $v1, $s2, 8
    v0 = s0 << 2;                                               // 0x00104f4c: sll $v0, $s0, 2
    s1 = v0 + v1;                                               // 0x00104f50: addu $s1, $v0, $v1
    v0 = *(int32_t*)(s1);                                       // 0x00104f54: lw $v0, 0($s1)
label_0x104f58:
    s1 = s1 + -4;                                               // 0x00104f58: addiu $s1, $s1, -4
    /* call function at address in v0 */                        // 0x00104f5c: jalr $v0
    s0 = s0 + -1;                                               // 0x00104f60: addiu $s0, $s0, -1
    if (s0 >= 0) { v0 = *(int32_t*)(s1); goto label_0x104f58; } // 0x00104f64: bgezl $s0, 0x104f58
    /* (delay slot executed only when the branch above is taken) */  // 0x00104f68: lw $v0, 0($s1)
label_0x104f6c:
    s2 = *(int32_t*)(s2);                                       // 0x00104f6c: lw $s2, 0($s2)
    if (s2 != 0) { s0 = *(int32_t*)((s2) + 4); goto label_0x104f40; }  // 0x00104f70: bnezl $s2, 0x104f40
    /* (delay slot executed only when the branch above is taken) */  // 0x00104f74: lw $s0, 4($s2)
label_0x104f78:
    a0 = *(int32_t*)((s4) + -0x210);                            // 0x00104f78: lw $a0, -0x210($s4)
    v0 = *(int32_t*)((a0) + 0x3c);                              // 0x00104f7c: lw $v0, 0x3c($a0)
    if (v0 == 0) { a0 = s3; goto label_0x104f94; }              // 0x00104f80: beqzl $v0, 0x104f94
    /* (delay slot executed only when the branch above is taken) */  // 0x00104f84: move $a0, $s3
    /* call function at address in v0 */                        // 0x00104f88: jalr $v0
    /* nop */                                                   // 0x00104f8c: nop 
    a0 = s3;                                                    // 0x00104f90: move $a0, $s3
label_0x104f94:
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00104f94: ld $s3, 0x18($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00104f98: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00104f9c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00104fa0: ld $s2, 0x10($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00104fa4: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00104fa8: ld $ra, 0x28($sp)
    return func_00100218();  // Tail call                       // 0x00104fac: j 0x100218
    sp = sp + 0x30;                                             // 0x00104fb0: addiu $sp, $sp, 0x30
}