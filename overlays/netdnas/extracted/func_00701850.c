void func_00701850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x75 << 16;                                            // 0x00701850: lui $a3, 0x75
    a0 = a0 + 0x14;                                             // 0x00701854: addiu $a0, $a0, 0x14
    a3 = 0x0074fbc0;  // a3 + -0x440                            // 0x00701858: addiu $a3, $a3, -0x440
    a1 = 1;                                                     // 0x0070185c: addiu $a1, $zero, 1
    a2 = 3;                                                     // 0x00701860: addiu $a2, $zero, 3
    return func_006dfe68();  // Tail call                       // 0x00701864: j 0x6dfe68
    t0 = 0x61;                                                  // 0x00701868: addiu $t0, $zero, 0x61
}