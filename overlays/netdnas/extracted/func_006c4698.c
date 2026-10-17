void func_006c4698() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c4698: addiu $sp, $sp, -0x50
    v0 = 0x74 << 16;                                            // 0x006c469c: lui $v0, 0x74
    a3 = g_007408a0;  // Global at 0x007408a0                   // 0x006c46a0: lw $a3, 0x8a0($v0)
    a2 = 0x154;                                                 // 0x006c46a4: addiu $a2, $zero, 0x154
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c46a8: sd $s2, 0x30($sp)
    s2 = a1;                                                    // 0x006c46ac: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c46b0: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006c46b4: move $s0, $a0
    a3 = a3 + 1;                                                // 0x006c46b8: addiu $a3, $a3, 1
    a1 = 0x75 << 16;                                            // 0x006c46bc: lui $a1, 0x75
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c46c0: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c46c4: sd $s1, 0x20($sp)
    a1 = 0x0074b818;  // a1 + -0x47e8                           // 0x006c46c8: addiu $a1, $a1, -0x47e8
    *(uint8_t*)(sp) = 0;                                        // 0x006c46cc: sb $zero, 0($sp)
    a0 = sp;                                                    // 0x006c46d0: move $a0, $sp
    func_006e0818();  // 6e0818                                 // 0x006c46d4: jal 0x6e0818
    g_007408a0 = a3;  // Global at 0x007408a0                   // 0x006c46d8: sw $a3, 0x8a0($v0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006c46dc: lw $v1, 8($s0)
    v1 = (v1 < s2) ? 1 : 0;                                     // 0x006c46e0: slt $v1, $v1, $s2
    if (v1 == 0) goto label_0x6c4748;                           // 0x006c46e4: beqz $v1, 0x6c4748
    v0 = s0;                                                    // 0x006c46e8: move $v0, $s0
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006c46ec: lw $v0, 0x10($s0)
    v0 = v0 & 2;                                                // 0x006c46f0: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x6c4748;                           // 0x006c46f4: bnez $v0, 0x6c4748
    v0 = 0;                                                     // 0x006c46f8: move $v0, $zero
    a0 = s2 + 1;                                                // 0x006c46fc: addiu $a0, $s2, 1
    func_006e0128();  // 6e0128                                 // 0x006c4700: jal 0x6e0128
    a0 = a0 << 3;                                               // 0x006c4704: sll $a0, $a0, 3
    s1 = v0;                                                    // 0x006c4708: move $s1, $v0
    if (s1 != 0) { a1 = *(int32_t*)(s0); goto label_0x6c471c; } // 0x006c470c: bnezl $s1, 0x6c471c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4710: lw $a1, 0($s0)
    goto label_0x6c4748;                                        // 0x006c4714: b 0x6c4748
    v0 = 0;                                                     // 0x006c4718: move $v0, $zero
label_0x6c471c:
    if (a1 == 0) { *(uint32_t*)(s0) = s1; goto label_0x6c4740; }  // 0x006c471c: beqzl $a1, 0x6c4740
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4720: sw $s1, 0($s0)
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006c4724: lw $a2, 4($s0)
    a0 = s1;                                                    // 0x006c4728: move $a0, $s1
    func_00107ab8();  // 107ab8                                 // 0x006c472c: jal 0x107ab8
    a2 = a2 << 3;                                               // 0x006c4730: sll $a2, $a2, 3
    func_006e0178();  // 6e0178                                 // 0x006c4734: jal 0x6e0178
    a0 = *(int32_t*)(s0);                                       // 0x006c4738: lw $a0, 0($s0)
    *(uint32_t*)(s0) = s1;                                      // 0x006c473c: sw $s1, 0($s0)
label_0x6c4740:
    *(uint32_t*)((s0) + 8) = s2;                                // 0x006c4740: sw $s2, 8($s0)
    v0 = s0;                                                    // 0x006c4744: move $v0, $s0
label_0x6c4748:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c4748: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c474c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c4750: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c4754: ld $s0, 0x10($sp)
    return;                                                     // 0x006c4758: jr $ra
    sp = sp + 0x50;                                             // 0x006c475c: addiu $sp, $sp, 0x50
}