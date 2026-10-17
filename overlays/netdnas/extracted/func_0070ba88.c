void func_0070ba88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070ba88: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0070ba8c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070ba90: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0070ba94: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070ba98: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0070ba9c: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070baa0: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x0070baa4: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070baa8: sd $ra, 0x20($sp)
    func_0070bbb8();  // 70bbb8                                 // 0x0070baac: jal 0x70bbb8
    a1 = *(int32_t*)(s1);                                       // 0x0070bab0: lw $a1, 0($s1)
    a0 = *(int32_t*)(s1);                                       // 0x0070bab4: lw $a0, 0($s1)
    a1 = s2;                                                    // 0x0070bab8: move $a1, $s2
    func_00714350();  // 714350                                 // 0x0070babc: jal 0x714350
    s0 = v0;                                                    // 0x0070bac0: move $s0, $v0
    v1 = v0;                                                    // 0x0070bac4: move $v1, $v0
    v0 = 0x206;                                                 // 0x0070bac8: addiu $v0, $zero, 0x206
    if (v1 != 0) goto label_0x70bae8;                           // 0x0070bacc: bnez $v1, 0x70bae8
    *(uint32_t*)(s1) = v1;                                      // 0x0070bad0: sw $v1, 0($s1)
    if (s0 != 0) { *(uint32_t*)(s0) = 0; goto label_0x70bb20; } // 0x0070bad4: bnezl $s0, 0x70bb20
    /* (delay slot executed only when the branch above is taken) */  // 0x0070bad8: sw $zero, 0($s0)
    goto label_0x70bb24;                                        // 0x0070badc: b 0x70bb24
    s0 = *(int64_t*)(sp);                                       // 0x0070bae0: ld $s0, 0($sp)
    /* nop */                                                   // 0x0070bae4: nop 
label_0x70bae8:
    if (s0 != 0) { *(uint32_t*)((s0) + 4) = s2; goto label_0x70bb18; }  // 0x0070bae8: bnezl $s0, 0x70bb18
    /* (delay slot executed only when the branch above is taken) */  // 0x0070baec: sw $s2, 4($s0)
    a0 = s3;                                                    // 0x0070baf0: move $a0, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070baf4: ld $s3, 0x18($sp)
    a1 = s1;                                                    // 0x0070baf8: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070bafc: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0070bb00: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070bb04: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0070bb08: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070bb0c: ld $ra, 0x20($sp)
    return func_0070b908();  // Tail call                       // 0x0070bb10: j 0x70b908
    sp = sp + 0x30;                                             // 0x0070bb14: addiu $sp, $sp, 0x30
label_0x70bb18:
    v0 = 0;                                                     // 0x0070bb18: move $v0, $zero
    *(uint32_t*)(s0) = v1;                                      // 0x0070bb1c: sw $v1, 0($s0)
label_0x70bb20:
    s0 = *(int64_t*)(sp);                                       // 0x0070bb20: ld $s0, 0($sp)
label_0x70bb24:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070bb24: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070bb28: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070bb2c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070bb30: ld $ra, 0x20($sp)
    return;                                                     // 0x0070bb34: jr $ra
    sp = sp + 0x30;                                             // 0x0070bb38: addiu $sp, $sp, 0x30
}