void func_006c10f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x18);                              // 0x006c10f8: lw $v1, 0x18($a0)
    if (v1 == 0) goto label_0x6c1110;                           // 0x006c10fc: beqz $v1, 0x6c1110
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006c1100: sw $v1, 0x18($a1)
    v0 = *(uint8_t*)((v1) + 0x16);                              // 0x006c1104: lbu $v0, 0x16($v1)
    v0 = v0 | 8;                                                // 0x006c1108: ori $v0, $v0, 8
    *(uint8_t*)((v1) + 0x16) = v0;                              // 0x006c110c: sb $v0, 0x16($v1)
label_0x6c1110:
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006c1110: lw $v0, 0x1c($a0)
    *(uint32_t*)((a1) + 0x1c) = v0;                             // 0x006c1114: sw $v0, 0x1c($a1)
    return;                                                     // 0x006c1118: jr $ra
    *(uint32_t*)((a0) + 0x1c) = a1;                             // 0x006c111c: sw $a1, 0x1c($a0)
}