void func_006eb590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 3;                                                     // 0x006eb590: addiu $v0, $zero, 3
    if (a1 >= 0) goto label_0x6eb5a4;                           // 0x006eb594: bgez $a1, 0x6eb5a4
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006eb598: sw $v0, 0x18($a0)
    return;                                                     // 0x006eb59c: jr $ra
    v0 = a1;                                                    // 0x006eb5a0: move $v0, $a1
label_0x6eb5a4:
    v1 = *(int32_t*)((a0) + 0x40);                              // 0x006eb5a4: lw $v1, 0x40($a0)
    v0 = 0;                                                     // 0x006eb5a8: move $v0, $zero
    v1 = v1 + a1;                                               // 0x006eb5ac: addu $v1, $v1, $a1
    return;                                                     // 0x006eb5b0: jr $ra
    *(uint32_t*)((a0) + 0x40) = v1;                             // 0x006eb5b4: sw $v1, 0x40($a0)
}