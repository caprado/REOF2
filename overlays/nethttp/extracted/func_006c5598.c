void func_006c5598() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006c5598: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c559c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c55a0: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006c55a4: move $s4, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c55a8: sd $s1, 0x10($sp)
    s3 = a2;                                                    // 0x006c55ac: move $s3, $a2
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006c55b0: sd $ra, 0x80($sp)
    s1 = a0;                                                    // 0x006c55b4: move $s1, $a0
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006c55b8: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c55bc: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c55c0: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c55c4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c55c8: sd $s5, 0x50($sp)
    s5 = *(int32_t*)((s4) + 4);                                 // 0x006c55cc: lw $s5, 4($s4)
    if (s5 == 0) goto label_0x6c55e0;                           // 0x006c55d0: beqz $s5, 0x6c55e0
    s6 = *(int32_t*)((s3) + 4);                                 // 0x006c55d4: lw $s6, 4($s3)
    if (s6 != 0) { v1 = *(int32_t*)((s4) + 0xc); goto label_0x6c55f4; }  // 0x006c55d8: bnezl $s6, 0x6c55f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c55dc: lw $v1, 0xc($s4)
label_0x6c55e0:
    a0 = s1;                                                    // 0x006c55e0: move $a0, $s1
    func_006c46b8();  // 6c46b8                                 // 0x006c55e4: jal 0x6c46b8
    a1 = 0;                                                     // 0x006c55e8: move $a1, $zero
    goto label_0x6c5690;                                        // 0x006c55ec: b 0x6c5690
    v0 = 1;                                                     // 0x006c55f0: addiu $v0, $zero, 1
label_0x6c55f4:
    s2 = s5 + s6;                                               // 0x006c55f4: addu $s2, $s5, $s6
    v0 = *(int32_t*)((s3) + 0xc);                               // 0x006c55f8: lw $v0, 0xc($s3)
    if (s1 == s4) goto label_0x6c560c;                          // 0x006c55fc: beq $s1, $s4, 0x6c560c
    s7 = v1 ^ v0;                                               // 0x006c5600: xor $s7, $v1, $v0
    if (s1 != s3) goto label_0x6c5620;                          // 0x006c5604: bne $s1, $s3, 0x6c5620
    s0 = s1;                                                    // 0x006c5608: move $s0, $s1
label_0x6c560c:
    v0 = *(int32_t*)(a3);                                       // 0x006c560c: lw $v0, 0($a3)
    v1 = 0x14;                                                  // 0x006c5610: addiu $v1, $zero, 0x14
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006c5614: mult $v0, $v0, $v1
    v0 = v0 + 0x18;                                             // 0x006c5618: addiu $v0, $v0, 0x18
    s0 = a3 + v0;                                               // 0x006c561c: addu $s0, $a3, $v0
label_0x6c5620:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c5620: lw $v0, 8($s0)
    v0 = (v0 < s2) ? 1 : 0;                                     // 0x006c5624: slt $v0, $v0, $s2
    if (v0 == 0) goto label_0x6c5648;                           // 0x006c5628: beqz $v0, 0x6c5648
    a0 = s0;                                                    // 0x006c562c: move $a0, $s0
    func_006c4478();  // 6c4478                                 // 0x006c5630: jal 0x6c4478
    a1 = s2;                                                    // 0x006c5634: move $a1, $s2
    if (v0 != 0) { *(uint32_t*)((s0) + 4) = s2; goto label_0x6c5658; }  // 0x006c5638: bnezl $v0, 0x6c5658
    /* (delay slot executed only when the branch above is taken) */  // 0x006c563c: sw $s2, 4($s0)
    goto label_0x6c5690;                                        // 0x006c5640: b 0x6c5690
    v0 = 0;                                                     // 0x006c5644: move $v0, $zero
label_0x6c5648:
    if (s0 != 0) { *(uint32_t*)((s0) + 4) = s2; goto label_0x6c5658; }  // 0x006c5648: bnezl $s0, 0x6c5658
    /* (delay slot executed only when the branch above is taken) */  // 0x006c564c: sw $s2, 4($s0)
    goto label_0x6c5690;                                        // 0x006c5650: b 0x6c5690
    v0 = 0;                                                     // 0x006c5654: move $v0, $zero
label_0x6c5658:
    a2 = s5;                                                    // 0x006c5658: move $a2, $s5
    a0 = *(int32_t*)(s0);                                       // 0x006c565c: lw $a0, 0($s0)
    t0 = s6;                                                    // 0x006c5660: move $t0, $s6
    a3 = *(int32_t*)(s3);                                       // 0x006c5664: lw $a3, 0($s3)
    func_006c56c0();  // 6c56c0                                 // 0x006c5668: jal 0x6c56c0
    a1 = *(int32_t*)(s4);                                       // 0x006c566c: lw $a1, 0($s4)
    *(uint32_t*)((s1) + 0xc) = s7;                              // 0x006c5670: sw $s7, 0xc($s1)
    func_006c42d8();  // 6c42d8                                 // 0x006c5674: jal 0x6c42d8
    a0 = s0;                                                    // 0x006c5678: move $a0, $s0
    if (s1 == s0) goto label_0x6c568c;                          // 0x006c567c: beq $s1, $s0, 0x6c568c
    a0 = s1;                                                    // 0x006c5680: move $a0, $s1
    func_006c4580();  // 6c4580                                 // 0x006c5684: jal 0x6c4580
    a1 = s0;                                                    // 0x006c5688: move $a1, $s0
label_0x6c568c:
    v0 = 1;                                                     // 0x006c568c: addiu $v0, $zero, 1
label_0x6c5690:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006c5690: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006c5694: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c5698: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c569c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c56a0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c56a4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c56a8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c56ac: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c56b0: ld $s0, 0($sp)
    return;                                                     // 0x006c56b4: jr $ra
    sp = sp + 0x90;                                             // 0x006c56b8: addiu $sp, $sp, 0x90
}