void func_0070c760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = *(int32_t*)((a0) + 4);                                 // 0x0070c760: lw $t1, 4($a0)
    t5 = a1;                                                    // 0x0070c764: move $t5, $a1
    t2 = 7;                                                     // 0x0070c768: addiu $t2, $zero, 7
    v1 = t1 << 3;                                               // 0x0070c76c: sll $v1, $t1, 3
    *(uint32_t*)(a2) = v1;                                      // 0x0070c770: sw $v1, 0($a2)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x0070c774: lw $v0, 8($a0)
    v0 = v0 + v1;                                               // 0x0070c778: addu $v0, $v0, $v1
    t0 = *(int64_t*)((v0) + -8);                                // 0x0070c77c: ld $t0, -8($v0)
    v1 = (uint64_t)t0 >> 0x38;                                  // 0x0070c780: dsrl32 $v1, $t0, 0x18
    a0 = v1 & 0xff;                                             // 0x0070c784: andi $a0, $v1, 0xff
    if (a0 != 0) goto label_0x70c7f0;                           // 0x0070c788: bnez $a0, 0x70c7f0
    t3 = v0 + -0x10;                                            // 0x0070c78c: addiu $t3, $v0, -0x10
    t4 = 0xff;                                                  // 0x0070c790: addiu $t4, $zero, 0xff
    t2 = t2 + -1;                                               // 0x0070c794: addiu $t2, $t2, -1
label_0x70c798:
    v1 = *(int32_t*)(a2);                                       // 0x0070c798: lw $v1, 0($a2)
    v0 = t2 << 3;                                               // 0x0070c79c: sll $v0, $t2, 3
    v0 = (unsigned)t0 >> v0;                                    // 0x0070c7a0: dsrlv $v0, $t0, $v0
    a1 = v1 + -1;                                               // 0x0070c7a4: addiu $a1, $v1, -1
    v0 = v0 & t4;                                               // 0x0070c7a8: and $v0, $v0, $t4
    *(uint32_t*)(a2) = a1;                                      // 0x0070c7ac: sw $a1, 0($a2)
    if (t2 <= 0) goto label_0x70c7c0;                           // 0x0070c7b0: blez $t2, 0x70c7c0
    a0 = v0 & 0xff;                                             // 0x0070c7b4: andi $a0, $v0, 0xff
    if (a0 == 0) { t2 = t2 + -1; goto label_0x70c798; }         // 0x0070c7b8: beqzl $a0, 0x70c798
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c7bc: addiu $t2, $t2, -1
label_0x70c7c0:
    if (a0 != 0) { v1 = *(int32_t*)(a2); goto label_0x70c7f4; } // 0x0070c7c0: bnezl $a0, 0x70c7f4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c7c4: lw $v1, 0($a2)
    v1 = 1;                                                     // 0x0070c7c8: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x70c900;                          // 0x0070c7cc: bne $a1, $v1, 0x70c900
    v0 = 0x104;                                                 // 0x0070c7d0: addiu $v0, $zero, 0x104
    v1 = ((unsigned)t5 < (unsigned)a1) ? 1 : 0;                 // 0x0070c7d4: sltu $v1, $t5, $a1
    if (v1 != 0) goto label_0x70c900;                           // 0x0070c7d8: bnez $v1, 0x70c900
    v0 = 0x105;                                                 // 0x0070c7dc: addiu $v0, $zero, 0x105
    *(uint8_t*)(a3) = 0;                                        // 0x0070c7e0: sb $zero, 0($a3)
    return;                                                     // 0x0070c7e4: jr $ra
    v0 = 0;                                                     // 0x0070c7e8: move $v0, $zero
    /* nop */                                                   // 0x0070c7ec: nop 
label_0x70c7f0:
    v1 = *(int32_t*)(a2);                                       // 0x0070c7f0: lw $v1, 0($a2)
label_0x70c7f4:
    v1 = ((unsigned)t5 < (unsigned)v1) ? 1 : 0;                 // 0x0070c7f4: sltu $v1, $t5, $v1
    if (v1 != 0) goto label_0x70c900;                           // 0x0070c7f8: bnez $v1, 0x70c900
    v0 = 0x105;                                                 // 0x0070c7fc: addiu $v0, $zero, 0x105
    v1 = t2 + -1;                                               // 0x0070c800: addiu $v1, $t2, -1
    *(uint8_t*)(a3) = a0;                                       // 0x0070c804: sb $a0, 0($a3)
    if (v1 < 0) goto label_0x70c838;                            // 0x0070c808: bltz $v1, 0x70c838
    a3 = a3 + 1;                                                // 0x0070c80c: addiu $a3, $a3, 1
    a0 = 0xff;                                                  // 0x0070c810: addiu $a0, $zero, 0xff
    /* nop */                                                   // 0x0070c814: nop 
label_0x70c818:
    v0 = v1 << 3;                                               // 0x0070c818: sll $v0, $v1, 3
    v1 = v1 + -1;                                               // 0x0070c81c: addiu $v1, $v1, -1
    v0 = (unsigned)t0 >> v0;                                    // 0x0070c820: dsrlv $v0, $t0, $v0
    v0 = v0 & a0;                                               // 0x0070c824: and $v0, $v0, $a0
    v0 = v0 & 0xff;                                             // 0x0070c828: andi $v0, $v0, 0xff
    *(uint8_t*)(a3) = v0;                                       // 0x0070c82c: sb $v0, 0($a3)
    if (v1 >= 0) goto label_0x70c818;                           // 0x0070c830: bgez $v1, 0x70c818
    a3 = a3 + 1;                                                // 0x0070c834: addiu $a3, $a3, 1
