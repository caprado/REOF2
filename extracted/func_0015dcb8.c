void func_0015dcb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 + 0xb4;                                             // 0x0015dcb8: addiu $a0, $a0, 0xb4
    v0 = 1;                                                     // 0x0015dcbc: addiu $v0, $zero, 1
    a1 = *(int32_t*)(a0);                                       // 0x0015dcc0: lw $a1, 0($a0)
    a2 = 0;                                                     // 0x0015dcc4: move $a2, $zero
    if (a1 != v0) goto label_0x15dcd8;                          // 0x0015dcc8: bne $a1, $v0, 0x15dcd8
    v1 = *(int32_t*)((a0) + 4);                                 // 0x0015dccc: lw $v1, 4($a0)
    v0 = v1 ^ a1;                                               // 0x0015dcd0: xor $v0, $v1, $a1
    a2 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0015dcd4: sltiu $a2, $v0, 1
label_0x15dcd8:
    return;                                                     // 0x0015dcd8: jr $ra
    v0 = a2;                                                    // 0x0015dcdc: move $v0, $a2
}