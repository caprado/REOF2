void func_00710690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00710690: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x00710694: move $v0, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x00710698: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0071069c: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007106a0: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x007106a4: move $s2, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007106a8: sd $s1, 8($sp)
    if (s0 <= 0) goto label_0x71076c;                           // 0x007106ac: blez $s0, 0x71076c
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x007106b0: sd $ra, 0x18($sp)
    v0 = (s0 < 0x40) ? 1 : 0;                                   // 0x007106b4: slti $v0, $s0, 0x40
    if (v0 != 0) { v1 = *(int32_t*)((s2) + 4); goto label_0x7106f8; }  // 0x007106b8: bnezl $v0, 0x7106f8
    /* (delay slot executed only when the branch above is taken) */  // 0x007106bc: lw $v1, 4($s2)
    a0 = s0 + 0x3f;                                             // 0x007106c0: addiu $a0, $s0, 0x3f
    v1 = (s0 < 0) ? 1 : 0;                                      // 0x007106c4: slti $v1, $s0, 0
    v0 = s0;                                                    // 0x007106c8: move $v0, $s0
    if (v1 != 0) v0 = a0;                                       // 0x007106cc: movn $v0, $a0, $v1
    s1 = v0 >> 6;                                               // 0x007106d0: sra $s1, $v0, 6
    func_00710638();  // 710638                                 // 0x007106d4: jal 0x710638
    a0 = s1;                                                    // 0x007106d8: move $a0, $s1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x710770; } // 0x007106dc: bnezl $v0, 0x710770
    /* (delay slot executed only when the branch above is taken) */  // 0x007106e0: ld $s0, 0($sp)
    v1 = s1 << 6;                                               // 0x007106e4: sll $v1, $s1, 6
    s0 = s0 - v1;                                               // 0x007106e8: subu $s0, $s0, $v1
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x710770; } // 0x007106ec: beqzl $s0, 0x710770
    /* (delay slot executed only when the branch above is taken) */  // 0x007106f0: ld $s0, 0($sp)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x007106f4: lw $v1, 4($s2)
label_0x7106f8:
    v0 = 0x40;                                                  // 0x007106f8: addiu $v0, $zero, 0x40
    a3 = v0 - s0;                                               // 0x007106fc: subu $a3, $v0, $s0
    a2 = v1 + -1;                                               // 0x00710700: addiu $a2, $v1, -1
    if (a2 <= 0) goto label_0x71073c;                           // 0x00710704: blez $a2, 0x71073c
    t0 = *(int32_t*)((s2) + 8);                                 // 0x00710708: lw $t0, 8($s2)
    a0 = t0;                                                    // 0x0071070c: move $a0, $t0
    a1 = a2;                                                    // 0x00710710: move $a1, $a2
    /* nop */                                                   // 0x00710714: nop 
label_0x710718:
    v1 = *(int64_t*)(a0);                                       // 0x00710718: ld $v1, 0($a0)
    a1 = a1 + -1;                                               // 0x0071071c: addiu $a1, $a1, -1
    v0 = *(int64_t*)((a0) + 8);                                 // 0x00710720: ld $v0, 8($a0)
    v1 = (unsigned)v1 >> s0;                                    // 0x00710724: dsrlv $v1, $v1, $s0
    v0 = v0 << a3;                                              // 0x00710728: dsllv $v0, $v0, $a3
    v1 = v1 | v0;                                               // 0x0071072c: or $v1, $v1, $v0
    *(uint64_t*)(a0) = v1;                                      // 0x00710730: sd $v1, 0($a0)
    if (a1 != 0) goto label_0x710718;                           // 0x00710734: bnez $a1, 0x710718
    a0 = a0 + 8;                                                // 0x00710738: addiu $a0, $a0, 8
label_0x71073c:
    v1 = a2 << 3;                                               // 0x0071073c: sll $v1, $a2, 3
    v1 = v1 + t0;                                               // 0x00710740: addu $v1, $v1, $t0
    v0 = *(int64_t*)(v1);                                       // 0x00710744: ld $v0, 0($v1)
    v0 = (unsigned)v0 >> s0;                                    // 0x00710748: dsrlv $v0, $v0, $s0
    if (v0 != 0) goto label_0x710768;                           // 0x0071074c: bnez $v0, 0x710768
    *(uint64_t*)(v1) = v0;                                      // 0x00710750: sd $v0, 0($v1)
    if (a2 == 0) goto label_0x71076c;                           // 0x00710754: beqz $a2, 0x71076c
    v0 = 0;                                                     // 0x00710758: move $v0, $zero
    v0 = *(int32_t*)((s2) + 4);                                 // 0x0071075c: lw $v0, 4($s2)
    v0 = v0 + -1;                                               // 0x00710760: addiu $v0, $v0, -1
    *(uint32_t*)((s2) + 4) = v0;                                // 0x00710764: sw $v0, 4($s2)
label_0x710768:
    v0 = 0;                                                     // 0x00710768: move $v0, $zero
label_0x71076c:
    s0 = *(int64_t*)(sp);                                       // 0x0071076c: ld $s0, 0($sp)
label_0x710770:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00710770: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00710774: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00710778: ld $ra, 0x18($sp)
    return;                                                     // 0x0071077c: jr $ra
    sp = sp + 0x20;                                             // 0x00710780: addiu $sp, $sp, 0x20
}