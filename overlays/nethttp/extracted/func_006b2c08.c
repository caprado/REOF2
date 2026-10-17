void func_006b2c08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b2c08: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006b2c0c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b2c10: sd $s3, 0x30($sp)
    s0 = a0;                                                    // 0x006b2c14: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b2c18: sd $s1, 0x10($sp)
    s3 = a1;                                                    // 0x006b2c1c: move $s3, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b2c20: sd $ra, 0x40($sp)
    s1 = s0;                                                    // 0x006b2c24: move $s1, $s0
    if (s1 == 0) goto label_0x6b2c68;                           // 0x006b2c28: beqz $s1, 0x6b2c68
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b2c2c: sd $s2, 0x20($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b2c30: lw $a0, 8($s0)
    /* nop */                                                   // 0x006b2c34: nop 
label_0x6b2c38:
    a1 = s3;                                                    // 0x006b2c38: move $a1, $s3
    func_006b3b90();  // 6b3b90                                 // 0x006b2c3c: jal 0x6b3b90
    s2 = *(int32_t*)(s0);                                       // 0x006b2c40: lw $s2, 0($s0)
    if (v0 != 0) { s0 = s2; goto label_0x6b2c60; }              // 0x006b2c44: bnezl $v0, 0x6b2c60
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2c48: move $s0, $s2
    if (s1 == s0) { s1 = *(int32_t*)(s1); goto label_0x6b2c54; }  // 0x006b2c4c: beql $s1, $s0, 0x6b2c54
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2c50: lw $s1, 0($s1)
label_0x6b2c54:
    func_006b2c88();  // 6b2c88                                 // 0x006b2c54: jal 0x6b2c88
    a0 = s0;                                                    // 0x006b2c58: move $a0, $s0
    s0 = s2;                                                    // 0x006b2c5c: move $s0, $s2
label_0x6b2c60:
    if (s0 != 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6b2c38; }  // 0x006b2c60: bnezl $s0, 0x6b2c38
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2c64: lw $a0, 8($s0)
label_0x6b2c68:
    v0 = s1;                                                    // 0x006b2c68: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b2c6c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b2c70: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b2c74: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b2c78: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b2c7c: ld $s0, 0($sp)
    return;                                                     // 0x006b2c80: jr $ra
    sp = sp + 0x50;                                             // 0x006b2c84: addiu $sp, $sp, 0x50
}