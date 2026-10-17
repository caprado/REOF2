void func_006c47a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c47a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c47a4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c47a8: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c47ac: move $s1, $a1
    s0 = a0;                                                    // 0x006c47b0: move $s0, $a0
    if (s0 != s1) goto label_0x6c47c4;                          // 0x006c47b4: bne $s0, $s1, 0x6c47c4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c47b8: sd $ra, 0x20($sp)
    goto label_0x6c4834;                                        // 0x006c47bc: b 0x6c4834
    v0 = s0;                                                    // 0x006c47c0: move $v0, $s0
label_0x6c47c4:
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006c47c4: lw $a1, 4($s1)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c47c8: lw $v0, 8($s0)
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c47cc: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c47f0;                           // 0x006c47d0: beqz $v0, 0x6c47f0
    /* nop */                                                   // 0x006c47d4: nop 
    func_006c4698();  // 6c4698                                 // 0x006c47d8: jal 0x6c4698
    a0 = s0;                                                    // 0x006c47dc: move $a0, $s0
    if (v0 != 0) { a1 = *(int32_t*)((s1) + 4); goto label_0x6c4800; }  // 0x006c47e0: bnezl $v0, 0x6c4800
    /* (delay slot executed only when the branch above is taken) */  // 0x006c47e4: lw $a1, 4($s1)
    goto label_0x6c4834;                                        // 0x006c47e8: b 0x6c4834
    v0 = 0;                                                     // 0x006c47ec: move $v0, $zero
label_0x6c47f0:
    if (s0 != 0) goto label_0x6c4804;                           // 0x006c47f0: bnez $s0, 0x6c4804
    a2 = a1 << 3;                                               // 0x006c47f4: sll $a2, $a1, 3
    goto label_0x6c4834;                                        // 0x006c47f8: b 0x6c4834
    v0 = 0;                                                     // 0x006c47fc: move $v0, $zero
label_0x6c4800:
    a2 = a1 << 3;                                               // 0x006c4800: sll $a2, $a1, 3
label_0x6c4804:
    a0 = *(int32_t*)(s0);                                       // 0x006c4804: lw $a0, 0($s0)
    func_00107ab8();  // 107ab8                                 // 0x006c4808: jal 0x107ab8
    a1 = *(int32_t*)(s1);                                       // 0x006c480c: lw $a1, 0($s1)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006c4810: lw $v1, 4($s1)
    if (v1 != 0) goto label_0x6c4828;                           // 0x006c4814: bnez $v1, 0x6c4828
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006c4818: sw $v1, 4($s0)
    v0 = *(int32_t*)(s0);                                       // 0x006c481c: lw $v0, 0($s0)
    if (v0 != 0) { *(uint64_t*)(v0) = 0; goto label_0x6c4828; } // 0x006c4820: bnezl $v0, 0x6c4828
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4824: sd $zero, 0($v0)
label_0x6c4828:
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006c4828: lw $v1, 0xc($s1)
    v0 = s0;                                                    // 0x006c482c: move $v0, $s0
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006c4830: sw $v1, 0xc($s0)
label_0x6c4834:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c4834: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4838: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c483c: ld $s0, 0($sp)
    return;                                                     // 0x006c4840: jr $ra
    sp = sp + 0x30;                                             // 0x006c4844: addiu $sp, $sp, 0x30
}