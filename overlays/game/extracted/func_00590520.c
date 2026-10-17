void func_00590520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 << 1;                                               // 0x00590520: sll $v0, $a0, 1
    v1 = v0 + a0;                                               // 0x00590524: addu $v1, $v0, $a0
    v0 = 0x39 << 16;                                            // 0x00590528: lui $v0, 0x39
    v1 = v1 << 2;                                               // 0x0059052c: sll $v1, $v1, 2
    v0 = 0x00388dd0;  // v0 + -0x7230                           // 0x00590530: addiu $v0, $v0, -0x7230
    a0 = a2;                                                    // 0x00590534: move $a0, $a2
    v0 = v0 + v1;                                               // 0x00590538: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 4) = a1;                                // 0x0059053c: sw $a1, 4($v0)
    return func_001af280();  // Tail call                       // 0x00590540: j 0x1af280
    *(uint32_t*)((v0) + 8) = a2;                                // 0x00590544: sw $a2, 8($v0)
}