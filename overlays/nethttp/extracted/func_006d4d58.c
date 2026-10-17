void func_006d4d58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int32_t*)(a0);                                       // 0x006d4d58: lw $a0, 0($a0)
    if (a0 == 0) goto label_0x6d4d74;                           // 0x006d4d5c: beqz $a0, 0x6d4d74
    /* nop */                                                   // 0x006d4d60: nop 
    v0 = *(int32_t*)(a0);                                       // 0x006d4d64: lw $v0, 0($a0)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006d4d68: slt $v0, $a1, $v0
    if (v0 != 0) { v0 = *(int32_t*)((a0) + 4); goto label_0x6d4d7c; }  // 0x006d4d6c: bnezl $v0, 0x6d4d7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4d70: lw $v0, 4($a0)
label_0x6d4d74:
    return;                                                     // 0x006d4d74: jr $ra
    v0 = 0;                                                     // 0x006d4d78: move $v0, $zero
label_0x6d4d7c:
    v1 = a1 << 2;                                               // 0x006d4d7c: sll $v1, $a1, 2
    v1 = v1 + v0;                                               // 0x006d4d80: addu $v1, $v1, $v0
    return;                                                     // 0x006d4d84: jr $ra
    v0 = *(int32_t*)(v1);                                       // 0x006d4d88: lw $v0, 0($v1)
}