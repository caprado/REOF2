void func_00627ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint16_t*)((a0) + 0x23a) = a1;                            // 0x00627ac0: sh $a1, 0x23a($a0)
    v1 = 0x3f80 << 16;                                          // 0x00627ac4: lui $v1, 0x3f80
    *(uint32_t*)((a0) + 0xbc) = v1;                             // 0x00627ac8: sw $v1, 0xbc($a0)
    *(uint32_t*)((a0) + 0xb8) = v1;                             // 0x00627acc: sw $v1, 0xb8($a0)
    *(uint32_t*)((a0) + 0xb4) = v1;                             // 0x00627ad0: sw $v1, 0xb4($a0)
    *(uint32_t*)((a0) + 0x214) = v1;                            // 0x00627ad4: sw $v1, 0x214($a0)
    *(uint32_t*)((a0) + 0x210) = v1;                            // 0x00627ad8: sw $v1, 0x210($a0)
    *(uint32_t*)((a0) + 0x20c) = v1;                            // 0x00627adc: sw $v1, 0x20c($a0)
    *(uint32_t*)((a0) + 0x208) = v1;                            // 0x00627ae0: sw $v1, 0x208($a0)
    *(uint32_t*)((a0) + 0x224) = v1;                            // 0x00627ae4: sw $v1, 0x224($a0)
    *(uint32_t*)((a0) + 0x220) = v1;                            // 0x00627ae8: sw $v1, 0x220($a0)
    *(uint32_t*)((a0) + 0x8c) = v1;                             // 0x00627aec: sw $v1, 0x8c($a0)
    *(uint32_t*)((a0) + 0x78) = v1;                             // 0x00627af0: sw $v1, 0x78($a0)
    *(uint32_t*)((a0) + 0x64) = v1;                             // 0x00627af4: sw $v1, 0x64($a0)
    return;                                                     // 0x00627af8: jr $ra
    *(uint32_t*)((a0) + 0x50) = v1;                             // 0x00627afc: sw $v1, 0x50($a0)
}