void func_006ee3c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ee3c8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ee3cc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ee3d0: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ee3d4: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ee3d8: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006ee3dc: move $s1, $a0
    if (s2 <= 0) goto label_0x6ee3f0;                           // 0x006ee3e0: blez $s2, 0x6ee3f0
    *(uint64_t*)(sp) = s0;                                      // 0x006ee3e4: sd $s0, 0($sp)
    goto label_0x6ee548;                                        // 0x006ee3e8: b 0x6ee548
    v0 = 0;                                                     // 0x006ee3ec: move $v0, $zero
label_0x6ee3f0:
    func_006d3190();  // 6d3190                                 // 0x006ee3f0: jal 0x6d3190
    /* nop */                                                   // 0x006ee3f4: nop 
    if (v0 == 0) goto label_0x6ee420;                           // 0x006ee3f8: beqz $v0, 0x6ee420
    v1 = (unsigned)v0 >> 0x18;  // 64-bit                       // 0x006ee3fc: dsrl $v1, $v0, 0x18
    a0 = 5;                                                     // 0x006ee400: addiu $a0, $zero, 5
    v1 = v1 & 0xff;                                             // 0x006ee404: andi $v1, $v1, 0xff
    v0 = 1;                                                     // 0x006ee408: addiu $v0, $zero, 1
    v1 = (int64_t)v1 << 0x20;                                   // 0x006ee40c: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006ee410: dsra32 $v1, $v1, 0
    v1 = v1 ^ 2;                                                // 0x006ee414: xori $v1, $v1, 2
    goto label_0x6ee548;                                        // 0x006ee418: b 0x6ee548
    if (v1 == 0) v0 = a0;                                       // 0x006ee41c: movz $v0, $a0, $v1
label_0x6ee420:
    if (s2 >= 0) goto label_0x6ee508;                           // 0x006ee420: bgez $s2, 0x6ee508
    /* nop */                                                   // 0x006ee424: nop 
    func_006ee980();  // 6ee980                                 // 0x006ee428: jal 0x6ee980
    a0 = s1;                                                    // 0x006ee42c: move $a0, $s1
    v1 = 3;                                                     // 0x006ee430: addiu $v1, $zero, 3
    if (v0 != v1) goto label_0x6ee478;                          // 0x006ee434: bne $v0, $v1, 0x6ee478
    /* nop */                                                   // 0x006ee438: nop 
    func_006ed2a0();  // 6ed2a0                                 // 0x006ee43c: jal 0x6ed2a0
    a0 = s1;                                                    // 0x006ee440: move $a0, $s1
    s0 = v0;                                                    // 0x006ee444: move $s0, $v0
    func_006c2a08();  // 6c2a08                                 // 0x006ee448: jal 0x6c2a08
    a0 = s0;                                                    // 0x006ee44c: move $a0, $s0
    if (v0 != 0) goto label_0x6ee548;                           // 0x006ee450: bnez $v0, 0x6ee548
    v0 = 2;                                                     // 0x006ee454: addiu $v0, $zero, 2
    func_006c2a18();  // 6c2a18                                 // 0x006ee458: jal 0x6c2a18
    a0 = s0;                                                    // 0x006ee45c: move $a0, $s0
    if (v0 != 0) goto label_0x6ee548;                           // 0x006ee460: bnez $v0, 0x6ee548
    v0 = 3;                                                     // 0x006ee464: addiu $v0, $zero, 3
    func_006c2a28();  // 6c2a28                                 // 0x006ee468: jal 0x6c2a28
    a0 = s0;                                                    // 0x006ee46c: move $a0, $s0
    if (v0 != 0) goto label_0x6ee4d0;                           // 0x006ee470: bnez $v0, 0x6ee4d0
    /* nop */                                                   // 0x006ee474: nop 
