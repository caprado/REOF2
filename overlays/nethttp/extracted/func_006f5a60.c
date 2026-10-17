void func_006f5a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a2);                                       // 0x006f5a60: lw $v0, 0($a2)
    if (a1 == v0) goto label_0x6f5ac0;                          // 0x006f5a64: beq $a1, $v0, 0x6f5ac0
    /* nop */                                                   // 0x006f5a68: nop 
    v0 = *(int32_t*)(a0);                                       // 0x006f5a6c: lw $v0, 0($a0)
    if (a1 != v0) { v1 = *(int32_t*)((a1) + 0x10); goto label_0x6f5a84; }  // 0x006f5a70: bnel $a1, $v0, 0x6f5a84
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5a74: lw $v1, 0x10($a1)
    v0 = *(int32_t*)((a1) + 0xc);                               // 0x006f5a78: lw $v0, 0xc($a1)
    *(uint32_t*)(a0) = v0;                                      // 0x006f5a7c: sw $v0, 0($a0)
    v1 = *(int32_t*)((a1) + 0x10);                              // 0x006f5a80: lw $v1, 0x10($a1)
label_0x6f5a84:
    if (v1 == 0) { v1 = *(int32_t*)((a1) + 0xc); goto label_0x6f5a98; }  // 0x006f5a84: beqzl $v1, 0x6f5a98
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5a88: lw $v1, 0xc($a1)
    v0 = *(int32_t*)((a1) + 0xc);                               // 0x006f5a8c: lw $v0, 0xc($a1)
    *(uint32_t*)((v1) + 0xc) = v0;                              // 0x006f5a90: sw $v0, 0xc($v1)
    v1 = *(int32_t*)((a1) + 0xc);                               // 0x006f5a94: lw $v1, 0xc($a1)
label_0x6f5a98:
    if (v1 == 0) { v0 = *(int32_t*)(a2); goto label_0x6f5aac; } // 0x006f5a98: beqzl $v1, 0x6f5aac
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5a9c: lw $v0, 0($a2)
    v0 = *(int32_t*)((a1) + 0x10);                              // 0x006f5aa0: lw $v0, 0x10($a1)
    *(uint32_t*)((v1) + 0x10) = v0;                             // 0x006f5aa4: sw $v0, 0x10($v1)
    v0 = *(int32_t*)(a2);                                       // 0x006f5aa8: lw $v0, 0($a2)
label_0x6f5aac:
    *(uint32_t*)((v0) + 0xc) = a1;                              // 0x006f5aac: sw $a1, 0xc($v0)
    v1 = *(int32_t*)(a2);                                       // 0x006f5ab0: lw $v1, 0($a2)
    *(uint32_t*)((a1) + 0xc) = 0;                               // 0x006f5ab4: sw $zero, 0xc($a1)
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006f5ab8: sw $v1, 0x10($a1)
    *(uint32_t*)(a2) = a1;                                      // 0x006f5abc: sw $a1, 0($a2)
label_0x6f5ac0:
    return;                                                     // 0x006f5ac0: jr $ra
}