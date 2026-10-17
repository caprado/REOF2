void func_007063e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007063e0: addiu $sp, $sp, -0x50
    t0 = a1;                                                    // 0x007063e4: move $t0, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x007063e8: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x007063ec: move $s2, $a2
    a1 = sp + 0x10;                                             // 0x007063f0: addiu $a1, $sp, 0x10
    a3 = sp;                                                    // 0x007063f4: move $a3, $sp
    a2 = sp + 0x14;                                             // 0x007063f8: addiu $a2, $sp, 0x14
    t1 = s2;                                                    // 0x007063fc: move $t1, $s2
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x00706400: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00706404: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00706408: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0070640c: sd $ra, 0x40($sp)
    func_00709cf8();  // 709cf8                                 // 0x00706410: jal 0x709cf8
    s3 = a0;                                                    // 0x00706414: move $s3, $a0
    if (v0 != 0) goto label_0x7064a8;                           // 0x00706418: bnez $v0, 0x7064a8
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0070641c: ld $s0, 0x20($sp)
    v1 = *(int32_t*)(s3);                                       // 0x00706420: lw $v1, 0($s3)
    if (v1 != 0) goto label_0x7064ac;                           // 0x00706424: bnez $v1, 0x7064ac
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00706428: ld $s1, 0x28($sp)
    a1 = *(int32_t*)(sp);                                       // 0x0070642c: lw $a1, 0($sp)
    s0 = 0;                                                     // 0x00706430: move $s0, $zero
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x00706434: lw $v0, 0x14($sp)
    v1 = *(uint8_t*)(a1);                                       // 0x00706438: lbu $v1, 0($a1)
    if (v1 != 0) goto label_0x706450;                           // 0x0070643c: bnez $v1, 0x706450
    s1 = v0 + 4;                                                // 0x00706440: addiu $s1, $v0, 4
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x00706444: lbu $v0, 1($a1)
    if (v0 == 0) goto label_0x70649c;                           // 0x00706448: beqz $v0, 0x70649c
    v1 = s0 + s1;                                               // 0x0070644c: addu $v1, $s0, $s1
label_0x706450:
    a2 = s0 + s1;                                               // 0x00706450: addu $a2, $s0, $s1
label_0x706454:
    a1 = a1 + s0;                                               // 0x00706454: addu $a1, $a1, $s0
label_0x706458:
    a2 = s2 - a2;                                               // 0x00706458: subu $a2, $s2, $a2
    func_007063e0();  // 7063e0                                 // 0x0070645c: jal 0x7063e0
    a0 = sp + 0x18;                                             // 0x00706460: addiu $a0, $sp, 0x18
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x7064a8; }  // 0x00706464: bnezl $v0, 0x7064a8
    /* (delay slot executed only when the branch above is taken) */  // 0x00706468: ld $s0, 0x20($sp)
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x0070646c: lw $v0, 0x18($sp)
    v1 = *(int32_t*)(sp);                                       // 0x00706470: lw $v1, 0($sp)
    s0 = s0 + v0;                                               // 0x00706474: addu $s0, $s0, $v0
    a1 = v1;                                                    // 0x00706478: move $a1, $v1
    v1 = a1 + s0;                                               // 0x0070647c: addu $v1, $a1, $s0
    v0 = *(uint8_t*)(v1);                                       // 0x00706480: lbu $v0, 0($v1)
    if (v0 != 0) goto label_0x706454;                           // 0x00706484: bnez $v0, 0x706454
    a2 = s0 + s1;                                               // 0x00706488: addu $a2, $s0, $s1
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x0070648c: lbu $v0, 1($v1)
    if (v0 != 0) { a1 = a1 + s0; goto label_0x706458; }         // 0x00706490: bnezl $v0, 0x706458
    /* (delay slot executed only when the branch above is taken) */  // 0x00706494: addu $a1, $a1, $s0
    v1 = s0 + s1;                                               // 0x00706498: addu $v1, $s0, $s1
label_0x70649c:
    v0 = 0;                                                     // 0x0070649c: move $v0, $zero
    *(uint32_t*)(s3) = v1;                                      // 0x007064a0: sw $v1, 0($s3)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x007064a4: ld $s0, 0x20($sp)
label_0x7064a8:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x007064a8: ld $s1, 0x28($sp)
label_0x7064ac:
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x007064ac: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x007064b0: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007064b4: ld $ra, 0x40($sp)
    return;                                                     // 0x007064b8: jr $ra
    sp = sp + 0x50;                                             // 0x007064bc: addiu $sp, $sp, 0x50
}