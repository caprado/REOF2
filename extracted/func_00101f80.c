void func_00101f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = VPU_VI29;                                              // 0x00101f80: cfc2 $v1, $vi29
    v0 = v1 & 2;                                                // 0x00101f84: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x101f98;                           // 0x00101f88: beqz $v0, 0x101f98
    v0 = v1 & 4;                                                // 0x00101f8c: andi $v0, $v1, 4
    return;                                                     // 0x00101f90: jr $ra
    v0 = 1;                                                     // 0x00101f94: addiu $v0, $zero, 1
label_0x101f98:
    if (v0 == 0) goto label_0x101fa8;                           // 0x00101f98: beqz $v0, 0x101fa8
    v0 = v1 & 8;                                                // 0x00101f9c: andi $v0, $v1, 8
    return;                                                     // 0x00101fa0: jr $ra
    v0 = 2;                                                     // 0x00101fa4: addiu $v0, $zero, 2
label_0x101fa8:
    if (v0 == 0) goto label_0x101fb8;                           // 0x00101fa8: beqz $v0, 0x101fb8
    v0 = v1 & 1;                                                // 0x00101fac: andi $v0, $v1, 1
    return;                                                     // 0x00101fb0: jr $ra
    v0 = 3;                                                     // 0x00101fb4: addiu $v0, $zero, 3
label_0x101fb8:
    return;                                                     // 0x00101fb8: jr $ra
    v0 = v0 << 2;                                               // 0x00101fbc: sll $v0, $v0, 2
}