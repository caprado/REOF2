void func_00188568() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x28 << 16;                                            // 0x00188568: lui $v0, 0x28
    v1 = 0;                                                     // 0x0018856c: move $v1, $zero
    a0 = 0x0027d048;  // v0 + -0x2fb8                           // 0x00188570: addiu $a0, $v0, -0x2fb8
    /* nop */                                                   // 0x00188574: nop 
label_0x188578:
    v0 = *(int32_t*)(a0);                                       // 0x00188578: lw $v0, 0($a0)
    if (v0 != 0) { v1 = v1 + 1; goto label_0x18858c; }          // 0x0018857c: bnezl $v0, 0x18858c
    /* (delay slot executed only when the branch above is taken) */  // 0x00188580: addiu $v1, $v1, 1
    return;                                                     // 0x00188584: jr $ra
    v0 = v1;                                                    // 0x00188588: move $v0, $v1
label_0x18858c:
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x0018858c: slti $v0, $v1, 2
    if (v0 != 0) goto label_0x188578;                           // 0x00188590: bnez $v0, 0x188578
    a0 = a0 + 0x24;                                             // 0x00188594: addiu $a0, $a0, 0x24
    return;                                                     // 0x00188598: jr $ra
    v0 = -1;                                                    // 0x0018859c: addiu $v0, $zero, -1
}