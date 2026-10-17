void func_006c4478() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c4478: addiu $sp, $sp, -0x50
    v0 = 0x70 << 16;                                            // 0x006c447c: lui $v0, 0x70
    a3 = g_007043a0;  // Global at 0x007043a0                   // 0x006c4480: lw $a3, 0x43a0($v0)
    a2 = 0x154;                                                 // 0x006c4484: addiu $a2, $zero, 0x154
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c4488: sd $s2, 0x30($sp)
    s2 = a1;                                                    // 0x006c448c: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c4490: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006c4494: move $s0, $a0
    a3 = a3 + 1;                                                // 0x006c4498: addiu $a3, $a3, 1
    a1 = 0x71 << 16;                                            // 0x006c449c: lui $a1, 0x71
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c44a0: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c44a4: sd $s1, 0x20($sp)
    a1 = 0x0070a448;  // a1 + -0x5bb8                           // 0x006c44a8: addiu $a1, $a1, -0x5bb8
    *(uint8_t*)(sp) = 0;                                        // 0x006c44ac: sb $zero, 0($sp)
    a0 = sp;                                                    // 0x006c44b0: move $a0, $sp
    func_006df648();  // 6df648                                 // 0x006c44b4: jal 0x6df648
    g_007043a0 = a3;  // Global at 0x007043a0                   // 0x006c44b8: sw $a3, 0x43a0($v0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006c44bc: lw $v1, 8($s0)
    v1 = (v1 < s2) ? 1 : 0;                                     // 0x006c44c0: slt $v1, $v1, $s2
    if (v1 == 0) goto label_0x6c4528;                           // 0x006c44c4: beqz $v1, 0x6c4528
    v0 = s0;                                                    // 0x006c44c8: move $v0, $s0
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006c44cc: lw $v0, 0x10($s0)
    v0 = v0 & 2;                                                // 0x006c44d0: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x6c4528;                           // 0x006c44d4: bnez $v0, 0x6c4528
    v0 = 0;                                                     // 0x006c44d8: move $v0, $zero
    a0 = s2 + 1;                                                // 0x006c44dc: addiu $a0, $s2, 1
    func_006def58();  // 6def58                                 // 0x006c44e0: jal 0x6def58
    a0 = a0 << 3;                                               // 0x006c44e4: sll $a0, $a0, 3
    s1 = v0;                                                    // 0x006c44e8: move $s1, $v0
    if (s1 != 0) { a1 = *(int32_t*)(s0); goto label_0x6c44fc; } // 0x006c44ec: bnezl $s1, 0x6c44fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006c44f0: lw $a1, 0($s0)
    goto label_0x6c4528;                                        // 0x006c44f4: b 0x6c4528
    v0 = 0;                                                     // 0x006c44f8: move $v0, $zero
label_0x6c44fc:
    if (a1 == 0) { *(uint32_t*)(s0) = s1; goto label_0x6c4520; }  // 0x006c44fc: beqzl $a1, 0x6c4520
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4500: sw $s1, 0($s0)
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006c4504: lw $a2, 4($s0)
    a0 = s1;                                                    // 0x006c4508: move $a0, $s1
    func_00107ab8();  // 107ab8                                 // 0x006c450c: jal 0x107ab8
    a2 = a2 << 3;                                               // 0x006c4510: sll $a2, $a2, 3
    func_006defa8();  // 6defa8                                 // 0x006c4514: jal 0x6defa8
    a0 = *(int32_t*)(s0);                                       // 0x006c4518: lw $a0, 0($s0)
    *(uint32_t*)(s0) = s1;                                      // 0x006c451c: sw $s1, 0($s0)
label_0x6c4520:
    *(uint32_t*)((s0) + 8) = s2;                                // 0x006c4520: sw $s2, 8($s0)
    v0 = s0;                                                    // 0x006c4524: move $v0, $s0
label_0x6c4528:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c4528: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c452c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c4530: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c4534: ld $s0, 0x10($sp)
    return;                                                     // 0x006c4538: jr $ra
    sp = sp + 0x50;                                             // 0x006c453c: addiu $sp, $sp, 0x50
}