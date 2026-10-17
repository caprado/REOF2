void func_006ed5a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ed5a8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ed5ac: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ed5b0: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ed5b4: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006ed5b8: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006ed5bc: sd $s0, 0($sp)
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006ed5c0: lw $a0, 0x14($s1)
    if (a0 != 0) goto label_0x6ed5f0;                           // 0x006ed5c4: bnez $a0, 0x6ed5f0
    s2 = a1;                                                    // 0x006ed5c8: move $s2, $a1
    func_006c1cd0();  // 6c1cd0                                 // 0x006ed5cc: jal 0x6c1cd0
    /* nop */                                                   // 0x006ed5d0: nop 
    func_006c2888();  // 6c2888                                 // 0x006ed5d4: jal 0x6c2888
    a0 = v0;                                                    // 0x006ed5d8: move $a0, $v0
    s0 = v0;                                                    // 0x006ed5dc: move $s0, $v0
    if (s0 != 0) { *(uint32_t*)((s1) + 0x14) = s0; goto label_0x6ed60c; }  // 0x006ed5e0: bnezl $s0, 0x6ed60c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed5e4: sw $s0, 0x14($s1)
    goto label_0x6ed6ac;                                        // 0x006ed5e8: b 0x6ed6ac
    v0 = 0;                                                     // 0x006ed5ec: move $v0, $zero
label_0x6ed5f0:
    v0 = *(int32_t*)((s1) + 0x10);                              // 0x006ed5f0: lw $v0, 0x10($s1)
    s0 = a0;                                                    // 0x006ed5f4: move $s0, $a0
    if (s0 != v0) { a0 = s0; goto label_0x6ed610; }             // 0x006ed5f8: bnel $s0, $v0, 0x6ed610
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed5fc: move $a0, $s0
    func_006c2fe8();  // 6c2fe8                                 // 0x006ed600: jal 0x6c2fe8
    /* nop */                                                   // 0x006ed604: nop 
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x006ed608: sw $v0, 0x10($s1)
label_0x6ed60c:
    a0 = s0;                                                    // 0x006ed60c: move $a0, $s0
label_0x6ed610:
    a1 = 1;                                                     // 0x006ed610: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x006ed614: move $a2, $zero
    func_006c2e70();  // 6c2e70                                 // 0x006ed618: jal 0x6c2e70
    a3 = 0;                                                     // 0x006ed61c: move $a3, $zero
    a0 = s0;                                                    // 0x006ed620: move $a0, $s0
    a1 = 0x75;                                                  // 0x006ed624: addiu $a1, $zero, 0x75
    a2 = 0x800;                                                 // 0x006ed628: addiu $a2, $zero, 0x800
    func_006c2e50();  // 6c2e50                                 // 0x006ed62c: jal 0x6c2e50
    a3 = 1;                                                     // 0x006ed630: addiu $a3, $zero, 1
    if (v0 != 0) goto label_0x6ed670;                           // 0x006ed634: bnez $v0, 0x6ed670
    a0 = s0;                                                    // 0x006ed638: move $a0, $s0
    a1 = 0x75;                                                  // 0x006ed63c: addiu $a1, $zero, 0x75
    a2 = 1;                                                     // 0x006ed640: addiu $a2, $zero, 1
    func_006c2e50();  // 6c2e50                                 // 0x006ed644: jal 0x6c2e50
    a3 = 0;                                                     // 0x006ed648: move $a3, $zero
    if (v0 != 0) goto label_0x6ed670;                           // 0x006ed64c: bnez $v0, 0x6ed670
    a0 = 0x14;                                                  // 0x006ed650: addiu $a0, $zero, 0x14
    a1 = 0xb8;                                                  // 0x006ed654: addiu $a1, $zero, 0xb8
    a2 = 0x807;                                                 // 0x006ed658: addiu $a2, $zero, 0x807
    a3 = 0;                                                     // 0x006ed65c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ed660: jal 0x6d3230
    t0 = 0;                                                     // 0x006ed664: move $t0, $zero
    goto label_0x6ed6ac;                                        // 0x006ed668: b 0x6ed6ac
    v0 = 0;                                                     // 0x006ed66c: move $v0, $zero
label_0x6ed670:
    if (s2 == 0) { v0 = *(int32_t*)((s1) + 0x10); goto label_0x6ed694; }  // 0x006ed670: beqzl $s2, 0x6ed694
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed674: lw $v0, 0x10($s1)
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006ed678: lw $a1, 0x10($s1)
    if (a1 == s0) goto label_0x6ed6ac;                          // 0x006ed67c: beq $a1, $s0, 0x6ed6ac
    v0 = 1;                                                     // 0x006ed680: addiu $v0, $zero, 1
    func_006c2f68();  // 6c2f68                                 // 0x006ed684: jal 0x6c2f68
    a0 = s0;                                                    // 0x006ed688: move $a0, $s0
    goto label_0x6ed6a8;                                        // 0x006ed68c: b 0x6ed6a8
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x006ed690: sw $v0, 0x10($s1)
label_0x6ed694:
    if (v0 != s0) goto label_0x6ed6ac;                          // 0x006ed694: bne $v0, $s0, 0x6ed6ac
    v0 = 1;                                                     // 0x006ed698: addiu $v0, $zero, 1
    func_006c2fe8();  // 6c2fe8                                 // 0x006ed69c: jal 0x6c2fe8
    a0 = s0;                                                    // 0x006ed6a0: move $a0, $s0
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x006ed6a4: sw $v0, 0x10($s1)
label_0x6ed6a8:
    v0 = 1;                                                     // 0x006ed6a8: addiu $v0, $zero, 1
label_0x6ed6ac:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ed6ac: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ed6b0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ed6b4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ed6b8: ld $s0, 0($sp)
    return;                                                     // 0x006ed6bc: jr $ra
    sp = sp + 0x40;                                             // 0x006ed6c0: addiu $sp, $sp, 0x40
}