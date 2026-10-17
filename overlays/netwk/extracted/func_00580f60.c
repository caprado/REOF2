void func_00580f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580f60: lw $v1, -0x5d74($gp)
    a0 = 1;                                                     // 0x00580f64: addiu $a0, $zero, 1
    v0 = 0;                                                     // 0x00580f68: move $v0, $zero
    return;                                                     // 0x00580f6c: jr $ra
    *(uint8_t*)((v1) + 0x4ea) = a0;                             // 0x00580f70: sb $a0, 0x4ea($v1)
}