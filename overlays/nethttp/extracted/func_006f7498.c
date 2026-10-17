void func_006f7498() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f7498: addiu $sp, $sp, -0x20
    a3 = 0x71 << 16;                                            // 0x006f749c: lui $a3, 0x71
    *(uint64_t*)(sp) = s0;                                      // 0x006f74a0: sd $s0, 0($sp)
    a3 = 0x0070e558;  // a3 + -0x1aa8                           // 0x006f74a4: addiu $a3, $a3, -0x1aa8
    s0 = a0;                                                    // 0x006f74a8: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f74ac: sd $ra, 0x10($sp)
    a0 = s0 + 0x98;                                             // 0x006f74b0: addiu $a0, $s0, 0x98
    a1 = -1;                                                    // 0x006f74b4: addiu $a1, $zero, -1
    a2 = 0xe;                                                   // 0x006f74b8: addiu $a2, $zero, 0xe
    func_006dec98();  // 6dec98                                 // 0x006f74bc: jal 0x6dec98
    t0 = 0x172;                                                 // 0x006f74c0: addiu $t0, $zero, 0x172
    if (v0 > 0) goto label_0x6f7584;                            // 0x006f74c4: bgtz $v0, 0x6f7584
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f74c8: ld $ra, 0x10($sp)
    v0 = 0x71 << 16;                                            // 0x006f74cc: lui $v0, 0x71
    a1 = s0;                                                    // 0x006f74d0: move $a1, $s0
    a0 = g_0070894c;  // Global at 0x0070894c                   // 0x006f74d4: lw $a0, -0x76b4($v0)
    func_006d4e70();  // 6d4e70                                 // 0x006f74d8: jal 0x6d4e70
    a2 = s0 + 0xbc;                                             // 0x006f74dc: addiu $a2, $s0, 0xbc
    a0 = s0 + 8;                                                // 0x006f74e0: addiu $a0, $s0, 8
    a1 = 0;                                                     // 0x006f74e4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f74e8: jal 0x107c70
    a2 = 8;                                                     // 0x006f74ec: addiu $a2, $zero, 8
    a0 = s0 + 0x14;                                             // 0x006f74f0: addiu $a0, $s0, 0x14
    a1 = 0;                                                     // 0x006f74f4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f74f8: jal 0x107c70
    a2 = 0x30;                                                  // 0x006f74fc: addiu $a2, $zero, 0x30
    a0 = s0 + 0x48;                                             // 0x006f7500: addiu $a0, $s0, 0x48
    a1 = 0;                                                     // 0x006f7504: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f7508: jal 0x107c70
    a2 = 0x20;                                                  // 0x006f750c: addiu $a2, $zero, 0x20
    a0 = *(int32_t*)((s0) + 0xa8);                              // 0x006f7510: lw $a0, 0xa8($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x90); goto label_0x6f7528; }  // 0x006f7514: beqzl $a0, 0x6f7528
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7518: lw $a0, 0x90($s0)
    func_006df7a8();  // 6df7a8                                 // 0x006f751c: jal 0x6df7a8
    /* nop */                                                   // 0x006f7520: nop 
    a0 = *(int32_t*)((s0) + 0x90);                              // 0x006f7524: lw $a0, 0x90($s0)
label_0x6f7528:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x94); goto label_0x6f753c; }  // 0x006f7528: beqzl $a0, 0x6f753c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f752c: lw $a0, 0x94($s0)
    func_006eb908();  // 6eb908                                 // 0x006f7530: jal 0x6eb908
    /* nop */                                                   // 0x006f7534: nop 
    a0 = *(int32_t*)((s0) + 0x94);                              // 0x006f7538: lw $a0, 0x94($s0)
label_0x6f753c:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xb8); goto label_0x6f7550; }  // 0x006f753c: beqzl $a0, 0x6f7550
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7540: lw $a0, 0xb8($s0)
    func_006cbd40();  // 6cbd40                                 // 0x006f7544: jal 0x6cbd40
    /* nop */                                                   // 0x006f7548: nop 
    a0 = *(int32_t*)((s0) + 0xb8);                              // 0x006f754c: lw $a0, 0xb8($s0)
label_0x6f7550:
    if (a0 == 0) { a0 = s0; goto label_0x6f7564; }              // 0x006f7550: beqzl $a0, 0x6f7564
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7554: move $a0, $s0
    func_006f8558();  // 6f8558                                 // 0x006f7558: jal 0x6f8558
    /* nop */                                                   // 0x006f755c: nop 
    a0 = s0;                                                    // 0x006f7560: move $a0, $s0
label_0x6f7564:
    a1 = 0;                                                     // 0x006f7564: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f7568: jal 0x107c70
    a2 = 0xd0;                                                  // 0x006f756c: addiu $a2, $zero, 0xd0
    a0 = s0;                                                    // 0x006f7570: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f7574: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f7578: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006f757c: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006f7580: addiu $sp, $sp, 0x20
label_0x6f7584:
    s0 = *(int64_t*)(sp);                                       // 0x006f7584: ld $s0, 0($sp)
    return;                                                     // 0x006f7588: jr $ra
    sp = sp + 0x20;                                             // 0x006f758c: addiu $sp, $sp, 0x20
}