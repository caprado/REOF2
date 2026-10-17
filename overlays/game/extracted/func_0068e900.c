void func_0068e900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0068e900: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0068e904: sd $ra, 0($sp)
    v0 = g_0024b1b8;  // Global at 0x0024b1b8 (gp-0x5f38)       // 0x0068e908: lb $v0, -0x5f38($gp)
    if (v0 > 0) goto label_0x68e91c;                            // 0x0068e90c: bgtz $v0, 0x68e91c
    v0 = 0;                                                     // 0x0068e910: move $v0, $zero
    goto label_0x68e954;                                        // 0x0068e914: b 0x68e954
    ra = *(int64_t*)(sp);                                       // 0x0068e918: ld $ra, 0($sp)
label_0x68e91c:
    if (a0 == 0) goto label_0x68e950;                           // 0x0068e91c: beqz $a0, 0x68e950
    v0 = 0;                                                     // 0x0068e920: move $v0, $zero
    v0 = *(uint8_t*)(a0);                                       // 0x0068e924: lbu $v0, 0($a0)
    if (v0 == 0) goto label_0x68e94c;                           // 0x0068e928: beqz $v0, 0x68e94c
    a1 = 0;                                                     // 0x0068e92c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0068e930: jal 0x107c70
    a2 = 0x38;                                                  // 0x0068e934: addiu $a2, $zero, 0x38
    v1 = g_0024b1b8;  // Global at 0x0024b1b8 (gp-0x5f38)       // 0x0068e938: lb $v1, -0x5f38($gp)
    v0 = 1;                                                     // 0x0068e93c: addiu $v0, $zero, 1
    v1 = v1 + -1;                                               // 0x0068e940: addiu $v1, $v1, -1
    goto label_0x68e950;                                        // 0x0068e944: b 0x68e950
    g_0024b1b8 = v1;  // Global at 0x0024b1b8 (gp-0x5f38)       // 0x0068e948: sb $v1, -0x5f38($gp)
label_0x68e94c:
    v0 = 0;                                                     // 0x0068e94c: move $v0, $zero
label_0x68e950:
    ra = *(int64_t*)(sp);                                       // 0x0068e950: ld $ra, 0($sp)
label_0x68e954:
    return;                                                     // 0x0068e954: jr $ra
    sp = sp + 0x10;                                             // 0x0068e958: addiu $sp, $sp, 0x10
}