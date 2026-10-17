void func_005528d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x005528d0: andi $v1, $a0, 0xff
    v0 = 2;                                                     // 0x005528d4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x552908;                          // 0x005528d8: beq $v1, $v0, 0x552908
    v0 = 1;                                                     // 0x005528dc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x552900;                          // 0x005528e0: beq $v1, $v0, 0x552900
    /* nop */                                                   // 0x005528e4: nop 
    if (v1 == 0) goto label_0x5528f8;                           // 0x005528e8: beqz $v1, 0x5528f8
    /* nop */                                                   // 0x005528ec: nop 
    goto label_0x55290c;                                        // 0x005528f0: b 0x55290c
    /* nop */                                                   // 0x005528f4: nop 
label_0x5528f8:
    goto label_0x55290c;                                        // 0x005528f8: b 0x55290c
    a0 = -0x22;                                                 // 0x005528fc: addiu $a0, $zero, -0x22
label_0x552900:
    goto label_0x55290c;                                        // 0x00552900: b 0x55290c
    a0 = -0x12;                                                 // 0x00552904: addiu $a0, $zero, -0x12
label_0x552908:
    a0 = -2;                                                    // 0x00552908: addiu $a0, $zero, -2
label_0x55290c:
    return func_001b7100();  // Tail call                       // 0x0055290c: j 0x1b7100
}