void func_006fce08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6fce28;                           // 0x006fce08: beqz $a0, 0x6fce28
    /* nop */                                                   // 0x006fce0c: nop 
    v0 = *(int32_t*)(a0);                                       // 0x006fce10: lw $v0, 0($a0)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006fce14: slt $v0, $a1, $v0
    if (v0 == 0) goto label_0x6fce28;                           // 0x006fce18: beqz $v0, 0x6fce28
    /* nop */                                                   // 0x006fce1c: nop 
    if (a1 >= 0) { v0 = *(int32_t*)((a0) + 4); goto label_0x6fce30; }  // 0x006fce20: bgezl $a1, 0x6fce30
    /* (delay slot executed only when the branch above is taken) */  // 0x006fce24: lw $v0, 4($a0)
label_0x6fce28:
    return;                                                     // 0x006fce28: jr $ra
    v0 = 0;                                                     // 0x006fce2c: move $v0, $zero
label_0x6fce30:
    v1 = a1 << 2;                                               // 0x006fce30: sll $v1, $a1, 2
    v1 = v1 + v0;                                               // 0x006fce34: addu $v1, $v1, $v0
    return;                                                     // 0x006fce38: jr $ra
    v0 = *(int32_t*)(v1);                                       // 0x006fce3c: lw $v0, 0($v1)
}