void func_006cd588() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cd588: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006cd58c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006cd590: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006cd594: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cd598: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006cd59c: move $s0, $a1
    *(uint32_t*)(sp) = 0;                                       // 0x006cd5a0: sw $zero, 0($sp)
    if (s0 == 0) goto label_0x6cd654;                           // 0x006cd5a4: beqz $s0, 0x6cd654
    v0 = 0x2721;                                                // 0x006cd5a8: addiu $v0, $zero, 0x2721
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd5ac: lw $v0, 0x1c($s1)
    if (v0 == 0) goto label_0x6cd654;                           // 0x006cd5b0: beqz $v0, 0x6cd654
    v0 = 0x2722;                                                // 0x006cd5b4: addiu $v0, $zero, 0x2722
    func_006e0778();  // 6e0778                                 // 0x006cd5b8: jal 0x6e0778
    /* nop */                                                   // 0x006cd5bc: nop 
    t0 = v0;                                                    // 0x006cd5c0: move $t0, $v0
    a0 = s0;                                                    // 0x006cd5c4: move $a0, $s0
    a1 = 1;                                                     // 0x006cd5c8: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006cd5cc: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006cd5d0: move $a3, $zero
    t1 = 0;                                                     // 0x006cd5d4: move $t1, $zero
    func_006df540();  // 6df540                                 // 0x006cd5d8: jal 0x6df540
    t2 = 0;                                                     // 0x006cd5dc: move $t2, $zero
    if (v0 != 0) goto label_0x6cd658;                           // 0x006cd5e0: bnez $v0, 0x6cd658
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd5e4: ld $ra, 0x30($sp)
    a0 = s0;                                                    // 0x006cd5e8: move $a0, $s0
    a1 = 0x10;                                                  // 0x006cd5ec: addiu $a1, $zero, 0x10
    a2 = 0x1001;                                                // 0x006cd5f0: addiu $a2, $zero, 0x1001
    a3 = sp;                                                    // 0x006cd5f4: move $a3, $sp
    t0 = sp | 4;                                                // 0x006cd5f8: ori $t0, $sp, 4
    func_006df780();  // 6df780                                 // 0x006cd5fc: jal 0x6df780
    t1 = 0;                                                     // 0x006cd600: move $t1, $zero
    if (v0 != 0) goto label_0x6cd658;                           // 0x006cd604: bnez $v0, 0x6cd658
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd608: ld $ra, 0x30($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006cd60c: lw $v0, 4($sp)
    if (v0 != 0) { v1 = *(int32_t*)((v0) + 0x10); goto label_0x6cd620; }  // 0x006cd610: bnezl $v0, 0x6cd620
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd614: lw $v1, 0x10($v0)
    goto label_0x6cd658;                                        // 0x006cd618: b 0x6cd658
    v0 = 0x2718;                                                // 0x006cd61c: addiu $v0, $zero, 0x2718
label_0x6cd620:
    v0 = 1;                                                     // 0x006cd620: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6cd654;                          // 0x006cd624: bne $v1, $v0, 0x6cd654
    v0 = 0x271b;                                                // 0x006cd628: addiu $v0, $zero, 0x271b
    func_006dd790();  // 6dd790                                 // 0x006cd62c: jal 0x6dd790
    /* nop */                                                   // 0x006cd630: nop 
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd634: lw $a0, 0x1c($s1)
    a1 = v0;                                                    // 0x006cd638: move $a1, $v0
    a2 = s0;                                                    // 0x006cd63c: move $a2, $s0
    a3 = 0;                                                     // 0x006cd640: move $a3, $zero
    func_006dd4c0();  // 6dd4c0                                 // 0x006cd644: jal 0x6dd4c0
    t0 = 0;                                                     // 0x006cd648: move $t0, $zero
    goto label_0x6cd658;                                        // 0x006cd64c: b 0x6cd658
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd650: ld $ra, 0x30($sp)
label_0x6cd654:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd654: ld $ra, 0x30($sp)
label_0x6cd658:
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006cd658: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006cd65c: ld $s0, 0x10($sp)
    return;                                                     // 0x006cd660: jr $ra
    sp = sp + 0x40;                                             // 0x006cd664: addiu $sp, $sp, 0x40
}