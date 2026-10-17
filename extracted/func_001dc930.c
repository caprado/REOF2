void func_001dc930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 < 0) goto label_0x1dc96c;                            // 0x001dc930: bltz $a1, 0x1dc96c
    v0 = -0xb;                                                  // 0x001dc934: addiu $v0, $zero, -0xb
    if (a2 >= 0) goto label_0x1dc948;                           // 0x001dc938: bgez $a2, 0x1dc948
    v1 = 0x38;                                                  // 0x001dc93c: addiu $v1, $zero, 0x38
    return;                                                     // 0x001dc940: jr $ra
    v0 = -0xc;                                                  // 0x001dc944: addiu $v0, $zero, -0xc
label_0x1dc948:
    v0 = 0x33 << 16;                                            // 0x001dc948: lui $v0, 0x33
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x001dc94c: mult $v1, $a0, $v1
    a0 = g_0032fec4;  // Global at 0x0032fec4                   // 0x001dc950: lw $a0, -0x13c($v0)
    v0 = 0;                                                     // 0x001dc954: move $v0, $zero
    v1 = v1 + a0;                                               // 0x001dc958: addu $v1, $v1, $a0
    *(uint32_t*)((v1) + 0x1c) = a2;                             // 0x001dc95c: sw $a2, 0x1c($v1)
    *(uint32_t*)((v1) + 0x18) = a1;                             // 0x001dc960: sw $a1, 0x18($v1)
    return;                                                     // 0x001dc964: jr $ra
    *(uint32_t*)((v1) + 0x14) = 0;                              // 0x001dc968: sw $zero, 0x14($v1)
label_0x1dc96c:
    return;                                                     // 0x001dc96c: jr $ra
}