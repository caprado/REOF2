void func_006c1528() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x16);                              // 0x006c1528: lbu $v1, 0x16($a0)
    v0 = v1 & 4;                                                // 0x006c152c: andi $v0, $v1, 4
    if (v0 != 0) goto label_0x6c1548;                           // 0x006c1530: bnez $v0, 0x6c1548
    v1 = v1 | 4;                                                // 0x006c1534: ori $v1, $v1, 4
    v0 = *(int64_t*)(a0);                                       // 0x006c1538: ld $v0, 0($a0)
    *(uint8_t*)((a0) + 0x16) = v1;                              // 0x006c153c: sb $v1, 0x16($a0)
    v0 = v0 + 1;                                                // 0x006c1540: daddiu $v0, $v0, 1
    *(uint64_t*)(a0) = v0;                                      // 0x006c1544: sd $v0, 0($a0)
label_0x6c1548:
    return;                                                     // 0x006c1548: jr $ra
    *(uint8_t*)((a0) + 0x17) = a1;                              // 0x006c154c: sb $a1, 0x17($a0)
}