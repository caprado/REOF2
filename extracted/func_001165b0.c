void func_001165b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x25 << 16;                                            // 0x001165b0: lui $v0, 0x25
    a0 = a0 << 2;                                               // 0x001165b4: sll $a0, $a0, 2
    v0 = 0x0024c8c0;  // v0 + -0x3740                           // 0x001165b8: addiu $v0, $v0, -0x3740
    a0 = a0 + v0;                                               // 0x001165bc: addu $a0, $a0, $v0
    v0 = a1;                                                    // 0x001165c0: move $v0, $a1
    return;                                                     // 0x001165c4: jr $ra
    *(uint32_t*)(a0) = a1;                                      // 0x001165c8: sw $a1, 0($a0)
}