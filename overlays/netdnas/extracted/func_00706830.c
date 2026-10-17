void func_00706830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x803;                                                 // 0x00706830: addiu $v1, $zero, 0x803
    if (a0 == v1) goto label_0x7068d0;                          // 0x00706834: beq $a0, $v1, 0x7068d0
    v0 = 0x206;                                                 // 0x00706838: addiu $v0, $zero, 0x206
    v0 = (a0 < 0x804) ? 1 : 0;                                  // 0x0070683c: slti $v0, $a0, 0x804
    if (v0 == 0) goto label_0x706890;                           // 0x00706840: beqz $v0, 0x706890
    v0 = (a0 < 0x809) ? 1 : 0;                                  // 0x00706844: slti $v0, $a0, 0x809
    v1 = 0x800;                                                 // 0x00706848: addiu $v1, $zero, 0x800
    if (a0 == v1) goto label_0x7068d0;                          // 0x0070684c: beq $a0, $v1, 0x7068d0
    v0 = 0x20d;                                                 // 0x00706850: addiu $v0, $zero, 0x20d
    v0 = (a0 < 0x801) ? 1 : 0;                                  // 0x00706854: slti $v0, $a0, 0x801
    if (v0 == 0) goto label_0x706878;                           // 0x00706858: beqz $v0, 0x706878
    v0 = 0x801;                                                 // 0x0070685c: addiu $v0, $zero, 0x801
    v1 = 0x258;                                                 // 0x00706860: addiu $v1, $zero, 0x258
    if (a0 == v1) goto label_0x7068d0;                          // 0x00706864: beq $a0, $v1, 0x7068d0
    v0 = 0x206;                                                 // 0x00706868: addiu $v0, $zero, 0x206
    return;                                                     // 0x0070686c: jr $ra
    v0 = a0;                                                    // 0x00706870: move $v0, $a0
    /* nop */                                                   // 0x00706874: nop 
label_0x706878:
    if (a0 == v0) goto label_0x7068c0;                          // 0x00706878: beq $a0, $v0, 0x7068c0
    v1 = 0x802;                                                 // 0x0070687c: addiu $v1, $zero, 0x802
    if (a0 == v1) goto label_0x7068d0;                          // 0x00706880: beq $a0, $v1, 0x7068d0
    v0 = 0x218;                                                 // 0x00706884: addiu $v0, $zero, 0x218
    return;                                                     // 0x00706888: jr $ra
    v0 = a0;                                                    // 0x0070688c: move $v0, $a0
label_0x706890:
    if (v0 == 0) goto label_0x7068b0;                           // 0x00706890: beqz $v0, 0x7068b0
    v0 = 0x809;                                                 // 0x00706894: addiu $v0, $zero, 0x809
    v0 = (a0 < 0x805) ? 1 : 0;                                  // 0x00706898: slti $v0, $a0, 0x805
    if (v0 == 0) goto label_0x7068c0;                           // 0x0070689c: beqz $v0, 0x7068c0
    /* nop */                                                   // 0x007068a0: nop 
    return;                                                     // 0x007068a4: jr $ra
    v0 = 0x208;                                                 // 0x007068a8: addiu $v0, $zero, 0x208
    /* nop */                                                   // 0x007068ac: nop 
label_0x7068b0:
    if (a0 == v0) goto label_0x7068c8;                          // 0x007068b0: beq $a0, $v0, 0x7068c8
    /* nop */                                                   // 0x007068b4: nop 
    return;                                                     // 0x007068b8: jr $ra
    v0 = a0;                                                    // 0x007068bc: move $v0, $a0
label_0x7068c0:
    return;                                                     // 0x007068c0: jr $ra
    v0 = 0x20c;                                                 // 0x007068c4: addiu $v0, $zero, 0x20c
label_0x7068c8:
    return;                                                     // 0x007068c8: jr $ra
    v0 = 0x208;                                                 // 0x007068cc: addiu $v0, $zero, 0x208
label_0x7068d0:
    return;                                                     // 0x007068d0: jr $ra
}