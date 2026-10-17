void func_006ed860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) { a0 = *(int32_t*)((a0) + 0xdc); goto label_0x6ed878; }  // 0x006ed860: beqzl $a0, 0x6ed878
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed864: lw $a0, 0xdc($a0)
    v0 = *(int32_t*)((a0) + 0x60);                              // 0x006ed868: lw $v0, 0x60($a0)
    if (v0 != 0) goto label_0x6ed884;                           // 0x006ed86c: bnez $v0, 0x6ed884
    /* nop */                                                   // 0x006ed870: nop 
    a0 = *(int32_t*)((a0) + 0xdc);                              // 0x006ed874: lw $a0, 0xdc($a0)
label_0x6ed878:
    if (a0 == 0) goto label_0x6ed884;                           // 0x006ed878: beqz $a0, 0x6ed884
    v0 = 0;                                                     // 0x006ed87c: move $v0, $zero
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x006ed880: lw $v0, 0x10($a0)
label_0x6ed884:
    return;                                                     // 0x006ed884: jr $ra
}