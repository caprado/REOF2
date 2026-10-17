void func_0070c908() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070c908: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0070c90c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0070c910: move $s0, $a1
    v0 = *(int32_t*)(s0);                                       // 0x0070c914: lw $v0, 0($s0)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070c918: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0070c91c: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070c920: sd $ra, 0x10($sp)
    if (v0 > 0) goto label_0x70c93c;                            // 0x0070c924: bgtz $v0, 0x70c93c
    a0 = 2;                                                     // 0x0070c928: addiu $a0, $zero, 2
    func_0070d9f8();  // 70d9f8                                 // 0x0070c92c: jal 0x70d9f8
    /* nop */                                                   // 0x0070c930: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70c954; } // 0x0070c934: bnezl $v0, 0x70c954
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c938: ld $s0, 0($sp)
label_0x70c93c:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0070c93c: lw $v1, 8($s0)
    a0 = 1;                                                     // 0x0070c940: addiu $a0, $zero, 1
    v0 = 0;                                                     // 0x0070c944: move $v0, $zero
    *(uint64_t*)(v1) = s1;                                      // 0x0070c948: sd $s1, 0($v1)
    *(uint32_t*)((s0) + 4) = a0;                                // 0x0070c94c: sw $a0, 4($s0)
    s0 = *(int64_t*)(sp);                                       // 0x0070c950: ld $s0, 0($sp)
label_0x70c954:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070c954: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070c958: ld $ra, 0x10($sp)
    return;                                                     // 0x0070c95c: jr $ra
    sp = sp + 0x20;                                             // 0x0070c960: addiu $sp, $sp, 0x20
}