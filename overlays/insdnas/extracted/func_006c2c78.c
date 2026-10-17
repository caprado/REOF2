void func_006c2c78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c2c78: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006c2c7c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c2c80: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c2c84: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006c2c88: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c2c8c: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x006c2c90: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c2c94: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c2c98: sd $ra, 0x20($sp)
    func_006b5ea0();  // 6b5ea0                                 // 0x006c2c9c: jal 0x6b5ea0
    s3 = a3;                                                    // 0x006c2ca0: move $s3, $a3
    if (v0 != 0) goto label_0x6c2ce8;                           // 0x006c2ca4: bnez $v0, 0x6c2ce8
    a0 = s1;                                                    // 0x006c2ca8: move $a0, $s1
    func_006c3bf0();  // 6c3bf0                                 // 0x006c2cac: jal 0x6c3bf0
    /* nop */                                                   // 0x006c2cb0: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6c2cec; } // 0x006c2cb4: bnezl $v0, 0x6c2cec
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2cb8: ld $s0, 0($sp)
    a0 = s0;                                                    // 0x006c2cbc: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006c2cc0: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x006c2cc4: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c2cc8: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x006c2ccc: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c2cd0: ld $s2, 0x10($sp)
    a3 = s3;                                                    // 0x006c2cd4: move $a3, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c2cd8: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c2cdc: ld $ra, 0x20($sp)
    return func_006b4018();  // Tail call                       // 0x006c2ce0: j 0x6b4018
    sp = sp + 0x30;                                             // 0x006c2ce4: addiu $sp, $sp, 0x30
label_0x6c2ce8:
    s0 = *(int64_t*)(sp);                                       // 0x006c2ce8: ld $s0, 0($sp)
label_0x6c2cec:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c2cec: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c2cf0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c2cf4: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c2cf8: ld $ra, 0x20($sp)
    return;                                                     // 0x006c2cfc: jr $ra
    sp = sp + 0x30;                                             // 0x006c2d00: addiu $sp, $sp, 0x30
}