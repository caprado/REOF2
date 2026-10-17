void func_00543960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x00543960: addiu $v0, $zero, 1
    *(uint8_t*)(a0) = v0;                                       // 0x00543964: sb $v0, 0($a0)
    *(uint8_t*)((a0) + 0xe) = 0;                                // 0x00543968: sb $zero, 0xe($a0)
    return func_00554fa0();  // Tail call                       // 0x0054396c: j 0x554fa0
    *(uint8_t*)((a0) + 0xf) = 0;                                // 0x00543970: sb $zero, 0xf($a0)
}