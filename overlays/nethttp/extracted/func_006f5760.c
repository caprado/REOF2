void func_006f5760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x47;                                                  // 0x006f5760: addiu $v0, $zero, 0x47
    if (a0 == v0) goto label_0x6f57a0;                          // 0x006f5764: beq $a0, $v0, 0x6f57a0
    v0 = (a0 < 0x48) ? 1 : 0;                                   // 0x006f5768: slti $v0, $a0, 0x48
    if (v0 == 0) goto label_0x6f578c;                           // 0x006f576c: beqz $v0, 0x6f578c
    v0 = 4;                                                     // 0x006f5770: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x6f57a0;                          // 0x006f5774: beq $a0, $v0, 0x6f57a0
    v0 = 0xb;                                                   // 0x006f5778: addiu $v0, $zero, 0xb
    if (a0 == v0) goto label_0x6f57a0;                          // 0x006f577c: beq $a0, $v0, 0x6f57a0
    v0 = 0;                                                     // 0x006f5780: move $v0, $zero
    goto label_0x6f57ac;                                        // 0x006f5784: b 0x6f57ac
    /* nop */                                                   // 0x006f5788: nop 
label_0x6f578c:
    v0 = (a0 < 0x79) ? 1 : 0;                                   // 0x006f578c: slti $v0, $a0, 0x79
    if (v0 == 0) goto label_0x6f57a8;                           // 0x006f5790: beqz $v0, 0x6f57a8
    v0 = (a0 < 0x77) ? 1 : 0;                                   // 0x006f5794: slti $v0, $a0, 0x77
    if (v0 != 0) goto label_0x6f57ac;                           // 0x006f5798: bnez $v0, 0x6f57ac
    v0 = 0;                                                     // 0x006f579c: move $v0, $zero
label_0x6f57a0:
    return;                                                     // 0x006f57a0: jr $ra
    v0 = 1;                                                     // 0x006f57a4: addiu $v0, $zero, 1
label_0x6f57a8:
    v0 = 0;                                                     // 0x006f57a8: move $v0, $zero
label_0x6f57ac:
    return;                                                     // 0x006f57ac: jr $ra
}