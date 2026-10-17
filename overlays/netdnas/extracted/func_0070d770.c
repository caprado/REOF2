void func_0070d770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = a1;                                                    // 0x0070d770: move $t2, $a1
    t3 = *(int32_t*)((a0) + 8);                                 // 0x0070d774: lw $t3, 8($a0)
    a1 = t2 + 0x3f;                                             // 0x0070d778: addiu $a1, $t2, 0x3f
    v1 = (t2 < 0) ? 1 : 0;                                      // 0x0070d77c: slti $v1, $t2, 0
    v0 = t2;                                                    // 0x0070d780: move $v0, $t2
    a0 = 0x3f;                                                  // 0x0070d784: addiu $a0, $zero, 0x3f
    if (v1 != 0) v0 = a1;                                       // 0x0070d788: movn $v0, $a1, $v1
    t4 = 0;                                                     // 0x0070d78c: move $t4, $zero
    t1 = v0 >> 6;                                               // 0x0070d790: sra $t1, $v0, 6
    v0 = t1 << 3;                                               // 0x0070d794: sll $v0, $t1, 3
    v1 = t1 << 6;                                               // 0x0070d798: sll $v1, $t1, 6
    v0 = v0 + t3;                                               // 0x0070d79c: addu $v0, $v0, $t3
    v1 = t2 - v1;                                               // 0x0070d7a0: subu $v1, $t2, $v1
    a1 = *(int64_t*)(v0);                                       // 0x0070d7a4: ld $a1, 0($v0)
    a0 = a0 - v1;                                               // 0x0070d7a8: subu $a0, $a0, $v1
    a1 = a1 << a0;                                              // 0x0070d7ac: dsllv $a1, $a1, $a0
    if (a1 < 0) goto label_0x70d800;                            // 0x0070d7b0: bltz $a1, 0x70d800
    t1 = t1 + -1;                                               // 0x0070d7b4: addiu $t1, $t1, -1
    v0 = t1 << 3;                                               // 0x0070d7b8: sll $v0, $t1, 3
    t5 = 0 | 0x8000;                                            // 0x0070d7bc: ori $t5, $zero, 0x8000
    t5 = (int64_t)t5 << 0x30;                                   // 0x0070d7c0: dsll32 $t5, $t5, 0x10
    a0 = v0 + t3;                                               // 0x0070d7c4: addu $a0, $v0, $t3
    t2 = t2 + -1;                                               // 0x0070d7c8: addiu $t2, $t2, -1
    /* nop */                                                   // 0x0070d7cc: nop 
