void func_00615980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int16_t*)((a0) + 0xc4c);                             // 0x00615980: lh $a1, 0xc4c($a0)
    if (a1 == 0) goto label_0x6159b0;                           // 0x00615984: beqz $a1, 0x6159b0
    at = 0x49 << 16;                                            // 0x00615988: lui $at, 0x49
    v1 = g_004912b8;  // Global at 0x004912b8                   // 0x0061598c: lw $v1, 0x12b8($at)
    v1 = v1 & 1;                                                // 0x00615990: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x6159b0;                           // 0x00615994: beqz $v1, 0x6159b0
    v1 = a1 + -1;                                               // 0x00615998: addiu $v1, $a1, -1
    *(uint16_t*)((a0) + 0xc4c) = v1;                            // 0x0061599c: sh $v1, 0xc4c($a0)
    v1 = *(int16_t*)((a0) + 0xc4c);                             // 0x006159a0: lh $v1, 0xc4c($a0)
    if (v1 > 0) goto label_0x6159b0;                            // 0x006159a4: bgtz $v1, 0x6159b0
    /* nop */                                                   // 0x006159a8: nop 
    *(uint16_t*)((a0) + 0xc4c) = 0;                             // 0x006159ac: sh $zero, 0xc4c($a0)
label_0x6159b0:
    return;                                                     // 0x006159b0: jr $ra
}