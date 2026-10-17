void func_006bd0d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a1) + 8);                                 // 0x006bd0d8: lw $v1, 8($a1)
    v0 = 0;                                                     // 0x006bd0dc: move $v0, $zero
    t1 = *(int32_t*)((a0) + 8);                                 // 0x006bd0e0: lw $t1, 8($a0)
    sp = sp + -0x10;                                            // 0x006bd0e4: addiu $sp, $sp, -0x10
    *(uint32_t*)((a0) + 8) = v1;                                // 0x006bd0e8: sw $v1, 8($a0)
    t0 = *(int32_t*)(a0);                                       // 0x006bd0ec: lw $t0, 0($a0)
    a2 = *(int32_t*)(a1);                                       // 0x006bd0f0: lw $a2, 0($a1)
    a3 = *(int32_t*)((a0) + 4);                                 // 0x006bd0f4: lw $a3, 4($a0)
    *(uint32_t*)(a0) = a2;                                      // 0x006bd0f8: sw $a2, 0($a0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x006bd0fc: lw $v1, 4($a1)
    *(uint32_t*)((a0) + 4) = v1;                                // 0x006bd100: sw $v1, 4($a0)
    *(uint32_t*)((a1) + 4) = a3;                                // 0x006bd104: sw $a3, 4($a1)
    *(uint32_t*)((a1) + 8) = t1;                                // 0x006bd108: sw $t1, 8($a1)
    *(uint32_t*)(a1) = t0;                                      // 0x006bd10c: sw $t0, 0($a1)
    return;                                                     // 0x006bd110: jr $ra
    sp = sp + 0x10;                                             // 0x006bd114: addiu $sp, $sp, 0x10
}