void func_006fded0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6fdef4;                           // 0x006fded0: beqz $a0, 0x6fdef4
    /* nop */                                                   // 0x006fded4: nop 
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006fded8: lw $a0, 4($a0)
    v0 = *(int32_t*)(a0);                                       // 0x006fdedc: lw $v0, 0($a0)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006fdee0: slt $v0, $a1, $v0
    if (v0 == 0) goto label_0x6fdef4;                           // 0x006fdee4: beqz $v0, 0x6fdef4
    /* nop */                                                   // 0x006fdee8: nop 
    if (a1 >= 0) { v0 = *(int32_t*)((a0) + 4); goto label_0x6fdefc; }  // 0x006fdeec: bgezl $a1, 0x6fdefc
    /* (delay slot executed only when the branch above is taken) */  // 0x006fdef0: lw $v0, 4($a0)
label_0x6fdef4:
    return;                                                     // 0x006fdef4: jr $ra
    v0 = 0;                                                     // 0x006fdef8: move $v0, $zero
label_0x6fdefc:
    v1 = a1 << 2;                                               // 0x006fdefc: sll $v1, $a1, 2
    v1 = v1 + v0;                                               // 0x006fdf00: addu $v1, $v1, $v0
    return;                                                     // 0x006fdf04: jr $ra
    v0 = *(int32_t*)(v1);                                       // 0x006fdf08: lw $v0, 0($v1)
}