label_0x70c838:
    t2 = 1;                                                     // 0x0070c838: addiu $t2, $zero, 1
    v0 = (t2 < t1) ? 1 : 0;                                     // 0x0070c83c: slt $v0, $t2, $t1
    if (v0 == 0) goto label_0x70c900;                           // 0x0070c840: beqz $v0, 0x70c900
    v0 = 0;                                                     // 0x0070c844: move $v0, $zero
    t2 = t1 + -1;                                               // 0x0070c848: addiu $t2, $t1, -1
    t1 = 0xff;                                                  // 0x0070c84c: addiu $t1, $zero, 0xff
label_0x70c850:
    t0 = *(int64_t*)(t3);                                       // 0x0070c850: ld $t0, 0($t3)
    t3 = t3 + -8;                                               // 0x0070c854: addiu $t3, $t3, -8
    t2 = t2 + -1;                                               // 0x0070c858: addiu $t2, $t2, -1
    v0 = (uint64_t)t0 >> 0x38;                                  // 0x0070c85c: dsrl32 $v0, $t0, 0x18
    v1 = (uint64_t)t0 >> 0x30;                                  // 0x0070c860: dsrl32 $v1, $t0, 0x10
    v0 = v0 & t1;                                               // 0x0070c864: and $v0, $v0, $t1
    v1 = v1 & t1;                                               // 0x0070c868: and $v1, $v1, $t1
    v0 = v0 & 0xff;                                             // 0x0070c86c: andi $v0, $v0, 0xff
    a0 = (uint64_t)t0 >> 0x28;                                  // 0x0070c870: dsrl32 $a0, $t0, 8
    *(uint8_t*)(a3) = v0;                                       // 0x0070c874: sb $v0, 0($a3)
    a3 = a3 + 1;                                                // 0x0070c878: addiu $a3, $a3, 1
    v1 = v1 & 0xff;                                             // 0x0070c87c: andi $v1, $v1, 0xff
    a0 = a0 & t1;                                               // 0x0070c880: and $a0, $a0, $t1
    a1 = (uint64_t)t0 >> 0x20;                                  // 0x0070c884: dsrl32 $a1, $t0, 0
    *(uint8_t*)(a3) = v1;                                       // 0x0070c888: sb $v1, 0($a3)
    a0 = a0 & 0xff;                                             // 0x0070c88c: andi $a0, $a0, 0xff
    a1 = a1 & t1;                                               // 0x0070c890: and $a1, $a1, $t1
    a3 = a3 + 1;                                                // 0x0070c894: addiu $a3, $a3, 1
    a2 = (unsigned)t0 >> 0x18;  // 64-bit                       // 0x0070c898: dsrl $a2, $t0, 0x18
    *(uint8_t*)(a3) = a0;                                       // 0x0070c89c: sb $a0, 0($a3)
    a3 = a3 + 1;                                                // 0x0070c8a0: addiu $a3, $a3, 1
    a1 = a1 & 0xff;                                             // 0x0070c8a4: andi $a1, $a1, 0xff
    a2 = a2 & t1;                                               // 0x0070c8a8: and $a2, $a2, $t1
    v0 = (unsigned)t0 >> 0x10;  // 64-bit                       // 0x0070c8ac: dsrl $v0, $t0, 0x10
    *(uint8_t*)(a3) = a1;                                       // 0x0070c8b0: sb $a1, 0($a3)
    a2 = a2 & 0xff;                                             // 0x0070c8b4: andi $a2, $a2, 0xff
    v0 = v0 & t1;                                               // 0x0070c8b8: and $v0, $v0, $t1
    a3 = a3 + 1;                                                // 0x0070c8bc: addiu $a3, $a3, 1
    v1 = (unsigned)t0 >> 8;  // 64-bit                          // 0x0070c8c0: dsrl $v1, $t0, 8
    *(uint8_t*)(a3) = a2;                                       // 0x0070c8c4: sb $a2, 0($a3)
    a3 = a3 + 1;                                                // 0x0070c8c8: addiu $a3, $a3, 1
    v0 = v0 & 0xff;                                             // 0x0070c8cc: andi $v0, $v0, 0xff
    v1 = v1 & t1;                                               // 0x0070c8d0: and $v1, $v1, $t1
    *(uint8_t*)(a3) = v0;                                       // 0x0070c8d4: sb $v0, 0($a3)
    a3 = a3 + 1;                                                // 0x0070c8d8: addiu $a3, $a3, 1
    v1 = v1 & 0xff;                                             // 0x0070c8dc: andi $v1, $v1, 0xff
    v0 = t0 & t1;                                               // 0x0070c8e0: and $v0, $t0, $t1
    *(uint8_t*)(a3) = v1;                                       // 0x0070c8e4: sb $v1, 0($a3)
    a3 = a3 + 1;                                                // 0x0070c8e8: addiu $a3, $a3, 1
    v0 = v0 & 0xff;                                             // 0x0070c8ec: andi $v0, $v0, 0xff
    *(uint8_t*)(a3) = v0;                                       // 0x0070c8f0: sb $v0, 0($a3)
    if (t2 != 0) goto label_0x70c850;                           // 0x0070c8f4: bnez $t2, 0x70c850
    a3 = a3 + 1;                                                // 0x0070c8f8: addiu $a3, $a3, 1
    v0 = 0;                                                     // 0x0070c8fc: move $v0, $zero
label_0x70c900:
    return;                                                     // 0x0070c900: jr $ra
}