void func_006a4630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 2;                                                     // 0x006a4630: addiu $v0, $zero, 2
    a1 = a0 + 0x10c0;                                           // 0x006a4634: addiu $a1, $a0, 0x10c0
    *(uint8_t*)((a0) + 0xfeb) = v0;                             // 0x006a4638: sb $v0, 0xfeb($a0)
    v0 = 1;                                                     // 0x006a463c: addiu $v0, $zero, 1
    return func_006005d0();  // Tail call                       // 0x006a4640: j 0x6005d0
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x006a4644: sb $v0, 1($a0)
}