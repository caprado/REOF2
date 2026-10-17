void func_007d9300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int8_t*)((a1) + 3);                                  // 0x007d9300: lb $v0, 3($a1)
    a2 = *(int8_t*)(a1);                                        // 0x007d9304: lb $a2, 0($a1)
    return func_007d91c0();  // Tail call                       // 0x007d9308: j 0x7d91c0
    a1 = v0;                                                    // 0x007d930c: move $a1, $v0
}