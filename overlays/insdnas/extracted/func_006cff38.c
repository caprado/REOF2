void func_006cff38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 <= 0) goto label_0x6cff6c;                           // 0x006cff38: blez $a1, 0x6cff6c
    a3 = 0;                                                     // 0x006cff3c: move $a3, $zero
    v1 = *(int32_t*)(a2);                                       // 0x006cff40: lw $v1, 0($a2)
    /* nop */                                                   // 0x006cff44: nop 
label_0x6cff48:
    a2 = a2 + 4;                                                // 0x006cff48: addiu $a2, $a2, 4
    if (a0 == v1) goto label_0x6cff70;                          // 0x006cff4c: beq $a0, $v1, 0x6cff70
    v0 = 0;                                                     // 0x006cff50: move $v0, $zero
    a3 = a3 + 1;                                                // 0x006cff54: addiu $a3, $a3, 1
    v0 = (a3 < a1) ? 1 : 0;                                     // 0x006cff58: slt $v0, $a3, $a1
    /* nop */                                                   // 0x006cff5c: nop 
    /* nop */                                                   // 0x006cff60: nop 
    if (v0 != 0) { v1 = *(int32_t*)(a2); goto label_0x6cff48; } // 0x006cff64: bnezl $v0, 0x6cff48
    /* (delay slot executed only when the branch above is taken) */  // 0x006cff68: lw $v1, 0($a2)
label_0x6cff6c:
    v0 = 1;                                                     // 0x006cff6c: addiu $v0, $zero, 1
label_0x6cff70:
    return;                                                     // 0x006cff70: jr $ra
}