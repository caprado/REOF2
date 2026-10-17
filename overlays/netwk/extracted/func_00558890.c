void func_00558890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(uint16_t*)((a0) + 2);                                // 0x00558890: lhu $t0, 2($a0)
    a3 = (unsigned)a1 >> 0x18;                                  // 0x00558894: srl $a3, $a1, 0x18
    a2 = (unsigned)a1 >> 0x10;                                  // 0x00558898: srl $a2, $a1, 0x10
    v1 = (unsigned)a1 >> 8;                                     // 0x0055889c: srl $v1, $a1, 8
    t0 = a0 + t0;                                               // 0x005588a0: addu $t0, $a0, $t0
    *(uint8_t*)((t0) + 0x10) = a3;                              // 0x005588a4: sb $a3, 0x10($t0)
    *(uint8_t*)((t0) + 0x11) = a2;                              // 0x005588a8: sb $a2, 0x11($t0)
    *(uint8_t*)((t0) + 0x12) = v1;                              // 0x005588ac: sb $v1, 0x12($t0)
    *(uint8_t*)((t0) + 0x13) = a1;                              // 0x005588b0: sb $a1, 0x13($t0)
    v1 = *(uint16_t*)(a0);                                      // 0x005588b4: lhu $v1, 0($a0)
    v1 = v1 + 4;                                                // 0x005588b8: addiu $v1, $v1, 4
    *(uint16_t*)(a0) = v1;                                      // 0x005588bc: sh $v1, 0($a0)
    v1 = *(uint16_t*)((a0) + 2);                                // 0x005588c0: lhu $v1, 2($a0)
    v1 = v1 + 4;                                                // 0x005588c4: addiu $v1, $v1, 4
    return;                                                     // 0x005588c8: jr $ra
    *(uint16_t*)((a0) + 2) = v1;                                // 0x005588cc: sh $v1, 2($a0)
}