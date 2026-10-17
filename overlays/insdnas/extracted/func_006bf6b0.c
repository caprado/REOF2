void func_006bf6b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bf6b0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bf6b4: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006bf6b8: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bf6bc: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x006bf6c0: move $s2, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006bf6c4: sd $s5, 0x28($sp)
    s5 = a1;                                                    // 0x006bf6c8: move $s5, $a1
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006bf6cc: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006bf6d0: sd $fp, 0x40($sp)
    fp = a2;                                                    // 0x006bf6d4: move $fp, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006bf6d8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006bf6dc: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006bf6e0: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006bf6e4: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006bf6e8: sd $ra, 0x48($sp)
    s3 = *(int32_t*)((s5) + 4);                                 // 0x006bf6ec: lw $s3, 4($s5)
    v0 = *(int32_t*)(s2);                                       // 0x006bf6f0: lw $v0, 0($s2)
    s6 = s3 << 1;                                               // 0x006bf6f4: sll $s6, $s3, 1
    a0 = s6 + 3;                                                // 0x006bf6f8: addiu $a0, $s6, 3
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x006bf6fc: slt $v0, $v0, $a0
    if (v0 == 0) goto label_0x6bf718;                           // 0x006bf700: beqz $v0, 0x6bf718
    s0 = *(int32_t*)((s1) + 4);                                 // 0x006bf704: lw $s0, 4($s1)
    func_006beec8();  // 6beec8                                 // 0x006bf708: jal 0x6beec8
    a1 = s2;                                                    // 0x006bf70c: move $a1, $s2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bf880; } // 0x006bf710: bnezl $v0, 0x6bf880
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf714: ld $s0, 0($sp)
label_0x6bf718:
    s7 = *(int32_t*)((s2) + 8);                                 // 0x006bf718: lw $s7, 8($s2)
    a2 = s3 << 4;                                               // 0x006bf71c: sll $a2, $s3, 4
    a2 = a2 + 0x18;                                             // 0x006bf720: addiu $a2, $a2, 0x18
    a1 = 0;                                                     // 0x006bf724: move $a1, $zero
    a0 = s7;                                                    // 0x006bf728: move $a0, $s7
    func_006c8d20();  // 6c8d20                                 // 0x006bf72c: jal 0x6c8d20
    s4 = s0 + -1;                                               // 0x006bf730: addiu $s4, $s0, -1
    v0 = 1;                                                     // 0x006bf734: addiu $v0, $zero, 1
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006bf738: sw $v0, 4($s2)
    if (s4 <= 0) goto label_0x6bf788;                           // 0x006bf73c: blez $s4, 0x6bf788
    s0 = 0;                                                     // 0x006bf740: move $s0, $zero
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006bf744: lw $v1, 8($s1)
label_0x6bf748:
    v0 = s0 << 3;                                               // 0x006bf748: sll $v0, $s0, 3
    a3 = *(int32_t*)((s1) + 4);                                 // 0x006bf74c: lw $a3, 4($s1)
    t1 = s0 << 1;                                               // 0x006bf750: sll $t1, $s0, 1
    v0 = v0 + v1;                                               // 0x006bf754: addu $v0, $v0, $v1
    a2 = s0 + 1;                                                // 0x006bf758: addiu $a2, $s0, 1
    a3 = a3 - s0;                                               // 0x006bf75c: subu $a3, $a3, $s0
    s0 = a2;                                                    // 0x006bf760: move $s0, $a2
    a0 = *(int64_t*)(v0);                                       // 0x006bf764: ld $a0, 0($v0)
    a3 = a3 + -1;                                               // 0x006bf768: addiu $a3, $a3, -1
    t1 = t1 + 1;                                                // 0x006bf76c: addiu $t1, $t1, 1
    a1 = s1;                                                    // 0x006bf770: move $a1, $s1
    func_006c1eb0();  // 6c1eb0                                 // 0x006bf774: jal 0x6c1eb0
    t0 = s2;                                                    // 0x006bf778: move $t0, $s2
    v0 = (s0 < s4) ? 1 : 0;                                     // 0x006bf77c: slt $v0, $s0, $s4
    if (v0 != 0) { v1 = *(int32_t*)((s1) + 8); goto label_0x6bf748; }  // 0x006bf780: bnezl $v0, 0x6bf748
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf784: lw $v1, 8($s1)
label_0x6bf788:
    a0 = s6;                                                    // 0x006bf788: move $a0, $s6
    func_006c1c58();  // 6c1c58                                 // 0x006bf78c: jal 0x6c1c58
    a1 = s2;                                                    // 0x006bf790: move $a1, $s2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bf880; } // 0x006bf794: bnezl $v0, 0x6bf880
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf798: ld $s0, 0($sp)
    a0 = 1;                                                     // 0x006bf79c: addiu $a0, $zero, 1
    func_006c1990();  // 6c1990                                 // 0x006bf7a0: jal 0x6c1990
    a1 = s2;                                                    // 0x006bf7a4: move $a1, $s2
    s0 = v0;                                                    // 0x006bf7a8: move $s0, $v0
    if (s0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bf880; } // 0x006bf7ac: bnezl $s0, 0x6bf880
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf7b0: ld $s0, 0($sp)
    a0 = s1;                                                    // 0x006bf7b4: move $a0, $s1
    func_006c2090();  // 6c2090                                 // 0x006bf7b8: jal 0x6c2090
    a1 = s2;                                                    // 0x006bf7bc: move $a1, $s2
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x006bf7c0: slt $v0, $s0, $s3
    if (v0 == 0) goto label_0x6bf810;                           // 0x006bf7c4: beqz $v0, 0x6bf810
    s0 = 0;                                                     // 0x006bf7c8: move $s0, $zero
    s1 = s7;                                                    // 0x006bf7cc: move $s1, $s7
    a0 = *(int64_t*)(s1);                                       // 0x006bf7d0: ld $a0, 0($s1)
    /* nop */                                                   // 0x006bf7d4: nop 
