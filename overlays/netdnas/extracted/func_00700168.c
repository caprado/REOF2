void func_00700168() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00700168: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0070016c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00700170: move $s0, $a0
    if (s0 == 0) goto label_0x7001b0;                           // 0x00700174: beqz $s0, 0x7001b0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00700178: sd $ra, 0x10($sp)
    func_006bf760();  // 6bf760                                 // 0x0070017c: jal 0x6bf760
    a0 = *(int32_t*)(s0);                                       // 0x00700180: lw $a0, 0($s0)
    func_006bf760();  // 6bf760                                 // 0x00700184: jal 0x6bf760
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00700188: lw $a0, 4($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070018c: lw $a0, 8($s0)
    a1 = 0x70 << 16;                                            // 0x00700190: lui $a1, 0x70
    func_006f9360();  // 6f9360                                 // 0x00700194: jal 0x6f9360
    a1 = 0x007006e0;  // a1 + 0x6e0                             // 0x00700198: addiu $a1, $a1, 0x6e0
    a0 = s0;                                                    // 0x0070019c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007001a0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007001a4: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x007001a8: j 0x6e0178
    sp = sp + 0x20;                                             // 0x007001ac: addiu $sp, $sp, 0x20
label_0x7001b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007001b0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007001b4: ld $s0, 0($sp)
    return;                                                     // 0x007001b8: jr $ra
    sp = sp + 0x20;                                             // 0x007001bc: addiu $sp, $sp, 0x20
}