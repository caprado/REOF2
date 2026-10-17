void func_00708f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = a0;                                                    // 0x00708f90: move $t1, $a0
    a0 = *(int16_t*)((t1) + 0x10);                              // 0x00708f94: lh $a0, 0x10($t1)
    if (a0 == 0) goto label_0x70911c;                           // 0x00708f98: beqz $a0, 0x70911c
    v0 = 0;                                                     // 0x00708f9c: move $v0, $zero
    v0 = 0x3c;                                                  // 0x00708fa0: addiu $v0, $zero, 0x3c
    t3 = *(uint16_t*)((t1) + 8);                                // 0x00708fa4: lhu $t3, 8($t1)
    lo = a0 / v0; hi = a0 % v0;                                 // 0x00708fa8: div $zero, $a0, $v0
    t0 = *(uint16_t*)((t1) + 6);                                // 0x00708fac: lhu $t0, 6($t1)
    v1 = 0x3c;                                                  // 0x00708fb0: addiu $v1, $zero, 0x3c
    if (v0 == 0) { /* break (trap) */ goto label_0x708fbc; }    // 0x00708fb4: beqzl $v0, 0x708fbc
    /* (delay slot executed only when the branch above is taken) */  // 0x00708fb8: break 0, 7
label_0x708fbc:
    t2 = *(uint16_t*)(t1);                                      // 0x00708fbc: lhu $t2, 0($t1)
    a2 = *(uint16_t*)((t1) + 2);                                // 0x00708fc0: lhu $a2, 2($t1)
    a3 = *(uint16_t*)((t1) + 4);                                // 0x00708fc4: lhu $a3, 4($t1)
    a0 = hi;                                                    // 0x00708fc8: mfhi $a0
    a1 = lo;                                                    // 0x00708fcc: mflo $a1
    t3 = t3 - a0;                                               // 0x00708fd0: subu $t3, $t3, $a0
    if (t3 >= 0) goto label_0x708fe8;                           // 0x00708fd4: bgez $t3, 0x708fe8
    t0 = t0 - a1;                                               // 0x00708fd8: subu $t0, $t0, $a1
    t3 = t3 + 0x3c;                                             // 0x00708fdc: addiu $t3, $t3, 0x3c
    goto label_0x708ffc;                                        // 0x00708fe0: b 0x708ffc
    t0 = t0 + -1;                                               // 0x00708fe4: addiu $t0, $t0, -1
label_0x708fe8:
    v0 = (t3 < 0x3c) ? 1 : 0;                                   // 0x00708fe8: slti $v0, $t3, 0x3c
    if (v0 != 0) goto label_0x708ffc;                           // 0x00708fec: bnez $v0, 0x708ffc
    /* nop */                                                   // 0x00708ff0: nop 
    t3 = t3 + -0x3c;                                            // 0x00708ff4: addiu $t3, $t3, -0x3c
    t0 = t0 + 1;                                                // 0x00708ff8: addiu $t0, $t0, 1
label_0x708ffc:
    if (t0 >= 0) goto label_0x709060;                           // 0x00708ffc: bgez $t0, 0x709060
    v0 = (t0 < 0x18) ? 1 : 0;                                   // 0x00709000: slti $v0, $t0, 0x18
    a3 = a3 + -1;                                               // 0x00709004: addiu $a3, $a3, -1
    if (a3 > 0) goto label_0x709100;                            // 0x00709008: bgtz $a3, 0x709100
    t0 = t0 + 0x18;                                             // 0x0070900c: addiu $t0, $t0, 0x18
    a2 = a2 + -1;                                               // 0x00709010: addiu $a2, $a2, -1
    if (a2 > 0) goto label_0x709028;                            // 0x00709014: bgtz $a2, 0x709028
    v0 = t2 & 3;                                                // 0x00709018: andi $v0, $t2, 3
    a2 = a2 + 0xc;                                              // 0x0070901c: addiu $a2, $a2, 0xc
    t2 = t2 + -1;                                               // 0x00709020: addiu $t2, $t2, -1
    v0 = t2 & 3;                                                // 0x00709024: andi $v0, $t2, 3
label_0x709028:
    if (v0 != 0) goto label_0x709048;                           // 0x00709028: bnez $v0, 0x709048
    v0 = a2 << 2;                                               // 0x0070902c: sll $v0, $a2, 2
    v0 = 2;                                                     // 0x00709030: addiu $v0, $zero, 2
    if (a2 != v0) { v0 = a2 << 2; goto label_0x709048; }        // 0x00709034: bnel $a2, $v0, 0x709048
    /* (delay slot executed only when the branch above is taken) */  // 0x00709038: sll $v0, $a2, 2
    goto label_0x709100;                                        // 0x0070903c: b 0x709100
    a3 = a3 + 0x1d;                                             // 0x00709040: addiu $a3, $a3, 0x1d
    /* nop */                                                   // 0x00709044: nop 
label_0x709048:
    v1 = 0x74 << 16;                                            // 0x00709048: lui $v1, 0x74
    v1 = v1 + v0;                                               // 0x0070904c: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x56a4);                            // 0x00709050: lw $v1, 0x56a4($v1)
    goto label_0x709100;                                        // 0x00709054: b 0x709100
    a3 = a3 + v1;                                               // 0x00709058: addu $a3, $a3, $v1
    /* nop */                                                   // 0x0070905c: nop 
