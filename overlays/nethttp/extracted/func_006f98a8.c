void func_006f98a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f98a8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006f98ac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f98b0: sd $ra, 0x10($sp)
    func_006ea6c8();  // 6ea6c8                                 // 0x006f98b4: jal 0x6ea6c8
    s0 = a0;                                                    // 0x006f98b8: move $s0, $a0
    if (v0 != 0) { v1 = *(int32_t*)((s0) + 8); goto label_0x6f98cc; }  // 0x006f98bc: bnezl $v0, 0x6f98cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f98c0: lw $v1, 8($s0)
    goto label_0x6f98dc;                                        // 0x006f98c4: b 0x6f98dc
    v0 = 0;                                                     // 0x006f98c8: move $v0, $zero
label_0x6f98cc:
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006f98cc: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x006f98d0: jalr $v0
    a0 = s0;                                                    // 0x006f98d4: move $a0, $s0
    v0 = 1;                                                     // 0x006f98d8: addiu $v0, $zero, 1
label_0x6f98dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f98dc: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f98e0: ld $s0, 0($sp)
    return;                                                     // 0x006f98e4: jr $ra
    sp = sp + 0x20;                                             // 0x006f98e8: addiu $sp, $sp, 0x20
}