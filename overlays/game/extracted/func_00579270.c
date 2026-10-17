void func_00579270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00579270: addiu $sp, $sp, -0x20
    at = 0x75 << 16;                                            // 0x00579274: lui $at, 0x75
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00579278: sd $ra, 0x10($sp)
    a1 = 0x188;                                                 // 0x0057927c: addiu $a1, $zero, 0x188
    *(vec128_t*)(sp) = s0;                                      // 0x00579280: sq $s0, 0($sp)
    a2 = 0x198;                                                 // 0x00579284: addiu $a2, $zero, 0x198
    t1 = g_00755900;  // Global at 0x00755900                   // 0x00579288: lw $t1, 0x5900($at)
    s0 = a0 & 0xffff;                                           // 0x0057928c: andi $s0, $a0, 0xffff
    a0 = 0;                                                     // 0x00579290: move $a0, $zero
    a3 = s0;                                                    // 0x00579294: move $a3, $s0
    func_001b42c0();  // 1b42c0                                 // 0x00579298: jal 0x1b42c0
    t0 = 0x18;                                                  // 0x0057929c: addiu $t0, $zero, 0x18
    at = 0x75 << 16;                                            // 0x005792a0: lui $at, 0x75
    a3 = s0;                                                    // 0x005792a4: move $a3, $s0
    t1 = g_00755904;  // Global at 0x00755904                   // 0x005792a8: lw $t1, 0x5904($at)
    a0 = 0;                                                     // 0x005792ac: move $a0, $zero
    a1 = 0x1d0;                                                 // 0x005792b0: addiu $a1, $zero, 0x1d0
    a2 = 0x198;                                                 // 0x005792b4: addiu $a2, $zero, 0x198
    func_001b42c0();  // 1b42c0                                 // 0x005792b8: jal 0x1b42c0
    t0 = 0x18;                                                  // 0x005792bc: addiu $t0, $zero, 0x18
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005792c0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005792c4: lq $s0, 0($sp)
    return;                                                     // 0x005792c8: jr $ra
    sp = sp + 0x20;                                             // 0x005792cc: addiu $sp, $sp, 0x20
}