label_0x6bf7d8:
    s1 = s1 + 8;                                                // 0x006bf7d8: addiu $s1, $s1, 8
    func_0010f748();  // 10f748                                 // 0x006bf7dc: jal 0x10f748
    a1 = fp;                                                    // 0x006bf7e0: move $a1, $fp
    a1 = s5;                                                    // 0x006bf7e4: move $a1, $s5
    a0 = v0;                                                    // 0x006bf7e8: move $a0, $v0
    t1 = s0;                                                    // 0x006bf7ec: move $t1, $s0
    a2 = 0;                                                     // 0x006bf7f0: move $a2, $zero
    a3 = s3;                                                    // 0x006bf7f4: move $a3, $s3
    s0 = s0 + 1;                                                // 0x006bf7f8: addiu $s0, $s0, 1
    func_006c1eb0();  // 6c1eb0                                 // 0x006bf7fc: jal 0x6c1eb0
    t0 = s2;                                                    // 0x006bf800: move $t0, $s2
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x006bf804: slt $v0, $s0, $s3
    if (v0 != 0) { a0 = *(int64_t*)(s1); goto label_0x6bf7d8; } // 0x006bf808: bnezl $v0, 0x6bf7d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf80c: ld $a0, 0($s1)
label_0x6bf810:
    v0 = s6 + 1;                                                // 0x006bf810: addiu $v0, $s6, 1
    a0 = s3;                                                    // 0x006bf814: move $a0, $s3
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006bf818: sw $v0, 4($s2)
    func_006c1b08();  // 6c1b08                                 // 0x006bf81c: jal 0x6c1b08
    a1 = s2;                                                    // 0x006bf820: move $a1, $s2
    a0 = s3;                                                    // 0x006bf824: move $a0, $s3
    func_006c1c58();  // 6c1c58                                 // 0x006bf828: jal 0x6c1c58
    a1 = s2;                                                    // 0x006bf82c: move $a1, $s2
    a0 = s5;                                                    // 0x006bf830: move $a0, $s5
    func_006bd188();  // 6bd188                                 // 0x006bf834: jal 0x6bd188
    a1 = s2;                                                    // 0x006bf838: move $a1, $s2
    if (v0 >= 0) goto label_0x6bf860;                           // 0x006bf83c: bgez $v0, 0x6bf860
    a0 = s5;                                                    // 0x006bf840: move $a0, $s5
    func_006c1578();  // 6c1578                                 // 0x006bf844: jal 0x6c1578
    a1 = s2;                                                    // 0x006bf848: move $a1, $s2
    if (v0 == 0) goto label_0x6bf878;                           // 0x006bf84c: beqz $v0, 0x6bf878
    s0 = *(int64_t*)(sp);                                       // 0x006bf850: ld $s0, 0($sp)
    goto label_0x6bf884;                                        // 0x006bf854: b 0x6bf884
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bf858: ld $s1, 8($sp)
    /* nop */                                                   // 0x006bf85c: nop 
label_0x6bf860:
    if (v0 != 0) goto label_0x6bf87c;                           // 0x006bf860: bnez $v0, 0x6bf87c
    v0 = 0;                                                     // 0x006bf864: move $v0, $zero
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006bf868: lw $v0, 8($s2)
    v1 = 1;                                                     // 0x006bf86c: addiu $v1, $zero, 1
    *(uint64_t*)(v0) = 0;                                       // 0x006bf870: sd $zero, 0($v0)
    *(uint32_t*)((s2) + 4) = v1;                                // 0x006bf874: sw $v1, 4($s2)
label_0x6bf878:
    v0 = 0;                                                     // 0x006bf878: move $v0, $zero
label_0x6bf87c:
    s0 = *(int64_t*)(sp);                                       // 0x006bf87c: ld $s0, 0($sp)
label_0x6bf880:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bf880: ld $s1, 8($sp)
label_0x6bf884:
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bf884: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bf888: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006bf88c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006bf890: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006bf894: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006bf898: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006bf89c: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006bf8a0: ld $ra, 0x48($sp)
    return;                                                     // 0x006bf8a4: jr $ra
    sp = sp + 0x50;                                             // 0x006bf8a8: addiu $sp, $sp, 0x50
}