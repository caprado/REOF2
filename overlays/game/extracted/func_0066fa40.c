void func_0066fa40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int32_t*)(a0);                                       // 0x0066fa40: lw $a0, 0($a0)
    v1 = 0x49 << 16;                                            // 0x0066fa44: lui $v1, 0x49
    v1 = 0x004912e0;  // v1 + 0x12e0                            // 0x0066fa48: addiu $v1, $v1, 0x12e0
    a1 = 1;                                                     // 0x0066fa4c: addiu $a1, $zero, 1
    v0 = 0;                                                     // 0x0066fa50: move $v0, $zero
    a2 = a0 & 0x1f;                                             // 0x0066fa54: andi $a2, $a0, 0x1f
    a0 = (unsigned)a0 >> 5;                                     // 0x0066fa58: srl $a0, $a0, 5
    a1 = a1 << a2;                                              // 0x0066fa5c: sllv $a1, $a1, $a2
    a0 = a0 << 2;                                               // 0x0066fa60: sll $a0, $a0, 2
    a1 = ~(a1 | 0);                                             // 0x0066fa64: nor $a1, $a1, $zero
    a0 = v1 + a0;                                               // 0x0066fa68: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x0066fa6c: lw $v1, 0($a0)
    v1 = v1 & a1;                                               // 0x0066fa70: and $v1, $v1, $a1
    return;                                                     // 0x0066fa74: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x0066fa78: sw $v1, 0($a0)
}