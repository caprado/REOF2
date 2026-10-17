void func_001a09b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x001a09b0: move $a3, $a0
    t0 = a1;                                                    // 0x001a09b4: move $t0, $a1
    t1 = a2;                                                    // 0x001a09b8: move $t1, $a2
    a0 = 0x2a << 16;                                            // 0x001a09bc: lui $a0, 0x2a
    a1 = 0x29 << 16;                                            // 0x001a09c0: lui $a1, 0x29
    a0 = 0x002a0450;  // a0 + 0x450                             // 0x001a09c4: addiu $a0, $a0, 0x450
    a1 = 0x00290450;  // a1 + 0x450                             // 0x001a09c8: addiu $a1, $a1, 0x450
    a2 = 0x1000;                                                // 0x001a09cc: addiu $a2, $zero, 0x1000
    return func_001a0a40();  // Tail call                       // 0x001a09d0: j 0x1a0a40
    t2 = 1;                                                     // 0x001a09d4: addiu $t2, $zero, 1
}