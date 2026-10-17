void func_006fc548() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fc548: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006fc54c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fc550: sd $ra, 0x10($sp)
    func_006cadb0();  // 6cadb0                                 // 0x006fc554: jal 0x6cadb0
    s0 = a0;                                                    // 0x006fc558: move $s0, $a0
    a1 = v0;                                                    // 0x006fc55c: move $a1, $v0
    func_006fbaa0();  // 6fbaa0                                 // 0x006fc560: jal 0x6fbaa0
    a0 = s0;                                                    // 0x006fc564: move $a0, $s0
    if (v0 == 0) goto label_0x6fc5a0;                           // 0x006fc568: beqz $v0, 0x6fc5a0
    a0 = v0;                                                    // 0x006fc56c: move $a0, $v0
    a1 = 1;                                                     // 0x006fc570: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x006fc574: move $a2, $zero
    a3 = 3;                                                     // 0x006fc578: addiu $a3, $zero, 3
    func_006fb7c8();  // 6fb7c8                                 // 0x006fc57c: jal 0x6fb7c8
    t0 = 0;                                                     // 0x006fc580: move $t0, $zero
    func_006ca700();  // 6ca700                                 // 0x006fc584: jal 0x6ca700
    /* nop */                                                   // 0x006fc588: nop 
    a0 = s0;                                                    // 0x006fc58c: move $a0, $s0
    func_006fbaa0();  // 6fbaa0                                 // 0x006fc590: jal 0x6fbaa0
    a1 = v0;                                                    // 0x006fc594: move $a1, $v0
    if (v0 != 0) goto label_0x6fc5a8;                           // 0x006fc598: bnez $v0, 0x6fc5a8
    a0 = v0;                                                    // 0x006fc59c: move $a0, $v0
label_0x6fc5a0:
    goto label_0x6fc5c8;                                        // 0x006fc5a0: b 0x6fc5c8
    v0 = 0;                                                     // 0x006fc5a4: move $v0, $zero
label_0x6fc5a8:
    a1 = 2;                                                     // 0x006fc5a8: addiu $a1, $zero, 2
    a2 = 0;                                                     // 0x006fc5ac: move $a2, $zero
    a3 = 3;                                                     // 0x006fc5b0: addiu $a3, $zero, 3
    func_006fb7c8();  // 6fb7c8                                 // 0x006fc5b4: jal 0x6fb7c8
    t0 = 0;                                                     // 0x006fc5b8: move $t0, $zero
    func_006d33e8();  // 6d33e8                                 // 0x006fc5bc: jal 0x6d33e8
    /* nop */                                                   // 0x006fc5c0: nop 
    v0 = 1;                                                     // 0x006fc5c4: addiu $v0, $zero, 1
label_0x6fc5c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fc5c8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc5cc: ld $s0, 0($sp)
    return;                                                     // 0x006fc5d0: jr $ra
    sp = sp + 0x20;                                             // 0x006fc5d4: addiu $sp, $sp, 0x20
}