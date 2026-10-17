void func_006c16b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c16b8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c16bc: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x006c16c0: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c16c4: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006c16c8: move $s2, $a1
    a1 = s3;                                                    // 0x006c16cc: move $a1, $s3
    *(uint64_t*)(sp) = s0;                                      // 0x006c16d0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c16d4: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006c16d8: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c16dc: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x006c16e0: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c16e4: sd $s5, 0x28($sp)
    s5 = t1;                                                    // 0x006c16e8: move $s5, $t1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c16ec: sd $ra, 0x30($sp)
    func_006bd188();  // 6bd188                                 // 0x006c16f0: jal 0x6bd188
    s0 = a3;                                                    // 0x006c16f4: move $s0, $a3
    if (v0 < 0) goto label_0x6c1768;                            // 0x006c16f8: bltz $v0, 0x6c1768
    v1 = -s0;                                                   // 0x006c16fc: negu $v1, $s0
    if (s2 != s0) goto label_0x6c1738;                          // 0x006c1700: bne $s2, $s0, 0x6c1738
    *(uint32_t*)(s5) = s2;                                      // 0x006c1704: sw $s2, 0($s5)
    a0 = s1;                                                    // 0x006c1708: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c170c: ld $s1, 8($sp)
    a1 = s3;                                                    // 0x006c1710: move $a1, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c1714: ld $s3, 0x18($sp)
    a2 = s4;                                                    // 0x006c1718: move $a2, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c171c: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1720: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c1724: ld $s2, 0x10($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c1728: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c172c: ld $ra, 0x30($sp)
    return func_006bd490();  // Tail call                       // 0x006c1730: j 0x6bd490
    sp = sp + 0x40;                                             // 0x006c1734: addiu $sp, $sp, 0x40
label_0x6c1738:
    a0 = s1;                                                    // 0x006c1738: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c173c: ld $s1, 8($sp)
    a1 = s3;                                                    // 0x006c1740: move $a1, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c1744: ld $s3, 0x18($sp)
    a2 = s4;                                                    // 0x006c1748: move $a2, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c174c: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1750: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c1754: ld $s2, 0x10($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c1758: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c175c: ld $ra, 0x30($sp)
    return func_006bd218();  // Tail call                       // 0x006c1760: j 0x6bd218
    sp = sp + 0x40;                                             // 0x006c1764: addiu $sp, $sp, 0x40
label_0x6c1768:
    if (s2 != s0) goto label_0x6c17a0;                          // 0x006c1768: bne $s2, $s0, 0x6c17a0
    *(uint32_t*)(s5) = v1;                                      // 0x006c176c: sw $v1, 0($s5)
    a0 = s3;                                                    // 0x006c1770: move $a0, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c1774: ld $s3, 0x18($sp)
    a1 = s1;                                                    // 0x006c1778: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c177c: ld $s1, 8($sp)
    a2 = s4;                                                    // 0x006c1780: move $a2, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c1784: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1788: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c178c: ld $s2, 0x10($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c1790: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c1794: ld $ra, 0x30($sp)
    return func_006bd490();  // Tail call                       // 0x006c1798: j 0x6bd490
    sp = sp + 0x40;                                             // 0x006c179c: addiu $sp, $sp, 0x40
label_0x6c17a0:
    a0 = s1;                                                    // 0x006c17a0: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c17a4: ld $s1, 8($sp)
    a1 = s3;                                                    // 0x006c17a8: move $a1, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c17ac: ld $s3, 0x18($sp)
    a2 = s4;                                                    // 0x006c17b0: move $a2, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c17b4: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c17b8: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c17bc: ld $s2, 0x10($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c17c0: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c17c4: ld $ra, 0x30($sp)
    return func_006bd218();  // Tail call                       // 0x006c17c8: j 0x6bd218
    sp = sp + 0x40;                                             // 0x006c17cc: addiu $sp, $sp, 0x40
}