void func_006c1748() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x16);                              // 0x006c1748: lbu $v1, 0x16($a0)
    v0 = v1 & 4;                                                // 0x006c174c: andi $v0, $v1, 4
    if (v0 != 0) goto label_0x6c1768;                           // 0x006c1750: bnez $v0, 0x6c1768
    v1 = v1 | 4;                                                // 0x006c1754: ori $v1, $v1, 4
    v0 = *(int64_t*)(a0);                                       // 0x006c1758: ld $v0, 0($a0)
    *(uint8_t*)((a0) + 0x16) = v1;                              // 0x006c175c: sb $v1, 0x16($a0)
    v0 = v0 + 1;                                                // 0x006c1760: daddiu $v0, $v0, 1
    *(uint64_t*)(a0) = v0;                                      // 0x006c1764: sd $v0, 0($a0)
label_0x6c1768:
    return;                                                     // 0x006c1768: jr $ra
    *(uint8_t*)((a0) + 0x17) = a1;                              // 0x006c176c: sb $a1, 0x17($a0)
}