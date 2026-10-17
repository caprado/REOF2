void func_001cbf30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 4);                                 // 0x001cbf30: lw $v1, 4($a0)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x001cbf34: lw $v0, 0xc($a0)
    at = (v1 < v0) ? 1 : 0;                                     // 0x001cbf38: slt $at, $v1, $v0
    if (at == 0) goto label_0x1cbf4c;                           // 0x001cbf3c: beqz $at, 0x1cbf4c
    v0 = 0;                                                     // 0x001cbf40: move $v0, $zero
    v0 = *(int32_t*)((a0) + 8);                                 // 0x001cbf44: lw $v0, 8($a0)
    v0 = v0 + v1;                                               // 0x001cbf48: addu $v0, $v0, $v1
label_0x1cbf4c:
    return;                                                     // 0x001cbf4c: jr $ra
}