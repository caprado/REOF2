void func_00558820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 2);                                // 0x00558820: lhu $v1, 2($a0)
    v1 = a0 + v1;                                               // 0x00558824: addu $v1, $a0, $v1
    *(uint8_t*)((v1) + 0x10) = a1;                              // 0x00558828: sb $a1, 0x10($v1)
    v1 = *(uint16_t*)(a0);                                      // 0x0055882c: lhu $v1, 0($a0)
    v1 = v1 + 1;                                                // 0x00558830: addiu $v1, $v1, 1
    *(uint16_t*)(a0) = v1;                                      // 0x00558834: sh $v1, 0($a0)
    v1 = *(uint16_t*)((a0) + 2);                                // 0x00558838: lhu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x0055883c: addiu $v1, $v1, 1
    return;                                                     // 0x00558840: jr $ra
    *(uint16_t*)((a0) + 2) = v1;                                // 0x00558844: sh $v1, 2($a0)
}