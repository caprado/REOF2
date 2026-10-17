void func_006ff730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006ff730: addiu $sp, $sp, -0xa0
    v0 = 4;                                                     // 0x006ff734: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006ff738: sd $s3, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006ff73c: sd $s2, 0x70($sp)
    s3 = 0;                                                     // 0x006ff740: move $s3, $zero
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006ff744: sd $s1, 0x60($sp)
    s2 = a1;                                                    // 0x006ff748: move $s2, $a1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006ff74c: sd $ra, 0x90($sp)
    s1 = a0;                                                    // 0x006ff750: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006ff754: sd $s0, 0x50($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006ff758: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006ff75c: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006ff760: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x006ff764: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x6ff77c;                           // 0x006ff768: beqz $s1, 0x6ff77c
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006ff76c: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006ff770: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6ff79c;                           // 0x006ff774: bnez $v0, 0x6ff79c
    s0 = v0;                                                    // 0x006ff778: move $s0, $v0
label_0x6ff77c:
    func_006fff48();  // 6fff48                                 // 0x006ff77c: jal 0x6fff48
    /* nop */                                                   // 0x006ff780: nop 
    s0 = v0;                                                    // 0x006ff784: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x6ff79c; } // 0x006ff788: bnezl $s0, 0x6ff79c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff78c: lw $v1, 0($s2)
    v0 = 0x73;                                                  // 0x006ff790: addiu $v0, $zero, 0x73
    goto label_0x6ffb80;                                        // 0x006ff794: b 0x6ffb80
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff798: sw $v0, 0x2c($sp)
label_0x6ff79c:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006ff79c: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6ff7b8;                           // 0x006ff7a0: beqz $v0, 0x6ff7b8
    *(uint32_t*)(sp) = v1;                                      // 0x006ff7a4: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ff7a8: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ff7ac: dsra32 $v0, $v0, 0
    goto label_0x6ff7bc;                                        // 0x006ff7b0: b 0x6ff7bc
    v0 = v1 + v0;                                               // 0x006ff7b4: addu $v0, $v1, $v0
label_0x6ff7b8:
    v0 = 0;                                                     // 0x006ff7b8: move $v0, $zero
label_0x6ff7bc:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006ff7bc: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006ff7c0: move $a0, $sp
    func_006bf300();  // 6bf300                                 // 0x006ff7c4: jal 0x6bf300
    a1 = sp + 0x30;                                             // 0x006ff7c8: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x6ff7e0;                           // 0x006ff7cc: bnez $v0, 0x6ff7e0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ff7d0: ld $a2, 0x18($sp)
    v0 = 0x77;                                                  // 0x006ff7d4: addiu $v0, $zero, 0x77
    goto label_0x6ffb80;                                        // 0x006ff7d8: b 0x6ffb80
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff7dc: sw $v0, 0x2c($sp)
label_0x6ff7e0:
    if (a2 == 0) goto label_0x6ff834;                           // 0x006ff7e0: beqz $a2, 0x6ff834
    a0 = *(int32_t*)(sp);                                       // 0x006ff7e4: lw $a0, 0($sp)
    v1 = 2;                                                     // 0x006ff7e8: addiu $v1, $zero, 2
    v0 = *(uint8_t*)(a0);                                       // 0x006ff7ec: lbu $v0, 0($a0)
    v0 = v0 & 0xdf;                                             // 0x006ff7f0: andi $v0, $v0, 0xdf
    if (v0 != v1) { a0 = *(int32_t*)(s0); goto label_0x6ff838; }  // 0x006ff7f4: bnel $v0, $v1, 0x6ff838
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff7f8: lw $a0, 0($s0)
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x006ff7fc: sw $a0, 0x24($sp)
    a1 = sp;                                                    // 0x006ff800: move $a1, $sp
    func_006bdbe8();  // 6bdbe8                                 // 0x006ff804: jal 0x6bdbe8
    a0 = s0;                                                    // 0x006ff808: move $a0, $s0
    if (v0 != 0) goto label_0x6ff820;                           // 0x006ff80c: bnez $v0, 0x6ff820
    v0 = *(int32_t*)(sp);                                       // 0x006ff810: lw $v0, 0($sp)
    v0 = 0x78;                                                  // 0x006ff814: addiu $v0, $zero, 0x78
    goto label_0x6ffb80;                                        // 0x006ff818: b 0x6ffb80
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff81c: sw $v0, 0x2c($sp)
label_0x6ff820:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ff820: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ff824: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006ff828: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006ff82c: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006ff830: sd $v1, 0x18($sp)
label_0x6ff834:
    a0 = *(int32_t*)(s0);                                       // 0x006ff834: lw $a0, 0($s0)
