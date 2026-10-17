void func_007144d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x007144d8: move $v0, $a0
    v1 = a2 + -1;                                               // 0x007144dc: addiu $v1, $a2, -1
    if (a2 == 0) goto label_0x71450c;                           // 0x007144e0: beqz $a2, 0x71450c
    a3 = v0;                                                    // 0x007144e4: move $a3, $v0
    a2 = -1;                                                    // 0x007144e8: addiu $a2, $zero, -1
    /* nop */                                                   // 0x007144ec: nop 
label_0x7144f0:
    v1 = v1 + -1;                                               // 0x007144f0: addiu $v1, $v1, -1
    *(uint8_t*)(a3) = a1;                                       // 0x007144f4: sb $a1, 0($a3)
    /* nop */                                                   // 0x007144f8: nop 
    /* nop */                                                   // 0x007144fc: nop 
    /* nop */                                                   // 0x00714500: nop 
    if (v1 != a2) goto label_0x7144f0;                          // 0x00714504: bne $v1, $a2, 0x7144f0
    a3 = a3 + 1;                                                // 0x00714508: addiu $a3, $a3, 1
label_0x71450c:
    return;                                                     // 0x0071450c: jr $ra
}