void func_00550580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x00550580: lui $at, 0x63
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00550584: lbu $v0, 2($a0)
    v1 = g_0062e22d;  // Global at 0x0062e22d                   // 0x00550588: lb $v1, -0x1dd3($at)
    if (v1 != v0) goto label_0x55059c;                          // 0x0055058c: bne $v1, $v0, 0x55059c
    v0 = v1 ^ 0x4c;                                             // 0x00550590: xori $v0, $v1, 0x4c
    goto label_0x5505a0;                                        // 0x00550594: b 0x5505a0
    v0 = 1;                                                     // 0x00550598: addiu $v0, $zero, 1
label_0x55059c:
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0055059c: sltiu $v0, $v0, 1
label_0x5505a0:
    return;                                                     // 0x005505a0: jr $ra
}