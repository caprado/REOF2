void func_006bd768() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)((a0) + 8);                                 // 0x006bd768: lw $a2, 8($a0)
    if (a2 == 0) goto label_0x6bd7c0;                           // 0x006bd76c: beqz $a2, 0x6bd7c0
    /* nop */                                                   // 0x006bd770: nop 
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006bd774: lw $v0, 4($a0)
    a0 = v0 + -1;                                               // 0x006bd778: addiu $a0, $v0, -1
    v1 = a0 << 3;                                               // 0x006bd77c: sll $v1, $a0, 3
    v1 = v1 + a2;                                               // 0x006bd780: addu $v1, $v1, $a2
    v0 = *(int64_t*)(v1);                                       // 0x006bd784: ld $v0, 0($v1)
    v0 = (unsigned)v0 >> 1;  // 64-bit                          // 0x006bd788: dsrl $v0, $v0, 1
    if (v0 == 0) goto label_0x6bd7b4;                           // 0x006bd78c: beqz $v0, 0x6bd7b4
    a1 = 1;                                                     // 0x006bd790: addiu $a1, $zero, 1
    /* nop */                                                   // 0x006bd794: nop 
label_0x6bd798:
    v0 = (unsigned)v0 >> 1;  // 64-bit                          // 0x006bd798: dsrl $v0, $v0, 1
    /* nop */                                                   // 0x006bd79c: nop 
    /* nop */                                                   // 0x006bd7a0: nop 
    /* nop */                                                   // 0x006bd7a4: nop 
    /* nop */                                                   // 0x006bd7a8: nop 
    if (v0 != 0) goto label_0x6bd798;                           // 0x006bd7ac: bnez $v0, 0x6bd798
    a1 = a1 + 1;                                                // 0x006bd7b0: addiu $a1, $a1, 1
label_0x6bd7b4:
    v0 = a0 << 6;                                               // 0x006bd7b4: sll $v0, $a0, 6
    return;                                                     // 0x006bd7b8: jr $ra
    v0 = v0 + a1;                                               // 0x006bd7bc: addu $v0, $v0, $a1
label_0x6bd7c0:
    return;                                                     // 0x006bd7c0: jr $ra
    v0 = 0;                                                     // 0x006bd7c4: move $v0, $zero
}