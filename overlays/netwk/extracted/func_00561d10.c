void func_00561d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561d10: lw $v1, -0x5d94($gp)
    v0 = 0x0024a7f0;  // gp-0x6900                              // 0x00561d14: addiu $v0, $gp, -0x6900
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x00561d18: lbu $v1, 2($v1)
    v1 = v1 << 2;                                               // 0x00561d1c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00561d20: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00561d24: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00561d28: jr $v0
}