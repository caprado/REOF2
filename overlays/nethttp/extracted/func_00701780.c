void func_00701780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x71 << 16;                                            // 0x00701780: lui $a3, 0x71
    a0 = a0 + 0x14;                                             // 0x00701784: addiu $a0, $a0, 0x14
    a3 = 0x0070eaf0;  // a3 + -0x1510                           // 0x00701788: addiu $a3, $a3, -0x1510
    a1 = 1;                                                     // 0x0070178c: addiu $a1, $zero, 1
    a2 = 3;                                                     // 0x00701790: addiu $a2, $zero, 3
    return func_006dec98();  // Tail call                       // 0x00701794: j 0x6dec98
    t0 = 0x61;                                                  // 0x00701798: addiu $t0, $zero, 0x61
}