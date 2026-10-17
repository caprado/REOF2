void func_00702ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x00702ca0: lui $v0, 0x70
    *(uint32_t*)((a0) + 4) = a1;                                // 0x00702ca4: sw $a1, 4($a0)
    v0 = 0x007030d8;  // v0 + 0x30d8                            // 0x00702ca8: addiu $v0, $v0, 0x30d8
    return;                                                     // 0x00702cac: jr $ra
    *(uint32_t*)(a0) = v0;                                      // 0x00702cb0: sw $v0, 0($a0)
}