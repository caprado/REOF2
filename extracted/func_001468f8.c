void func_001468f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 8);                                 // 0x001468f8: lw $v0, 8($a0)
    v1 = 2;                                                     // 0x001468fc: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x146918;                          // 0x00146900: beq $v0, $v1, 0x146918
    v0 = 1;                                                     // 0x00146904: addiu $v0, $zero, 1
    v0 = *(int32_t*)((a0) + 0x130);                             // 0x00146908: lw $v0, 0x130($a0)
    *(uint32_t*)((a0) + 8) = v1;                                // 0x0014690c: sw $v1, 8($a0)
    *(uint32_t*)((a0) + 0xc4) = v0;                             // 0x00146910: sw $v0, 0xc4($a0)
    v0 = 1;                                                     // 0x00146914: addiu $v0, $zero, 1
label_0x146918:
    return;                                                     // 0x00146918: jr $ra
    *(uint32_t*)((a0) + 0x838) = v0;                            // 0x0014691c: sw $v0, 0x838($a0)
}