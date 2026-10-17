void func_006c2bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c2bc0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006c2bc4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c2bc8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c2bcc: sd $s1, 8($sp)
    s1 = t0;                                                    // 0x006c2bd0: move $s1, $t0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c2bd4: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006c2bd8: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c2bdc: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x006c2be0: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c2be4: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006c2be8: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c2bec: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c2bf0: sd $ra, 0x30($sp)
    func_006b5ea0();  // 6b5ea0                                 // 0x006c2bf4: jal 0x6b5ea0
    s5 = t1;                                                    // 0x006c2bf8: move $s5, $t1
    if (v0 != 0) goto label_0x6c2c50;                           // 0x006c2bfc: bnez $v0, 0x6c2c50
    a0 = s1;                                                    // 0x006c2c00: move $a0, $s1
    func_006b5ed8();  // 6b5ed8                                 // 0x006c2c04: jal 0x6b5ed8
    /* nop */                                                   // 0x006c2c08: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6c2c54; } // 0x006c2c0c: bnezl $v0, 0x6c2c54
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2c10: ld $s0, 0($sp)
    a0 = s0;                                                    // 0x006c2c14: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006c2c18: ld $s0, 0($sp)
    a1 = s2;                                                    // 0x006c2c1c: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c2c20: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x006c2c24: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c2c28: ld $s3, 0x18($sp)
    a3 = s4;                                                    // 0x006c2c2c: move $a3, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c2c30: ld $s4, 0x20($sp)
    t0 = s1;                                                    // 0x006c2c34: move $t0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c2c38: ld $s1, 8($sp)
    t1 = s5;                                                    // 0x006c2c3c: move $t1, $s5
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c2c40: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c2c44: ld $ra, 0x30($sp)
    return func_006b4248();  // Tail call                       // 0x006c2c48: j 0x6b4248
    sp = sp + 0x40;                                             // 0x006c2c4c: addiu $sp, $sp, 0x40
label_0x6c2c50:
    s0 = *(int64_t*)(sp);                                       // 0x006c2c50: ld $s0, 0($sp)
label_0x6c2c54:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c2c54: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c2c58: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c2c5c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c2c60: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c2c64: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c2c68: ld $ra, 0x30($sp)
    return;                                                     // 0x006c2c6c: jr $ra
    sp = sp + 0x40;                                             // 0x006c2c70: addiu $sp, $sp, 0x40
}