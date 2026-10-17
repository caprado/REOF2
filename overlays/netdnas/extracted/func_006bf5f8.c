void func_006bf5f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bf5f8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bf5fc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bf600: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006bf604: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006bf608: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006bf60c: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006bf610: sd $ra, 0x40($sp)
    s0 = a2;                                                    // 0x006bf614: move $s0, $a2
    if (s0 >= 0) goto label_0x6bf634;                           // 0x006bf618: bgez $s0, 0x6bf634
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006bf61c: sd $s3, 0x30($sp)
    if (s2 == 0) goto label_0x6bf6b8;                           // 0x006bf620: beqz $s2, 0x6bf6b8
    v0 = 0;                                                     // 0x006bf624: move $v0, $zero
    func_0010ae00();  // 10ae00                                 // 0x006bf628: jal 0x10ae00
    a0 = s2;                                                    // 0x006bf62c: move $a0, $s2
    s0 = v0;                                                    // 0x006bf630: move $s0, $v0
label_0x6bf634:
    v0 = *(int32_t*)(s1);                                       // 0x006bf634: lw $v0, 0($s1)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006bf638: slt $v0, $v0, $s0
    if (v0 != 0) goto label_0x6bf654;                           // 0x006bf63c: bnez $v0, 0x6bf654
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006bf640: lw $a0, 8($s1)
    if (a0 != 0) goto label_0x6bf690;                           // 0x006bf644: bnez $a0, 0x6bf690
    s3 = a0;                                                    // 0x006bf648: move $s3, $a0
    goto label_0x6bf658;                                        // 0x006bf64c: b 0x6bf658
    /* nop */                                                   // 0x006bf650: nop 
label_0x6bf654:
    s3 = a0;                                                    // 0x006bf654: move $s3, $a0
label_0x6bf658:
    if (a0 != 0) goto label_0x6bf670;                           // 0x006bf658: bnez $a0, 0x6bf670
    a1 = s0 + 1;                                                // 0x006bf65c: addiu $a1, $s0, 1
    func_006e0128();  // 6e0128                                 // 0x006bf660: jal 0x6e0128
    a0 = s0 + 1;                                                // 0x006bf664: addiu $a0, $s0, 1
    goto label_0x6bf67c;                                        // 0x006bf668: b 0x6bf67c
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006bf66c: sw $v0, 8($s1)
label_0x6bf670:
    func_006e0150();  // 6e0150                                 // 0x006bf670: jal 0x6e0150
    a2 = 0;                                                     // 0x006bf674: move $a2, $zero
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006bf678: sw $v0, 8($s1)
label_0x6bf67c:
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006bf67c: lw $a0, 8($s1)
    if (a0 != 0) goto label_0x6bf690;                           // 0x006bf680: bnez $a0, 0x6bf690
    v0 = 0;                                                     // 0x006bf684: move $v0, $zero
    goto label_0x6bf6b8;                                        // 0x006bf688: b 0x6bf6b8
    *(uint32_t*)((s1) + 8) = s3;                                // 0x006bf68c: sw $s3, 8($s1)
label_0x6bf690:
    if (s2 == 0) goto label_0x6bf6b0;                           // 0x006bf690: beqz $s2, 0x6bf6b0
    *(uint32_t*)(s1) = s0;                                      // 0x006bf694: sw $s0, 0($s1)
    a1 = s2;                                                    // 0x006bf698: move $a1, $s2
    func_00107ab8();  // 107ab8                                 // 0x006bf69c: jal 0x107ab8
    a2 = s0;                                                    // 0x006bf6a0: move $a2, $s0
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006bf6a4: lw $v1, 8($s1)
    v1 = v1 + s0;                                               // 0x006bf6a8: addu $v1, $v1, $s0
    *(uint8_t*)(v1) = 0;                                        // 0x006bf6ac: sb $zero, 0($v1)
label_0x6bf6b0:
    *(uint64_t*)((s1) + 0x10) = 0;                              // 0x006bf6b0: sd $zero, 0x10($s1)
    v0 = 1;                                                     // 0x006bf6b4: addiu $v0, $zero, 1
label_0x6bf6b8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bf6b8: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006bf6bc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bf6c0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bf6c4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf6c8: ld $s0, 0($sp)
    return;                                                     // 0x006bf6cc: jr $ra
    sp = sp + 0x50;                                             // 0x006bf6d0: addiu $sp, $sp, 0x50
}