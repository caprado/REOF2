void func_00111738() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t3 = a0;                                                    // 0x00111738: move $t3, $a0
    a3 = *(int32_t*)(t3);                                       // 0x0011173c: lw $a3, 0($t3)
    v1 = ((unsigned)a3 < (unsigned)2) ? 1 : 0;                  // 0x00111740: sltiu $v1, $a3, 2
    if (v1 != 0) goto label_0x11198c;                           // 0x00111744: bnez $v1, 0x11198c
    v0 = t3;                                                    // 0x00111748: move $v0, $t3
    a0 = *(int32_t*)(a1);                                       // 0x0011174c: lw $a0, 0($a1)
    v1 = ((unsigned)a0 < (unsigned)2) ? 1 : 0;                  // 0x00111750: sltiu $v1, $a0, 2
    if (v1 != 0) goto label_0x11198c;                           // 0x00111754: bnez $v1, 0x11198c
    v0 = a1;                                                    // 0x00111758: move $v0, $a1
    v0 = a3 ^ 4;                                                // 0x0011175c: xori $v0, $a3, 4
    if (v0 != 0) goto label_0x111790;                           // 0x00111760: bnez $v0, 0x111790
    v1 = a0 ^ 4;                                                // 0x00111764: xori $v1, $a0, 4
    v0 = a0 ^ 4;                                                // 0x00111768: xori $v0, $a0, 4
    if (v0 != 0) goto label_0x1117e0;                           // 0x0011176c: bnez $v0, 0x1117e0
    /* nop */                                                   // 0x00111770: nop 
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00111774: lw $v1, 4($a1)
    v0 = *(int32_t*)((t3) + 4);                                 // 0x00111778: lw $v0, 4($t3)
    if (v0 == v1) goto label_0x1117e0;                          // 0x0011177c: beq $v0, $v1, 0x1117e0
    /* nop */                                                   // 0x00111780: nop 
    v0 = 0x22 << 16;                                            // 0x00111784: lui $v0, 0x22
    return;                                                     // 0x00111788: jr $ra
    v0 = 0x00220e20;  // v0 + 0xe20                             // 0x0011178c: addiu $v0, $v0, 0xe20
label_0x111790:
    if (v1 == 0) goto label_0x11198c;                           // 0x00111790: beqz $v1, 0x11198c
    v0 = a1;                                                    // 0x00111794: move $v0, $a1
    v0 = a0 ^ 2;                                                // 0x00111798: xori $v0, $a0, 2
    if (v0 != 0) goto label_0x1117e8;                           // 0x0011179c: bnez $v0, 0x1117e8
    v1 = a3 ^ 2;                                                // 0x001117a0: xori $v1, $a3, 2
    v0 = a3 ^ 2;                                                // 0x001117a4: xori $v0, $a3, 2
    if (v0 != 0) goto label_0x1117e0;                           // 0x001117a8: bnez $v0, 0x1117e0
    /* nop */                                                   // 0x001117ac: nop 
    a0 = *(int64_t*)(t3);                                       // 0x001117b0: ld $a0, 0($t3)
    v0 = a2;                                                    // 0x001117b4: move $v0, $a2
    *(uint64_t*)(a2) = a0;                                      // 0x001117b8: sd $a0, 0($a2)
    v1 = *(int64_t*)((t3) + 8);                                 // 0x001117bc: ld $v1, 8($t3)
    *(uint64_t*)((a2) + 8) = v1;                                // 0x001117c0: sd $v1, 8($a2)
    a0 = *(int64_t*)((t3) + 0x10);                              // 0x001117c4: ld $a0, 0x10($t3)
    *(uint64_t*)((a2) + 0x10) = a0;                             // 0x001117c8: sd $a0, 0x10($a2)
    v1 = *(int32_t*)((t3) + 4);                                 // 0x001117cc: lw $v1, 4($t3)
    a0 = *(int32_t*)((a1) + 4);                                 // 0x001117d0: lw $a0, 4($a1)
    v1 = v1 & a0;                                               // 0x001117d4: and $v1, $v1, $a0
    return;                                                     // 0x001117d8: jr $ra
    *(uint32_t*)((a2) + 4) = v1;                                // 0x001117dc: sw $v1, 4($a2)
label_0x1117e0:
    return;                                                     // 0x001117e0: jr $ra
    v0 = t3;                                                    // 0x001117e4: move $v0, $t3
