void func_006c3660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c3660: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c3664: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x006c3668: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c366c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c3670: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c3674: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c3678: sd $ra, 0x20($sp)
    a1 = *(int32_t*)(s3);                                       // 0x006c367c: lw $a1, 0($s3)
    if (a1 == 0) goto label_0x6c370c;                           // 0x006c3680: beqz $a1, 0x6c370c
    a2 = 0;                                                     // 0x006c3684: move $a2, $zero
    s2 = *(int32_t*)(a1);                                       // 0x006c3688: lw $s2, 0($a1)
    if (s2 == 0) goto label_0x6c36c0;                           // 0x006c368c: beqz $s2, 0x6c36c0
    a0 = 0;                                                     // 0x006c3690: move $a0, $zero
    a2 = a2 + 1;                                                // 0x006c3694: addiu $a2, $a2, 1
label_0x6c3698:
    a0 = a2 << 2;                                               // 0x006c3698: sll $a0, $a2, 2
    v0 = a0 + a1;                                               // 0x006c369c: addu $v0, $a0, $a1
    v1 = *(int32_t*)(v0);                                       // 0x006c36a0: lw $v1, 0($v0)
    /* nop */                                                   // 0x006c36a4: nop 
    /* nop */                                                   // 0x006c36a8: nop 
    if (v1 != 0) { a2 = a2 + 1; goto label_0x6c3698; }          // 0x006c36ac: bnezl $v1, 0x6c3698
    /* (delay slot executed only when the branch above is taken) */  // 0x006c36b0: addiu $a2, $a2, 1
    goto label_0x6c36c4;                                        // 0x006c36b4: b 0x6c36c4
    v0 = a1 + a0;                                               // 0x006c36b8: addu $v0, $a1, $a0
    /* nop */                                                   // 0x006c36bc: nop 
label_0x6c36c0:
    v0 = a1 + a0;                                               // 0x006c36c0: addu $v0, $a1, $a0
label_0x6c36c4:
    v1 = 0x6e << 16;                                            // 0x006c36c4: lui $v1, 0x6e
    s2 = *(int32_t*)((v0) + -4);                                // 0x006c36c8: lw $s2, -4($v0)
    v1 = 0x006da4e0;  // v1 + -0x5b20                           // 0x006c36cc: addiu $v1, $v1, -0x5b20
    v0 = *(int32_t*)(s2);                                       // 0x006c36d0: lw $v0, 0($s2)
    if (v0 != v1) goto label_0x6c3710;                          // 0x006c36d4: bne $v0, $v1, 0x6c3710
    s0 = *(int64_t*)(sp);                                       // 0x006c36d8: ld $s0, 0($sp)
    s0 = *(int32_t*)((s2) + 0x10);                              // 0x006c36dc: lw $s0, 0x10($s2)
    s1 = *(int32_t*)((s0) + 0x1c);                              // 0x006c36e0: lw $s1, 0x1c($s0)
    func_006bcc48();  // 6bcc48                                 // 0x006c36e4: jal 0x6bcc48
    a0 = s0;                                                    // 0x006c36e8: move $a0, $s0
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x006c36ec: lw $v0, 0x14($s1)
    /* call function at address in v0 */                        // 0x006c36f0: jalr $v0
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006c36f4: lw $a0, 0x20($s0)
    func_006c8e58();  // 6c8e58                                 // 0x006c36f8: jal 0x6c8e58
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x006c36fc: lw $a0, 0x10($s2)
    func_006c8e58();  // 6c8e58                                 // 0x006c3700: jal 0x6c8e58
    a0 = s2;                                                    // 0x006c3704: move $a0, $s2
    *(uint32_t*)(s3) = 0;                                       // 0x006c3708: sw $zero, 0($s3)
label_0x6c370c:
    s0 = *(int64_t*)(sp);                                       // 0x006c370c: ld $s0, 0($sp)
label_0x6c3710:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c3710: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c3714: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c3718: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c371c: ld $ra, 0x20($sp)
    return;                                                     // 0x006c3720: jr $ra
    sp = sp + 0x30;                                             // 0x006c3724: addiu $sp, $sp, 0x30
}