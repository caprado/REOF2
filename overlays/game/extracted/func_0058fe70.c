void func_0058fe70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x0058fe70: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 4) = v0;                                 // 0x0058fe74: sb $v0, 4($a0)
    *(uint8_t*)((a0) + 5) = 0;                                  // 0x0058fe78: sb $zero, 5($a0)
    v0 = 5;                                                     // 0x0058fe7c: addiu $v0, $zero, 5
    *(uint8_t*)((a0) + 6) = 0;                                  // 0x0058fe80: sb $zero, 6($a0)
    *(uint8_t*)((a0) + 7) = 0;                                  // 0x0058fe84: sb $zero, 7($a0)
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x0058fe88: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 3) = v0;                                 // 0x0058fe8c: sb $v0, 3($a0)
    a0 = a1;                                                    // 0x0058fe90: move $a0, $a1
    return func_00543dc0();  // Tail call                       // 0x0058fe94: j 0x543dc0
    a1 = v0;                                                    // 0x0058fe98: move $a1, $v0
}