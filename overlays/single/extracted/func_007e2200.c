void func_007e2200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7f << 16;                                            // 0x007e2200: lui $v0, 0x7f
    v1 = a1 << 2;                                               // 0x007e2204: sll $v1, $a1, 2
    v0 = 0x007efa10;  // v0 + -0x5f0                            // 0x007e2208: addiu $v0, $v0, -0x5f0
    v0 = v0 + v1;                                               // 0x007e220c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e2210: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007e2214: jr $v0
}