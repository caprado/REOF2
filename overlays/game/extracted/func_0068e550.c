void func_0068e550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0068e550: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0068e554: sd $ra, 0($sp)
    v0 = g_0024b1bc;  // Global at 0x0024b1bc (gp-0x5f34)       // 0x0068e558: lb $v0, -0x5f34($gp)
    if (v0 > 0) goto label_0x68e56c;                            // 0x0068e55c: bgtz $v0, 0x68e56c
    v0 = 0;                                                     // 0x0068e560: move $v0, $zero
    goto label_0x68e5a4;                                        // 0x0068e564: b 0x68e5a4
    ra = *(int64_t*)(sp);                                       // 0x0068e568: ld $ra, 0($sp)
label_0x68e56c:
    if (a0 == 0) goto label_0x68e5a0;                           // 0x0068e56c: beqz $a0, 0x68e5a0
    v0 = 0;                                                     // 0x0068e570: move $v0, $zero
    v0 = *(uint8_t*)(a0);                                       // 0x0068e574: lbu $v0, 0($a0)
    if (v0 == 0) goto label_0x68e59c;                           // 0x0068e578: beqz $v0, 0x68e59c
    a1 = 0;                                                     // 0x0068e57c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0068e580: jal 0x107c70
    a2 = 0x38;                                                  // 0x0068e584: addiu $a2, $zero, 0x38
    v1 = g_0024b1bc;  // Global at 0x0024b1bc (gp-0x5f34)       // 0x0068e588: lb $v1, -0x5f34($gp)
    v0 = 1;                                                     // 0x0068e58c: addiu $v0, $zero, 1
    v1 = v1 + -1;                                               // 0x0068e590: addiu $v1, $v1, -1
    goto label_0x68e5a0;                                        // 0x0068e594: b 0x68e5a0
    g_0024b1bc = v1;  // Global at 0x0024b1bc (gp-0x5f34)       // 0x0068e598: sb $v1, -0x5f34($gp)
label_0x68e59c:
    v0 = 0;                                                     // 0x0068e59c: move $v0, $zero
label_0x68e5a0:
    ra = *(int64_t*)(sp);                                       // 0x0068e5a0: ld $ra, 0($sp)
label_0x68e5a4:
    return;                                                     // 0x0068e5a4: jr $ra
    sp = sp + 0x10;                                             // 0x0068e5a8: addiu $sp, $sp, 0x10
}