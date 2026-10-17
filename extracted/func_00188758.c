void func_00188758() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x28 << 16;                                            // 0x00188758: lui $v0, 0x28
    v1 = 0;                                                     // 0x0018875c: move $v1, $zero
    a1 = 0x0027d048;  // v0 + -0x2fb8                           // 0x00188760: addiu $a1, $v0, -0x2fb8
    /* nop */                                                   // 0x00188764: nop 
label_0x188768:
    v0 = *(int32_t*)(a1);                                       // 0x00188768: lw $v0, 0($a1)
    if (v0 == 0) { v1 = v1 + 1; goto label_0x188788; }          // 0x0018876c: beqzl $v0, 0x188788
    /* (delay slot executed only when the branch above is taken) */  // 0x00188770: addiu $v1, $v1, 1
    v0 = *(int32_t*)((a1) + 4);                                 // 0x00188774: lw $v0, 4($a1)
    if (v0 != a0) { v1 = v1 + 1; goto label_0x188788; }         // 0x00188778: bnel $v0, $a0, 0x188788
    /* (delay slot executed only when the branch above is taken) */  // 0x0018877c: addiu $v1, $v1, 1
    return;                                                     // 0x00188780: jr $ra
    v0 = v1;                                                    // 0x00188784: move $v0, $v1
label_0x188788:
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x00188788: slti $v0, $v1, 2
    if (v0 != 0) goto label_0x188768;                           // 0x0018878c: bnez $v0, 0x188768
    a1 = a1 + 0x24;                                             // 0x00188790: addiu $a1, $a1, 0x24
    return;                                                     // 0x00188794: jr $ra
    v0 = -1;                                                    // 0x00188798: addiu $v0, $zero, -1
}