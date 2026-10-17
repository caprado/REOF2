void func_006b78c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b78c8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006b78cc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b78d0: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006b78d4: move $s0, $a0
    if (s0 == 0) goto label_0x6b7948;                           // 0x006b78d8: beqz $s0, 0x6b7948
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b78dc: sd $s1, 0x10($sp)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b78e0: lw $a0, 0xc($s0)
    /* nop */                                                   // 0x006b78e4: nop 
label_0x6b78e8:
    if (a0 == 0) goto label_0x6b78f8;                           // 0x006b78e8: beqz $a0, 0x6b78f8
    s1 = *(int32_t*)(s0);                                       // 0x006b78ec: lw $s1, 0($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b78f0: jal 0x6b97f8
    /* nop */                                                   // 0x006b78f4: nop 
label_0x6b78f8:
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006b78f8: lw $a0, 0x18($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x1c); goto label_0x6b7910; }  // 0x006b78fc: beqzl $a0, 0x6b7910
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7900: lw $a0, 0x1c($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b7904: jal 0x6b97f8
    /* nop */                                                   // 0x006b7908: nop 
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006b790c: lw $a0, 0x1c($s0)
label_0x6b7910:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6b7924; }  // 0x006b7910: beqzl $a0, 0x6b7924
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7914: lw $a0, 0x10($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b7918: jal 0x6b97f8
    /* nop */                                                   // 0x006b791c: nop 
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006b7920: lw $a0, 0x10($s0)
label_0x6b7924:
    if (a0 == 0) goto label_0x6b7934;                           // 0x006b7924: beqz $a0, 0x6b7934
    /* nop */                                                   // 0x006b7928: nop 
    func_006b6ca8();  // 6b6ca8                                 // 0x006b792c: jal 0x6b6ca8
    /* nop */                                                   // 0x006b7930: nop 
label_0x6b7934:
    func_006b97f8();  // 6b97f8                                 // 0x006b7934: jal 0x6b97f8
    a0 = s0;                                                    // 0x006b7938: move $a0, $s0
    s0 = s1;                                                    // 0x006b793c: move $s0, $s1
    if (s0 != 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6b78e8; }  // 0x006b7940: bnezl $s0, 0x6b78e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7944: lw $a0, 0xc($s0)
label_0x6b7948:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b7948: ld $ra, 0x20($sp)
    v0 = 0;                                                     // 0x006b794c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b7950: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b7954: ld $s0, 0($sp)
    return;                                                     // 0x006b7958: jr $ra
    sp = sp + 0x30;                                             // 0x006b795c: addiu $sp, $sp, 0x30
}