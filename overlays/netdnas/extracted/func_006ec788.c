void func_006ec788() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x006ec788: lw $v0, 0x20($a0)
    if (v0 != 0) { a0 = *(int32_t*)((a0) + 0x54); goto label_0x6ec79c; }  // 0x006ec78c: bnezl $v0, 0x6ec79c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec790: lw $a0, 0x54($a0)
    return;                                                     // 0x006ec794: jr $ra
    v0 = 1;                                                     // 0x006ec798: addiu $v0, $zero, 1
label_0x6ec79c:
    v0 = *(int64_t*)(a0);                                       // 0x006ec79c: ld $v0, 0($a0)
    v0 = v0 & 1;                                                // 0x006ec7a0: andi $v0, $v0, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ec7a4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ec7a8: dsra32 $v0, $v0, 0
    if (v0 == 0) goto label_0x6ec7bc;                           // 0x006ec7ac: beqz $v0, 0x6ec7bc
    v1 = 1;                                                     // 0x006ec7b0: addiu $v1, $zero, 1
    return;                                                     // 0x006ec7b4: jr $ra
    v0 = 0;                                                     // 0x006ec7b8: move $v0, $zero
label_0x6ec7bc:
    v0 = 1;                                                     // 0x006ec7bc: addiu $v0, $zero, 1
    return;                                                     // 0x006ec7c0: jr $ra
    *(uint32_t*)((a0) + 0x114) = v1;                            // 0x006ec7c4: sw $v1, 0x114($a0)
}