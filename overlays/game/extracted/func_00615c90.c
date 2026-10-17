void func_00615c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0xff;                                                  // 0x00615c90: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xce6) = v1;                             // 0x00615c94: sb $v1, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce5) = v1;                             // 0x00615c98: sb $v1, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v1;                             // 0x00615c9c: sb $v1, 0xce4($a0)
    return;                                                     // 0x00615ca0: jr $ra
    *(uint8_t*)((a0) + 0xce7) = v1;                             // 0x00615ca4: sb $v1, 0xce7($a0)
}