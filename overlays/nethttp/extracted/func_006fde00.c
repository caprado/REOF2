void func_006fde00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6fde24;                           // 0x006fde00: beqz $a0, 0x6fde24
    /* nop */                                                   // 0x006fde04: nop 
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006fde08: lw $a0, 4($a0)
    v0 = *(int32_t*)(a0);                                       // 0x006fde0c: lw $v0, 0($a0)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006fde10: slt $v0, $a1, $v0
    if (v0 == 0) goto label_0x6fde24;                           // 0x006fde14: beqz $v0, 0x6fde24
    /* nop */                                                   // 0x006fde18: nop 
    if (a1 >= 0) { v0 = *(int32_t*)((a0) + 4); goto label_0x6fde2c; }  // 0x006fde1c: bgezl $a1, 0x6fde2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006fde20: lw $v0, 4($a0)
label_0x6fde24:
    return;                                                     // 0x006fde24: jr $ra
    v0 = 0;                                                     // 0x006fde28: move $v0, $zero
label_0x6fde2c:
    v1 = a1 << 2;                                               // 0x006fde2c: sll $v1, $a1, 2
    v1 = v1 + v0;                                               // 0x006fde30: addu $v1, $v1, $v0
    return;                                                     // 0x006fde34: jr $ra
    v0 = *(int32_t*)(v1);                                       // 0x006fde38: lw $v0, 0($v1)
}