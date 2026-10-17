void func_006f6d38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f6d38: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006f6d3c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f6d40: sd $ra, 0x10($sp)
    func_006def58();  // 6def58                                 // 0x006f6d44: jal 0x6def58
    a0 = 0xd0;                                                  // 0x006f6d48: addiu $a0, $zero, 0xd0
    s0 = v0;                                                    // 0x006f6d4c: move $s0, $v0
    if (s0 != 0) goto label_0x6f6d78;                           // 0x006f6d50: bnez $s0, 0x6f6d78
    a0 = s0;                                                    // 0x006f6d54: move $a0, $s0
    a0 = 0x14;                                                  // 0x006f6d58: addiu $a0, $zero, 0x14
    a1 = 0xbd;                                                  // 0x006f6d5c: addiu $a1, $zero, 0xbd
    a2 = 0x21;                                                  // 0x006f6d60: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006f6d64: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f6d68: jal 0x6d3230
    t0 = 0;                                                     // 0x006f6d6c: move $t0, $zero
    goto label_0x6f6dbc;                                        // 0x006f6d70: b 0x6f6dbc
    v0 = 0;                                                     // 0x006f6d74: move $v0, $zero
label_0x6f6d78:
    a1 = 0;                                                     // 0x006f6d78: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f6d7c: jal 0x107c70
    a2 = 0xd0;                                                  // 0x006f6d80: addiu $a2, $zero, 0xd0
    v1 = 1;                                                     // 0x006f6d84: addiu $v1, $zero, 1
    v0 = 0x130;                                                 // 0x006f6d88: addiu $v0, $zero, 0x130
    *(uint32_t*)((s0) + 0x98) = v1;                             // 0x006f6d8c: sw $v1, 0x98($s0)
    func_006df748();  // 6df748                                 // 0x006f6d90: jal 0x6df748
    *(uint64_t*)((s0) + 0xa0) = v0;                             // 0x006f6d94: sd $v0, 0xa0($s0)
    v1 = 0x71 << 16;                                            // 0x006f6d98: lui $v1, 0x71
    *(uint32_t*)((s0) + 0xc4) = 0;                              // 0x006f6d9c: sw $zero, 0xc4($s0)
    a0 = g_0070894c;  // Global at 0x0070894c                   // 0x006f6da0: lw $a0, -0x76b4($v1)
    a1 = s0;                                                    // 0x006f6da4: move $a1, $s0
    *(uint32_t*)((s0) + 0xc8) = 0;                              // 0x006f6da8: sw $zero, 0xc8($s0)
    a2 = s0 + 0xbc;                                             // 0x006f6dac: addiu $a2, $s0, 0xbc
    func_006d4f48();  // 6d4f48                                 // 0x006f6db0: jal 0x6d4f48
    *(uint32_t*)((s0) + 0xa8) = v0;                             // 0x006f6db4: sw $v0, 0xa8($s0)
    v0 = s0;                                                    // 0x006f6db8: move $v0, $s0
label_0x6f6dbc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f6dbc: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f6dc0: ld $s0, 0($sp)
    return;                                                     // 0x006f6dc4: jr $ra
    sp = sp + 0x20;                                             // 0x006f6dc8: addiu $sp, $sp, 0x20
}