label_0x6ff838:
    if (a0 == 0) goto label_0x6ff848;                           // 0x006ff838: beqz $a0, 0x6ff848
    /* nop */                                                   // 0x006ff83c: nop 
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006ff840: lw $v0, 8($a0)
    s3 = *(uint8_t*)(v0);                                       // 0x006ff844: lbu $s3, 0($v0)
label_0x6ff848:
    if (s3 != 0) goto label_0x6ff868;                           // 0x006ff848: bnez $s3, 0x6ff868
    v0 = *(int32_t*)(sp);                                       // 0x006ff84c: lw $v0, 0($sp)
    if (a0 == 0) { a0 = s0 + 4; goto label_0x6ff86c; }          // 0x006ff850: beqzl $a0, 0x6ff86c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff854: addiu $a0, $s0, 4
    func_006bf540();  // 6bf540                                 // 0x006ff858: jal 0x6bf540
    /* nop */                                                   // 0x006ff85c: nop 
    *(uint32_t*)(s0) = 0;                                       // 0x006ff860: sw $zero, 0($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006ff864: lw $v0, 0($sp)
label_0x6ff868:
    a0 = s0 + 4;                                                // 0x006ff868: addiu $a0, $s0, 4
label_0x6ff86c:
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ff86c: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ff870: move $a1, $sp
    func_006fe540();  // 6fe540                                 // 0x006ff874: jal 0x6fe540
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ff878: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ff890;                           // 0x006ff87c: bnez $v0, 0x6ff890
    a2 = *(int32_t*)(sp);                                       // 0x006ff880: lw $a2, 0($sp)
    v0 = 0x81;                                                  // 0x006ff884: addiu $v0, $zero, 0x81
    goto label_0x6ffb80;                                        // 0x006ff888: b 0x6ffb80
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff88c: sw $v0, 0x2c($sp)
label_0x6ff890:
    a0 = s0 + 8;                                                // 0x006ff890: addiu $a0, $s0, 8
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006ff894: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006ff898: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ff89c: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006ff8a0: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006ff8a4: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ff8a8: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006ff8ac: move $a2, $v0
    func_006bfb38();  // 6bfb38                                 // 0x006ff8b0: jal 0x6bfb38
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ff8b4: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6ff8cc;                           // 0x006ff8b8: bnez $v0, 0x6ff8cc
    a2 = *(int32_t*)(sp);                                       // 0x006ff8bc: lw $a2, 0($sp)
    v0 = 0x82;                                                  // 0x006ff8c0: addiu $v0, $zero, 0x82
    goto label_0x6ffb80;                                        // 0x006ff8c4: b 0x6ffb80
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff8c8: sw $v0, 0x2c($sp)
label_0x6ff8cc:
    a0 = s0 + 0xc;                                              // 0x006ff8cc: addiu $a0, $s0, 0xc
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006ff8d0: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006ff8d4: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ff8d8: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006ff8dc: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006ff8e0: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ff8e4: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006ff8e8: move $a2, $v0
    func_006bea98();  // 6bea98                                 // 0x006ff8ec: jal 0x6bea98
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ff8f0: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6ff908;                           // 0x006ff8f4: bnez $v0, 0x6ff908
    a0 = *(int32_t*)(sp);                                       // 0x006ff8f8: lw $a0, 0($sp)
    v0 = 0x83;                                                  // 0x006ff8fc: addiu $v0, $zero, 0x83
    goto label_0x6ffb80;                                        // 0x006ff900: b 0x6ffb80
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff904: sw $v0, 0x2c($sp)
label_0x6ff908:
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006ff908: lw $v0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ff90c: ld $v1, 0x18($sp)
    v0 = a0 - v0;                                               // 0x006ff910: subu $v0, $a0, $v0
    a2 = v1 - v0;  // 64-bit                                    // 0x006ff914: dsubu $a2, $v1, $v0
    if (a2 == 0) goto label_0x6ff96c;                           // 0x006ff918: beqz $a2, 0x6ff96c
    *(uint64_t*)((sp) + 0x18) = a2;                             // 0x006ff91c: sd $a2, 0x18($sp)
    v0 = *(uint8_t*)(a0);                                       // 0x006ff920: lbu $v0, 0($a0)
    v1 = 0x17;                                                  // 0x006ff924: addiu $v1, $zero, 0x17
    v0 = v0 & 0xdf;                                             // 0x006ff928: andi $v0, $v0, 0xdf
    if (v0 != v1) { a0 = *(int32_t*)((s0) + 0x14); goto label_0x6ff970; }  // 0x006ff92c: bnel $v0, $v1, 0x6ff970
    /* (delay slot executed only when the branch above is taken) */  // 0x006ff930: lw $a0, 0x14($s0)
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x006ff934: sw $a0, 0x24($sp)
    a1 = sp;                                                    // 0x006ff938: move $a1, $sp
    func_006bea98();  // 6bea98                                 // 0x006ff93c: jal 0x6bea98
    a0 = s0 + 0x10;                                             // 0x006ff940: addiu $a0, $s0, 0x10
    if (v0 != 0) goto label_0x6ff958;                           // 0x006ff944: bnez $v0, 0x6ff958
    v0 = *(int32_t*)(sp);                                       // 0x006ff948: lw $v0, 0($sp)
    v0 = 0x84;                                                  // 0x006ff94c: addiu $v0, $zero, 0x84
    goto label_0x6ffb80;                                        // 0x006ff950: b 0x6ffb80
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff954: sw $v0, 0x2c($sp)
label_0x6ff958:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ff958: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ff95c: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006ff960: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006ff964: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006ff968: sd $v1, 0x18($sp)
label_0x6ff96c:
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ff96c: lw $a0, 0x14($s0)
label_0x6ff970:
    if (a0 == 0) goto label_0x6ff9a8;                           // 0x006ff970: beqz $a0, 0x6ff9a8
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ff974: ld $a2, 0x18($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006ff978: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6ff9a8;                           // 0x006ff97c: beqz $v0, 0x6ff9a8
    /* nop */                                                   // 0x006ff980: nop 
    /* nop */                                                   // 0x006ff984: nop 
label_0x6ff988:
    func_006f8428();  // 6f8428                                 // 0x006ff988: jal 0x6f8428
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ff98c: lw $a0, 0x14($s0)
    func_00700098();  // 700098                                 // 0x006ff990: jal 0x700098
    a0 = v0;                                                    // 0x006ff994: move $a0, $v0
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ff998: lw $a0, 0x14($s0)
    v0 = *(int32_t*)(a0);                                       // 0x006ff99c: lw $v0, 0($a0)
    if (v0 != 0) goto label_0x6ff988;                           // 0x006ff9a0: bnez $v0, 0x6ff988
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ff9a4: ld $a2, 0x18($sp)
label_0x6ff9a8:
    if (a2 == 0) goto label_0x6ffa14;                           // 0x006ff9a8: beqz $a2, 0x6ffa14
    a1 = *(int32_t*)(sp);                                       // 0x006ff9ac: lw $a1, 0($sp)
    v1 = 0x30;                                                  // 0x006ff9b0: addiu $v1, $zero, 0x30
    v0 = *(uint8_t*)(a1);                                       // 0x006ff9b4: lbu $v0, 0($a1)
    if (v0 != v1) goto label_0x6ffa18;                          // 0x006ff9b8: bne $v0, $v1, 0x6ffa18
    v1 = a0;                                                    // 0x006ff9bc: move $v1, $a0
    a3 = 0x70 << 16;                                            // 0x006ff9c0: lui $a3, 0x70
    t0 = 0x70 << 16;                                            // 0x006ff9c4: lui $t0, 0x70
    *(uint32_t*)((sp) + 0x24) = a1;                             // 0x006ff9c8: sw $a1, 0x24($sp)
    a3 = 0x006ff2a0;  // a3 + -0xd60                            // 0x006ff9cc: addiu $a3, $a3, -0xd60
    t0 = 0x00700098;  // t0 + 0x98                              // 0x006ff9d0: addiu $t0, $t0, 0x98
    a0 = s0 + 0x14;                                             // 0x006ff9d4: addiu $a0, $s0, 0x14
    a1 = sp;                                                    // 0x006ff9d8: move $a1, $sp
    t1 = 0x10;                                                  // 0x006ff9dc: addiu $t1, $zero, 0x10
    func_006c0118();  // 6c0118                                 // 0x006ff9e0: jal 0x6c0118
    t2 = 0;                                                     // 0x006ff9e4: move $t2, $zero
    if (v0 != 0) goto label_0x6ff9fc;                           // 0x006ff9e8: bnez $v0, 0x6ff9fc
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ff9ec: lw $a0, 0x24($sp)
    v0 = 0x8a;                                                  // 0x006ff9f0: addiu $v0, $zero, 0x8a
    goto label_0x6ffb80;                                        // 0x006ff9f4: b 0x6ffb80
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ff9f8: sw $v0, 0x2c($sp)
label_0x6ff9fc:
    v0 = *(int32_t*)(sp);                                       // 0x006ff9fc: lw $v0, 0($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ffa00: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006ffa04: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006ffa08: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006ffa0c: sd $v1, 0x18($sp)
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ffa10: lw $a0, 0x14($s0)
label_0x6ffa14:
    v1 = a0;                                                    // 0x006ffa14: move $v1, $a0
label_0x6ffa18:
    if (v1 == 0) goto label_0x6ffa58;                           // 0x006ffa18: beqz $v1, 0x6ffa58
    /* nop */                                                   // 0x006ffa1c: nop 
    v0 = *(int32_t*)(v1);                                       // 0x006ffa20: lw $v0, 0($v1)
    if (v0 <= 0) goto label_0x6ffa58;                           // 0x006ffa24: blez $v0, 0x6ffa58
    a1 = 0;                                                     // 0x006ffa28: move $a1, $zero
    a0 = *(int32_t*)((v1) + 4);                                 // 0x006ffa2c: lw $a0, 4($v1)
label_0x6ffa30:
    v0 = a1 << 2;                                               // 0x006ffa30: sll $v0, $a1, 2
    v0 = v0 + a0;                                               // 0x006ffa34: addu $v0, $v0, $a0
    v1 = *(int32_t*)(v0);                                       // 0x006ffa38: lw $v1, 0($v0)
    *(uint32_t*)((v1) + 0xc) = a1;                              // 0x006ffa3c: sw $a1, 0xc($v1)
    a1 = a1 + 1;                                                // 0x006ffa40: addiu $a1, $a1, 1
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006ffa44: lw $v1, 0x14($s0)
    v0 = *(int32_t*)(v1);                                       // 0x006ffa48: lw $v0, 0($v1)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006ffa4c: slt $v0, $a1, $v0
    if (v0 != 0) { a0 = *(int32_t*)((v1) + 4); goto label_0x6ffa30; }  // 0x006ffa50: bnezl $v0, 0x6ffa30
    /* (delay slot executed only when the branch above is taken) */  // 0x006ffa54: lw $a0, 4($v1)
label_0x6ffa58:
    if (s3 <= 0) goto label_0x6ffb50;                           // 0x006ffa58: blez $s3, 0x6ffb50
    /* nop */                                                   // 0x006ffa5c: nop 
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x006ffa60: lw $v0, 0x18($s0)
    if (v0 == 0) goto label_0x6ffa98;                           // 0x006ffa64: beqz $v0, 0x6ffa98
    t0 = *(int64_t*)((sp) + 0x18);                              // 0x006ffa68: ld $t0, 0x18($sp)
    v0 = *(int32_t*)(v0);                                       // 0x006ffa6c: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x6ffa98;                           // 0x006ffa70: beqz $v0, 0x6ffa98
    /* nop */                                                   // 0x006ffa74: nop 
label_0x6ffa78:
    func_006f8428();  // 6f8428                                 // 0x006ffa78: jal 0x6f8428
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006ffa7c: lw $a0, 0x18($s0)
    func_00700610();  // 700610                                 // 0x006ffa80: jal 0x700610
    a0 = v0;                                                    // 0x006ffa84: move $a0, $v0
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x006ffa88: lw $v0, 0x18($s0)
    v1 = *(int32_t*)(v0);                                       // 0x006ffa8c: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x6ffa78;                           // 0x006ffa90: bnez $v1, 0x6ffa78
    t0 = *(int64_t*)((sp) + 0x18);                              // 0x006ffa94: ld $t0, 0x18($sp)
label_0x6ffa98:
    if (t0 == 0) goto label_0x6ffb50;                           // 0x006ffa98: beqz $t0, 0x6ffb50
    a0 = *(int32_t*)(sp);                                       // 0x006ffa9c: lw $a0, 0($sp)
    v1 = 0xa0;                                                  // 0x006ffaa0: addiu $v1, $zero, 0xa0
    v0 = *(uint8_t*)(a0);                                       // 0x006ffaa4: lbu $v0, 0($a0)
    if (v0 != v1) goto label_0x6ffb50;                          // 0x006ffaa8: bne $v0, $v1, 0x6ffb50
    a1 = sp + 0x38;                                             // 0x006ffaac: addiu $a1, $sp, 0x38
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x006ffab0: sw $a0, 0x24($sp)
    a0 = sp;                                                    // 0x006ffab4: move $a0, $sp
    a2 = sp + 0x40;                                             // 0x006ffab8: addiu $a2, $sp, 0x40
    func_006bee60();  // 6bee60                                 // 0x006ffabc: jal 0x6bee60
    a3 = sp + 0x44;                                             // 0x006ffac0: addiu $a3, $sp, 0x44
    v0 = v0 & 0x80;                                             // 0x006ffac4: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6ffaf4;                           // 0x006ffac8: bnez $v0, 0x6ffaf4
    v0 = 5;                                                     // 0x006ffacc: addiu $v0, $zero, 5
    v0 = *(int32_t*)(sp);                                       // 0x006ffad0: lw $v0, 0($sp)
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ffad4: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ffad8: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006ffadc: subu $v0, $v0, $a0
    a2 = *(int64_t*)((sp) + 0x38);                              // 0x006ffae0: ld $a2, 0x38($sp)
    v1 = v1 - v0;  // 64-bit                                    // 0x006ffae4: dsubu $v1, $v1, $v0
    v1 = (v1 < a2) ? 1 : 0;                                     // 0x006ffae8: slt $v1, $v1, $a2
    if (v1 == 0) goto label_0x6ffb04;                           // 0x006ffaec: beqz $v1, 0x6ffb04
    v0 = 5;                                                     // 0x006ffaf0: addiu $v0, $zero, 5
label_0x6ffaf4:
    v1 = 0x9e;                                                  // 0x006ffaf4: addiu $v1, $zero, 0x9e
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006ffaf8: sw $v0, 8($sp)
    goto label_0x6ffb80;                                        // 0x006ffafc: b 0x6ffb80
    *(uint32_t*)((sp) + 0x2c) = v1;                             // 0x006ffb00: sw $v1, 0x2c($sp)
label_0x6ffb04:
    a3 = 0x70 << 16;                                            // 0x006ffb04: lui $a3, 0x70
    t0 = 0x70 << 16;                                            // 0x006ffb08: lui $t0, 0x70
    a3 = 0x00700330;  // a3 + 0x330                             // 0x006ffb0c: addiu $a3, $a3, 0x330
    t0 = 0x00700610;  // t0 + 0x610                             // 0x006ffb10: addiu $t0, $t0, 0x610
    a0 = s0 + 0x18;                                             // 0x006ffb14: addiu $a0, $s0, 0x18
    a1 = sp;                                                    // 0x006ffb18: move $a1, $sp
    t1 = 0x10;                                                  // 0x006ffb1c: addiu $t1, $zero, 0x10
    func_006c0118();  // 6c0118                                 // 0x006ffb20: jal 0x6c0118
    t2 = 0;                                                     // 0x006ffb24: move $t2, $zero
    if (v0 != 0) goto label_0x6ffb3c;                           // 0x006ffb28: bnez $v0, 0x6ffb3c
    v0 = *(int32_t*)(sp);                                       // 0x006ffb2c: lw $v0, 0($sp)
    v0 = 0x9e;                                                  // 0x006ffb30: addiu $v0, $zero, 0x9e
    goto label_0x6ffb80;                                        // 0x006ffb34: b 0x6ffb80
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffb38: sw $v0, 0x2c($sp)
label_0x6ffb3c:
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ffb3c: lw $a0, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ffb40: ld $v1, 0x18($sp)
    v0 = v0 - a0;                                               // 0x006ffb44: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006ffb48: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006ffb4c: sd $v1, 0x18($sp)
label_0x6ffb50:
    func_006bf280();  // 6bf280                                 // 0x006ffb50: jal 0x6bf280
    a0 = sp;                                                    // 0x006ffb54: move $a0, $sp
    if (v0 != 0) goto label_0x6ffb6c;                           // 0x006ffb58: bnez $v0, 0x6ffb6c
    v0 = *(int32_t*)(sp);                                       // 0x006ffb5c: lw $v0, 0($sp)
    v0 = 0xa1;                                                  // 0x006ffb60: addiu $v0, $zero, 0xa1
    goto label_0x6ffb80;                                        // 0x006ffb64: b 0x6ffb80
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffb68: sw $v0, 0x2c($sp)
label_0x6ffb6c:
    if (s1 == 0) goto label_0x6ffb78;                           // 0x006ffb6c: beqz $s1, 0x6ffb78
    *(uint32_t*)(s2) = v0;                                      // 0x006ffb70: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x006ffb74: sw $s0, 0($s1)
label_0x6ffb78:
    goto label_0x6ffbd0;                                        // 0x006ffb78: b 0x6ffbd0
    v0 = s0;                                                    // 0x006ffb7c: move $v0, $s0
label_0x6ffb80:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006ffb80: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x006ffb84: addiu $a0, $zero, 0xd
    a1 = 0xa4;                                                  // 0x006ffb88: addiu $a1, $zero, 0xa4
    a3 = 0;                                                     // 0x006ffb8c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ffb90: jal 0x6d3230
    t0 = 0;                                                     // 0x006ffb94: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x006ffb98: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006ffb9c: lw $a1, 0x24($sp)
    func_006bf5f0();  // 6bf5f0                                 // 0x006ffba0: jal 0x6bf5f0
    a1 = a1 - a0;                                               // 0x006ffba4: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x6ffbd0;                           // 0x006ffba8: beqz $s0, 0x6ffbd0
    v0 = 0;                                                     // 0x006ffbac: move $v0, $zero
    if (s1 == 0) goto label_0x6ffbc4;                           // 0x006ffbb0: beqz $s1, 0x6ffbc4
    /* nop */                                                   // 0x006ffbb4: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006ffbb8: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6ffbd0;                          // 0x006ffbbc: beq $v0, $s0, 0x6ffbd0
    v0 = 0;                                                     // 0x006ffbc0: move $v0, $zero
label_0x6ffbc4:
    func_007000f0();  // 7000f0                                 // 0x006ffbc4: jal 0x7000f0
    a0 = s0;                                                    // 0x006ffbc8: move $a0, $s0
    v0 = 0;                                                     // 0x006ffbcc: move $v0, $zero
label_0x6ffbd0:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ffbd0: ld $ra, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006ffbd4: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006ffbd8: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006ffbdc: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006ffbe0: ld $s0, 0x50($sp)
    return;                                                     // 0x006ffbe4: jr $ra
    sp = sp + 0xa0;                                             // 0x006ffbe8: addiu $sp, $sp, 0xa0
}