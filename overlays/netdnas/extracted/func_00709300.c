void func_00709300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a2 < (unsigned)0x21) ? 1 : 0;               // 0x00709300: sltiu $v0, $a2, 0x21
    if (v0 == 0) goto label_0x709340;                           // 0x00709304: beqz $v0, 0x709340
    t0 = a0;                                                    // 0x00709308: move $t0, $a0
    v1 = *(int32_t*)((a1) + 8);                                 // 0x0070930c: lw $v1, 8($a1)
    v0 = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x00709310: sltiu $v0, $v1, 8
    if (v0 == 0) goto label_0x709340;                           // 0x00709314: beqz $v0, 0x709340
    /* nop */                                                   // 0x00709318: nop 
    v0 = *(int32_t*)((a1) + 4);                                 // 0x0070931c: lw $v0, 4($a1)
    v0 = v0 << 3;                                               // 0x00709320: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00709324: subu $v0, $v0, $v1
    v0 = ((unsigned)a2 < (unsigned)v0) ? 1 : 0;                 // 0x00709328: sltu $v0, $a2, $v0
    if (v0 != 0) goto label_0x709340;                           // 0x0070932c: bnez $v0, 0x709340
    a3 = 0;                                                     // 0x00709330: move $a3, $zero
    goto label_0x709364;                                        // 0x00709334: b 0x709364
    *(uint32_t*)(t0) = 0;                                       // 0x00709338: sw $zero, 0($t0)
    /* nop */                                                   // 0x0070933c: nop 
label_0x709340:
    return;                                                     // 0x00709340: jr $ra
    v0 = 0x801;                                                 // 0x00709344: addiu $v0, $zero, 0x801
label_0x709348:
    v1 = *(int32_t*)(t0);                                       // 0x00709348: lw $v1, 0($t0)
    v0 = v0 + a3;                                               // 0x0070934c: addu $v0, $v0, $a3
    a3 = a3 + 1;                                                // 0x00709350: addiu $a3, $a3, 1
    a0 = *(uint8_t*)(v0);                                       // 0x00709354: lbu $a0, 0($v0)
    v1 = v1 << 8;                                               // 0x00709358: sll $v1, $v1, 8
    v1 = v1 | a0;                                               // 0x0070935c: or $v1, $v1, $a0
    *(uint32_t*)(t0) = v1;                                      // 0x00709360: sw $v1, 0($t0)
label_0x709364:
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00709364: lw $v1, 4($a1)
    v0 = ((unsigned)a3 < (unsigned)v1) ? 1 : 0;                 // 0x00709368: sltu $v0, $a3, $v1
    if (v0 != 0) { v0 = *(int32_t*)(a1); goto label_0x709348; } // 0x0070936c: bnezl $v0, 0x709348
    /* (delay slot executed only when the branch above is taken) */  // 0x00709370: lw $v0, 0($a1)
    a0 = *(int32_t*)((a1) + 8);                                 // 0x00709374: lw $a0, 8($a1)
    if (a0 == 0) goto label_0x709394;                           // 0x00709378: beqz $a0, 0x709394
    v0 = -1;                                                    // 0x0070937c: addiu $v0, $zero, -1
    v1 = *(int32_t*)(t0);                                       // 0x00709380: lw $v1, 0($t0)
    v0 = v0 << a0;                                              // 0x00709384: sllv $v0, $v0, $a0
    v1 = v1 & v0;                                               // 0x00709388: and $v1, $v1, $v0
    *(uint32_t*)(t0) = v1;                                      // 0x0070938c: sw $v1, 0($t0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00709390: lw $v1, 4($a1)
label_0x709394:
    v1 = v1 << 3;                                               // 0x00709394: sll $v1, $v1, 3
    v0 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x00709398: sltu $v0, $v1, $a2
    if (v0 == 0) goto label_0x7093b0;                           // 0x0070939c: beqz $v0, 0x7093b0
    v0 = *(int32_t*)(t0);                                       // 0x007093a0: lw $v0, 0($t0)
    v1 = a2 - v1;                                               // 0x007093a4: subu $v1, $a2, $v1
    goto label_0x7093b8;                                        // 0x007093a8: b 0x7093b8
    v0 = v0 << v1;                                              // 0x007093ac: sllv $v0, $v0, $v1
label_0x7093b0:
    v1 = v1 - a2;                                               // 0x007093b0: subu $v1, $v1, $a2
    v0 = (unsigned)v0 >> v1;                                    // 0x007093b4: srlv $v0, $v0, $v1
label_0x7093b8:
    *(uint32_t*)(t0) = v0;                                      // 0x007093b8: sw $v0, 0($t0)
    return;                                                     // 0x007093bc: jr $ra
    v0 = 0;                                                     // 0x007093c0: move $v0, $zero
}