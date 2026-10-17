void func_0066fa00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int32_t*)(a0);                                       // 0x0066fa00: lw $a0, 0($a0)
    v1 = 0x49 << 16;                                            // 0x0066fa04: lui $v1, 0x49
    v1 = 0x004912e0;  // v1 + 0x12e0                            // 0x0066fa08: addiu $v1, $v1, 0x12e0
    a1 = 1;                                                     // 0x0066fa0c: addiu $a1, $zero, 1
    v0 = 0;                                                     // 0x0066fa10: move $v0, $zero
    a2 = a0 & 0x1f;                                             // 0x0066fa14: andi $a2, $a0, 0x1f
    a0 = (unsigned)a0 >> 5;                                     // 0x0066fa18: srl $a0, $a0, 5
    a1 = a1 << a2;                                              // 0x0066fa1c: sllv $a1, $a1, $a2
    a0 = a0 << 2;                                               // 0x0066fa20: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x0066fa24: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x0066fa28: lw $v1, 0($a0)
    v1 = v1 | a1;                                               // 0x0066fa2c: or $v1, $v1, $a1
    return;                                                     // 0x0066fa30: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x0066fa34: sw $v1, 0($a0)
}