void func_00137f48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x20 << 16;                                            // 0x00137f48: lui $v1, 0x20
    v0 = a0 << 0x18;                                            // 0x00137f4c: sll $v0, $a0, 0x18
    v1 = 0x002021cc;  // v1 + 0x21cc                            // 0x00137f50: addiu $v1, $v1, 0x21cc
    v0 = v0 >> 0x18;                                            // 0x00137f54: sra $v0, $v0, 0x18
}