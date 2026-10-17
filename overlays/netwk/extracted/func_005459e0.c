void func_005459e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0x76b0) = 0;                             // 0x005459e0: sb $zero, 0x76b0($a0)
    *(uint8_t*)((a0) + 0x76b1) = 0;                             // 0x005459e4: sb $zero, 0x76b1($a0)
    *(uint8_t*)((a0) + 0x76b2) = 0;                             // 0x005459e8: sb $zero, 0x76b2($a0)
    v0 = *(uint8_t*)((a0) + 0x76bc);                            // 0x005459ec: lbu $v0, 0x76bc($a0)
    if (v0 == 0) goto label_0x545a08;                           // 0x005459f0: beqz $v0, 0x545a08
    /* nop */                                                   // 0x005459f4: nop 
    *(uint8_t*)((a0) + 0x79ce) = 0;                             // 0x005459f8: sb $zero, 0x79ce($a0)
    *(uint8_t*)((a0) + 0x79cf) = 0;                             // 0x005459fc: sb $zero, 0x79cf($a0)
    *(uint8_t*)((a0) + 0x79d6) = 0;                             // 0x00545a00: sb $zero, 0x79d6($a0)
    *(uint8_t*)((a0) + 0x79d2) = 0;                             // 0x00545a04: sb $zero, 0x79d2($a0)
label_0x545a08:
    return func_005c79f0();  // Tail call                       // 0x00545a08: j 0x5c79f0
}