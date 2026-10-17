void func_006ce080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x006ce080: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6ce09c;                          // 0x006ce084: bne $a1, $v0, 0x6ce09c
    a3 = 0;                                                     // 0x006ce088: move $a3, $zero
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x006ce08c: lw $v1, 0x1c($a0)
    v0 = *(int32_t*)(a2);                                       // 0x006ce090: lw $v0, 0($a2)
    goto label_0x6ce0b8;                                        // 0x006ce094: b 0x6ce0b8
    *(uint32_t*)((v1) + 0x14) = v0;                             // 0x006ce098: sw $v0, 0x14($v1)
label_0x6ce09c:
    v0 = 0xb;                                                   // 0x006ce09c: addiu $v0, $zero, 0xb
    if (a1 != v0) { a3 = 0x2722; goto label_0x6ce0b8; }         // 0x006ce0a0: bnel $a1, $v0, 0x6ce0b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce0a4: addiu $a3, $zero, 0x2722
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006ce0a8: lw $v0, 0x1c($a0)
    a0 = *(int32_t*)(a2);                                       // 0x006ce0ac: lw $a0, 0($a2)
    v1 = *(int32_t*)(v0);                                       // 0x006ce0b0: lw $v1, 0($v0)
    *(uint32_t*)((v1) + 8) = a0;                                // 0x006ce0b4: sw $a0, 8($v1)
label_0x6ce0b8:
    return;                                                     // 0x006ce0b8: jr $ra
    v0 = a3;                                                    // 0x006ce0bc: move $v0, $a3
}