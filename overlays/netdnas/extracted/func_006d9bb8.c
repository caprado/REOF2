void func_006d9bb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x006d9bb8: lw $v0, 0($a0)
    v1 = 0x74;                                                  // 0x006d9bbc: addiu $v1, $zero, 0x74
    if (v0 != v1) goto label_0x6d9bf8;                          // 0x006d9bc0: bne $v0, $v1, 0x6d9bf8
    /* nop */                                                   // 0x006d9bc4: nop 
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006d9bc8: lw $a0, 0xc($a0)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006d9bcc: lw $v0, 0xc($a0)
    if (v0 == 0) goto label_0x6d9bf0;                           // 0x006d9bd0: beqz $v0, 0x6d9bf0
    /* nop */                                                   // 0x006d9bd4: nop 
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x006d9bd8: lw $v0, 0x10($a0)
    if (v0 == 0) goto label_0x6d9bf0;                           // 0x006d9bdc: beqz $v0, 0x6d9bf0
    /* nop */                                                   // 0x006d9be0: nop 
    v0 = *(int32_t*)((a0) + 0x14);                              // 0x006d9be4: lw $v0, 0x14($a0)
    if (v0 != 0) goto label_0x6d9bf8;                           // 0x006d9be8: bnez $v0, 0x6d9bf8
    /* nop */                                                   // 0x006d9bec: nop 
label_0x6d9bf0:
    return;                                                     // 0x006d9bf0: jr $ra
    v0 = 1;                                                     // 0x006d9bf4: addiu $v0, $zero, 1
label_0x6d9bf8:
    return;                                                     // 0x006d9bf8: jr $ra
    v0 = 0;                                                     // 0x006d9bfc: move $v0, $zero
}