void func_006f8868() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)((a1) + 0xc8);                              // 0x006f8868: lw $a2, 0xc8($a1)
    if (a2 == 0) goto label_0x6f88d4;                           // 0x006f886c: beqz $a2, 0x6f88d4
    /* nop */                                                   // 0x006f8870: nop 
    v1 = *(int32_t*)((a1) + 0xc4);                              // 0x006f8874: lw $v1, 0xc4($a1)
    if (v1 == 0) goto label_0x6f88d4;                           // 0x006f8878: beqz $v1, 0x6f88d4
    v0 = a0 + 0x2c;                                             // 0x006f887c: addiu $v0, $a0, 0x2c
    if (a2 != v0) goto label_0x6f88a8;                          // 0x006f8880: bne $a2, $v0, 0x6f88a8
    v0 = a0 + 0x28;                                             // 0x006f8884: addiu $v0, $a0, 0x28
    if (v1 != v0) { *(uint32_t*)((a0) + 0x2c) = v1; goto label_0x6f889c; }  // 0x006f8888: bnel $v1, $v0, 0x6f889c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f888c: sw $v1, 0x2c($a0)
    *(uint32_t*)((a0) + 0x2c) = 0;                              // 0x006f8890: sw $zero, 0x2c($a0)
    goto label_0x6f88cc;                                        // 0x006f8894: b 0x6f88cc
    *(uint32_t*)((a0) + 0x28) = 0;                              // 0x006f8898: sw $zero, 0x28($a0)
label_0x6f889c:
    v0 = *(int32_t*)((a1) + 0xc4);                              // 0x006f889c: lw $v0, 0xc4($a1)
    goto label_0x6f88cc;                                        // 0x006f88a0: b 0x6f88cc
    *(uint32_t*)((v0) + 0xc8) = a2;                             // 0x006f88a4: sw $a2, 0xc8($v0)
label_0x6f88a8:
    if (v1 != v0) { *(uint32_t*)((a2) + 0xc4) = v1; goto label_0x6f88c0; }  // 0x006f88a8: bnel $v1, $v0, 0x6f88c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f88ac: sw $v1, 0xc4($a2)
    *(uint32_t*)((a0) + 0x28) = a2;                             // 0x006f88b0: sw $a2, 0x28($a0)
    v0 = *(int32_t*)((a1) + 0xc8);                              // 0x006f88b4: lw $v0, 0xc8($a1)
    goto label_0x6f88cc;                                        // 0x006f88b8: b 0x6f88cc
    *(uint32_t*)((v0) + 0xc4) = v1;                             // 0x006f88bc: sw $v1, 0xc4($v0)
label_0x6f88c0:
    v1 = *(int32_t*)((a1) + 0xc4);                              // 0x006f88c0: lw $v1, 0xc4($a1)
    v0 = *(int32_t*)((a1) + 0xc8);                              // 0x006f88c4: lw $v0, 0xc8($a1)
    *(uint32_t*)((v1) + 0xc8) = v0;                             // 0x006f88c8: sw $v0, 0xc8($v1)
label_0x6f88cc:
    *(uint32_t*)((a1) + 0xc4) = 0;                              // 0x006f88cc: sw $zero, 0xc4($a1)
    *(uint32_t*)((a1) + 0xc8) = 0;                              // 0x006f88d0: sw $zero, 0xc8($a1)
label_0x6f88d4:
    return;                                                     // 0x006f88d4: jr $ra
}