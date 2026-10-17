void func_006de608() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006de608: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006de60c: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006de610: sd $s2, 0x30($sp)
    s5 = a0;                                                    // 0x006de614: move $s5, $a0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006de618: sd $fp, 0x90($sp)
    s2 = t0;                                                    // 0x006de61c: move $s2, $t0
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006de620: sd $s7, 0x80($sp)
    fp = t1;                                                    // 0x006de624: move $fp, $t1
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006de628: sd $s6, 0x70($sp)
    s7 = a3;                                                    // 0x006de62c: move $s7, $a3
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006de630: sd $s3, 0x40($sp)
    s6 = a2;                                                    // 0x006de634: move $s6, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006de638: sd $s1, 0x20($sp)
    s3 = t3;                                                    // 0x006de63c: move $s3, $t3
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006de640: sd $s4, 0x50($sp)
    s1 = t2;                                                    // 0x006de644: move $s1, $t2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006de648: sd $s0, 0x10($sp)
    a0 = s2;                                                    // 0x006de64c: move $a0, $s2
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006de650: sd $ra, 0xa0($sp)
    func_006e0128();  // 6e0128                                 // 0x006de654: jal 0x6e0128
    s4 = 1;                                                     // 0x006de658: addiu $s4, $zero, 1
    s0 = v0;                                                    // 0x006de65c: move $s0, $v0
    if (s0 == 0) goto label_0x6de6bc;                           // 0x006de660: beqz $s0, 0x6de6bc
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006de664: sw $zero, 4($sp)
    t0 = s2;                                                    // 0x006de668: move $t0, $s2
    a0 = s5;                                                    // 0x006de66c: move $a0, $s5
    t1 = s6;                                                    // 0x006de670: move $t1, $s6
    t3 = s3;                                                    // 0x006de674: move $t3, $s3
    a1 = 4;                                                     // 0x006de678: addiu $a1, $zero, 4
    a2 = s0;                                                    // 0x006de67c: move $a2, $s0
    a3 = sp;                                                    // 0x006de680: move $a3, $sp
    func_006de710();  // 6de710                                 // 0x006de684: jal 0x6de710
    t2 = t0;                                                    // 0x006de688: move $t2, $t0
    s4 = v0;                                                    // 0x006de68c: move $s4, $v0
    if (s4 != 0) goto label_0x6de6bc;                           // 0x006de690: bnez $s4, 0x6de6bc
    a1 = *(int32_t*)(sp);                                       // 0x006de694: lw $a1, 0($sp)
    v0 = ((unsigned)a1 < (unsigned)s1) ? 1 : 0;                 // 0x006de698: sltu $v0, $a1, $s1
    if (v0 != 0) goto label_0x6de6bc;                           // 0x006de69c: bnez $v0, 0x6de6bc
    a1 = a1 - s1;                                               // 0x006de6a0: subu $a1, $a1, $s1
    a0 = fp;                                                    // 0x006de6a4: move $a0, $fp
    a1 = s0 + a1;                                               // 0x006de6a8: addu $a1, $s0, $a1
    func_00107a20();  // 107a20                                 // 0x006de6ac: jal 0x107a20
    a2 = s1;                                                    // 0x006de6b0: move $a2, $s1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006de6b4: sltiu $v0, $v0, 1
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006de6b8: sw $v0, 4($sp)
label_0x6de6bc:
    if (s7 == 0) goto label_0x6de6c8;                           // 0x006de6bc: beqz $s7, 0x6de6c8
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006de6c0: lw $v0, 4($sp)
    *(uint32_t*)(s7) = v0;                                      // 0x006de6c4: sw $v0, 0($s7)
label_0x6de6c8:
    if (s0 == 0) goto label_0x6de6dc;                           // 0x006de6c8: beqz $s0, 0x6de6dc
    v0 = s4;                                                    // 0x006de6cc: move $v0, $s4
    func_006e0178();  // 6e0178                                 // 0x006de6d0: jal 0x6e0178
    a0 = s0;                                                    // 0x006de6d4: move $a0, $s0
    v0 = s4;                                                    // 0x006de6d8: move $v0, $s4
label_0x6de6dc:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006de6dc: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006de6e0: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006de6e4: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006de6e8: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006de6ec: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006de6f0: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006de6f4: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006de6f8: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006de6fc: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006de700: ld $s0, 0x10($sp)
    return;                                                     // 0x006de704: jr $ra
    sp = sp + 0xb0;                                             // 0x006de708: addiu $sp, $sp, 0xb0
}