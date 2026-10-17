void func_00663cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x00663cf0: lw $v0, 0($a0)
    a1 = a0 + 4;                                                // 0x00663cf4: addiu $a1, $a0, 4
    g_0024afc4 = v0;  // Global at 0x0024afc4 (gp-0x612c)       // 0x00663cf8: sw $v0, -0x612c($gp)
    a0 = 0x49 << 16;                                            // 0x00663cfc: lui $a0, 0x49
    v0 = g_0024afc4;  // Global at 0x0024afc4 (gp-0x612c)       // 0x00663d00: lw $v0, -0x612c($gp)
    a0 = 0x0048e870;  // a0 + -0x1790                           // 0x00663d04: addiu $a0, $a0, -0x1790
    return func_0018da10();  // Tail call                       // 0x00663d08: j 0x18da10
    a2 = v0 << 5;                                               // 0x00663d0c: sll $a2, $v0, 5
}