label_0x6ee478:
    if (s2 >= 0) goto label_0x6ee508;                           // 0x006ee478: bgez $s2, 0x6ee508
    /* nop */                                                   // 0x006ee47c: nop 
    func_006ee980();  // 6ee980                                 // 0x006ee480: jal 0x6ee980
    a0 = s1;                                                    // 0x006ee484: move $a0, $s1
    v1 = 2;                                                     // 0x006ee488: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x6ee4ec;                          // 0x006ee48c: bne $v0, $v1, 0x6ee4ec
    /* nop */                                                   // 0x006ee490: nop 
    func_006ed2a8();  // 6ed2a8                                 // 0x006ee494: jal 0x6ed2a8
    a0 = s1;                                                    // 0x006ee498: move $a0, $s1
    s0 = v0;                                                    // 0x006ee49c: move $s0, $v0
    func_006c2a18();  // 6c2a18                                 // 0x006ee4a0: jal 0x6c2a18
    a0 = s0;                                                    // 0x006ee4a4: move $a0, $s0
    if (v0 != 0) goto label_0x6ee548;                           // 0x006ee4a8: bnez $v0, 0x6ee548
    v0 = 3;                                                     // 0x006ee4ac: addiu $v0, $zero, 3
    func_006c2a08();  // 6c2a08                                 // 0x006ee4b0: jal 0x6c2a08
    a0 = s0;                                                    // 0x006ee4b4: move $a0, $s0
    if (v0 != 0) goto label_0x6ee548;                           // 0x006ee4b8: bnez $v0, 0x6ee548
    v0 = 2;                                                     // 0x006ee4bc: addiu $v0, $zero, 2
    func_006c2a28();  // 6c2a28                                 // 0x006ee4c0: jal 0x6c2a28
    a0 = s0;                                                    // 0x006ee4c4: move $a0, $s0
    if (v0 == 0) goto label_0x6ee4ec;                           // 0x006ee4c8: beqz $v0, 0x6ee4ec
    /* nop */                                                   // 0x006ee4cc: nop 
label_0x6ee4d0:
    func_006c3280();  // 6c3280                                 // 0x006ee4d0: jal 0x6c3280
    a0 = s0;                                                    // 0x006ee4d4: move $a0, $s0
    a0 = v0 ^ 2;                                                // 0x006ee4d8: xori $a0, $v0, 2
    v1 = 7;                                                     // 0x006ee4dc: addiu $v1, $zero, 7
    v0 = 5;                                                     // 0x006ee4e0: addiu $v0, $zero, 5
    goto label_0x6ee548;                                        // 0x006ee4e4: b 0x6ee548
    if (a0 == 0) v0 = v1;                                       // 0x006ee4e8: movz $v0, $v1, $a0
label_0x6ee4ec:
    if (s2 >= 0) goto label_0x6ee508;                           // 0x006ee4ec: bgez $s2, 0x6ee508
    /* nop */                                                   // 0x006ee4f0: nop 
    func_006ee980();  // 6ee980                                 // 0x006ee4f4: jal 0x6ee980
    a0 = s1;                                                    // 0x006ee4f8: move $a0, $s1
    v1 = 4;                                                     // 0x006ee4fc: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x6ee548;                          // 0x006ee500: beq $v0, $v1, 0x6ee548
    v0 = 4;                                                     // 0x006ee504: addiu $v0, $zero, 4
label_0x6ee508:
    if (s2 != 0) goto label_0x6ee548;                           // 0x006ee508: bnez $s2, 0x6ee548
    v0 = 5;                                                     // 0x006ee50c: addiu $v0, $zero, 5
    v1 = *(int32_t*)(s1);                                       // 0x006ee510: lw $v1, 0($s1)
    v0 = 2;                                                     // 0x006ee514: addiu $v0, $zero, 2
    if (v1 != v0) { v0 = *(int32_t*)((s1) + 0x2c); goto label_0x6ee528; }  // 0x006ee518: bnel $v1, $v0, 0x6ee528
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee51c: lw $v0, 0x2c($s1)
    goto label_0x6ee548;                                        // 0x006ee520: b 0x6ee548
    v0 = 6;                                                     // 0x006ee524: addiu $v0, $zero, 6
label_0x6ee528:
    v0 = v0 & 2;                                                // 0x006ee528: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6ee548;                           // 0x006ee52c: beqz $v0, 0x6ee548
    v0 = 5;                                                     // 0x006ee530: addiu $v0, $zero, 5
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006ee534: lw $a0, 0x54($s1)
    v1 = *(int32_t*)((a0) + 0x104);                             // 0x006ee538: lw $v1, 0x104($a0)
    if (v1 == 0) goto label_0x6ee548;                           // 0x006ee53c: beqz $v1, 0x6ee548
    v0 = 6;                                                     // 0x006ee540: addiu $v0, $zero, 6
    v0 = 5;                                                     // 0x006ee544: addiu $v0, $zero, 5
label_0x6ee548:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ee548: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ee54c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ee550: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ee554: ld $s0, 0($sp)
    return;                                                     // 0x006ee558: jr $ra
    sp = sp + 0x40;                                             // 0x006ee55c: addiu $sp, $sp, 0x40
}