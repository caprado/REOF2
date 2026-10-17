void func_0059e750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x5e << 16;                                            // 0x0059e750: lui $v0, 0x5e
    v1 = a0 & 0xff;                                             // 0x0059e754: andi $v1, $a0, 0xff
    v0 = 0x005e6d70;  // v0 + 0x6d70                            // 0x0059e758: addiu $v0, $v0, 0x6d70
    v0 = v0 + v1;                                               // 0x0059e75c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0059e760: lbu $v0, 0($v0)
    return;                                                     // 0x0059e764: jr $ra
    v0 = v0 & 0x20;                                             // 0x0059e768: andi $v0, $v0, 0x20
}