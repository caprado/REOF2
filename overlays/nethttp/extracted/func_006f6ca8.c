void func_006f6ca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x71 << 16;                                            // 0x006f6ca8: lui $v1, 0x71
    t5 = a0;                                                    // 0x006f6cac: move $t5, $a0
    a0 = g_00708948;  // Global at 0x00708948                   // 0x006f6cb0: lw $a0, -0x76b8($v1)
    t3 = a1;                                                    // 0x006f6cb4: move $t3, $a1
    t4 = a2;                                                    // 0x006f6cb8: move $t4, $a2
    sp = sp + -0x10;                                            // 0x006f6cbc: addiu $sp, $sp, -0x10
    t1 = a3;                                                    // 0x006f6cc0: move $t1, $a3
    t2 = t0;                                                    // 0x006f6cc4: move $t2, $t0
    v0 = a0 + 1;                                                // 0x006f6cc8: addiu $v0, $a0, 1
    a1 = 0x71 << 16;                                            // 0x006f6ccc: lui $a1, 0x71
    *(uint64_t*)(sp) = ra;                                      // 0x006f6cd0: sd $ra, 0($sp)
    a1 = 0x0070894c;  // a1 + -0x76b4                           // 0x006f6cd4: addiu $a1, $a1, -0x76b4
    g_00708948 = v0;  // Global at 0x00708948                   // 0x006f6cd8: sw $v0, -0x76b8($v1)
    a2 = t5;                                                    // 0x006f6cdc: move $a2, $t5
    a3 = t3;                                                    // 0x006f6ce0: move $a3, $t3
    func_006d4b28();  // 6d4b28                                 // 0x006f6ce4: jal 0x6d4b28
    t0 = t4;                                                    // 0x006f6ce8: move $t0, $t4
    ra = *(int64_t*)(sp);                                       // 0x006f6cec: ld $ra, 0($sp)
    return;                                                     // 0x006f6cf0: jr $ra
    sp = sp + 0x10;                                             // 0x006f6cf4: addiu $sp, $sp, 0x10
}