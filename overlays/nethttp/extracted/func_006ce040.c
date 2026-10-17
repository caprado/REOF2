void func_006ce040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x006ce040: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6ce05c;                          // 0x006ce044: bne $a1, $v0, 0x6ce05c
    a3 = 0;                                                     // 0x006ce048: move $a3, $zero
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006ce04c: lw $v0, 0x1c($a0)
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x006ce050: lw $v1, 0x14($v0)
    goto label_0x6ce078;                                        // 0x006ce054: b 0x6ce078
    *(uint32_t*)(a2) = v1;                                      // 0x006ce058: sw $v1, 0($a2)
label_0x6ce05c:
    v0 = 0xb;                                                   // 0x006ce05c: addiu $v0, $zero, 0xb
    if (a1 != v0) { a3 = 0x2722; goto label_0x6ce078; }         // 0x006ce060: bnel $a1, $v0, 0x6ce078
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce064: addiu $a3, $zero, 0x2722
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006ce068: lw $v0, 0x1c($a0)
    v1 = *(int32_t*)(v0);                                       // 0x006ce06c: lw $v1, 0($v0)
    a0 = *(int32_t*)((v1) + 8);                                 // 0x006ce070: lw $a0, 8($v1)
    *(uint32_t*)(a2) = a0;                                      // 0x006ce074: sw $a0, 0($a2)
label_0x6ce078:
    return;                                                     // 0x006ce078: jr $ra
    v0 = a3;                                                    // 0x006ce07c: move $v0, $a3
}