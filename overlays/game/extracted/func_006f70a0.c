void func_006f70a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x006f70a0: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x6f70c0;                           // 0x006f70a4: beqz $v1, 0x6f70c0
    /* nop */                                                   // 0x006f70a8: nop 
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x006f70ac: lbu $a1, 8($a0)
    v1 = 1;                                                     // 0x006f70b0: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x6f70c0;                          // 0x006f70b4: bne $a1, $v1, 0x6f70c0
    /* nop */                                                   // 0x006f70b8: nop 
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f70bc: lbu $v1, 0xa($a0)
label_0x6f70c0:
    return;                                                     // 0x006f70c0: jr $ra
}