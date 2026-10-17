void func_006ec690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) { a0 = *(int32_t*)((a0) + 0xdc); goto label_0x6ec6a8; }  // 0x006ec690: beqzl $a0, 0x6ec6a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec694: lw $a0, 0xdc($a0)
    v0 = *(int32_t*)((a0) + 0x60);                              // 0x006ec698: lw $v0, 0x60($a0)
    if (v0 != 0) goto label_0x6ec6b4;                           // 0x006ec69c: bnez $v0, 0x6ec6b4
    /* nop */                                                   // 0x006ec6a0: nop 
    a0 = *(int32_t*)((a0) + 0xdc);                              // 0x006ec6a4: lw $a0, 0xdc($a0)
label_0x6ec6a8:
    if (a0 == 0) goto label_0x6ec6b4;                           // 0x006ec6a8: beqz $a0, 0x6ec6b4
    v0 = 0;                                                     // 0x006ec6ac: move $v0, $zero
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x006ec6b0: lw $v0, 0x10($a0)
label_0x6ec6b4:
    return;                                                     // 0x006ec6b4: jr $ra
}