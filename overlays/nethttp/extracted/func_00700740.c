void func_00700740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00700740: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x00700744: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x00700748: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x0070074c: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x00700750: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00700754: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x00700758: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0070075c: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x00700760: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x00700764: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x00700768: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x0070076c: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x700784;                           // 0x00700770: beqz $s1, 0x700784
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x00700774: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x00700778: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x7007a4;                           // 0x0070077c: bnez $v0, 0x7007a4
    s0 = v0;                                                    // 0x00700780: move $s0, $v0
label_0x700784:
    func_00700910();  // 700910                                 // 0x00700784: jal 0x700910
    /* nop */                                                   // 0x00700788: nop 
    s0 = v0;                                                    // 0x0070078c: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x7007a4; } // 0x00700790: bnezl $s0, 0x7007a4
    /* (delay slot executed only when the branch above is taken) */  // 0x00700794: lw $v1, 0($s2)
    v0 = 0x2f;                                                  // 0x00700798: addiu $v0, $zero, 0x2f
    goto label_0x7008a8;                                        // 0x0070079c: b 0x7008a8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007007a0: sw $v0, 0x2c($sp)
label_0x7007a4:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x007007a4: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x7007c0;                           // 0x007007a8: beqz $v0, 0x7007c0
    *(uint32_t*)(sp) = v1;                                      // 0x007007ac: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x007007b0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x007007b4: dsra32 $v0, $v0, 0
    goto label_0x7007c4;                                        // 0x007007b8: b 0x7007c4
    v0 = v1 + v0;                                               // 0x007007bc: addu $v0, $v1, $v0
label_0x7007c0:
    v0 = 0;                                                     // 0x007007c0: move $v0, $zero
label_0x7007c4:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x007007c4: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x007007c8: move $a0, $sp
    func_006bf300();  // 6bf300                                 // 0x007007cc: jal 0x6bf300
    a1 = sp + 0x30;                                             // 0x007007d0: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x7007e8;                           // 0x007007d4: bnez $v0, 0x7007e8
    v0 = *(int32_t*)(sp);                                       // 0x007007d8: lw $v0, 0($sp)
    v0 = 0x32;                                                  // 0x007007dc: addiu $v0, $zero, 0x32
    goto label_0x7008a8;                                        // 0x007007e0: b 0x7008a8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007007e4: sw $v0, 0x2c($sp)
label_0x7007e8:
    a0 = s0;                                                    // 0x007007e8: move $a0, $s0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x007007ec: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x007007f0: move $a1, $sp
    func_006fe540();  // 6fe540                                 // 0x007007f4: jal 0x6fe540
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x007007f8: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x700810;                           // 0x007007fc: bnez $v0, 0x700810
    a2 = *(int32_t*)(sp);                                       // 0x00700800: lw $a2, 0($sp)
    v0 = 0x33;                                                  // 0x00700804: addiu $v0, $zero, 0x33
    goto label_0x7008a8;                                        // 0x00700808: b 0x7008a8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x0070080c: sw $v0, 0x2c($sp)
label_0x700810:
    a0 = s0 + 4;                                                // 0x00700810: addiu $a0, $s0, 4
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x00700814: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x00700818: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x0070081c: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x00700820: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x00700824: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x00700828: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x0070082c: move $a2, $v0
    func_006bcae8();  // 6bcae8                                 // 0x00700830: jal 0x6bcae8
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x00700834: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x70084c;                           // 0x00700838: bnez $v0, 0x70084c
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x0070083c: lw $a0, 0x24($sp)
    v0 = 0x34;                                                  // 0x00700840: addiu $v0, $zero, 0x34
    goto label_0x7008a8;                                        // 0x00700844: b 0x7008a8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700848: sw $v0, 0x2c($sp)
label_0x70084c:
    v0 = *(int32_t*)(sp);                                       // 0x0070084c: lw $v0, 0($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x00700850: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x00700854: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x00700858: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x0070085c: sd $v1, 0x18($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00700860: lw $a0, 8($s0)
    if (a0 == 0) goto label_0x700878;                           // 0x00700864: beqz $a0, 0x700878
    /* nop */                                                   // 0x00700868: nop 
    func_006da638();  // 6da638                                 // 0x0070086c: jal 0x6da638
    /* nop */                                                   // 0x00700870: nop 
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x00700874: sw $zero, 8($s0)
label_0x700878:
    func_006bf280();  // 6bf280                                 // 0x00700878: jal 0x6bf280
    a0 = sp;                                                    // 0x0070087c: move $a0, $sp
    if (v0 != 0) goto label_0x700894;                           // 0x00700880: bnez $v0, 0x700894
    v0 = *(int32_t*)(sp);                                       // 0x00700884: lw $v0, 0($sp)
    v0 = 0x3a;                                                  // 0x00700888: addiu $v0, $zero, 0x3a
    goto label_0x7008a8;                                        // 0x0070088c: b 0x7008a8
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700890: sw $v0, 0x2c($sp)
label_0x700894:
    if (s1 == 0) goto label_0x7008a0;                           // 0x00700894: beqz $s1, 0x7008a0
    *(uint32_t*)(s2) = v0;                                      // 0x00700898: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x0070089c: sw $s0, 0($s1)
label_0x7008a0:
    goto label_0x7008f8;                                        // 0x007008a0: b 0x7008f8
    v0 = s0;                                                    // 0x007008a4: move $v0, $s0
label_0x7008a8:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x007008a8: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x007008ac: addiu $a0, $zero, 0xd
    a1 = 0xaa;                                                  // 0x007008b0: addiu $a1, $zero, 0xaa
    a3 = 0;                                                     // 0x007008b4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x007008b8: jal 0x6d3230
    t0 = 0;                                                     // 0x007008bc: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x007008c0: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x007008c4: lw $a1, 0x24($sp)
    func_006bf5f0();  // 6bf5f0                                 // 0x007008c8: jal 0x6bf5f0
    a1 = a1 - a0;                                               // 0x007008cc: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x7008f8;                           // 0x007008d0: beqz $s0, 0x7008f8
    v0 = 0;                                                     // 0x007008d4: move $v0, $zero
    if (s1 == 0) goto label_0x7008ec;                           // 0x007008d8: beqz $s1, 0x7008ec
    /* nop */                                                   // 0x007008dc: nop 
    v0 = *(int32_t*)(s1);                                       // 0x007008e0: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x7008f8;                          // 0x007008e4: beq $v0, $s0, 0x7008f8
    v0 = 0;                                                     // 0x007008e8: move $v0, $zero
label_0x7008ec:
    func_00700990();  // 700990                                 // 0x007008ec: jal 0x700990
    a0 = s0;                                                    // 0x007008f0: move $a0, $s0
    v0 = 0;                                                     // 0x007008f4: move $v0, $zero
label_0x7008f8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x007008f8: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x007008fc: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x00700900: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x00700904: ld $s0, 0x40($sp)
    return;                                                     // 0x00700908: jr $ra
    sp = sp + 0x80;                                             // 0x0070090c: addiu $sp, $sp, 0x80
}