label_0x70d7d0:
    v1 = v1 + -1;                                               // 0x0070d7d0: addiu $v1, $v1, -1
    if (t2 < 0) goto label_0x70d830;                            // 0x0070d7d4: bltz $t2, 0x70d830
    t4 = t4 + 1;                                                // 0x0070d7d8: addiu $t4, $t4, 1
    if (v1 >= 0) { a1 = a1 << 1;  // 64-bit goto label_0x70d7f4; }  // 0x0070d7dc: bgezl $v1, 0x70d7f4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070d7e0: dsll $a1, $a1, 1
    a1 = *(int64_t*)(a0);                                       // 0x0070d7e4: ld $a1, 0($a0)
    a0 = a0 + -8;                                               // 0x0070d7e8: addiu $a0, $a0, -8
    t1 = t1 + -1;                                               // 0x0070d7ec: addiu $t1, $t1, -1
    v1 = 0x3f;                                                  // 0x0070d7f0: addiu $v1, $zero, 0x3f
label_0x70d7f4:
    v0 = a1 & t5;                                               // 0x0070d7f4: and $v0, $a1, $t5
    if (v0 == 0) { t2 = t2 + -1; goto label_0x70d7d0; }         // 0x0070d7f8: beqzl $v0, 0x70d7d0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070d7fc: addiu $t2, $t2, -1
label_0x70d800:
    a0 = v1 + 1;                                                // 0x0070d800: addiu $a0, $v1, 1
    v0 = (a0 < a2) ? 1 : 0;                                     // 0x0070d804: slt $v0, $a0, $a2
    if (v0 == 0) goto label_0x70d850;                           // 0x0070d808: beqz $v0, 0x70d850
    v0 = 0x40;                                                  // 0x0070d80c: addiu $v0, $zero, 0x40
    if (t1 < 0) goto label_0x70d848;                            // 0x0070d810: bltz $t1, 0x70d848
    v0 = t1 << 3;                                               // 0x0070d814: sll $v0, $t1, 3
    v0 = v0 + t3;                                               // 0x0070d818: addu $v0, $v0, $t3
    v1 = *(int64_t*)(v0);                                       // 0x0070d81c: ld $v1, 0($v0)
    v1 = (unsigned)v1 >> a0;                                    // 0x0070d820: dsrlv $v1, $v1, $a0
    goto label_0x70d84c;                                        // 0x0070d824: b 0x70d84c
    a1 = a1 | v1;                                               // 0x0070d828: or $a1, $a1, $v1
    /* nop */                                                   // 0x0070d82c: nop 
label_0x70d830:
    v0 = (uint64_t)a1 >> 0x3f;                                  // 0x0070d830: dsrl32 $v0, $a1, 0x1f
    *(uint32_t*)(a3) = t4;                                      // 0x0070d834: sw $t4, 0($a3)
    *(uint32_t*)(t0) = v0;                                      // 0x0070d838: sw $v0, 0($t0)
    return;                                                     // 0x0070d83c: jr $ra
    v0 = 0;                                                     // 0x0070d840: move $v0, $zero
    /* nop */                                                   // 0x0070d844: nop 
label_0x70d848:
    a2 = a0;                                                    // 0x0070d848: move $a2, $a0
label_0x70d84c:
    v0 = 0x40;                                                  // 0x0070d84c: addiu $v0, $zero, 0x40
label_0x70d850:
    v0 = v0 - a2;                                               // 0x0070d850: subu $v0, $v0, $a2
    a1 = (unsigned)a1 >> v0;                                    // 0x0070d854: dsrlv $a1, $a1, $v0
    v1 = a1 & 1;                                                // 0x0070d858: andi $v1, $a1, 1
    if (v1 != 0) goto label_0x70d888;                           // 0x0070d85c: bnez $v1, 0x70d888
    v0 = t4 + a2;                                               // 0x0070d860: addu $v0, $t4, $a2
    v1 = 1;                                                     // 0x0070d864: addiu $v1, $zero, 1
label_0x70d868:
    a1 = (unsigned)a1 >> 1;  // 64-bit                          // 0x0070d868: dsrl $a1, $a1, 1
    v0 = a1 & v1;                                               // 0x0070d86c: and $v0, $a1, $v1
    /* nop */                                                   // 0x0070d870: nop 
    /* nop */                                                   // 0x0070d874: nop 
    /* nop */                                                   // 0x0070d878: nop 
    if (v0 == 0) goto label_0x70d868;                           // 0x0070d87c: beqz $v0, 0x70d868
    a2 = a2 + -1;                                               // 0x0070d880: addiu $a2, $a2, -1
    v0 = t4 + a2;                                               // 0x0070d884: addu $v0, $t4, $a2
label_0x70d888:
    v1 = (int64_t)a1 << 0x20;                                   // 0x0070d888: dsll32 $v1, $a1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x0070d88c: dsra32 $v1, $v1, 0
    *(uint32_t*)(a3) = v0;                                      // 0x0070d890: sw $v0, 0($a3)
    v0 = 0;                                                     // 0x0070d894: move $v0, $zero
    return;                                                     // 0x0070d898: jr $ra
    *(uint32_t*)(t0) = v1;                                      // 0x0070d89c: sw $v1, 0($t0)
}