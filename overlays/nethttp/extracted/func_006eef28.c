void func_006eef28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0xd4);                              // 0x006eef28: lw $v0, 0xd4($a0)
    if (v0 != 0) goto label_0x6eef40;                           // 0x006eef2c: bnez $v0, 0x6eef40
    v0 = 3;                                                     // 0x006eef30: addiu $v0, $zero, 3
    *(uint32_t*)((a0) + 0xd8) = a1;                             // 0x006eef34: sw $a1, 0xd8($a0)
    return func_006eef48();  // Tail call                       // 0x006eef38: j 0x6eef48
    *(uint32_t*)((a0) + 0xd4) = v0;                             // 0x006eef3c: sw $v0, 0xd4($a0)
label_0x6eef40:
    return;                                                     // 0x006eef40: jr $ra
}