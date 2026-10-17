void func_006eb5f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006eb5f8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eb5fc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006eb600: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006eb604: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006eb608: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006eb60c: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x114);                             // 0x006eb610: lw $v0, 0x114($v1)
    if (v0 == 0) goto label_0x6eb67c;                           // 0x006eb614: beqz $v0, 0x6eb67c
    s1 = 0;                                                     // 0x006eb618: move $s1, $zero
    v0 = *(int32_t*)((v1) + 0x8c);                              // 0x006eb61c: lw $v0, 0x8c($v1)
    if (v0 != 0) goto label_0x6eb680;                           // 0x006eb620: bnez $v0, 0x6eb680
    v0 = s1;                                                    // 0x006eb624: move $v0, $s1
    v0 = *(int32_t*)((v1) + 0xa4);                              // 0x006eb628: lw $v0, 0xa4($v1)
    if (v0 != 0) goto label_0x6eb680;                           // 0x006eb62c: bnez $v0, 0x6eb680
    v0 = s1;                                                    // 0x006eb630: move $v0, $s1
    func_006ed790();  // 6ed790                                 // 0x006eb634: jal 0x6ed790
    /* nop */                                                   // 0x006eb638: nop 
    v0 = v0 & 0x3000;                                           // 0x006eb63c: andi $v0, $v0, 0x3000
    if (v0 != 0) goto label_0x6eb680;                           // 0x006eb640: bnez $v0, 0x6eb680
    v0 = s1;                                                    // 0x006eb644: move $v0, $s1
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006eb648: lw $a0, 0x54($s0)
    v0 = 0x3004;                                                // 0x006eb64c: addiu $v0, $zero, 0x3004
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006eb650: sw $v0, 0x30($s0)
    s1 = 1;                                                     // 0x006eb654: addiu $s1, $zero, 1
    *(uint32_t*)((a0) + 0x114) = 0;                             // 0x006eb658: sw $zero, 0x114($a0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006eb65c: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x11c);                             // 0x006eb660: lw $v0, 0x11c($v1)
    v0 = v0 + 1;                                                // 0x006eb664: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x11c) = v0;                            // 0x006eb668: sw $v0, 0x11c($v1)
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006eb66c: lw $a0, 0x54($s0)
    v0 = *(int32_t*)((a0) + 0x118);                             // 0x006eb670: lw $v0, 0x118($a0)
    v0 = v0 + 1;                                                // 0x006eb674: addiu $v0, $v0, 1
    *(uint32_t*)((a0) + 0x118) = v0;                            // 0x006eb678: sw $v0, 0x118($a0)
label_0x6eb67c:
    v0 = s1;                                                    // 0x006eb67c: move $v0, $s1
label_0x6eb680:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006eb680: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eb684: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eb688: ld $s0, 0($sp)
    return;                                                     // 0x006eb68c: jr $ra
    sp = sp + 0x30;                                             // 0x006eb690: addiu $sp, $sp, 0x30
}