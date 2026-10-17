void func_00140980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00140980: addiu $sp, $sp, -0x20
    v0 = 0x25 << 16;                                            // 0x00140984: lui $v0, 0x25
    *(uint64_t*)(sp) = s0;                                      // 0x00140988: sd $s0, 0($sp)
    s0 = 0x25 << 16;                                            // 0x0014098c: lui $s0, 0x25
    v0 = 0x00255d80;  // v0 + 0x5d80                            // 0x00140990: addiu $v0, $v0, 0x5d80
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00140994: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00140998: sd $ra, 0x10($sp)
    s0 = 0x00255e80;  // s0 + 0x5e80                            // 0x0014099c: addiu $s0, $s0, 0x5e80
    g_00255d80 = a0;  // Global at 0x00255d80                   // 0x001409a0: sw $a0, 0($v0)
    a0 = 0x26;                                                  // 0x001409a4: addiu $a0, $zero, 0x26
    g_00255d84 = a1;  // Global at 0x00255d84                   // 0x001409a8: sw $a1, 4($v0)
    a1 = v0;                                                    // 0x001409ac: move $a1, $v0
    g_00255d88 = a2;  // Global at 0x00255d88                   // 0x001409b0: sw $a2, 8($v0)
    a2 = 3;                                                     // 0x001409b4: addiu $a2, $zero, 3
    s1 = a3;                                                    // 0x001409b8: move $s1, $a3
    a3 = s0;                                                    // 0x001409bc: move $a3, $s0
    func_00139120();  // 139120                                 // 0x001409c0: jal 0x139120
    t0 = 2;                                                     // 0x001409c4: addiu $t0, $zero, 2
    v1 = g_00255e80;  // Global at 0x00255e80                   // 0x001409c8: lw $v1, 0($s0)
    v0 = g_00255e84;  // Global at 0x00255e84                   // 0x001409cc: lw $v0, 4($s0)
    *(uint32_t*)(s1) = v1;                                      // 0x001409d0: sw $v1, 0($s1)
    *(uint32_t*)((s1) + 4) = v0;                                // 0x001409d4: sw $v0, 4($s1)
    s0 = *(int64_t*)(sp);                                       // 0x001409d8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001409dc: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001409e0: ld $ra, 0x10($sp)
    return;                                                     // 0x001409e4: jr $ra
    sp = sp + 0x20;                                             // 0x001409e8: addiu $sp, $sp, 0x20
}