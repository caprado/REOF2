void func_006bf3e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bf3e8: addiu $sp, $sp, -0x40
    v0 = 0x108;                                                 // 0x006bf3ec: addiu $v0, $zero, 0x108
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bf3f0: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006bf3f4: move $s2, $a0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006bf3f8: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x006bf3fc: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006bf400: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bf404: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006bf408: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006bf40c: sd $ra, 0x38($sp)
    s1 = *(int32_t*)((s3) + 4);                                 // 0x006bf410: lw $s1, 4($s3)
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006bf414: lw $a0, 4($s2)
    v1 = (s1 < a0) ? 1 : 0;                                     // 0x006bf418: slt $v1, $s1, $a0
    if (v1 != 0) goto label_0x6bf52c;                           // 0x006bf41c: bnez $v1, 0x6bf52c
    s4 = a2;                                                    // 0x006bf420: move $s4, $a2
    if (s1 != a0) { s0 = s1 << 1; goto label_0x6bf4bc; }        // 0x006bf424: bnel $s1, $a0, 0x6bf4bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf428: sll $s0, $s1, 1
    a3 = s1 + -1;                                               // 0x006bf42c: addiu $a3, $s1, -1
    if (a3 < 0) goto label_0x6bf52c;                            // 0x006bf430: bltz $a3, 0x6bf52c
    a2 = a3 << 3;                                               // 0x006bf434: sll $a2, $a3, 3
    t1 = *(int32_t*)((s3) + 8);                                 // 0x006bf438: lw $t1, 8($s3)
    t0 = *(int32_t*)((s2) + 8);                                 // 0x006bf43c: lw $t0, 8($s2)
    v1 = a2 + t1;                                               // 0x006bf440: addu $v1, $a2, $t1
    a0 = a2 + t0;                                               // 0x006bf444: addu $a0, $a2, $t0
    a1 = *(int64_t*)(v1);                                       // 0x006bf448: ld $a1, 0($v1)
    v0 = *(int64_t*)(a0);                                       // 0x006bf44c: ld $v0, 0($a0)
    if (a1 != v0) goto label_0x6bf48c;                          // 0x006bf450: bne $a1, $v0, 0x6bf48c
    /* nop */                                                   // 0x006bf454: nop 
    t3 = t1;                                                    // 0x006bf458: move $t3, $t1
    t2 = t0;                                                    // 0x006bf45c: move $t2, $t0
    a3 = a3 + -1;                                               // 0x006bf460: addiu $a3, $a3, -1
    /* nop */                                                   // 0x006bf464: nop 
label_0x6bf468:
    if (a3 < 0) goto label_0x6bf494;                            // 0x006bf468: bltz $a3, 0x6bf494
    a2 = a3 << 3;                                               // 0x006bf46c: sll $a2, $a3, 3
    v1 = a2 + t3;                                               // 0x006bf470: addu $v1, $a2, $t3
    a0 = a2 + t2;                                               // 0x006bf474: addu $a0, $a2, $t2
    a1 = *(int64_t*)(v1);                                       // 0x006bf478: ld $a1, 0($v1)
    v0 = *(int64_t*)(a0);                                       // 0x006bf47c: ld $v0, 0($a0)
    /* nop */                                                   // 0x006bf480: nop 
    if (a1 == v0) { a3 = a3 + -1; goto label_0x6bf468; }        // 0x006bf484: beql $a1, $v0, 0x6bf468
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf488: addiu $a3, $a3, -1
label_0x6bf48c:
    if (a3 >= 0) { v0 = a2 + t1; goto label_0x6bf4a0; }         // 0x006bf48c: bgezl $a3, 0x6bf4a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf490: addu $v0, $a2, $t1
label_0x6bf494:
    goto label_0x6bf52c;                                        // 0x006bf494: b 0x6bf52c
    v0 = 0x108;                                                 // 0x006bf498: addiu $v0, $zero, 0x108
    /* nop */                                                   // 0x006bf49c: nop 
label_0x6bf4a0:
    a1 = a2 + t0;                                               // 0x006bf4a0: addu $a1, $a2, $t0
    v1 = *(int64_t*)(v0);                                       // 0x006bf4a4: ld $v1, 0($v0)
    a0 = *(int64_t*)(a1);                                       // 0x006bf4a8: ld $a0, 0($a1)
    v1 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006bf4ac: sltu $v1, $v1, $a0
    if (v1 != 0) goto label_0x6bf52c;                           // 0x006bf4b0: bnez $v1, 0x6bf52c
    v0 = 0x108;                                                 // 0x006bf4b4: addiu $v0, $zero, 0x108
    s0 = s1 << 1;                                               // 0x006bf4b8: sll $s0, $s1, 1
label_0x6bf4bc:
    func_006bed70();  // 6bed70                                 // 0x006bf4bc: jal 0x6bed70
    a0 = sp;                                                    // 0x006bf4c0: move $a0, $sp
    s0 = s0 + 1;                                                // 0x006bf4c4: addiu $s0, $s0, 1
    a0 = s0;                                                    // 0x006bf4c8: move $a0, $s0
    func_006beec8();  // 6beec8                                 // 0x006bf4cc: jal 0x6beec8
    a1 = sp;                                                    // 0x006bf4d0: move $a1, $sp
    s0 = v0;                                                    // 0x006bf4d4: move $s0, $v0
    if (s0 != 0) goto label_0x6bf520;                           // 0x006bf4d8: bnez $s0, 0x6bf520
    /* nop */                                                   // 0x006bf4dc: nop 
    a0 = s2;                                                    // 0x006bf4e0: move $a0, $s2
    func_006bd118();  // 6bd118                                 // 0x006bf4e4: jal 0x6bd118
    a1 = sp;                                                    // 0x006bf4e8: move $a1, $sp
    s0 = v0;                                                    // 0x006bf4ec: move $s0, $v0
    if (s0 != 0) goto label_0x6bf520;                           // 0x006bf4f0: bnez $s0, 0x6bf520
    /* nop */                                                   // 0x006bf4f4: nop 
    a0 = s1;                                                    // 0x006bf4f8: move $a0, $s1
    func_006c17d0();  // 6c17d0                                 // 0x006bf4fc: jal 0x6c17d0
    a1 = sp;                                                    // 0x006bf500: move $a1, $sp
    s0 = v0;                                                    // 0x006bf504: move $s0, $v0
    if (s0 != 0) goto label_0x6bf520;                           // 0x006bf508: bnez $s0, 0x6bf520
    a1 = s3;                                                    // 0x006bf50c: move $a1, $s3
    a2 = s4;                                                    // 0x006bf510: move $a2, $s4
    func_006bff40();  // 6bff40                                 // 0x006bf514: jal 0x6bff40
    a0 = sp;                                                    // 0x006bf518: move $a0, $sp
    s0 = v0;                                                    // 0x006bf51c: move $s0, $v0
label_0x6bf520:
    func_006bed80();  // 6bed80                                 // 0x006bf520: jal 0x6bed80
    a0 = sp;                                                    // 0x006bf524: move $a0, $sp
    v0 = s0;                                                    // 0x006bf528: move $v0, $s0
label_0x6bf52c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bf52c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006bf530: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bf534: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006bf538: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006bf53c: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006bf540: ld $ra, 0x38($sp)
    return;                                                     // 0x006bf544: jr $ra
    sp = sp + 0x40;                                             // 0x006bf548: addiu $sp, $sp, 0x40
}