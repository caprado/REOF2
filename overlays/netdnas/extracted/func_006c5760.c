void func_006c5760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c5760: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c5764: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c5768: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c576c: sd $ra, 0x10($sp)
    func_006c4408();  // 6c4408                                 // 0x006c5770: jal 0x6c4408
    a0 = s0 + 0xc;                                              // 0x006c5774: addiu $a0, $s0, 0xc
    func_006c4408();  // 6c4408                                 // 0x006c5778: jal 0x6c4408
    a0 = s0 + 0x20;                                             // 0x006c577c: addiu $a0, $s0, 0x20
    func_006c4408();  // 6c4408                                 // 0x006c5780: jal 0x6c4408
    a0 = s0 + 0x34;                                             // 0x006c5784: addiu $a0, $s0, 0x34
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006c5788: lw $v0, 0x50($s0)
    v0 = v0 & 1;                                                // 0x006c578c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6c57a8;                           // 0x006c5790: beqz $v0, 0x6c57a8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c5794: ld $ra, 0x10($sp)
    a0 = s0;                                                    // 0x006c5798: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006c579c: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006c57a0: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006c57a4: addiu $sp, $sp, 0x20
label_0x6c57a8:
    s0 = *(int64_t*)(sp);                                       // 0x006c57a8: ld $s0, 0($sp)
    return;                                                     // 0x006c57ac: jr $ra
    sp = sp + 0x20;                                             // 0x006c57b0: addiu $sp, $sp, 0x20
}