void func_006c8b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006c8b50: lw $v1, 8($a0)
    if (v1 != 0) goto label_0x6c8b64;                           // 0x006c8b54: bnez $v1, 0x6c8b64
    v0 = 6;                                                     // 0x006c8b58: addiu $v0, $zero, 6
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x006c8b5c: sw $zero, 8($a0)
    v0 = 0;                                                     // 0x006c8b60: move $v0, $zero
label_0x6c8b64:
    return;                                                     // 0x006c8b64: jr $ra
}