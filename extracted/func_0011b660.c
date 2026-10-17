void func_0011b660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x1f << 16;                                            // 0x0011b660: lui $v1, 0x1f
    sp = sp + -0x30;                                            // 0x0011b664: addiu $sp, $sp, -0x30
    v0 = g_001f03f8;  // Global at 0x001f03f8                   // 0x0011b668: lw $v0, 0x3f8($v1)
    a1 = a0;                                                    // 0x0011b66c: move $a1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0011b670: sd $ra, 0x20($sp)
    if (v0 >= 0) goto label_0x11b684;                           // 0x0011b674: bgez $v0, 0x11b684
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0011b678: sd $s0, 0x10($sp)
    goto label_0x11b6c8;                                        // 0x0011b67c: b 0x11b6c8
    v0 = 0;                                                     // 0x0011b680: move $v0, $zero
label_0x11b684:
    a3 = 0x25 << 16;                                            // 0x0011b684: lui $a3, 0x25
    a0 = 0x25 << 16;                                            // 0x0011b688: lui $a0, 0x25
    g_0024fa40 = a1;  // Global at 0x0024fa40                   // 0x0011b68c: sw $a1, -0x5c0($a3)
    s0 = 0x25 << 16;                                            // 0x0011b690: lui $s0, 0x25
    a0 = 0x0024f9c0;  // a0 + -0x640                            // 0x0011b694: addiu $a0, $a0, -0x640
    a3 = 0x0024fa40;  // a3 + -0x5c0                            // 0x0011b698: addiu $a3, $a3, -0x5c0
    *(uint32_t*)(sp) = 0;                                       // 0x0011b69c: sw $zero, 0($sp)
    a1 = 2;                                                     // 0x0011b6a0: addiu $a1, $zero, 2
    a2 = 0;                                                     // 0x0011b6a4: move $a2, $zero
    t0 = 4;                                                     // 0x0011b6a8: addiu $t0, $zero, 4
    t1 = 0x0024fa00;  // s0 + -0x600                            // 0x0011b6ac: addiu $t1, $s0, -0x600
    t2 = 4;                                                     // 0x0011b6b0: addiu $t2, $zero, 4
    func_001176a8();  // 1176a8                                 // 0x0011b6b4: jal 0x1176a8
    t3 = 0;                                                     // 0x0011b6b8: move $t3, $zero
    if (v0 >= 0) goto label_0x11b6c8;                           // 0x0011b6bc: bgez $v0, 0x11b6c8
    v0 = g_0024fa00;  // Global at 0x0024fa00                   // 0x0011b6c0: lw $v0, -0x600($s0)
    v0 = -1;                                                    // 0x0011b6c4: addiu $v0, $zero, -1
label_0x11b6c8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0011b6c8: ld $ra, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0011b6cc: ld $s0, 0x10($sp)
    return;                                                     // 0x0011b6d0: jr $ra
    sp = sp + 0x30;                                             // 0x0011b6d4: addiu $sp, $sp, 0x30
}