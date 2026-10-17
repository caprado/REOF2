void func_006ed6c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ed6c8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ed6cc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ed6d0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006ed6d4: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ed6d8: lw $a0, 0x14($s0)
    if (a0 == 0) goto label_0x6ed710;                           // 0x006ed6dc: beqz $a0, 0x6ed710
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ed6e0: ld $ra, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006ed6e4: lw $v0, 0x10($s0)
    if (a0 != v0) goto label_0x6ed700;                          // 0x006ed6e8: bne $a0, $v0, 0x6ed700
    /* nop */                                                   // 0x006ed6ec: nop 
    func_006c2fe8();  // 6c2fe8                                 // 0x006ed6f0: jal 0x6c2fe8
    /* nop */                                                   // 0x006ed6f4: nop 
    if (v0 != 0) { *(uint32_t*)((s0) + 0x10) = v0; goto label_0x6ed700; }  // 0x006ed6f8: bnezl $v0, 0x6ed700
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed6fc: sw $v0, 0x10($s0)
label_0x6ed700:
    func_006c29d0();  // 6c29d0                                 // 0x006ed700: jal 0x6c29d0
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006ed704: lw $a0, 0x14($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006ed708: sw $zero, 0x14($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ed70c: ld $ra, 0x10($sp)
label_0x6ed710:
    s0 = *(int64_t*)(sp);                                       // 0x006ed710: ld $s0, 0($sp)
    return;                                                     // 0x006ed714: jr $ra
    sp = sp + 0x20;                                             // 0x006ed718: addiu $sp, $sp, 0x20
}