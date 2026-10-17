void func_00557880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x63 << 16;                                            // 0x00557880: lui $v1, 0x63
    a0 = a0 << 2;                                               // 0x00557884: sll $a0, $a0, 2
    v1 = 0x00637c10;  // v1 + 0x7c10                            // 0x00557888: addiu $v1, $v1, 0x7c10
    v1 = v1 + a0;                                               // 0x0055788c: addu $v1, $v1, $a0
    return;                                                     // 0x00557890: jr $ra
    *(uint32_t*)(v1) = a1;                                      // 0x00557894: sw $a1, 0($v1)
}