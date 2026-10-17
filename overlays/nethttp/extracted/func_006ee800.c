void func_006ee800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ee800: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ee804: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ee808: sd $s6, 0x60($sp)
    s1 = a0;                                                    // 0x006ee80c: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ee810: sd $s3, 0x30($sp)
    s6 = a1;                                                    // 0x006ee814: move $s6, $a1
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ee818: sd $s5, 0x50($sp)
    s3 = a2;                                                    // 0x006ee81c: move $s3, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ee820: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ee824: sd $ra, 0x70($sp)
    s4 = 0;                                                     // 0x006ee828: move $s4, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ee82c: sd $s2, 0x20($sp)
    s5 = 0;                                                     // 0x006ee830: move $s5, $zero
    func_006ed790();  // 6ed790                                 // 0x006ee834: jal 0x6ed790
    *(uint64_t*)(sp) = s0;                                      // 0x006ee838: sd $s0, 0($sp)
    v0 = v0 & 0x3000;                                           // 0x006ee83c: andi $v0, $v0, 0x3000
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xd4); goto label_0x6ee8a8; }  // 0x006ee840: beqzl $v0, 0x6ee8a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee844: lw $v0, 0xd4($s1)
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006ee848: lw $v0, 0x1c($s1)
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0xd4); goto label_0x6ee8a8; }  // 0x006ee84c: bnezl $v0, 0x6ee8a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee850: lw $v0, 0xd4($s1)
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006ee854: lw $v0, 0x20($s1)
    if (v0 != 0) goto label_0x6ee86c;                           // 0x006ee858: bnez $v0, 0x6ee86c
    a0 = 0x14;                                                  // 0x006ee85c: addiu $a0, $zero, 0x14
    a1 = 0x7f;                                                  // 0x006ee860: addiu $a1, $zero, 0x7f
    goto label_0x6ee894;                                        // 0x006ee864: b 0x6ee894
    a2 = 0x44d;                                                 // 0x006ee868: addiu $a2, $zero, 0x44d
label_0x6ee86c:
    /* call function at address in v0 */                        // 0x006ee86c: jalr $v0
    a0 = s1;                                                    // 0x006ee870: move $a0, $s1
    s0 = v0;                                                    // 0x006ee874: move $s0, $v0
    if (s0 < 0) goto label_0x6ee980;                            // 0x006ee878: bltz $s0, 0x6ee980
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ee87c: ld $ra, 0x70($sp)
    if (s0 != 0) { v0 = *(int32_t*)((s1) + 0xd4); goto label_0x6ee8a8; }  // 0x006ee880: bnezl $s0, 0x6ee8a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee884: lw $v0, 0xd4($s1)
    a0 = 0x14;                                                  // 0x006ee888: addiu $a0, $zero, 0x14
    a1 = 0x7f;                                                  // 0x006ee88c: addiu $a1, $zero, 0x7f
    a2 = 0xe5;                                                  // 0x006ee890: addiu $a2, $zero, 0xe5
label_0x6ee894:
    a3 = 0;                                                     // 0x006ee894: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ee898: jal 0x6d3230
    t0 = 0;                                                     // 0x006ee89c: move $t0, $zero
    goto label_0x6ee97c;                                        // 0x006ee8a0: b 0x6ee97c
    v0 = -1;                                                    // 0x006ee8a4: addiu $v0, $zero, -1
label_0x6ee8a8:
    if (v0 == 0) goto label_0x6ee8c4;                           // 0x006ee8a8: beqz $v0, 0x6ee8c4
    /* nop */                                                   // 0x006ee8ac: nop 
    func_006eef48();  // 6eef48                                 // 0x006ee8b0: jal 0x6eef48
    a0 = s1;                                                    // 0x006ee8b4: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0xd4);                              // 0x006ee8b8: lw $v0, 0xd4($s1)
    if (v0 != 0) goto label_0x6ee97c;                           // 0x006ee8bc: bnez $v0, 0x6ee97c
    v0 = -1;                                                    // 0x006ee8c0: addiu $v0, $zero, -1
label_0x6ee8c4:
    func_00104ef8();  // 104ef8                                 // 0x006ee8c4: jal 0x104ef8
    /* nop */                                                   // 0x006ee8c8: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006ee8cc: sw $zero, 0($v0)
    v0 = 1;                                                     // 0x006ee8d0: addiu $v0, $zero, 1
    if (s3 > 0) goto label_0x6ee8e4;                            // 0x006ee8d4: bgtz $s3, 0x6ee8e4
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006ee8d8: sw $v0, 0x18($s1)
    goto label_0x6ee97c;                                        // 0x006ee8dc: b 0x6ee97c
    v0 = s3;                                                    // 0x006ee8e0: move $v0, $s3
