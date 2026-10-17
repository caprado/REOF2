void func_006da340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x006da340: lw $v0, 0($a0)
    v1 = 0x74;                                                  // 0x006da344: addiu $v1, $zero, 0x74
    if (v0 != v1) goto label_0x6da380;                          // 0x006da348: bne $v0, $v1, 0x6da380
    /* nop */                                                   // 0x006da34c: nop 
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006da350: lw $a0, 0xc($a0)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006da354: lw $v0, 0xc($a0)
    if (v0 == 0) goto label_0x6da378;                           // 0x006da358: beqz $v0, 0x6da378
    /* nop */                                                   // 0x006da35c: nop 
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x006da360: lw $v0, 0x10($a0)
    if (v0 == 0) goto label_0x6da378;                           // 0x006da364: beqz $v0, 0x6da378
    /* nop */                                                   // 0x006da368: nop 
    v0 = *(int32_t*)((a0) + 0x14);                              // 0x006da36c: lw $v0, 0x14($a0)
    if (v0 != 0) goto label_0x6da380;                           // 0x006da370: bnez $v0, 0x6da380
    /* nop */                                                   // 0x006da374: nop 
label_0x6da378:
    return;                                                     // 0x006da378: jr $ra
    v0 = 1;                                                     // 0x006da37c: addiu $v0, $zero, 1
label_0x6da380:
    return;                                                     // 0x006da380: jr $ra
    v0 = 0;                                                     // 0x006da384: move $v0, $zero
}