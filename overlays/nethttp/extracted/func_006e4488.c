void func_006e4488() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e4488: addiu $sp, $sp, -0x40
    v0 = 0x70 << 16;                                            // 0x006e448c: lui $v0, 0x70
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e4490: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e4494: sd $ra, 0x30($sp)
    s0 = 0x007076c8;  // v0 + 0x76c8                            // 0x006e4498: addiu $s0, $v0, 0x76c8
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e449c: sd $s1, 0x20($sp)
    v1 = g_007076f8;  // Global at 0x007076f8                   // 0x006e44a0: lw $v1, 0x30($s0)
    v0 = v1 & 2;                                                // 0x006e44a4: andi $v0, $v1, 2
    if (v0 != 0) goto label_0x6e44e8;                           // 0x006e44a8: bnez $v0, 0x6e44e8
    s1 = 0x70 << 16;                                            // 0x006e44ac: lui $s1, 0x70
    v0 = 2;                                                     // 0x006e44b0: addiu $v0, $zero, 2
    v1 = v1 | 2;                                                // 0x006e44b4: ori $v1, $v1, 2
    *(uint32_t*)(sp) = v0;                                      // 0x006e44b8: sw $v0, 0($sp)
    g_007076f8 = v1;  // Global at 0x007076f8                   // 0x006e44bc: sw $v1, 0x30($s0)
    func_006d67d8();  // 6d67d8                                 // 0x006e44c0: jal 0x6d67d8
    g_007076e0 = s0;  // Global at 0x007076e0                   // 0x006e44c4: sw $s0, 0x18($s0)
    g_007076e8 = v0;  // Global at 0x007076e8                   // 0x006e44c8: sw $v0, 0x20($s0)
    a0 = 0x00707700;  // s1 + 0x7700                            // 0x006e44cc: addiu $a0, $s1, 0x7700
    g_007076ec = 0;  // Global at 0x007076ec                    // 0x006e44d0: sw $zero, 0x24($s0)
    a1 = 0x10;                                                  // 0x006e44d4: addiu $a1, $zero, 0x10
    func_006e4948();  // 6e4948                                 // 0x006e44d8: jal 0x6e4948
    a2 = sp;                                                    // 0x006e44dc: move $a2, $sp
    goto label_0x6e44ec;                                        // 0x006e44e0: b 0x6e44ec
    v0 = 0x00707700;  // s1 + 0x7700                            // 0x006e44e4: addiu $v0, $s1, 0x7700
label_0x6e44e8:
    v0 = 0x00707700;  // s1 + 0x7700                            // 0x006e44e8: addiu $v0, $s1, 0x7700
label_0x6e44ec:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e44ec: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e44f0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e44f4: ld $s0, 0x10($sp)
    return;                                                     // 0x006e44f8: jr $ra
    sp = sp + 0x40;                                             // 0x006e44fc: addiu $sp, $sp, 0x40
}