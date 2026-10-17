void func_006ca3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ca3c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca3c4: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ca3c8: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006ca3cc: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ca3d0: sd $s2, 0x20($sp)
    if (s1 != 0) goto label_0x6ca3e4;                           // 0x006ca3d4: bnez $s1, 0x6ca3e4
    *(uint64_t*)(sp) = s0;                                      // 0x006ca3d8: sd $s0, 0($sp)
    goto label_0x6ca434;                                        // 0x006ca3dc: b 0x6ca434
    v0 = 0;                                                     // 0x006ca3e0: move $v0, $zero
label_0x6ca3e4:
    func_0010ae00();  // 10ae00                                 // 0x006ca3e4: jal 0x10ae00
    a0 = s1;                                                    // 0x006ca3e8: move $a0, $s1
    s2 = v0 + 1;                                                // 0x006ca3ec: addiu $s2, $v0, 1
    func_006e0128();  // 6e0128                                 // 0x006ca3f0: jal 0x6e0128
    a0 = s2;                                                    // 0x006ca3f4: move $a0, $s2
    s0 = v0;                                                    // 0x006ca3f8: move $s0, $v0
    if (s0 != 0) goto label_0x6ca424;                           // 0x006ca3fc: bnez $s0, 0x6ca424
    a1 = s1;                                                    // 0x006ca400: move $a1, $s1
    a0 = 7;                                                     // 0x006ca404: addiu $a0, $zero, 7
    a1 = 0x66;                                                  // 0x006ca408: addiu $a1, $zero, 0x66
    a2 = 0x21;                                                  // 0x006ca40c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ca410: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ca414: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ca418: move $t0, $zero
    goto label_0x6ca434;                                        // 0x006ca41c: b 0x6ca434
    v0 = 0;                                                     // 0x006ca420: move $v0, $zero
label_0x6ca424:
    a2 = s2;                                                    // 0x006ca424: move $a2, $s2
    func_00107ab8();  // 107ab8                                 // 0x006ca428: jal 0x107ab8
    a0 = s0;                                                    // 0x006ca42c: move $a0, $s0
    v0 = s0;                                                    // 0x006ca430: move $v0, $s0
label_0x6ca434:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ca434: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ca438: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca43c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca440: ld $s0, 0($sp)
    return;                                                     // 0x006ca444: jr $ra
    sp = sp + 0x40;                                             // 0x006ca448: addiu $sp, $sp, 0x40
}