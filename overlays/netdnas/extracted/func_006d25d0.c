void func_006d25d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d25d0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d25d4: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d25d8: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006d25dc: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d25e0: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006d25e4: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d25e8: sd $s1, 0x10($sp)
    if (s2 == 0) goto label_0x6d260c;                           // 0x006d25ec: beqz $s2, 0x6d260c
    s1 = *(int32_t*)((s0) + 0x78);                              // 0x006d25f0: lw $s1, 0x78($s0)
    func_006d4290();  // 6d4290                                 // 0x006d25f4: jal 0x6d4290
    /* nop */                                                   // 0x006d25f8: nop 
    a1 = s2;                                                    // 0x006d25fc: move $a1, $s2
    a2 = v0;                                                    // 0x006d2600: move $a2, $v0
    func_00107ab8();  // 107ab8                                 // 0x006d2604: jal 0x107ab8
    a0 = s1;                                                    // 0x006d2608: move $a0, $s1
label_0x6d260c:
    func_006d4290();  // 6d4290                                 // 0x006d260c: jal 0x6d4290
    a0 = s0;                                                    // 0x006d2610: move $a0, $s0
    s0 = s1 + 0x10;                                             // 0x006d2614: addiu $s0, $s1, 0x10
    a0 = s0;                                                    // 0x006d2618: move $a0, $s0
    a2 = s1;                                                    // 0x006d261c: move $a2, $s1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d2620: ld $ra, 0x30($sp)
    a1 = v0;                                                    // 0x006d2624: move $a1, $v0
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d2628: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d262c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2630: ld $s0, 0($sp)
    return func_006e55b0();  // Tail call                       // 0x006d2634: j 0x6e55b0
    sp = sp + 0x40;                                             // 0x006d2638: addiu $sp, $sp, 0x40
}