label_0x1117e8:
    if (v1 == 0) goto label_0x11198c;                           // 0x001117e8: beqz $v1, 0x11198c
    v0 = a1;                                                    // 0x001117ec: move $v0, $a1
    t0 = *(int32_t*)((t3) + 8);                                 // 0x001117f0: lw $t0, 8($t3)
    a3 = *(int32_t*)((a1) + 8);                                 // 0x001117f4: lw $a3, 8($a1)
    t2 = *(int64_t*)((t3) + 0x10);                              // 0x001117f8: ld $t2, 0x10($t3)
    v0 = t0 - a3;                                               // 0x001117fc: subu $v0, $t0, $a3
    a0 = -v0;                                                   // 0x00111800: negu $a0, $v0
    v1 = (v0 < 0) ? 1 : 0;                                      // 0x00111804: slti $v1, $v0, 0
    if (v1 != 0) v0 = a0;                                       // 0x00111808: movn $v0, $a0, $v1
    v0 = (v0 < 0x40) ? 1 : 0;                                   // 0x0011180c: slti $v0, $v0, 0x40
    if (v0 == 0) goto label_0x111888;                           // 0x00111810: beqz $v0, 0x111888
    t1 = *(int64_t*)((a1) + 0x10);                              // 0x00111814: ld $t1, 0x10($a1)
    v0 = (a3 < t0) ? 1 : 0;                                     // 0x00111818: slt $v0, $a3, $t0
    if (v0 == 0) goto label_0x111854;                           // 0x0011181c: beqz $v0, 0x111854
    v0 = (t0 < a3) ? 1 : 0;                                     // 0x00111820: slt $v0, $t0, $a3
    a0 = 1;                                                     // 0x00111824: addiu $a0, $zero, 1
    a3 = t0 - a3;                                               // 0x00111828: subu $a3, $t0, $a3
    /* nop */                                                   // 0x0011182c: nop 
label_0x111830:
    v1 = (unsigned)t1 >> 1;  // 64-bit                          // 0x00111830: dsrl $v1, $t1, 1
    v0 = t1 & a0;                                               // 0x00111834: and $v0, $t1, $a0
    a3 = a3 + -1;                                               // 0x00111838: addiu $a3, $a3, -1
    /* nop */                                                   // 0x0011183c: nop 
    /* nop */                                                   // 0x00111840: nop 
    if (a3 != 0) goto label_0x111830;                           // 0x00111844: bnez $a3, 0x111830
    t1 = v0 | v1;                                               // 0x00111848: or $t1, $v0, $v1
    a3 = t0;                                                    // 0x0011184c: move $a3, $t0
    v0 = (t0 < a3) ? 1 : 0;                                     // 0x00111850: slt $v0, $t0, $a3
label_0x111854:
    if (v0 == 0) { a0 = *(int32_t*)((t3) + 4); goto label_0x1118a8; }  // 0x00111854: beqzl $v0, 0x1118a8
    /* (delay slot executed only when the branch above is taken) */  // 0x00111858: lw $a0, 4($t3)
    t4 = 1;                                                     // 0x0011185c: addiu $t4, $zero, 1
label_0x111860:
    t0 = t0 + 1;                                                // 0x00111860: addiu $t0, $t0, 1
    v0 = (unsigned)t2 >> 1;  // 64-bit                          // 0x00111864: dsrl $v0, $t2, 1
    v1 = t2 & t4;                                               // 0x00111868: and $v1, $t2, $t4
    a0 = (t0 < a3) ? 1 : 0;                                     // 0x0011186c: slt $a0, $t0, $a3
    /* nop */                                                   // 0x00111870: nop 
    if (a0 != 0) goto label_0x111860;                           // 0x00111874: bnez $a0, 0x111860
    t2 = v1 | v0;                                               // 0x00111878: or $t2, $v1, $v0
    goto label_0x1118a8;                                        // 0x0011187c: b 0x1118a8
    a0 = *(int32_t*)((t3) + 4);                                 // 0x00111880: lw $a0, 4($t3)
    /* nop */                                                   // 0x00111884: nop 
label_0x111888:
    v0 = (a3 < t0) ? 1 : 0;                                     // 0x00111888: slt $v0, $a3, $t0
    if (v0 == 0) { t0 = a3; goto label_0x1118a0; }              // 0x0011188c: beqzl $v0, 0x1118a0
    /* (delay slot executed only when the branch above is taken) */  // 0x00111890: move $t0, $a3
    goto label_0x1118a4;                                        // 0x00111894: b 0x1118a4
    t1 = 0;                                                     // 0x00111898: move $t1, $zero
    /* nop */                                                   // 0x0011189c: nop 
label_0x1118a0:
    t2 = 0;                                                     // 0x001118a0: move $t2, $zero
label_0x1118a4:
    a0 = *(int32_t*)((t3) + 4);                                 // 0x001118a4: lw $a0, 4($t3)
label_0x1118a8:
    v0 = *(int32_t*)((a1) + 4);                                 // 0x001118a8: lw $v0, 4($a1)
    if (a0 == v0) goto label_0x111940;                          // 0x001118ac: beq $a0, $v0, 0x111940
    v0 = t2 - t1;  // 64-bit                                    // 0x001118b0: dsubu $v0, $t2, $t1
    v1 = t1 - t2;  // 64-bit                                    // 0x001118b4: dsubu $v1, $t1, $t2
    if (a0 == 0) v1 = v0;                                       // 0x001118b8: movz $v1, $v0, $a0
    if (v1 < 0) { v1 = -v1; goto label_0x1118d8; }              // 0x001118bc: bltzl $v1, 0x1118d8
    /* (delay slot executed only when the branch above is taken) */  // 0x001118c0: dnegu $v1, $v1
    *(uint32_t*)((a2) + 8) = t0;                                // 0x001118c4: sw $t0, 8($a2)
    *(uint64_t*)((a2) + 0x10) = v1;                             // 0x001118c8: sd $v1, 0x10($a2)
    goto label_0x1118e8;                                        // 0x001118cc: b 0x1118e8
    *(uint32_t*)((a2) + 4) = 0;                                 // 0x001118d0: sw $zero, 4($a2)
    /* nop */                                                   // 0x001118d4: nop 
