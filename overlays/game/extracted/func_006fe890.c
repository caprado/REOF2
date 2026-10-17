void func_006fe890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006fe890: lbu $v1, 9($a0)
    v0 = 0x75 << 16;                                            // 0x006fe894: lui $v0, 0x75
    v0 = 0x0074ff60;  // v0 + -0xa0                             // 0x006fe898: addiu $v0, $v0, -0xa0
    v1 = v1 << 2;                                               // 0x006fe89c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006fe8a0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006fe8a4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006fe8a8: jr $v0
}