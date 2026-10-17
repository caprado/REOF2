void func_006fa7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fa7b0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006fa7b4: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006fa7b8: sd $s1, 0x20($sp)
    s2 = a2;                                                    // 0x006fa7bc: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006fa7c0: sd $s0, 0x10($sp)
    s1 = a1;                                                    // 0x006fa7c4: move $s1, $a1
    s0 = a0;                                                    // 0x006fa7c8: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fa7cc: sd $ra, 0x40($sp)
    a0 = sp;                                                    // 0x006fa7d0: move $a0, $sp
    a1 = 0;                                                     // 0x006fa7d4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006fa7d8: jal 0x107c70
    a2 = 0xc;                                                   // 0x006fa7dc: addiu $a2, $zero, 0xc
    a0 = s0 + 8;                                                // 0x006fa7e0: addiu $a0, $s0, 8
    a1 = s1 + 8;                                                // 0x006fa7e4: addiu $a1, $s1, 8
    if (s0 == 0) a0 = sp;                                       // 0x006fa7e8: movz $a0, $sp, $s0
    if (s1 == 0) a1 = sp;                                       // 0x006fa7ec: movz $a1, $sp, $s1
    a2 = *(int32_t*)(a0);                                       // 0x006fa7f0: lw $a2, 0($a0)
    v1 = *(int32_t*)(a1);                                       // 0x006fa7f4: lw $v1, 0($a1)
    v0 = (v1 < a2) ? 1 : 0;                                     // 0x006fa7f8: slt $v0, $v1, $a2
    if (v0 != 0) { v1 = 1; goto label_0x6fa854; }               // 0x006fa7fc: bnezl $v0, 0x6fa854
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa800: addiu $v1, $zero, 1
    v0 = (a2 < v1) ? 1 : 0;                                     // 0x006fa804: slt $v0, $a2, $v1
    if (v0 != 0) goto label_0x6fa854;                           // 0x006fa808: bnez $v0, 0x6fa854
    v1 = -1;                                                    // 0x006fa80c: addiu $v1, $zero, -1
    a2 = *(int32_t*)((a0) + 4);                                 // 0x006fa810: lw $a2, 4($a0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x006fa814: lw $v1, 4($a1)
    v0 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x006fa818: sltu $v0, $v1, $a2
    if (v0 != 0) { v1 = 1; goto label_0x6fa854; }               // 0x006fa81c: bnezl $v0, 0x6fa854
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa820: addiu $v1, $zero, 1
    v0 = ((unsigned)a2 < (unsigned)v1) ? 1 : 0;                 // 0x006fa824: sltu $v0, $a2, $v1
    if (v0 != 0) goto label_0x6fa854;                           // 0x006fa828: bnez $v0, 0x6fa854
    v1 = -1;                                                    // 0x006fa82c: addiu $v1, $zero, -1
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006fa830: lw $v1, 8($a0)
    s0 = *(int32_t*)((a1) + 8);                                 // 0x006fa834: lw $s0, 8($a1)
    v0 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x006fa838: sltu $v0, $s0, $v1
    if (v0 == 0) goto label_0x6fa84c;                           // 0x006fa83c: beqz $v0, 0x6fa84c
    v0 = ((unsigned)v1 < (unsigned)s0) ? 1 : 0;                 // 0x006fa840: sltu $v0, $v1, $s0
    goto label_0x6fa854;                                        // 0x006fa844: b 0x6fa854
    v1 = 1;                                                     // 0x006fa848: addiu $v1, $zero, 1
label_0x6fa84c:
    v1 = -1;                                                    // 0x006fa84c: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x006fa850: movz $v1, $zero, $v0
label_0x6fa854:
    *(uint32_t*)(s2) = v1;                                      // 0x006fa854: sw $v1, 0($s2)
    v0 = 0;                                                     // 0x006fa858: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fa85c: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006fa860: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006fa864: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006fa868: ld $s0, 0x10($sp)
    return;                                                     // 0x006fa86c: jr $ra
    sp = sp + 0x50;                                             // 0x006fa870: addiu $sp, $sp, 0x50
}