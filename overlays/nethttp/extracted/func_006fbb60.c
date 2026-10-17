void func_006fbb60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x006fbb60: lw $v0, 0($a0)
    v1 = 1;                                                     // 0x006fbb64: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6fbb78;                          // 0x006fbb68: bne $v0, $v1, 0x6fbb78
    /* nop */                                                   // 0x006fbb6c: nop 
    return func_007017a0();  // Tail call                       // 0x006fbb70: j 0x7017a0
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006fbb74: lw $a0, 4($a0)
label_0x6fbb78:
    return;                                                     // 0x006fbb78: jr $ra
}