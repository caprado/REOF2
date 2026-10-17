void func_00594030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x5f << 16;                                            // 0x00594030: lui $a0, 0x5f
    a1 = 0x54 << 16;                                            // 0x00594034: lui $a1, 0x54
    a0 = 0x005f6c18;  // a0 + 0x6c18                            // 0x00594038: addiu $a0, $a0, 0x6c18
    a1 = 0x00541120;  // a1 + 0x1120                            // 0x0059403c: addiu $a1, $a1, 0x1120
    a2 = 2;                                                     // 0x00594040: addiu $a2, $zero, 2
    return func_001a92d0();  // Tail call                       // 0x00594044: j 0x1a92d0
    a3 = 1;                                                     // 0x00594048: addiu $a3, $zero, 1
}