void func_006e6550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006e6550: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e6554: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e6558: sd $s2, 0x30($sp)
    s3 = a2;                                                    // 0x006e655c: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e6560: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006e6564: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e6568: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006e656c: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006e6570: sd $ra, 0x50($sp)
    if (s1 == 0) goto label_0x6e6580;                           // 0x006e6574: beqz $s1, 0x6e6580
    s0 = 0;                                                     // 0x006e6578: move $s0, $zero
    s0 = *(int32_t*)(s1);                                       // 0x006e657c: lw $s0, 0($s1)
label_0x6e6580:
    if (s0 != 0) { a1 = *(int32_t*)(s2); goto label_0x6e65a0; } // 0x006e6580: bnezl $s0, 0x6e65a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6584: lw $a1, 0($s2)
    func_006e5eb8();  // 6e5eb8                                 // 0x006e6588: jal 0x6e5eb8
    /* nop */                                                   // 0x006e658c: nop 
    s0 = v0;                                                    // 0x006e6590: move $s0, $v0
    if (s0 == 0) goto label_0x6e6600;                           // 0x006e6594: beqz $s0, 0x6e6600
    v0 = s0;                                                    // 0x006e6598: move $v0, $s0
    a1 = *(int32_t*)(s2);                                       // 0x006e659c: lw $a1, 0($s2)
label_0x6e65a0:
    a2 = s3;                                                    // 0x006e65a0: move $a2, $s3
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e65a4: lw $a0, 4($s0)
    func_006df0e0();  // 6df0e0                                 // 0x006e65a8: jal 0x6df0e0
    a3 = sp;                                                    // 0x006e65ac: move $a3, $sp
    if (v0 != 0) goto label_0x6e65cc;                           // 0x006e65b0: bnez $v0, 0x6e65cc
    /* nop */                                                   // 0x006e65b4: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e65b8: lw $a0, 4($s0)
    func_006df900();  // 6df900                                 // 0x006e65bc: jal 0x6df900
    a1 = 0;                                                     // 0x006e65c0: move $a1, $zero
    if (v0 == 0) goto label_0x6e65ec;                           // 0x006e65c4: beqz $v0, 0x6e65ec
    /* nop */                                                   // 0x006e65c8: nop 
label_0x6e65cc:
    if (s1 == 0) goto label_0x6e65e0;                           // 0x006e65cc: beqz $s1, 0x6e65e0
    /* nop */                                                   // 0x006e65d0: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006e65d4: lw $v0, 0($s1)
    if (v0 == s0) { s0 = 0; goto label_0x6e65ec; }              // 0x006e65d8: beql $v0, $s0, 0x6e65ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006e65dc: move $s0, $zero
label_0x6e65e0:
    func_006e5e20();  // 6e5e20                                 // 0x006e65e0: jal 0x6e5e20
    a0 = s0;                                                    // 0x006e65e4: move $a0, $s0
    s0 = 0;                                                     // 0x006e65e8: move $s0, $zero
label_0x6e65ec:
    if (s0 == 0) goto label_0x6e6600;                           // 0x006e65ec: beqz $s0, 0x6e6600
    v0 = s0;                                                    // 0x006e65f0: move $v0, $s0
    if (s1 != 0) { *(uint32_t*)(s1) = s0; goto label_0x6e6600; }  // 0x006e65f4: bnezl $s1, 0x6e6600
    /* (delay slot executed only when the branch above is taken) */  // 0x006e65f8: sw $s0, 0($s1)
    v0 = s0;                                                    // 0x006e65fc: move $v0, $s0
label_0x6e6600:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e6600: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e6604: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e6608: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e660c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e6610: ld $s0, 0x10($sp)
    return;                                                     // 0x006e6614: jr $ra
    sp = sp + 0x60;                                             // 0x006e6618: addiu $sp, $sp, 0x60
}