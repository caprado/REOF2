void func_006c4380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c4380: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4384: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c4388: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x006c438c: move $s1, $a0
    if (s1 == 0) goto label_0x6c43f0;                           // 0x006c4390: beqz $s1, 0x6c43f0
    *(uint64_t*)(sp) = s0;                                      // 0x006c4394: sd $s0, 0($sp)
    a0 = *(int32_t*)(s1);                                       // 0x006c4398: lw $a0, 0($s1)
    if (a0 == 0) goto label_0x6c43c8;                           // 0x006c439c: beqz $a0, 0x6c43c8
    a1 = 0;                                                     // 0x006c43a0: move $a1, $zero
    a2 = *(int32_t*)((s1) + 8);                                 // 0x006c43a4: lw $a2, 8($s1)
    func_00107c70();  // 107c70                                 // 0x006c43a8: jal 0x107c70
    a2 = a2 << 3;                                               // 0x006c43ac: sll $a2, $a2, 3
    s0 = *(int32_t*)((s1) + 0x10);                              // 0x006c43b0: lw $s0, 0x10($s1)
    v0 = s0 & 2;                                                // 0x006c43b4: andi $v0, $s0, 2
    if (v0 != 0) goto label_0x6c43d0;                           // 0x006c43b8: bnez $v0, 0x6c43d0
    s0 = s0 & 1;                                                // 0x006c43bc: andi $s0, $s0, 1
    func_006e0178();  // 6e0178                                 // 0x006c43c0: jal 0x6e0178
    a0 = *(int32_t*)(s1);                                       // 0x006c43c4: lw $a0, 0($s1)
label_0x6c43c8:
    s0 = *(int32_t*)((s1) + 0x10);                              // 0x006c43c8: lw $s0, 0x10($s1)
    s0 = s0 & 1;                                                // 0x006c43cc: andi $s0, $s0, 1
label_0x6c43d0:
    a0 = s1;                                                    // 0x006c43d0: move $a0, $s1
    a1 = 0;                                                     // 0x006c43d4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006c43d8: jal 0x107c70
    a2 = 0x14;                                                  // 0x006c43dc: addiu $a2, $zero, 0x14
    if (s0 == 0) goto label_0x6c43f4;                           // 0x006c43e0: beqz $s0, 0x6c43f4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c43e4: ld $ra, 0x20($sp)
    func_006e0178();  // 6e0178                                 // 0x006c43e8: jal 0x6e0178
    a0 = s1;                                                    // 0x006c43ec: move $a0, $s1
label_0x6c43f0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c43f0: ld $ra, 0x20($sp)
label_0x6c43f4:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c43f4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c43f8: ld $s0, 0($sp)
    return;                                                     // 0x006c43fc: jr $ra
    sp = sp + 0x30;                                             // 0x006c4400: addiu $sp, $sp, 0x30
}