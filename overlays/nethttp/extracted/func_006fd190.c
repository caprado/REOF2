void func_006fd190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6fd1b4;                           // 0x006fd190: beqz $a0, 0x6fd1b4
    v0 = 0;                                                     // 0x006fd194: move $v0, $zero
    if (a1 == 0) goto label_0x6fd1a8;                           // 0x006fd198: beqz $a1, 0x6fd1a8
    v0 = 0xff;                                                  // 0x006fd19c: addiu $v0, $zero, 0xff
    goto label_0x6fd1ac;                                        // 0x006fd1a0: b 0x6fd1ac
    *(uint16_t*)((a0) + 4) = v0;                                // 0x006fd1a4: sh $v0, 4($a0)
label_0x6fd1a8:
    *(uint16_t*)((a0) + 4) = 0;                                 // 0x006fd1a8: sh $zero, 4($a0)
label_0x6fd1ac:
    return;                                                     // 0x006fd1ac: jr $ra
    v0 = 1;                                                     // 0x006fd1b0: addiu $v0, $zero, 1
label_0x6fd1b4:
    return;                                                     // 0x006fd1b4: jr $ra
}