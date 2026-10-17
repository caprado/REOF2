void func_006c2a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c2a50: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006c2a54: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c2a58: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c2a5c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006c2a60: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c2a64: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x006c2a68: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c2a6c: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c2a70: sd $ra, 0x20($sp)
    func_006b5ea0();  // 6b5ea0                                 // 0x006c2a74: jal 0x6b5ea0
    s3 = a3;                                                    // 0x006c2a78: move $s3, $a3
    if (v0 != 0) goto label_0x6c2ac0;                           // 0x006c2a7c: bnez $v0, 0x6c2ac0
    a0 = s1;                                                    // 0x006c2a80: move $a0, $s1
    func_006c3bf0();  // 6c3bf0                                 // 0x006c2a84: jal 0x6c3bf0
    /* nop */                                                   // 0x006c2a88: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6c2ac4; } // 0x006c2a8c: bnezl $v0, 0x6c2ac4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2a90: ld $s0, 0($sp)
    a0 = s0;                                                    // 0x006c2a94: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006c2a98: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x006c2a9c: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c2aa0: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x006c2aa4: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c2aa8: ld $s2, 0x10($sp)
    a3 = s3;                                                    // 0x006c2aac: move $a3, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c2ab0: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c2ab4: ld $ra, 0x20($sp)
    return func_006b3f58();  // Tail call                       // 0x006c2ab8: j 0x6b3f58
    sp = sp + 0x30;                                             // 0x006c2abc: addiu $sp, $sp, 0x30
label_0x6c2ac0:
    s0 = *(int64_t*)(sp);                                       // 0x006c2ac0: ld $s0, 0($sp)
label_0x6c2ac4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c2ac4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c2ac8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c2acc: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c2ad0: ld $ra, 0x20($sp)
    return;                                                     // 0x006c2ad4: jr $ra
    sp = sp + 0x30;                                             // 0x006c2ad8: addiu $sp, $sp, 0x30
}