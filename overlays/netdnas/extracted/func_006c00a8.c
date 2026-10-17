void func_006c00a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c00a8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c00ac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c00b0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006c00b4: move $s0, $a0
    func_006ca188();  // 6ca188                                 // 0x006c00b8: jal 0x6ca188
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006c00bc: lw $a0, 0xc($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006c00c0: lw $a0, 4($s0)
    a1 = 0x6c << 16;                                            // 0x006c00c4: lui $a1, 0x6c
    func_006f9360();  // 6f9360                                 // 0x006c00c8: jal 0x6f9360
    a1 = 0x006c0160;  // a1 + 0x160                             // 0x006c00cc: addiu $a1, $a1, 0x160
    a0 = s0;                                                    // 0x006c00d0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c00d4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c00d8: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006c00dc: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006c00e0: addiu $sp, $sp, 0x20
}