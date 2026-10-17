void func_005eb9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x005eb9d0: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 0xc4a) = v0;                             // 0x005eb9d4: sb $v0, 0xc4a($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005eb9d8: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x005eb9dc: lui $v0, 0x72
    v0 = 0x0071cee0;  // v0 + -0x3120                           // 0x005eb9e0: addiu $v0, $v0, -0x3120
    v1 = v1 << 2;                                               // 0x005eb9e4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005eb9e8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005eb9ec: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005eb9f0: jr $v0
}