label_0x709060:
    if (v0 != 0) { *(uint16_t*)(t1) = t2; goto label_0x709104; }  // 0x00709060: bnezl $v0, 0x709104
    /* (delay slot executed only when the branch above is taken) */  // 0x00709064: sh $t2, 0($t1)
    a0 = t2 & 3;                                                // 0x00709068: andi $a0, $t2, 3
    t0 = t0 + -0x18;                                            // 0x0070906c: addiu $t0, $t0, -0x18
    if (a0 != 0) goto label_0x709084;                           // 0x00709070: bnez $a0, 0x709084
    a3 = a3 + 1;                                                // 0x00709074: addiu $a3, $a3, 1
    v0 = 2;                                                     // 0x00709078: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x7090a8;                          // 0x0070907c: beq $a2, $v0, 0x7090a8
    v0 = (a3 < 0x1e) ? 1 : 0;                                   // 0x00709080: slti $v0, $a3, 0x1e
label_0x709084:
    v1 = a2 << 2;                                               // 0x00709084: sll $v1, $a2, 2
    v0 = 0x74 << 16;                                            // 0x00709088: lui $v0, 0x74
    v0 = v0 + v1;                                               // 0x0070908c: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x56a4);                            // 0x00709090: lw $v0, 0x56a4($v0)
    v0 = (v0 < a3) ? 1 : 0;                                     // 0x00709094: slt $v0, $v0, $a3
    if (v0 != 0) goto label_0x7090b0;                           // 0x00709098: bnez $v0, 0x7090b0
    /* nop */                                                   // 0x0070909c: nop 
    goto label_0x709104;                                        // 0x007090a0: b 0x709104
    *(uint16_t*)(t1) = t2;                                      // 0x007090a4: sh $t2, 0($t1)
label_0x7090a8:
    if (v0 != 0) { *(uint16_t*)(t1) = t2; goto label_0x709104; }  // 0x007090a8: bnezl $v0, 0x709104
    /* (delay slot executed only when the branch above is taken) */  // 0x007090ac: sh $t2, 0($t1)
label_0x7090b0:
    if (a0 != 0) goto label_0x7090c4;                           // 0x007090b0: bnez $a0, 0x7090c4
    v0 = a2 << 2;                                               // 0x007090b4: sll $v0, $a2, 2
    v0 = 2;                                                     // 0x007090b8: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x7090d8;                          // 0x007090bc: beq $a2, $v0, 0x7090d8
    v0 = a2 << 2;                                               // 0x007090c0: sll $v0, $a2, 2
label_0x7090c4:
    v1 = 0x74 << 16;                                            // 0x007090c4: lui $v1, 0x74
    v1 = v1 + v0;                                               // 0x007090c8: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x56a4);                            // 0x007090cc: lw $v1, 0x56a4($v1)
    goto label_0x7090dc;                                        // 0x007090d0: b 0x7090dc
    a3 = a3 - v1;                                               // 0x007090d4: subu $a3, $a3, $v1
label_0x7090d8:
    a3 = a3 + -0x1d;                                            // 0x007090d8: addiu $a3, $a3, -0x1d
label_0x7090dc:
    a2 = a2 + 1;                                                // 0x007090dc: addiu $a2, $a2, 1
    v0 = (a2 < 0xd) ? 1 : 0;                                    // 0x007090e0: slti $v0, $a2, 0xd
    if (v0 != 0) { *(uint16_t*)(t1) = t2; goto label_0x709104; }  // 0x007090e4: bnezl $v0, 0x709104
    /* (delay slot executed only when the branch above is taken) */  // 0x007090e8: sh $t2, 0($t1)
    t2 = t2 + 1;                                                // 0x007090ec: addiu $t2, $t2, 1
    a2 = a2 + -0xc;                                             // 0x007090f0: addiu $a2, $a2, -0xc
    v1 = (t2 < 0x2710) ? 1 : 0;                                 // 0x007090f4: slti $v1, $t2, 0x2710
    if (v1 == 0) goto label_0x70911c;                           // 0x007090f8: beqz $v1, 0x70911c
    v0 = 0x804;                                                 // 0x007090fc: addiu $v0, $zero, 0x804
label_0x709100:
    *(uint16_t*)(t1) = t2;                                      // 0x00709100: sh $t2, 0($t1)
label_0x709104:
    v0 = 0;                                                     // 0x00709104: move $v0, $zero
    *(uint16_t*)((t1) + 2) = a2;                                // 0x00709108: sh $a2, 2($t1)
    *(uint16_t*)((t1) + 4) = a3;                                // 0x0070910c: sh $a3, 4($t1)
    *(uint16_t*)((t1) + 6) = t0;                                // 0x00709110: sh $t0, 6($t1)
    *(uint16_t*)((t1) + 8) = t3;                                // 0x00709114: sh $t3, 8($t1)
    *(uint16_t*)((t1) + 0x10) = 0;                              // 0x00709118: sh $zero, 0x10($t1)
label_0x70911c:
    return;                                                     // 0x0070911c: jr $ra
}