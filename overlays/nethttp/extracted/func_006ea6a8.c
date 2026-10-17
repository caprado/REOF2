void func_006ea6a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x38);                              // 0x006ea6a8: lw $v0, 0x38($a0)
    v1 = 0xf1;                                                  // 0x006ea6ac: addiu $v1, $zero, 0xf1
    if (v0 != v1) { v1 = *(int32_t*)((a0) + 0x54); goto label_0x6ea6c0; }  // 0x006ea6b0: bnel $v0, $v1, 0x6ea6c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea6b4: lw $v1, 0x54($a0)
    return;                                                     // 0x006ea6b8: jr $ra
    v0 = 0;                                                     // 0x006ea6bc: move $v0, $zero
label_0x6ea6c0:
    return;                                                     // 0x006ea6c0: jr $ra
    v0 = *(int32_t*)((v1) + 0xb8);                              // 0x006ea6c4: lw $v0, 0xb8($v1)
}