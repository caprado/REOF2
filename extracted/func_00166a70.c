void func_00166a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00166a70: lw $v1, 4($a0)
    if (v1 == 0) goto label_0x166aac;                           // 0x00166a74: beqz $v1, 0x166aac
    v0 = -1;                                                    // 0x00166a78: addiu $v0, $zero, -1
    v0 = *(int32_t*)(a0);                                       // 0x00166a7c: lw $v0, 0($a0)
    if (v0 != 0) goto label_0x166aac;                           // 0x00166a80: bnez $v0, 0x166aac
    v0 = 0;                                                     // 0x00166a84: move $v0, $zero
    v1 = *(int32_t*)((a0) + 8);                                 // 0x00166a88: lw $v1, 8($a0)
    if (v1 == 0) goto label_0x166aac;                           // 0x00166a8c: beqz $v1, 0x166aac
    v0 = -1;                                                    // 0x00166a90: addiu $v0, $zero, -1
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x00166a94: lw $v1, 0xc($a0)
    if (v1 <= 0) goto label_0x166aac;                           // 0x00166a98: blez $v1, 0x166aac
    /* nop */                                                   // 0x00166a9c: nop 
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x00166aa0: lw $v1, 0x14($a0)
    if (v1 <= 0) { v0 = 0; goto label_0x166aac; }               // 0x00166aa4: blezl $v1, 0x166aac
    /* (delay slot executed only when the branch above is taken) */  // 0x00166aa8: move $v0, $zero
label_0x166aac:
    return;                                                     // 0x00166aac: jr $ra
}