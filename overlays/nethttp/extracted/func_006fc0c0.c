void func_006fc0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fc0c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fc0c4: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fc0c8: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006fc0cc: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006fc0d0: sd $s0, 0($sp)
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006fc0d4: lw $a0, 0x1c($s1)
    if (a0 == 0) goto label_0x6fc0ec;                           // 0x006fc0d8: beqz $a0, 0x6fc0ec
    a1 = 0x70 << 16;                                            // 0x006fc0dc: lui $a1, 0x70
    func_006f8530();  // 6f8530                                 // 0x006fc0e0: jal 0x6f8530
    a1 = 0x007017a0;  // a1 + 0x17a0                            // 0x006fc0e4: addiu $a1, $a1, 0x17a0
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x006fc0e8: sw $zero, 0x1c($s1)
label_0x6fc0ec:
    v0 = 0x71 << 16;                                            // 0x006fc0ec: lui $v0, 0x71
    s0 = s1 + 0x2c;                                             // 0x006fc0f0: addiu $s0, $s1, 0x2c
    a0 = g_00708ab8;  // Global at 0x00708ab8                   // 0x006fc0f4: lw $a0, -0x7548($v0)
    a1 = s1;                                                    // 0x006fc0f8: move $a1, $s1
    func_006d4e70();  // 6d4e70                                 // 0x006fc0fc: jal 0x6d4e70
    a2 = s0;                                                    // 0x006fc100: move $a2, $s0
    a0 = s0;                                                    // 0x006fc104: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fc108: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fc10c: ld $s1, 0x10($sp)
    a1 = 0;                                                     // 0x006fc110: move $a1, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006fc114: ld $s0, 0($sp)
    a2 = 8;                                                     // 0x006fc118: addiu $a2, $zero, 8
    return func_00107c70();  // Tail call                       // 0x006fc11c: j 0x107c70
    sp = sp + 0x30;                                             // 0x006fc120: addiu $sp, $sp, 0x30
}