void func_0066b370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x72 << 16;                                            // 0x0066b370: lui $at, 0x72
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x0066b374: lhu $v1, 0x1f2($a0)
    v0 = g_00720780;  // Global at 0x00720780                   // 0x0066b378: lh $v0, 0x780($at)
    if (v0 != v1) goto label_0x66b38c;                          // 0x0066b37c: bne $v0, $v1, 0x66b38c
    at = 0x72 << 16;                                            // 0x0066b380: lui $at, 0x72
    goto label_0x66b398;                                        // 0x0066b384: b 0x66b398
    v0 = 1;                                                     // 0x0066b388: addiu $v0, $zero, 1
label_0x66b38c:
    v0 = g_00720786;  // Global at 0x00720786                   // 0x0066b38c: lh $v0, 0x786($at)
    v0 = v0 ^ v1;                                               // 0x0066b390: xor $v0, $v0, $v1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0066b394: sltiu $v0, $v0, 1
label_0x66b398:
    return;                                                     // 0x0066b398: jr $ra
}