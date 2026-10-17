void func_006edf38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x18);                              // 0x006edf38: lw $v0, 0x18($a0)
    *(uint32_t*)((a0) + 0xac) = a1;                             // 0x006edf3c: sw $a1, 0xac($a0)
    if (v0 == 0) goto label_0x6edf54;                           // 0x006edf40: beqz $v0, 0x6edf54
    *(uint32_t*)((a0) + 0xb0) = a2;                             // 0x006edf44: sw $a2, 0xb0($a0)
    a0 = v0;                                                    // 0x006edf48: move $a0, $v0
    return func_006cc4e0();  // Tail call                       // 0x006edf4c: j 0x6cc4e0
    a1 = a2;                                                    // 0x006edf50: move $a1, $a2
label_0x6edf54:
    return;                                                     // 0x006edf54: jr $ra
}