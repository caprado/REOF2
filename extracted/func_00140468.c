void func_00140468() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x00140468: lw $v1, 0x14($a0)
    if (v1 == 0) goto label_0x140494;                           // 0x0014046c: beqz $v1, 0x140494
    v0 = 0;                                                     // 0x00140470: move $v0, $zero
    /* nop */                                                   // 0x00140474: nop 
label_0x140478:
    v1 = *(int32_t*)(v1);                                       // 0x00140478: lw $v1, 0($v1)
    /* nop */                                                   // 0x0014047c: nop 
    /* nop */                                                   // 0x00140480: nop 
    /* nop */                                                   // 0x00140484: nop 
    /* nop */                                                   // 0x00140488: nop 
    if (v1 != 0) goto label_0x140478;                           // 0x0014048c: bnez $v1, 0x140478
    v0 = v0 + 1;                                                // 0x00140490: addiu $v0, $v0, 1
label_0x140494:
    return;                                                     // 0x00140494: jr $ra
}