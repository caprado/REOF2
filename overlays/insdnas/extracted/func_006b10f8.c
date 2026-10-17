void func_006b10f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = a0;                                                    // 0x006b10f8: move $t2, $a0
    if (t2 == 0) goto label_0x6b1154;                           // 0x006b10fc: beqz $t2, 0x6b1154
    v0 = 0x6e << 16;                                            // 0x006b1100: lui $v0, 0x6e
    a0 = 0x6e << 16;                                            // 0x006b1104: lui $a0, 0x6e
    v1 = g_006e0af0;  // Global at 0x006e0af0                   // 0x006b1108: lw $v1, 0xaf0($v0)
    a1 = 0x6e << 16;                                            // 0x006b110c: lui $a1, 0x6e
    a2 = 0x6e << 16;                                            // 0x006b1110: lui $a2, 0x6e
    a3 = 0x6e << 16;                                            // 0x006b1114: lui $a3, 0x6e
    *(uint32_t*)(t2) = v1;                                      // 0x006b1118: sw $v1, 0($t2)
    t0 = 0x6e << 16;                                            // 0x006b111c: lui $t0, 0x6e
    t1 = 0x6e << 16;                                            // 0x006b1120: lui $t1, 0x6e
    v0 = g_006e0af4;  // Global at 0x006e0af4                   // 0x006b1124: lw $v0, 0xaf4($a0)
    *(uint32_t*)((t2) + 4) = v0;                                // 0x006b1128: sw $v0, 4($t2)
    v1 = g_006e0af8;  // Global at 0x006e0af8                   // 0x006b112c: lw $v1, 0xaf8($a1)
    *(uint32_t*)((t2) + 8) = v1;                                // 0x006b1130: sw $v1, 8($t2)
    v0 = g_006e0b00;  // Global at 0x006e0b00                   // 0x006b1134: lw $v0, 0xb00($a2)
    *(uint32_t*)((t2) + 0xc) = v0;                              // 0x006b1138: sw $v0, 0xc($t2)
    v1 = g_006e0afc;  // Global at 0x006e0afc                   // 0x006b113c: lw $v1, 0xafc($a3)
    *(uint32_t*)((t2) + 0x10) = v1;                             // 0x006b1140: sw $v1, 0x10($t2)
    v0 = g_006e0b04;  // Global at 0x006e0b04                   // 0x006b1144: lw $v0, 0xb04($t0)
    *(uint32_t*)((t2) + 0x18) = v0;                             // 0x006b1148: sw $v0, 0x18($t2)
    v1 = g_006e0b08;  // Global at 0x006e0b08                   // 0x006b114c: lw $v1, 0xb08($t1)
    *(uint32_t*)((t2) + 0x14) = v1;                             // 0x006b1150: sw $v1, 0x14($t2)
label_0x6b1154:
    return;                                                     // 0x006b1154: jr $ra
}