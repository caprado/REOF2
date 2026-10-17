void func_006bf730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006bf730: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x006bf734: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006bf738: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006bf73c: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x006bf740: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006bf744: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006bf748: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006bf74c: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006bf750: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006bf754: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006bf758: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x006bf75c: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x6bf774;                           // 0x006bf760: beqz $s1, 0x6bf774
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006bf764: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006bf768: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6bf794;                           // 0x006bf76c: bnez $v0, 0x6bf794
    s0 = v0;                                                    // 0x006bf770: move $s0, $v0
label_0x6bf774:
    func_006bfec8();  // 6bfec8                                 // 0x006bf774: jal 0x6bfec8
    /* nop */                                                   // 0x006bf778: nop 
    s0 = v0;                                                    // 0x006bf77c: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x6bf794; } // 0x006bf780: bnezl $s0, 0x6bf794
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf784: lw $v1, 0($s2)
    v0 = 0x3e;                                                  // 0x006bf788: addiu $v0, $zero, 0x3e
    goto label_0x6bf884;                                        // 0x006bf78c: b 0x6bf884
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006bf790: sw $v0, 0x2c($sp)
label_0x6bf794:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006bf794: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6bf7b0;                           // 0x006bf798: beqz $v0, 0x6bf7b0
    *(uint32_t*)(sp) = v1;                                      // 0x006bf79c: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006bf7a0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006bf7a4: dsra32 $v0, $v0, 0
    goto label_0x6bf7b4;                                        // 0x006bf7a8: b 0x6bf7b4
    v0 = v1 + v0;                                               // 0x006bf7ac: addu $v0, $v1, $v0
label_0x6bf7b0:
    v0 = 0;                                                     // 0x006bf7b0: move $v0, $zero
label_0x6bf7b4:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006bf7b4: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006bf7b8: move $a0, $sp
    func_006bf300();  // 6bf300                                 // 0x006bf7bc: jal 0x6bf300
    a1 = sp + 0x30;                                             // 0x006bf7c0: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x6bf7d8;                           // 0x006bf7c4: bnez $v0, 0x6bf7d8
    v0 = *(int32_t*)(sp);                                       // 0x006bf7c8: lw $v0, 0($sp)
    v0 = 0x41;                                                  // 0x006bf7cc: addiu $v0, $zero, 0x41
    goto label_0x6bf884;                                        // 0x006bf7d0: b 0x6bf884
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006bf7d4: sw $v0, 0x2c($sp)
label_0x6bf7d8:
    a0 = s0 + 4;                                                // 0x006bf7d8: addiu $a0, $s0, 4
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006bf7dc: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006bf7e0: move $a1, $sp
    func_006be5d0();  // 6be5d0                                 // 0x006bf7e4: jal 0x6be5d0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006bf7e8: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6bf800;                           // 0x006bf7ec: bnez $v0, 0x6bf800
    a2 = *(int32_t*)(sp);                                       // 0x006bf7f0: lw $a2, 0($sp)
    v0 = 0x42;                                                  // 0x006bf7f4: addiu $v0, $zero, 0x42
    goto label_0x6bf884;                                        // 0x006bf7f8: b 0x6bf884
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006bf7fc: sw $v0, 0x2c($sp)
label_0x6bf800:
    a0 = s0 + 8;                                                // 0x006bf800: addiu $a0, $s0, 8
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006bf804: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006bf808: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006bf80c: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006bf810: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006bf814: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006bf818: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006bf81c: move $a2, $v0
    func_006be910();  // 6be910                                 // 0x006bf820: jal 0x6be910
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006bf824: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6bf83c;                           // 0x006bf828: bnez $v0, 0x6bf83c
    v0 = *(int32_t*)(sp);                                       // 0x006bf82c: lw $v0, 0($sp)
    v0 = 0x43;                                                  // 0x006bf830: addiu $v0, $zero, 0x43
    goto label_0x6bf884;                                        // 0x006bf834: b 0x6bf884
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006bf838: sw $v0, 0x2c($sp)
label_0x6bf83c:
    a0 = sp;                                                    // 0x006bf83c: move $a0, $sp
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006bf840: lw $a1, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006bf844: ld $v1, 0x18($sp)
    v0 = v0 - a1;                                               // 0x006bf848: subu $v0, $v0, $a1
    v1 = v1 - v0;  // 64-bit                                    // 0x006bf84c: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006bf850: sd $v1, 0x18($sp)
    func_006bf280();  // 6bf280                                 // 0x006bf854: jal 0x6bf280
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006bf858: sw $zero, 0xc($s0)
    if (v0 != 0) goto label_0x6bf870;                           // 0x006bf85c: bnez $v0, 0x6bf870
    v0 = *(int32_t*)(sp);                                       // 0x006bf860: lw $v0, 0($sp)
    v0 = 0x45;                                                  // 0x006bf864: addiu $v0, $zero, 0x45
    goto label_0x6bf884;                                        // 0x006bf868: b 0x6bf884
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006bf86c: sw $v0, 0x2c($sp)
label_0x6bf870:
    if (s1 == 0) goto label_0x6bf87c;                           // 0x006bf870: beqz $s1, 0x6bf87c
    *(uint32_t*)(s2) = v0;                                      // 0x006bf874: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x006bf878: sw $s0, 0($s1)
label_0x6bf87c:
    goto label_0x6bf8d4;                                        // 0x006bf87c: b 0x6bf8d4
    v0 = s0;                                                    // 0x006bf880: move $v0, $s0
label_0x6bf884:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006bf884: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x006bf888: addiu $a0, $zero, 0xd
    a1 = 0xa8;                                                  // 0x006bf88c: addiu $a1, $zero, 0xa8
    a3 = 0;                                                     // 0x006bf890: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bf894: jal 0x6d3230
    t0 = 0;                                                     // 0x006bf898: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x006bf89c: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006bf8a0: lw $a1, 0x24($sp)
    func_006bf5f0();  // 6bf5f0                                 // 0x006bf8a4: jal 0x6bf5f0
    a1 = a1 - a0;                                               // 0x006bf8a8: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x6bf8d4;                           // 0x006bf8ac: beqz $s0, 0x6bf8d4
    v0 = 0;                                                     // 0x006bf8b0: move $v0, $zero
    if (s1 == 0) goto label_0x6bf8c8;                           // 0x006bf8b4: beqz $s1, 0x6bf8c8
    /* nop */                                                   // 0x006bf8b8: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006bf8bc: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6bf8d4;                          // 0x006bf8c0: beq $v0, $s0, 0x6bf8d4
    v0 = 0;                                                     // 0x006bf8c4: move $v0, $zero
label_0x6bf8c8:
    func_006bff40();  // 6bff40                                 // 0x006bf8c8: jal 0x6bff40
    a0 = s0;                                                    // 0x006bf8cc: move $a0, $s0
    v0 = 0;                                                     // 0x006bf8d0: move $v0, $zero
label_0x6bf8d4:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006bf8d4: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006bf8d8: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006bf8dc: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006bf8e0: ld $s0, 0x40($sp)
    return;                                                     // 0x006bf8e4: jr $ra
    sp = sp + 0x80;                                             // 0x006bf8e8: addiu $sp, $sp, 0x80
}