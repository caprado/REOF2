void func_00134cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x00134cc0: lw $v0, 0xc($a0)
    if (v0 != 0) goto label_0x134cd4;                           // 0x00134cc4: bnez $v0, 0x134cd4
    v0 = 1;                                                     // 0x00134cc8: addiu $v0, $zero, 1
    *(uint32_t*)((a0) + 0x10) = 0;                              // 0x00134ccc: sw $zero, 0x10($a0)
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x00134cd0: sw $v0, 0xc($a0)
label_0x134cd4:
    return;                                                     // 0x00134cd4: jr $ra
}