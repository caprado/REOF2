void func_005c87c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c87c0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x005c87c4: lui $at, 0x64
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c87c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c87cc: sq $s0, 0($sp)
    v0 = g_00638c84;  // Global at 0x00638c84                   // 0x005c87d0: lbu $v0, -0x737c($at)
    if (v0 != 0) goto label_0x5c8834;                           // 0x005c87d4: bnez $v0, 0x5c8834
    s0 = a1;                                                    // 0x005c87d8: move $s0, $a1
    at = 0x67 << 16;                                            // 0x005c87dc: lui $at, 0x67
    a1 = 0;                                                     // 0x005c87e0: move $a1, $zero
    g_0066e420 = a0;  // Global at 0x0066e420                   // 0x005c87e4: sw $a0, -0x1be0($at)
    a2 = 0x180;                                                 // 0x005c87e8: addiu $a2, $zero, 0x180
    a0 = 0x67 << 16;                                            // 0x005c87ec: lui $a0, 0x67
    at = 0x67 << 16;                                            // 0x005c87f0: lui $at, 0x67
    a0 = 0x0066e42c;  // a0 + -0x1bd4                           // 0x005c87f4: addiu $a0, $a0, -0x1bd4
    func_00107c70();  // 107c70                                 // 0x005c87f8: jal 0x107c70
    g_0066e428 = 0;  // Global at 0x0066e428                    // 0x005c87fc: sb $zero, -0x1bd8($at)
    at = 0x64 << 16;                                            // 0x005c8800: lui $at, 0x64
    v0 = 1;                                                     // 0x005c8804: addiu $v0, $zero, 1
    g_00638c68 = s0;  // Global at 0x00638c68                   // 0x005c8808: sw $s0, -0x7398($at)
    at = 0x64 << 16;                                            // 0x005c880c: lui $at, 0x64
    g_00638c84 = v0;  // Global at 0x00638c84                   // 0x005c8810: sb $v0, -0x737c($at)
    v0 = 0x5d << 16;                                            // 0x005c8814: lui $v0, 0x5d
    at = 0x64 << 16;                                            // 0x005c8818: lui $at, 0x64
    v0 = 0x005c8c70;  // v0 + -0x7390                           // 0x005c881c: addiu $v0, $v0, -0x7390
    g_00638c64 = v0;  // Global at 0x00638c64                   // 0x005c8820: sw $v0, -0x739c($at)
    at = 0x64 << 16;                                            // 0x005c8824: lui $at, 0x64
    v0 = 0;                                                     // 0x005c8828: move $v0, $zero
    goto label_0x5c8838;                                        // 0x005c882c: b 0x5c8838
    g_00638c85 = 0;  // Global at 0x00638c85                    // 0x005c8830: sb $zero, -0x737b($at)
label_0x5c8834:
    v0 = -1;                                                    // 0x005c8834: addiu $v0, $zero, -1
label_0x5c8838:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c8838: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c883c: lq $s0, 0($sp)
    return;                                                     // 0x005c8840: jr $ra
    sp = sp + 0x20;                                             // 0x005c8844: addiu $sp, $sp, 0x20
}