void func_00558850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a1 & 0xffff;                                           // 0x00558850: andi $a2, $a1, 0xffff
    a1 = *(uint16_t*)((a0) + 2);                                // 0x00558854: lhu $a1, 2($a0)
    v1 = a2 >> 8;                                               // 0x00558858: sra $v1, $a2, 8
    a1 = a0 + a1;                                               // 0x0055885c: addu $a1, $a0, $a1
    *(uint8_t*)((a1) + 0x10) = v1;                              // 0x00558860: sb $v1, 0x10($a1)
    *(uint8_t*)((a1) + 0x11) = a2;                              // 0x00558864: sb $a2, 0x11($a1)
    v1 = *(uint16_t*)(a0);                                      // 0x00558868: lhu $v1, 0($a0)
    v1 = v1 + 2;                                                // 0x0055886c: addiu $v1, $v1, 2
    *(uint16_t*)(a0) = v1;                                      // 0x00558870: sh $v1, 0($a0)
    v1 = *(uint16_t*)((a0) + 2);                                // 0x00558874: lhu $v1, 2($a0)
    v1 = v1 + 2;                                                // 0x00558878: addiu $v1, $v1, 2
    return;                                                     // 0x0055887c: jr $ra
    *(uint16_t*)((a0) + 2) = v1;                                // 0x00558880: sh $v1, 2($a0)
}