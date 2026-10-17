void func_0016ac88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0016ac88: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0016ac8c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016ac90: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0016ac94: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016ac98: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0016ac9c: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016aca0: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0016aca4: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0016aca8: sd $ra, 0x20($sp)
    s0 = s1 + 0x1ae4;                                           // 0x0016acac: addiu $s0, $s1, 0x1ae4
    a2 = s2;                                                    // 0x0016acb0: move $a2, $s2
    func_001679a0();  // 1679a0                                 // 0x0016acb4: jal 0x1679a0
    a1 = *(int32_t*)((s0) + 0x18);                              // 0x0016acb8: lw $a1, 0x18($s0)
    a0 = s1;                                                    // 0x0016acbc: move $a0, $s1
    a1 = *(int32_t*)((s0) + 0x14);                              // 0x0016acc0: lw $a1, 0x14($s0)
    func_001679a0();  // 1679a0                                 // 0x0016acc4: jal 0x1679a0
    a2 = s2;                                                    // 0x0016acc8: move $a2, $s2
    a0 = s1;                                                    // 0x0016accc: move $a0, $s1
    a1 = *(int32_t*)((s0) + 0x1c);                              // 0x0016acd0: lw $a1, 0x1c($s0)
    func_001679a0();  // 1679a0                                 // 0x0016acd4: jal 0x1679a0
    a2 = s2;                                                    // 0x0016acd8: move $a2, $s2
    a0 = s1;                                                    // 0x0016acdc: move $a0, $s1
    a1 = s3;                                                    // 0x0016ace0: move $a1, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016ace4: ld $s3, 0x18($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0016ace8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016acec: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016acf0: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0016acf4: ld $ra, 0x20($sp)
    return func_00171858();  // Tail call                       // 0x0016acf8: j 0x171858
    sp = sp + 0x30;                                             // 0x0016acfc: addiu $sp, $sp, 0x30
}