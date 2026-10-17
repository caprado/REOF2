void func_006df780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) { *(uint32_t*)(t0) = 0; goto label_0x6df798; } // 0x006df780: beqzl $a0, 0x6df798
    /* (delay slot executed only when the branch above is taken) */  // 0x006df784: sw $zero, 0($t0)
    t2 = *(int32_t*)((a0) + 4);                                 // 0x006df788: lw $t2, 4($a0)
    if (t2 != 0) goto label_0x6df7a8;                           // 0x006df78c: bnez $t2, 0x6df7a8
    /* nop */                                                   // 0x006df790: nop 
    *(uint32_t*)(t0) = 0;                                       // 0x006df794: sw $zero, 0($t0)
label_0x6df798:
    return;                                                     // 0x006df798: jr $ra
    v0 = 1;                                                     // 0x006df79c: addiu $v0, $zero, 1
label_0x6df7a0:
    goto label_0x6df838;                                        // 0x006df7a0: b 0x6df838
    t4 = 1;                                                     // 0x006df7a4: addiu $t4, $zero, 1
label_0x6df7a8:
    if (a3 == 0) goto label_0x6df7b4;                           // 0x006df7a8: beqz $a3, 0x6df7b4
    t3 = 0;                                                     // 0x006df7ac: move $t3, $zero
    t3 = *(int32_t*)(a3);                                       // 0x006df7b0: lw $t3, 0($a3)
label_0x6df7b4:
    v1 = t2 + -1;                                               // 0x006df7b4: addiu $v1, $t2, -1
    v0 = (t2 < t3) ? 1 : 0;                                     // 0x006df7b8: slt $v0, $t2, $t3
    if (v0 != 0) t3 = v1;                                       // 0x006df7bc: movn $t3, $v1, $v0
    t6 = t2;                                                    // 0x006df7c0: move $t6, $t2
    t4 = ((unsigned)a1 < (unsigned)1) ? 1 : 0;                  // 0x006df7c4: sltiu $t4, $a1, 1
    t5 = ((unsigned)a2 < (unsigned)1) ? 1 : 0;                  // 0x006df7c8: sltiu $t5, $a2, 1
    t2 = t3;                                                    // 0x006df7cc: move $t2, $t3
    t7 = -5;                                                    // 0x006df7d0: addiu $t7, $zero, -5
    /* nop */                                                   // 0x006df7d4: nop 
label_0x6df7d8:
    if (t4 != 0) goto label_0x6df840;                           // 0x006df7d8: bnez $t4, 0x6df840
    /* nop */                                                   // 0x006df7dc: nop 
    if (t5 != 0) goto label_0x6df838;                           // 0x006df7e0: bnez $t5, 0x6df838
    v0 = (t2 < t6) ? 1 : 0;                                     // 0x006df7e4: slt $v0, $t2, $t6
    if (v0 != 0) { v0 = *(int32_t*)((a0) + 0xc); goto label_0x6df808; }  // 0x006df7e8: bnezl $v0, 0x6df808
    /* (delay slot executed only when the branch above is taken) */  // 0x006df7ec: lw $v0, 0xc($a0)
    v0 = t1 & 4;                                                // 0x006df7f0: andi $v0, $t1, 4
    if (v0 == 0) goto label_0x6df838;                           // 0x006df7f4: beqz $v0, 0x6df838
    /* nop */                                                   // 0x006df7f8: nop 
    t2 = 0;                                                     // 0x006df7fc: move $t2, $zero
    t1 = t1 & t7;                                               // 0x006df800: and $t1, $t1, $t7
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006df804: lw $v0, 0xc($a0)
label_0x6df808:
    v1 = t2 << 2;                                               // 0x006df808: sll $v1, $t2, 2
    v1 = v1 + v0;                                               // 0x006df80c: addu $v1, $v1, $v0
    v1 = *(int32_t*)(v1);                                       // 0x006df810: lw $v1, 0($v1)
    v0 = *(int32_t*)(v1);                                       // 0x006df814: lw $v0, 0($v1)
    if (a1 != v0) { t2 = t2 + 1; goto label_0x6df830; }         // 0x006df818: bnel $a1, $v0, 0x6df830
    /* (delay slot executed only when the branch above is taken) */  // 0x006df81c: addiu $t2, $t2, 1
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006df820: lw $v0, 4($v1)
    if (a2 == v0) { t5 = 1; goto label_0x6df7a0; }              // 0x006df824: beql $a2, $v0, 0x6df7a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006df828: addiu $t5, $zero, 1
    t2 = t2 + 1;                                                // 0x006df82c: addiu $t2, $t2, 1
label_0x6df830:
    if (t2 != t3) goto label_0x6df7d8;                          // 0x006df830: bne $t2, $t3, 0x6df7d8
    /* nop */                                                   // 0x006df834: nop 
label_0x6df838:
    if (t4 == 0) { *(uint32_t*)(t0) = 0; goto label_0x6df870; } // 0x006df838: beqzl $t4, 0x6df870
    /* (delay slot executed only when the branch above is taken) */  // 0x006df83c: sw $zero, 0($t0)
label_0x6df840:
    if (t5 == 0) goto label_0x6df86c;                           // 0x006df840: beqz $t5, 0x6df86c
    v1 = t2 << 2;                                               // 0x006df844: sll $v1, $t2, 2
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006df848: lw $v0, 0xc($a0)
    v1 = v1 + v0;                                               // 0x006df84c: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006df850: lw $a0, 0($v1)
    if (a3 == 0) goto label_0x6df864;                           // 0x006df854: beqz $a3, 0x6df864
    *(uint32_t*)(t0) = a0;                                      // 0x006df858: sw $a0, 0($t0)
    v0 = t2 + 1;                                                // 0x006df85c: addiu $v0, $t2, 1
    *(uint32_t*)(a3) = v0;                                      // 0x006df860: sw $v0, 0($a3)
label_0x6df864:
    return;                                                     // 0x006df864: jr $ra
    v0 = 0;                                                     // 0x006df868: move $v0, $zero
label_0x6df86c:
    *(uint32_t*)(t0) = 0;                                       // 0x006df86c: sw $zero, 0($t0)
label_0x6df870:
    return;                                                     // 0x006df870: jr $ra
    v0 = 1;                                                     // 0x006df874: addiu $v0, $zero, 1
}