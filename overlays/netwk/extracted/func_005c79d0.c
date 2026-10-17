void func_005c79d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 8;                                                     // 0x005c79d0: addiu $v0, $zero, 8
    *(uint8_t*)(a0) = v0;                                       // 0x005c79d4: sb $v0, 0($a0)
    *(uint8_t*)((a0) + 0xe) = 0;                                // 0x005c79d8: sb $zero, 0xe($a0)
    *(uint8_t*)((a0) + 0xf) = 0;                                // 0x005c79dc: sb $zero, 0xf($a0)
    *(uint8_t*)((a0) + 0x10) = 0;                               // 0x005c79e0: sb $zero, 0x10($a0)
    return func_00545b60();  // Tail call                       // 0x005c79e4: j 0x545b60
    *(uint8_t*)((a0) + 0x11) = a1;                              // 0x005c79e8: sb $a1, 0x11($a0)
}