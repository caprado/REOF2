void func_00117618() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0x34);                              // 0x00117618: lw $a1, 0x34($a0)
    a2 = *(int32_t*)((a1) + 0x40);                              // 0x0011761c: lw $a2, 0x40($a1)
    v0 = *(int32_t*)((a2) + 0xc);                               // 0x00117620: lw $v0, 0xc($a2)
    if (v0 != 0) { v0 = *(int32_t*)((a2) + 0x10); goto label_0x117634; }  // 0x00117624: bnezl $v0, 0x117634
    /* (delay slot executed only when the branch above is taken) */  // 0x00117628: lw $v0, 0x10($a2)
    goto label_0x117638;                                        // 0x0011762c: b 0x117638
    *(uint32_t*)((a2) + 0xc) = a1;                              // 0x00117630: sw $a1, 0xc($a2)
label_0x117634:
    *(uint32_t*)((v0) + 0x3c) = a1;                             // 0x00117634: sw $a1, 0x3c($v0)
label_0x117638:
    *(uint32_t*)((a2) + 0x10) = a1;                             // 0x00117638: sw $a1, 0x10($a2)
    v0 = *(int32_t*)((a0) + 0x14);                              // 0x0011763c: lw $v0, 0x14($a0)
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x00117640: lw $v1, 0x1c($a0)
    *(uint32_t*)((a1) + 0x20) = v0;                             // 0x00117644: sw $v0, 0x20($a1)
    *(uint32_t*)((a1) + 0x1c) = v1;                             // 0x00117648: sw $v1, 0x1c($a1)
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x0011764c: lw $v0, 0x20($a0)
    *(uint32_t*)((a1) + 0x24) = v0;                             // 0x00117650: sw $v0, 0x24($a1)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x00117654: lw $v1, 0x24($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x00117658: sw $v1, 0xc($a1)
    v0 = *(int32_t*)((a0) + 0x28);                              // 0x0011765c: lw $v0, 0x28($a0)
    *(uint32_t*)((a1) + 0x28) = v0;                             // 0x00117660: sw $v0, 0x28($a1)
    v1 = *(int32_t*)((a0) + 0x2c);                              // 0x00117664: lw $v1, 0x2c($a0)
    *(uint32_t*)((a1) + 0x2c) = v1;                             // 0x00117668: sw $v1, 0x2c($a1)
    v0 = *(int32_t*)((a0) + 0x30);                              // 0x0011766c: lw $v0, 0x30($a0)
    *(uint32_t*)((a1) + 0x30) = v0;                             // 0x00117670: sw $v0, 0x30($a1)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x00117674: lw $v1, 0x10($a0)
    *(uint32_t*)((a1) + 0x34) = v1;                             // 0x00117678: sw $v1, 0x34($a1)
    a0 = *(int32_t*)(a2);                                       // 0x0011767c: lw $a0, 0($a2)
    if (a0 < 0) goto label_0x11769c;                            // 0x00117680: bltz $a0, 0x11769c
    /* nop */                                                   // 0x00117684: nop 
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00117688: lw $v0, 4($a2)
    if (v0 != 0) goto label_0x11769c;                           // 0x0011768c: bnez $v0, 0x11769c
    /* nop */                                                   // 0x00117690: nop 
    return func_00115190();  // Tail call                       // 0x00117694: j 0x115190
    /* nop */                                                   // 0x00117698: nop 
label_0x11769c:
    return;                                                     // 0x0011769c: jr $ra
}