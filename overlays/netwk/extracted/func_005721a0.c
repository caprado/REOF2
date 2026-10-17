void func_005721a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005721a0: lw $v1, -0x5d94($gp)
    v0 = 5;                                                     // 0x005721a4: addiu $v0, $zero, 5
    v1 = *(uint8_t*)((v1) + 0x30);                              // 0x005721a8: lbu $v1, 0x30($v1)
    if (v1 == v0) goto label_0x5721e0;                          // 0x005721ac: beq $v1, $v0, 0x5721e0
    v0 = 1;                                                     // 0x005721b0: addiu $v0, $zero, 1
    v0 = 4;                                                     // 0x005721b4: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5721dc;                          // 0x005721b8: beq $v1, $v0, 0x5721dc
    v0 = 2;                                                     // 0x005721bc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5721dc;                          // 0x005721c0: beq $v1, $v0, 0x5721dc
    /* nop */                                                   // 0x005721c4: nop 
    v0 = 1;                                                     // 0x005721c8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5721dc;                          // 0x005721cc: beq $v1, $v0, 0x5721dc
    /* nop */                                                   // 0x005721d0: nop 
    goto label_0x5721e0;                                        // 0x005721d4: b 0x5721e0
    v0 = 0;                                                     // 0x005721d8: move $v0, $zero
label_0x5721dc:
    v0 = 1;                                                     // 0x005721dc: addiu $v0, $zero, 1
label_0x5721e0:
    return;                                                     // 0x005721e0: jr $ra
}