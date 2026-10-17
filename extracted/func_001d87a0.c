void func_001d87a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 4);                                // 0x001d87a0: lhu $v1, 4($a0)
    t1 = t0;                                                    // 0x001d87a4: move $t1, $t0
    v0 = *(uint16_t*)(a0);                                      // 0x001d87a8: lhu $v0, 0($a0)
    t0 = a2;                                                    // 0x001d87ac: move $t0, $a2
    a2 = a3;                                                    // 0x001d87b0: move $a2, $a3
    a3 = a0 + 8;                                                // 0x001d87b4: addiu $a3, $a0, 8
    *(uint8_t*)(a1) = v0;                                       // 0x001d87b8: sb $v0, 0($a1)
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x001d87bc: sb $v1, 1($a1)
    return func_001d82d0();  // Tail call                       // 0x001d87c0: j 0x1d82d0
    *(uint8_t*)((a1) + 2) = 0;                                  // 0x001d87c4: sb $zero, 2($a1)
}