label_0x6ee8e4:
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee8e4: lw $v0, 0x50($s1)
    s2 = *(int32_t*)((v0) + 0x10);                              // 0x006ee8e8: lw $s2, 0x10($v0)
    *(uint32_t*)((v0) + 0x10) = 0;                              // 0x006ee8ec: sw $zero, 0x10($v0)
    s3 = s3 - s2;                                               // 0x006ee8f0: subu $s3, $s3, $s2
    /* nop */                                                   // 0x006ee8f4: nop 
label_0x6ee8f8:
    a0 = s1;                                                    // 0x006ee8f8: move $a0, $s1
    a1 = s6 + s2;                                               // 0x006ee8fc: addu $a1, $s6, $s2
    func_006eeab0();  // 6eeab0                                 // 0x006ee900: jal 0x6eeab0
    a2 = s3;                                                    // 0x006ee904: move $a2, $s3
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x006ee908: lw $v1, 0x1c($s1)
    if (v1 != 0) goto label_0x6ee954;                           // 0x006ee90c: bnez $v1, 0x6ee954
    s0 = v0;                                                    // 0x006ee910: move $s0, $v0
    v0 = *(int32_t*)((s1) + 0xcc);                              // 0x006ee914: lw $v0, 0xcc($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xdc); goto label_0x6ee92c; }  // 0x006ee918: beqzl $v0, 0x6ee92c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee91c: lw $v0, 0xdc($s1)
    s4 = v0;                                                    // 0x006ee920: move $s4, $v0
    goto label_0x6ee940;                                        // 0x006ee924: b 0x6ee940
    s5 = *(int32_t*)((s1) + 0xd0);                              // 0x006ee928: lw $s5, 0xd0($s1)
label_0x6ee92c:
    v1 = *(int32_t*)((v0) + 0x88);                              // 0x006ee92c: lw $v1, 0x88($v0)
    if (v1 == 0) goto label_0x6ee940;                           // 0x006ee930: beqz $v1, 0x6ee940
    /* nop */                                                   // 0x006ee934: nop 
    s5 = *(int32_t*)((v0) + 0x8c);                              // 0x006ee938: lw $s5, 0x8c($v0)
    s4 = v1;                                                    // 0x006ee93c: move $s4, $v1
label_0x6ee940:
    if (s4 == 0) goto label_0x6ee954;                           // 0x006ee940: beqz $s4, 0x6ee954
    a0 = s1;                                                    // 0x006ee944: move $a0, $s1
    a1 = 8;                                                     // 0x006ee948: addiu $a1, $zero, 8
    /* call function at address in s4 */                        // 0x006ee94c: jalr $s4
    a2 = s5;                                                    // 0x006ee950: move $a2, $s5
label_0x6ee954:
    if (s0 > 0) goto label_0x6ee968;                            // 0x006ee954: bgtz $s0, 0x6ee968
    v0 = s0;                                                    // 0x006ee958: move $v0, $s0
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006ee95c: lw $v1, 0x50($s1)
    goto label_0x6ee97c;                                        // 0x006ee960: b 0x6ee97c
    *(uint32_t*)((v1) + 0x10) = s2;                             // 0x006ee964: sw $s2, 0x10($v1)
label_0x6ee968:
    if (s0 == s3) goto label_0x6ee978;                          // 0x006ee968: beq $s0, $s3, 0x6ee978
    s3 = s3 - s0;                                               // 0x006ee96c: subu $s3, $s3, $s0
    goto label_0x6ee8f8;                                        // 0x006ee970: b 0x6ee8f8
    s2 = s2 + s0;                                               // 0x006ee974: addu $s2, $s2, $s0
label_0x6ee978:
    v0 = s2 + s0;                                               // 0x006ee978: addu $v0, $s2, $s0
label_0x6ee97c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ee97c: ld $ra, 0x70($sp)
label_0x6ee980:
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006ee980: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ee984: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ee988: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ee98c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ee990: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ee994: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ee998: ld $s0, 0($sp)
    return;                                                     // 0x006ee99c: jr $ra
    sp = sp + 0x80;                                             // 0x006ee9a0: addiu $sp, $sp, 0x80
}