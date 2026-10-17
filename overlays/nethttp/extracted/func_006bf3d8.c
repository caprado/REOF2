void func_006bf3d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bf3d8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bf3dc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bf3e0: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006bf3e4: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006bf3e8: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006bf3ec: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006bf3f0: sd $ra, 0x40($sp)
    s0 = a2;                                                    // 0x006bf3f4: move $s0, $a2
    if (s0 >= 0) goto label_0x6bf414;                           // 0x006bf3f8: bgez $s0, 0x6bf414
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006bf3fc: sd $s3, 0x30($sp)
    if (s2 == 0) goto label_0x6bf498;                           // 0x006bf400: beqz $s2, 0x6bf498
    v0 = 0;                                                     // 0x006bf404: move $v0, $zero
    func_0010ae00();  // 10ae00                                 // 0x006bf408: jal 0x10ae00
    a0 = s2;                                                    // 0x006bf40c: move $a0, $s2
    s0 = v0;                                                    // 0x006bf410: move $s0, $v0
label_0x6bf414:
    v0 = *(int32_t*)(s1);                                       // 0x006bf414: lw $v0, 0($s1)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006bf418: slt $v0, $v0, $s0
    if (v0 != 0) goto label_0x6bf434;                           // 0x006bf41c: bnez $v0, 0x6bf434
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006bf420: lw $a0, 8($s1)
    if (a0 != 0) goto label_0x6bf470;                           // 0x006bf424: bnez $a0, 0x6bf470
    s3 = a0;                                                    // 0x006bf428: move $s3, $a0
    goto label_0x6bf438;                                        // 0x006bf42c: b 0x6bf438
    /* nop */                                                   // 0x006bf430: nop 
label_0x6bf434:
    s3 = a0;                                                    // 0x006bf434: move $s3, $a0
label_0x6bf438:
    if (a0 != 0) goto label_0x6bf450;                           // 0x006bf438: bnez $a0, 0x6bf450
    a1 = s0 + 1;                                                // 0x006bf43c: addiu $a1, $s0, 1
    func_006def58();  // 6def58                                 // 0x006bf440: jal 0x6def58
    a0 = s0 + 1;                                                // 0x006bf444: addiu $a0, $s0, 1
    goto label_0x6bf45c;                                        // 0x006bf448: b 0x6bf45c
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006bf44c: sw $v0, 8($s1)
label_0x6bf450:
    func_006def80();  // 6def80                                 // 0x006bf450: jal 0x6def80
    a2 = 0;                                                     // 0x006bf454: move $a2, $zero
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006bf458: sw $v0, 8($s1)
label_0x6bf45c:
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006bf45c: lw $a0, 8($s1)
    if (a0 != 0) goto label_0x6bf470;                           // 0x006bf460: bnez $a0, 0x6bf470
    v0 = 0;                                                     // 0x006bf464: move $v0, $zero
    goto label_0x6bf498;                                        // 0x006bf468: b 0x6bf498
    *(uint32_t*)((s1) + 8) = s3;                                // 0x006bf46c: sw $s3, 8($s1)
label_0x6bf470:
    if (s2 == 0) goto label_0x6bf490;                           // 0x006bf470: beqz $s2, 0x6bf490
    *(uint32_t*)(s1) = s0;                                      // 0x006bf474: sw $s0, 0($s1)
    a1 = s2;                                                    // 0x006bf478: move $a1, $s2
    func_00107ab8();  // 107ab8                                 // 0x006bf47c: jal 0x107ab8
    a2 = s0;                                                    // 0x006bf480: move $a2, $s0
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006bf484: lw $v1, 8($s1)
    v1 = v1 + s0;                                               // 0x006bf488: addu $v1, $v1, $s0
    *(uint8_t*)(v1) = 0;                                        // 0x006bf48c: sb $zero, 0($v1)
label_0x6bf490:
    *(uint64_t*)((s1) + 0x10) = 0;                              // 0x006bf490: sd $zero, 0x10($s1)
    v0 = 1;                                                     // 0x006bf494: addiu $v0, $zero, 1
label_0x6bf498:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bf498: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006bf49c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bf4a0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bf4a4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf4a8: ld $s0, 0($sp)
    return;                                                     // 0x006bf4ac: jr $ra
    sp = sp + 0x50;                                             // 0x006bf4b0: addiu $sp, $sp, 0x50
}