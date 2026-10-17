void func_006fe870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fe870: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006fe874: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006fe878: move $s0, $a0
    if (s0 == 0) goto label_0x6fe8a8;                           // 0x006fe87c: beqz $s0, 0x6fe8a8
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fe880: sd $ra, 0x10($sp)
    func_006bea08();  // 6bea08                                 // 0x006fe884: jal 0x6bea08
    a0 = *(int32_t*)(s0);                                       // 0x006fe888: lw $a0, 0($s0)
    func_006c0b80();  // 6c0b80                                 // 0x006fe88c: jal 0x6c0b80
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006fe890: lw $a0, 4($s0)
    a0 = s0;                                                    // 0x006fe894: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fe898: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe89c: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006fe8a0: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006fe8a4: addiu $sp, $sp, 0x20
label_0x6fe8a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fe8a8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe8ac: ld $s0, 0($sp)
    return;                                                     // 0x006fe8b0: jr $ra
    sp = sp + 0x20;                                             // 0x006fe8b4: addiu $sp, $sp, 0x20
}