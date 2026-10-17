void func_0013e348() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x48);                              // 0x0013e348: lw $v0, 0x48($a0)
    if (v0 == a1) goto label_0x13e374;                          // 0x0013e34c: beq $v0, $a1, 0x13e374
    v0 = 0x20 << 16;                                            // 0x0013e350: lui $v0, 0x20
    v1 = g_00207a68;  // Global at 0x00207a68                   // 0x0013e354: lw $v1, 0x7a68($v0)
    if (v1 != 0) goto label_0x13e36c;                           // 0x0013e358: bnez $v1, 0x13e36c
    v0 = a1 << 0x18;                                            // 0x0013e35c: sll $v0, $a1, 0x18
    v0 = 1;                                                     // 0x0013e360: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x13e374;                          // 0x0013e364: beq $a1, $v0, 0x13e374
    v0 = a1 << 0x18;                                            // 0x0013e368: sll $v0, $a1, 0x18
label_0x13e36c:
    v0 = v0 >> 0x18;                                            // 0x0013e36c: sra $v0, $v0, 0x18
    *(uint32_t*)((a0) + 0x48) = v0;                             // 0x0013e370: sw $v0, 0x48($a0)
label_0x13e374:
    return;                                                     // 0x0013e374: jr $ra
}