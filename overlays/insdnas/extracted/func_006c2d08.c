void func_006c2d08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c2d08: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006c2d0c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c2d10: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c2d14: sd $s1, 8($sp)
    s1 = t2;                                                    // 0x006c2d18: move $s1, $t2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c2d1c: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006c2d20: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c2d24: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x006c2d28: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c2d2c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006c2d30: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c2d34: sd $s5, 0x28($sp)
    s5 = t0;                                                    // 0x006c2d38: move $s5, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006c2d3c: sd $s6, 0x30($sp)
    s6 = t1;                                                    // 0x006c2d40: move $s6, $t1
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006c2d44: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c2d48: sd $ra, 0x40($sp)
    func_006b5ea0();  // 6b5ea0                                 // 0x006c2d4c: jal 0x6b5ea0
    s7 = t3;                                                    // 0x006c2d50: move $s7, $t3
    if (v0 != 0) goto label_0x6c2db8;                           // 0x006c2d54: bnez $v0, 0x6c2db8
    a0 = s1;                                                    // 0x006c2d58: move $a0, $s1
    func_006b5ed8();  // 6b5ed8                                 // 0x006c2d5c: jal 0x6b5ed8
    /* nop */                                                   // 0x006c2d60: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6c2dbc; } // 0x006c2d64: bnezl $v0, 0x6c2dbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2d68: ld $s0, 0($sp)
    a0 = s0;                                                    // 0x006c2d6c: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006c2d70: ld $s0, 0($sp)
    a1 = s2;                                                    // 0x006c2d74: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c2d78: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x006c2d7c: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c2d80: ld $s3, 0x18($sp)
    a3 = s4;                                                    // 0x006c2d84: move $a3, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c2d88: ld $s4, 0x20($sp)
    t0 = s5;                                                    // 0x006c2d8c: move $t0, $s5
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c2d90: ld $s5, 0x28($sp)
    t1 = s6;                                                    // 0x006c2d94: move $t1, $s6
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006c2d98: ld $s6, 0x30($sp)
    t2 = s1;                                                    // 0x006c2d9c: move $t2, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c2da0: ld $s1, 8($sp)
    t3 = s7;                                                    // 0x006c2da4: move $t3, $s7
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006c2da8: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c2dac: ld $ra, 0x40($sp)
    return func_006b4190();  // Tail call                       // 0x006c2db0: j 0x6b4190
    sp = sp + 0x50;                                             // 0x006c2db4: addiu $sp, $sp, 0x50
label_0x6c2db8:
    s0 = *(int64_t*)(sp);                                       // 0x006c2db8: ld $s0, 0($sp)
label_0x6c2dbc:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c2dbc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c2dc0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c2dc4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c2dc8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c2dcc: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006c2dd0: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006c2dd4: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c2dd8: ld $ra, 0x40($sp)
    return;                                                     // 0x006c2ddc: jr $ra
    sp = sp + 0x50;                                             // 0x006c2de0: addiu $sp, $sp, 0x50
}