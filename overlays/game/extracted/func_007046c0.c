void func_007046c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x007046c0: lbu $v1, 9($a0)
    v0 = 0x75 << 16;                                            // 0x007046c4: lui $v0, 0x75
    v0 = 0x00750140;  // v0 + 0x140                             // 0x007046c8: addiu $v0, $v0, 0x140
    v1 = v1 << 2;                                               // 0x007046cc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007046d0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007046d4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007046d8: jr $v0
}