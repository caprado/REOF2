void func_005558e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005558e0: addiu $sp, $sp, -0x10
    a0 = 0x63 << 16;                                            // 0x005558e4: lui $a0, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005558e8: sd $ra, 0($sp)
    at = 0x63 << 16;                                            // 0x005558ec: lui $at, 0x63
    g_00637cc8 = 0;  // Global at 0x00637cc8                    // 0x005558f0: sw $zero, 0x7cc8($at)
    a0 = 0x00637cd8;  // a0 + 0x7cd8                            // 0x005558f4: addiu $a0, $a0, 0x7cd8
    at = 0x63 << 16;                                            // 0x005558f8: lui $at, 0x63
    a1 = 0;                                                     // 0x005558fc: move $a1, $zero
    a2 = 0xe00;                                                 // 0x00555900: addiu $a2, $zero, 0xe00
    func_00107c70();  // 107c70                                 // 0x00555904: jal 0x107c70
    g_00637cc0 = 0;  // Global at 0x00637cc0                    // 0x00555908: sw $zero, 0x7cc0($at)
    a0 = 0x64 << 16;                                            // 0x0055590c: lui $a0, 0x64
    a1 = 0;                                                     // 0x00555910: move $a1, $zero
    a0 = 0x00638ad8;  // a0 + -0x7528                           // 0x00555914: addiu $a0, $a0, -0x7528
    func_00107c70();  // 107c70                                 // 0x00555918: jal 0x107c70
    a2 = 0x1b0;                                                 // 0x0055591c: addiu $a2, $zero, 0x1b0
    a0 = 0x64 << 16;                                            // 0x00555920: lui $a0, 0x64
    a1 = 0;                                                     // 0x00555924: move $a1, $zero
    a0 = 0x0063c556;  // a0 + -0x3aaa                           // 0x00555928: addiu $a0, $a0, -0x3aaa
    func_00107c70();  // 107c70                                 // 0x0055592c: jal 0x107c70
    a2 = 0xa;                                                   // 0x00555930: addiu $a2, $zero, 0xa
    a0 = 0x64 << 16;                                            // 0x00555934: lui $a0, 0x64
    a1 = 0;                                                     // 0x00555938: move $a1, $zero
    a0 = 0x006390a4;  // a0 + -0x6f5c                           // 0x0055593c: addiu $a0, $a0, -0x6f5c
    func_00107c70();  // 107c70                                 // 0x00555940: jal 0x107c70
    a2 = 0x84;                                                  // 0x00555944: addiu $a2, $zero, 0x84
    ra = *(int64_t*)(sp);                                       // 0x00555948: ld $ra, 0($sp)
    return;                                                     // 0x0055594c: jr $ra
    sp = sp + 0x10;                                             // 0x00555950: addiu $sp, $sp, 0x10
}