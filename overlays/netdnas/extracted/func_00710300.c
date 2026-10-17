void func_00710300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00710300: addiu $sp, $sp, -0x40
    a2 = a0;                                                    // 0x00710304: move $a2, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00710308: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x0071030c: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00710310: sd $s0, 0x10($sp)
    v0 = 0;                                                     // 0x00710314: move $v0, $zero
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00710318: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0071031c: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00710320: sd $s4, 0x30($sp)
    if (a2 <= 0) goto label_0x71049c;                           // 0x00710324: blez $a2, 0x71049c
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00710328: sd $ra, 0x38($sp)
    s3 = *(int32_t*)((s2) + 4);                                 // 0x0071032c: lw $s3, 4($s2)
    v0 = *(int32_t*)(s2);                                       // 0x00710330: lw $v0, 0($s2)
    s1 = s3 + a2;                                               // 0x00710334: addu $s1, $s3, $a2
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x00710338: slt $v0, $v0, $s1
    if (v0 == 0) { a0 = *(int32_t*)((s2) + 8); goto label_0x710418; }  // 0x0071033c: beqzl $v0, 0x710418
    /* (delay slot executed only when the branch above is taken) */  // 0x00710340: lw $a0, 8($s2)
    goto label_0x7103d0;                                        // 0x00710344: b 0x7103d0
    s4 = a2 << 3;                                               // 0x00710348: sll $s4, $a2, 3
    /* nop */                                                   // 0x0071034c: nop 
label_0x710350:
    a1 = 0;                                                     // 0x00710350: move $a1, $zero
    func_00714288();  // 714288                                 // 0x00710354: jal 0x714288
    a2 = s4;                                                    // 0x00710358: move $a2, $s4
    a0 = *(int32_t*)((s2) + 8);                                 // 0x0071035c: lw $a0, 8($s2)
    a1 = *(int32_t*)((sp) + 8);                                 // 0x00710360: lw $a1, 8($sp)
    a2 = s3 << 3;                                               // 0x00710364: sll $a2, $s3, 3
    func_007142b0();  // 7142b0                                 // 0x00710368: jal 0x7142b0
    a0 = a0 + s4;                                               // 0x0071036c: addu $a0, $a0, $s4
    v1 = s1 << 3;                                               // 0x00710370: sll $v1, $s1, 3
    v0 = *(int32_t*)((s2) + 8);                                 // 0x00710374: lw $v0, 8($s2)
    v0 = v0 + v1;                                               // 0x00710378: addu $v0, $v0, $v1
    a0 = v0 + -8;                                               // 0x0071037c: addiu $a0, $v0, -8
    v1 = *(int64_t*)(a0);                                       // 0x00710380: ld $v1, 0($a0)
    if (v1 != 0) { *(uint32_t*)((s2) + 4) = s1; goto label_0x710408; }  // 0x00710384: bnezl $v1, 0x710408
    /* (delay slot executed only when the branch above is taken) */  // 0x00710388: sw $s1, 4($s2)
    v0 = (s1 < 2) ? 1 : 0;                                      // 0x0071038c: slti $v0, $s1, 2
    if (v0 != 0) { *(uint32_t*)((s2) + 4) = s1; goto label_0x710408; }  // 0x00710390: bnezl $v0, 0x710408
    /* (delay slot executed only when the branch above is taken) */  // 0x00710394: sw $s1, 4($s2)
    v1 = a0;                                                    // 0x00710398: move $v1, $a0
    v1 = v1 + -8;                                               // 0x0071039c: addiu $v1, $v1, -8
label_0x7103a0:
    s1 = s1 + -1;                                               // 0x007103a0: addiu $s1, $s1, -1
    v0 = *(int64_t*)(v1);                                       // 0x007103a4: ld $v0, 0($v1)
    if (v0 != 0) goto label_0x7103c4;                           // 0x007103a8: bnez $v0, 0x7103c4
    a0 = (s1 < 2) ? 1 : 0;                                      // 0x007103ac: slti $a0, $s1, 2
    /* nop */                                                   // 0x007103b0: nop 
    /* nop */                                                   // 0x007103b4: nop 
    /* nop */                                                   // 0x007103b8: nop 
    if (a0 == 0) { v1 = v1 + -8; goto label_0x7103a0; }         // 0x007103bc: beqzl $a0, 0x7103a0
    /* (delay slot executed only when the branch above is taken) */  // 0x007103c0: addiu $v1, $v1, -8
label_0x7103c4:
    goto label_0x710408;                                        // 0x007103c4: b 0x710408
    *(uint32_t*)((s2) + 4) = s1;                                // 0x007103c8: sw $s1, 4($s2)
    /* nop */                                                   // 0x007103cc: nop 
