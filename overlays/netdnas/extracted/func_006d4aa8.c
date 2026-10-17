void func_006d4aa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int32_t*)(a0);                                       // 0x006d4aa8: lw $a0, 0($a0)
    if (a0 == 0) goto label_0x6d4ac4;                           // 0x006d4aac: beqz $a0, 0x6d4ac4
    /* nop */                                                   // 0x006d4ab0: nop 
    v0 = *(int32_t*)(a0);                                       // 0x006d4ab4: lw $v0, 0($a0)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006d4ab8: slt $v0, $a1, $v0
    if (v0 != 0) { v0 = *(int32_t*)((a0) + 4); goto label_0x6d4acc; }  // 0x006d4abc: bnezl $v0, 0x6d4acc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4ac0: lw $v0, 4($a0)
label_0x6d4ac4:
    return;                                                     // 0x006d4ac4: jr $ra
    v0 = 0;                                                     // 0x006d4ac8: move $v0, $zero
label_0x6d4acc:
    v1 = a1 << 2;                                               // 0x006d4acc: sll $v1, $a1, 2
    v1 = v1 + v0;                                               // 0x006d4ad0: addu $v1, $v1, $v0
    return;                                                     // 0x006d4ad4: jr $ra
    v0 = *(int32_t*)(v1);                                       // 0x006d4ad8: lw $v0, 0($v1)
}