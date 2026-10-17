void func_006c83a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c83a8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c83ac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c83b0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006c83b4: move $s0, $a0
    func_006c5540();  // 6c5540                                 // 0x006c83b8: jal 0x6c5540
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006c83bc: lw $a0, 0x10($s0)
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006c83c0: lw $a0, 0x14($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x18); goto label_0x6c83d8; }  // 0x006c83c4: beqzl $a0, 0x6c83d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c83c8: lw $a0, 0x18($s0)
    func_006defa8();  // 6defa8                                 // 0x006c83cc: jal 0x6defa8
    /* nop */                                                   // 0x006c83d0: nop 
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006c83d4: lw $a0, 0x18($s0)
label_0x6c83d8:
    if (a0 == 0) goto label_0x6c83e8;                           // 0x006c83d8: beqz $a0, 0x6c83e8
    /* nop */                                                   // 0x006c83dc: nop 
    func_006defa8();  // 6defa8                                 // 0x006c83e0: jal 0x6defa8
    /* nop */                                                   // 0x006c83e4: nop 
label_0x6c83e8:
    func_006defa8();  // 6defa8                                 // 0x006c83e8: jal 0x6defa8
    a0 = s0;                                                    // 0x006c83ec: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c83f0: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x006c83f4: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006c83f8: ld $s0, 0($sp)
    return;                                                     // 0x006c83fc: jr $ra
    sp = sp + 0x20;                                             // 0x006c8400: addiu $sp, $sp, 0x20
}