label_0x7103d0:
    func_0070d8a0();  // 70d8a0                                 // 0x007103d0: jal 0x70d8a0
    a0 = sp;                                                    // 0x007103d4: move $a0, $sp
    a0 = s2;                                                    // 0x007103d8: move $a0, $s2
    func_0070bc48();  // 70bc48                                 // 0x007103dc: jal 0x70bc48
    a1 = sp;                                                    // 0x007103e0: move $a1, $sp
    s0 = v0;                                                    // 0x007103e4: move $s0, $v0
    if (s0 != 0) goto label_0x710408;                           // 0x007103e8: bnez $s0, 0x710408
    /* nop */                                                   // 0x007103ec: nop 
    a0 = s1 + 1;                                                // 0x007103f0: addiu $a0, $s1, 1
    func_0070d9f8();  // 70d9f8                                 // 0x007103f4: jal 0x70d9f8
    a1 = s2;                                                    // 0x007103f8: move $a1, $s2
    s0 = v0;                                                    // 0x007103fc: move $s0, $v0
    if (s0 == 0) { a0 = *(int32_t*)((s2) + 8); goto label_0x710350; }  // 0x00710400: beqzl $s0, 0x710350
    /* (delay slot executed only when the branch above is taken) */  // 0x00710404: lw $a0, 8($s2)
label_0x710408:
    func_0070d8b0();  // 70d8b0                                 // 0x00710408: jal 0x70d8b0
    a0 = sp;                                                    // 0x0071040c: move $a0, $sp
    goto label_0x71049c;                                        // 0x00710410: b 0x71049c
    v0 = s0;                                                    // 0x00710414: move $v0, $s0
label_0x710418:
    s0 = a2 << 3;                                               // 0x00710418: sll $s0, $a2, 3
    a2 = s3 << 3;                                               // 0x0071041c: sll $a2, $s3, 3
    a1 = a0;                                                    // 0x00710420: move $a1, $a0
    func_007142d8();  // 7142d8                                 // 0x00710424: jal 0x7142d8
    a0 = a0 + s0;                                               // 0x00710428: addu $a0, $a0, $s0
    a0 = *(int32_t*)((s2) + 8);                                 // 0x0071042c: lw $a0, 8($s2)
    a2 = s0;                                                    // 0x00710430: move $a2, $s0
    func_00714288();  // 714288                                 // 0x00710434: jal 0x714288
    a1 = 0;                                                     // 0x00710438: move $a1, $zero
    v1 = s1 << 3;                                               // 0x0071043c: sll $v1, $s1, 3
    v0 = *(int32_t*)((s2) + 8);                                 // 0x00710440: lw $v0, 8($s2)
    v0 = v0 + v1;                                               // 0x00710444: addu $v0, $v0, $v1
    a0 = v0 + -8;                                               // 0x00710448: addiu $a0, $v0, -8
    v1 = *(int64_t*)(a0);                                       // 0x0071044c: ld $v1, 0($a0)
    if (v1 != 0) { *(uint32_t*)((s2) + 4) = s1; goto label_0x710498; }  // 0x00710450: bnezl $v1, 0x710498
    /* (delay slot executed only when the branch above is taken) */  // 0x00710454: sw $s1, 4($s2)
    v0 = (s1 < 2) ? 1 : 0;                                      // 0x00710458: slti $v0, $s1, 2
    if (v0 != 0) { *(uint32_t*)((s2) + 4) = s1; goto label_0x710498; }  // 0x0071045c: bnezl $v0, 0x710498
    /* (delay slot executed only when the branch above is taken) */  // 0x00710460: sw $s1, 4($s2)
    v1 = a0;                                                    // 0x00710464: move $v1, $a0
    v1 = v1 + -8;                                               // 0x00710468: addiu $v1, $v1, -8
    /* nop */                                                   // 0x0071046c: nop 
label_0x710470:
    s1 = s1 + -1;                                               // 0x00710470: addiu $s1, $s1, -1
    v0 = *(int64_t*)(v1);                                       // 0x00710474: ld $v0, 0($v1)
    if (v0 != 0) goto label_0x710494;                           // 0x00710478: bnez $v0, 0x710494
    a0 = (s1 < 2) ? 1 : 0;                                      // 0x0071047c: slti $a0, $s1, 2
    /* nop */                                                   // 0x00710480: nop 
    /* nop */                                                   // 0x00710484: nop 
    /* nop */                                                   // 0x00710488: nop 
    if (a0 == 0) { v1 = v1 + -8; goto label_0x710470; }         // 0x0071048c: beqzl $a0, 0x710470
    /* (delay slot executed only when the branch above is taken) */  // 0x00710490: addiu $v1, $v1, -8
label_0x710494:
    *(uint32_t*)((s2) + 4) = s1;                                // 0x00710494: sw $s1, 4($s2)
label_0x710498:
    v0 = 0;                                                     // 0x00710498: move $v0, $zero
label_0x71049c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071049c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x007104a0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x007104a4: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x007104a8: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x007104ac: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x007104b0: ld $ra, 0x38($sp)
    return;                                                     // 0x007104b4: jr $ra
    sp = sp + 0x40;                                             // 0x007104b8: addiu $sp, $sp, 0x40
}