void func_006c9078() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006c9078: lui $v1, 0x74
    sp = sp + -0x10;                                            // 0x006c907c: addiu $sp, $sp, -0x10
    v0 = g_007408d0;  // Global at 0x007408d0                   // 0x006c9080: lw $v0, 0x8d0($v1)
    if (v0 == 0) goto label_0x6c909c;                           // 0x006c9084: beqz $v0, 0x6c909c
    *(uint64_t*)(sp) = ra;                                      // 0x006c9088: sd $ra, 0($sp)
    a0 = 0x75 << 16;                                            // 0x006c908c: lui $a0, 0x75
    g_007408d0 = 0;  // Global at 0x007408d0                    // 0x006c9090: sw $zero, 0x8d0($v1)
    func_006c7308();  // 6c7308                                 // 0x006c9094: jal 0x6c7308
    a0 = 0x0074b8d0;  // a0 + -0x4730                           // 0x006c9098: addiu $a0, $a0, -0x4730
label_0x6c909c:
    ra = *(int64_t*)(sp);                                       // 0x006c909c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006c90a0: move $v0, $zero
    return;                                                     // 0x006c90a4: jr $ra
    sp = sp + 0x10;                                             // 0x006c90a8: addiu $sp, $sp, 0x10
}