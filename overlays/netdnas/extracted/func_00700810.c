void func_00700810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00700810: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x00700814: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x00700818: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x0070081c: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x00700820: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00700824: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x00700828: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0070082c: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x00700830: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x00700834: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x00700838: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x0070083c: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x700854;                           // 0x00700840: beqz $s1, 0x700854
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x00700844: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x00700848: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x700874;                           // 0x0070084c: bnez $v0, 0x700874
    s0 = v0;                                                    // 0x00700850: move $s0, $v0
label_0x700854:
    func_007009e0();  // 7009e0                                 // 0x00700854: jal 0x7009e0
    /* nop */                                                   // 0x00700858: nop 
    s0 = v0;                                                    // 0x0070085c: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x700874; } // 0x00700860: bnezl $s0, 0x700874
    /* (delay slot executed only when the branch above is taken) */  // 0x00700864: lw $v1, 0($s2)
    v0 = 0x2f;                                                  // 0x00700868: addiu $v0, $zero, 0x2f
    goto label_0x700978;                                        // 0x0070086c: b 0x700978
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700870: sw $v0, 0x2c($sp)
label_0x700874:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x00700874: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x700890;                           // 0x00700878: beqz $v0, 0x700890
    *(uint32_t*)(sp) = v1;                                      // 0x0070087c: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x00700880: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00700884: dsra32 $v0, $v0, 0
    goto label_0x700894;                                        // 0x00700888: b 0x700894
    v0 = v1 + v0;                                               // 0x0070088c: addu $v0, $v1, $v0
label_0x700890:
    v0 = 0;                                                     // 0x00700890: move $v0, $zero
label_0x700894:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x00700894: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x00700898: move $a0, $sp
    func_006bf520();  // 6bf520                                 // 0x0070089c: jal 0x6bf520
    a1 = sp + 0x30;                                             // 0x007008a0: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x7008b8;                           // 0x007008a4: bnez $v0, 0x7008b8
    v0 = *(int32_t*)(sp);                                       // 0x007008a8: lw $v0, 0($sp)
    v0 = 0x32;                                                  // 0x007008ac: addiu $v0, $zero, 0x32
    goto label_0x700978;                                        // 0x007008b0: b 0x700978
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007008b4: sw $v0, 0x2c($sp)
label_0x7008b8:
    a0 = s0;                                                    // 0x007008b8: move $a0, $s0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x007008bc: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x007008c0: move $a1, $sp
    func_006fe610();  // 6fe610                                 // 0x007008c4: jal 0x6fe610
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x007008c8: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x7008e0;                           // 0x007008cc: bnez $v0, 0x7008e0
    a2 = *(int32_t*)(sp);                                       // 0x007008d0: lw $a2, 0($sp)
    v0 = 0x33;                                                  // 0x007008d4: addiu $v0, $zero, 0x33
    goto label_0x700978;                                        // 0x007008d8: b 0x700978
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007008dc: sw $v0, 0x2c($sp)
label_0x7008e0:
    a0 = s0 + 4;                                                // 0x007008e0: addiu $a0, $s0, 4
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x007008e4: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x007008e8: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x007008ec: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x007008f0: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x007008f4: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x007008f8: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x007008fc: move $a2, $v0
    func_006bcee0();  // 6bcee0                                 // 0x00700900: jal 0x6bcee0
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x00700904: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x70091c;                           // 0x00700908: bnez $v0, 0x70091c
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x0070090c: lw $a0, 0x24($sp)
    v0 = 0x34;                                                  // 0x00700910: addiu $v0, $zero, 0x34
    goto label_0x700978;                                        // 0x00700914: b 0x700978
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700918: sw $v0, 0x2c($sp)
label_0x70091c:
    v0 = *(int32_t*)(sp);                                       // 0x0070091c: lw $v0, 0($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x00700920: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x00700924: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x00700928: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x0070092c: sd $v1, 0x18($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00700930: lw $a0, 8($s0)
    if (a0 == 0) goto label_0x700948;                           // 0x00700934: beqz $a0, 0x700948
    /* nop */                                                   // 0x00700938: nop 
    func_006d9eb0();  // 6d9eb0                                 // 0x0070093c: jal 0x6d9eb0
    /* nop */                                                   // 0x00700940: nop 
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x00700944: sw $zero, 8($s0)
label_0x700948:
    func_006bf4a0();  // 6bf4a0                                 // 0x00700948: jal 0x6bf4a0
    a0 = sp;                                                    // 0x0070094c: move $a0, $sp
    if (v0 != 0) goto label_0x700964;                           // 0x00700950: bnez $v0, 0x700964
    v0 = *(int32_t*)(sp);                                       // 0x00700954: lw $v0, 0($sp)
    v0 = 0x3a;                                                  // 0x00700958: addiu $v0, $zero, 0x3a
    goto label_0x700978;                                        // 0x0070095c: b 0x700978
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700960: sw $v0, 0x2c($sp)
label_0x700964:
    if (s1 == 0) goto label_0x700970;                           // 0x00700964: beqz $s1, 0x700970
    *(uint32_t*)(s2) = v0;                                      // 0x00700968: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x0070096c: sw $s0, 0($s1)
label_0x700970:
    goto label_0x7009c8;                                        // 0x00700970: b 0x7009c8
    v0 = s0;                                                    // 0x00700974: move $v0, $s0
label_0x700978:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x00700978: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x0070097c: addiu $a0, $zero, 0xd
    a1 = 0xaa;                                                  // 0x00700980: addiu $a1, $zero, 0xaa
    a3 = 0;                                                     // 0x00700984: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x00700988: jal 0x6d2f80
    t0 = 0;                                                     // 0x0070098c: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x00700990: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x00700994: lw $a1, 0x24($sp)
    func_006bf810();  // 6bf810                                 // 0x00700998: jal 0x6bf810
    a1 = a1 - a0;                                               // 0x0070099c: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x7009c8;                           // 0x007009a0: beqz $s0, 0x7009c8
    v0 = 0;                                                     // 0x007009a4: move $v0, $zero
    if (s1 == 0) goto label_0x7009bc;                           // 0x007009a8: beqz $s1, 0x7009bc
    /* nop */                                                   // 0x007009ac: nop 
    v0 = *(int32_t*)(s1);                                       // 0x007009b0: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x7009c8;                          // 0x007009b4: beq $v0, $s0, 0x7009c8
    v0 = 0;                                                     // 0x007009b8: move $v0, $zero
label_0x7009bc:
    func_00700a60();  // 700a60                                 // 0x007009bc: jal 0x700a60
    a0 = s0;                                                    // 0x007009c0: move $a0, $s0
    v0 = 0;                                                     // 0x007009c4: move $v0, $zero
label_0x7009c8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007009c8: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x007009cc: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x007009d0: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x007009d4: ld $s0, 0x40($sp)
    return;                                                     // 0x007009d8: jr $ra
    sp = sp + 0x80;                                             // 0x007009dc: addiu $sp, $sp, 0x80
}