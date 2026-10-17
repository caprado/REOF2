void func_00601b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00601b90: lw $a1, 0xbb8($a0)
    v1 = 1;                                                     // 0x00601b94: addiu $v1, $zero, 1
    a1 = a1 | 0x1000;                                           // 0x00601b98: ori $a1, $a1, 0x1000
    *(uint32_t*)((a0) + 0xbb8) = a1;                            // 0x00601b9c: sw $a1, 0xbb8($a0)
    return;                                                     // 0x00601ba0: jr $ra
    *(uint8_t*)((a0) + 0xbe8) = v1;                             // 0x00601ba4: sb $v1, 0xbe8($a0)
}