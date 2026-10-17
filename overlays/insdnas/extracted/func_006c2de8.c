void func_006c2de8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c2de8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006c2dec: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c2df0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c2df4: sd $s1, 8($sp)
    s1 = t0;                                                    // 0x006c2df8: move $s1, $t0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c2dfc: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006c2e00: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c2e04: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x006c2e08: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c2e0c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006c2e10: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c2e14: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c2e18: sd $ra, 0x30($sp)
    func_006b5ea0();  // 6b5ea0                                 // 0x006c2e1c: jal 0x6b5ea0
    s5 = t1;                                                    // 0x006c2e20: move $s5, $t1
    if (v0 != 0) goto label_0x6c2e78;                           // 0x006c2e24: bnez $v0, 0x6c2e78
    a0 = s1;                                                    // 0x006c2e28: move $a0, $s1
    func_006b5ed8();  // 6b5ed8                                 // 0x006c2e2c: jal 0x6b5ed8
    /* nop */                                                   // 0x006c2e30: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6c2e7c; } // 0x006c2e34: bnezl $v0, 0x6c2e7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2e38: ld $s0, 0($sp)
    a0 = s0;                                                    // 0x006c2e3c: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006c2e40: ld $s0, 0($sp)
    a1 = s2;                                                    // 0x006c2e44: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c2e48: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x006c2e4c: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c2e50: ld $s3, 0x18($sp)
    a3 = s4;                                                    // 0x006c2e54: move $a3, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c2e58: ld $s4, 0x20($sp)
    t0 = s1;                                                    // 0x006c2e5c: move $t0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c2e60: ld $s1, 8($sp)
    t1 = s5;                                                    // 0x006c2e64: move $t1, $s5
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c2e68: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c2e6c: ld $ra, 0x30($sp)
    return func_006b42e0();  // Tail call                       // 0x006c2e70: j 0x6b42e0
    sp = sp + 0x40;                                             // 0x006c2e74: addiu $sp, $sp, 0x40
label_0x6c2e78:
    s0 = *(int64_t*)(sp);                                       // 0x006c2e78: ld $s0, 0($sp)
label_0x6c2e7c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c2e7c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c2e80: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c2e84: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c2e88: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c2e8c: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c2e90: ld $ra, 0x30($sp)
    return;                                                     // 0x006c2e94: jr $ra
    sp = sp + 0x40;                                             // 0x006c2e98: addiu $sp, $sp, 0x40
}