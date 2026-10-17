void func_0013e2a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0013e2a8: addiu $sp, $sp, -0x20
    v1 = 0x20 << 16;                                            // 0x0013e2ac: lui $v1, 0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0013e2b0: sd $s0, 0($sp)
    s0 = 0x00207a68;  // v1 + 0x7a68                            // 0x0013e2b4: addiu $s0, $v1, 0x7a68
    v0 = g_00207a68;  // Global at 0x00207a68                   // 0x0013e2b8: lw $v0, 0($s0)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013e2bc: sd $s1, 8($sp)
    s1 = 1;                                                     // 0x0013e2c0: addiu $s1, $zero, 1
    if (v0 == s1) goto label_0x13e2e8;                          // 0x0013e2c4: beq $v0, $s1, 0x13e2e8
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0013e2c8: sd $ra, 0x10($sp)
    a0 = 0xe;                                                   // 0x0013e2cc: addiu $a0, $zero, 0xe
    a1 = 0;                                                     // 0x0013e2d0: move $a1, $zero
    a2 = 0;                                                     // 0x0013e2d4: move $a2, $zero
    a3 = 0;                                                     // 0x0013e2d8: move $a3, $zero
    func_00139120();  // 139120                                 // 0x0013e2dc: jal 0x139120
    t0 = 0;                                                     // 0x0013e2e0: move $t0, $zero
    g_00207a68 = s1;  // Global at 0x00207a68                   // 0x0013e2e4: sw $s1, 0($s0)
label_0x13e2e8:
    s0 = *(int64_t*)(sp);                                       // 0x0013e2e8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013e2ec: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0013e2f0: ld $ra, 0x10($sp)
    return;                                                     // 0x0013e2f4: jr $ra
    sp = sp + 0x20;                                             // 0x0013e2f8: addiu $sp, $sp, 0x20
}