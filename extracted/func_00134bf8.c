void func_00134bf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint16_t*)((a0) + 0x34);                             // 0x00134bf8: lhu $v0, 0x34($a0)
    *(uint16_t*)(a1) = v0;                                      // 0x00134bfc: sh $v0, 0($a1)
    v1 = *(uint16_t*)((a0) + 0x36);                             // 0x00134c00: lhu $v1, 0x36($a0)
    *(uint16_t*)(a2) = v1;                                      // 0x00134c04: sh $v1, 0($a2)
    v0 = *(uint16_t*)((a0) + 0x38);                             // 0x00134c08: lhu $v0, 0x38($a0)
    return;                                                     // 0x00134c0c: jr $ra
    *(uint16_t*)(a3) = v0;                                      // 0x00134c10: sh $v0, 0($a3)
}