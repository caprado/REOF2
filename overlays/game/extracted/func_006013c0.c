void func_006013c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x006013c0: lui $at, 0x49
    v1 = -0x1001;                                               // 0x006013c4: addiu $v1, $zero, -0x1001
    g_00490108 = 0;  // Global at 0x00490108                    // 0x006013c8: sb $zero, 0x108($at)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006013cc: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x006013d0: and $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x006013d4: sw $v1, 0xbb8($a0)
    v1 = *(uint8_t*)((a0) + 0xbe8);                             // 0x006013d8: lbu $v1, 0xbe8($a0)
    if (v1 == 0) goto label_0x6013fc;                           // 0x006013dc: beqz $v1, 0x6013fc
    /* nop */                                                   // 0x006013e0: nop 
    *(uint8_t*)((a0) + 0xbe8) = 0;                              // 0x006013e4: sb $zero, 0xbe8($a0)
    v1 = *(int32_t*)((a0) + 0xf90);                             // 0x006013e8: lw $v1, 0xf90($a0)
    *(uint32_t*)((a0) + 0xf94) = v1;                            // 0x006013ec: sw $v1, 0xf94($a0)
    *(uint32_t*)((a0) + 0xfa0) = 0;                             // 0x006013f0: sw $zero, 0xfa0($a0)
    *(uint32_t*)((a0) + 0xf8c) = 0;                             // 0x006013f4: sw $zero, 0xf8c($a0)
    *(uint32_t*)((a0) + 0xf88) = 0;                             // 0x006013f8: sw $zero, 0xf88($a0)
label_0x6013fc:
    return;                                                     // 0x006013fc: jr $ra
}