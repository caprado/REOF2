void func_006bb620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = 0;                                                     // 0x006bb620: move $t0, $zero
    t2 = -0x201;                                                // 0x006bb624: addiu $t2, $zero, -0x201
    t1 = 0x1000;                                                // 0x006bb628: addiu $t1, $zero, 0x1000
    t3 = 0x103;                                                 // 0x006bb62c: addiu $t3, $zero, 0x103
    a2 = *(int32_t*)(a0);                                       // 0x006bb630: lw $a2, 0($a0)
    /* nop */                                                   // 0x006bb634: nop 
label_0x6bb638:
    a0 = a0 + 0x14;                                             // 0x006bb638: addiu $a0, $a0, 0x14
    v0 = 1;                                                     // 0x006bb63c: addiu $v0, $zero, 1
    v1 = a2 & 0x8800;                                           // 0x006bb640: andi $v1, $a2, 0x8800
    a3 = a2 & 0x20;                                             // 0x006bb644: andi $a3, $a2, 0x20
    if (v1 != 0) goto label_0x6bb690;                           // 0x006bb648: bnez $v1, 0x6bb690
    a1 = a2 & t2;                                               // 0x006bb64c: and $a1, $a2, $t2
    if (a3 == 0) goto label_0x6bb678;                           // 0x006bb650: beqz $a3, 0x6bb678
    v0 = a1 + -0x30;                                            // 0x006bb654: addiu $v0, $a1, -0x30
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006bb658: sltiu $v0, $v0, 2
    if (v0 != 0) { t0 = t0 + 1; goto label_0x6bb684; }          // 0x006bb65c: bnezl $v0, 0x6bb684
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb660: addiu $t0, $t0, 1
    v0 = a2 & 0x1400;                                           // 0x006bb664: andi $v0, $a2, 0x1400
    if (v0 != t1) { a2 = *(int32_t*)(a0); goto label_0x6bb638; }  // 0x006bb668: bnel $v0, $t1, 0x6bb638
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb66c: lw $a2, 0($a0)
    goto label_0x6bb684;                                        // 0x006bb670: b 0x6bb684
    t0 = t0 + 1;                                                // 0x006bb674: addiu $t0, $t0, 1
label_0x6bb678:
    v1 = a1 ^ t3;                                               // 0x006bb678: xor $v1, $a1, $t3
    v0 = t0 + -1;                                               // 0x006bb67c: addiu $v0, $t0, -1
    if (v1 == 0) t0 = v0;                                       // 0x006bb680: movz $t0, $v0, $v1
label_0x6bb684:
    if (t0 > 0) { a2 = *(int32_t*)(a0); goto label_0x6bb638; }  // 0x006bb684: bgtzl $t0, 0x6bb638
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb688: lw $a2, 0($a0)
    v0 = 0;                                                     // 0x006bb68c: move $v0, $zero
label_0x6bb690:
    return;                                                     // 0x006bb690: jr $ra
}