label_0x1118d8:
    v0 = 1;                                                     // 0x001118d8: addiu $v0, $zero, 1
    *(uint32_t*)((a2) + 4) = v0;                                // 0x001118dc: sw $v0, 4($a2)
    *(uint32_t*)((a2) + 8) = t0;                                // 0x001118e0: sw $t0, 8($a2)
    *(uint64_t*)((a2) + 0x10) = v1;                             // 0x001118e4: sd $v1, 0x10($a2)
label_0x1118e8:
    a3 = *(int64_t*)((a2) + 0x10);                              // 0x001118e8: ld $a3, 0x10($a2)
    v0 = -1;                                                    // 0x001118ec: addiu $v0, $zero, -1
    v0 = v0 << 5;  // 64-bit                                    // 0x001118f0: dsll $v0, $v0, 5
    v0 = (unsigned)v0 >> 4;  // 64-bit                          // 0x001118f4: dsrl $v0, $v0, 4
    v1 = a3 + -1;                                               // 0x001118f8: daddiu $v1, $a3, -1
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x001118fc: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x111954;                           // 0x00111900: bnez $v0, 0x111954
    /* nop */                                                   // 0x00111904: nop 
label_0x111908:
    a1 = a3 << 1;  // 64-bit                                    // 0x00111908: dsll $a1, $a3, 1
    v0 = *(int32_t*)((a2) + 8);                                 // 0x0011190c: lw $v0, 8($a2)
    v1 = a1 + -1;                                               // 0x00111910: daddiu $v1, $a1, -1
    a0 = -1;                                                    // 0x00111914: addiu $a0, $zero, -1
    a0 = a0 << 5;  // 64-bit                                    // 0x00111918: dsll $a0, $a0, 5
    a0 = (unsigned)a0 >> 4;  // 64-bit                          // 0x0011191c: dsrl $a0, $a0, 4
    v0 = v0 + -1;                                               // 0x00111920: addiu $v0, $v0, -1
    a0 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x00111924: sltu $a0, $a0, $v1
    *(uint32_t*)((a2) + 8) = v0;                                // 0x00111928: sw $v0, 8($a2)
    a3 = a1;                                                    // 0x0011192c: move $a3, $a1
    if (a0 == 0) goto label_0x111908;                           // 0x00111930: beqz $a0, 0x111908
    *(uint64_t*)((a2) + 0x10) = a1;                             // 0x00111934: sd $a1, 0x10($a2)
    goto label_0x111954;                                        // 0x00111938: b 0x111954
    /* nop */                                                   // 0x0011193c: nop 
label_0x111940:
    v0 = t2 + t1;  // 64-bit                                    // 0x00111940: daddu $v0, $t2, $t1
    *(uint32_t*)((a2) + 4) = a0;                                // 0x00111944: sw $a0, 4($a2)
    *(uint32_t*)((a2) + 8) = t0;                                // 0x00111948: sw $t0, 8($a2)
    a3 = v0;                                                    // 0x0011194c: move $a3, $v0
    *(uint64_t*)((a2) + 0x10) = v0;                             // 0x00111950: sd $v0, 0x10($a2)
label_0x111954:
    v0 = -1;                                                    // 0x00111954: addiu $v0, $zero, -1
    v0 = (unsigned)v0 >> 3;  // 64-bit                          // 0x00111958: dsrl $v0, $v0, 3
    v1 = 3;                                                     // 0x0011195c: addiu $v1, $zero, 3
    v0 = ((unsigned)v0 < (unsigned)a3) ? 1 : 0;                 // 0x00111960: sltu $v0, $v0, $a3
    if (v0 == 0) goto label_0x111988;                           // 0x00111964: beqz $v0, 0x111988
    *(uint32_t*)(a2) = v1;                                      // 0x00111968: sw $v1, 0($a2)
    v0 = *(int32_t*)((a2) + 8);                                 // 0x0011196c: lw $v0, 8($a2)
    a0 = (unsigned)a3 >> 1;  // 64-bit                          // 0x00111970: dsrl $a0, $a3, 1
    v1 = a3 & 1;                                                // 0x00111974: andi $v1, $a3, 1
    v1 = v1 | a0;                                               // 0x00111978: or $v1, $v1, $a0
    v0 = v0 + 1;                                                // 0x0011197c: addiu $v0, $v0, 1
    *(uint64_t*)((a2) + 0x10) = v1;                             // 0x00111980: sd $v1, 0x10($a2)
    *(uint32_t*)((a2) + 8) = v0;                                // 0x00111984: sw $v0, 8($a2)
label_0x111988:
    v0 = a2;                                                    // 0x00111988: move $v0, $a2
label_0x11198c:
    return;                                                     // 0x0011198c: jr $ra
}